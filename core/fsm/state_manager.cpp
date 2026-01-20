/*
                                        ::
                                        ::
                                        ::
                                        ::
                                        ::
    ..    ..........    :.      ::      ::     .........  ..    .......... ... .
    ::    ::            : .:.   ::     .::.       ::      ::    ::       :    ::
:.    :
    ::    ::   ..:::    :   .:. ::    ::::::      ::      ::    ::       :    ::
::  :
    ::    ::......::    :      :::    ::::::      ::      ::    ::.......:    ::
:::
                                      ::::::
                                      :.::.:
                         .::::          ::          ::::.
                       .::::::::.       ::       .:::::::::
                       ::::::::::::....::::.....:::::::::::
                        .:::::::::::::::::::::::::::::::::.

                  © Copyright of Ignition Software
************************************************************************************************
* File:        state_manager.cpp
* Brief:       Implementation of StateManager.
************************************************************************************************/

#include "state_manager.h"
#include <stddef.h>

#include "states/apogee_state.h"
#include "states/armed_state.h"
#include "states/ascent_state.h"
#include "states/boot_state.h"
#include "states/deployment_state.h"
#include "states/descent_state.h"
#include "states/failsafe_state.h"
#include "states/idle_state.h"
#include "states/landed_state.h"
#include "states/launch_state.h"

StateManager::StateManager()
    : mpCurrentState(NULL), mCurrentStateId(FlightState::BOOT),
      BootState(*this), IdleState(*this), ArmedState(*this), LaunchState(*this),
      AscentState(*this), ApogeeState(*this), DeploymentState(*this),
      DescentState(*this), LandedState(*this), FailsafeState(*this) {}

void StateManager::Init() { ChangeState(FlightState::BOOT); }

void StateManager::Update(uint32_t timestampMs) {
  if (mpCurrentState) {
    mpCurrentState->Execute();
  }
}

void StateManager::ChangeState(FlightState newState) {
  // Exit old -> Enter new.
  State *NState = GetStateInstance(newState);
  if (NState) {
    if (mpCurrentState) {
      mpCurrentState->Exit();
    }
    mpCurrentState = NState;
    mCurrentStateId = newState;
    mpCurrentState->Enter();
  }
}

FlightState StateManager::GetCurrentState() const { return mCurrentStateId; }

State *StateManager::GetStateInstance(FlightState state) {
  switch (state) {
  case FlightState::BOOT:
    return &BootState;
  case FlightState::IDLE:
    return &IdleState;
  case FlightState::ARMED:
    return &ArmedState;
  case FlightState::LAUNCH:
    return &LaunchState;
  case FlightState::ASCENT:
    return &AscentState;
  case FlightState::APOGEE:
    return &ApogeeState;
  case FlightState::DEPLOYMENT:
    return &DeploymentState;
  case FlightState::DESCENT:
    return &DescentState;
  case FlightState::LANDED:
    return &LandedState;
  case FlightState::FAILSAFE:
    return &FailsafeState;
  default:
    return &BootState; // default state -> boot for now..
  }
}
