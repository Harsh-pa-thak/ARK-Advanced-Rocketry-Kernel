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
* File:        state_manager.h
* Brief:       Manages the FSM transitions and execution.
* Description: Maintains the current state, handles transitions, and executes
the current  state.
************************************************************************************************/

#ifndef STATE_MANAGER_H
#define STATE_MANAGER_H

#include "flight_state.h"
#include "state.h"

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

class StateManager {
public:
  StateManager();
  void Init();
  void Update(uint32_t timestampMs);
  void ChangeState(FlightState newState);
  FlightState GetCurrentState() const;

private:
  State *mpCurrentState;
  FlightState mCurrentStateId;

  // Helper to resolve State* from FlightState enum
  State *GetStateInstance(FlightState state);

  BootState BootState;
  IdleState IdleState;
  ArmedState ArmedState;
  LaunchState LaunchState;
  AscentState AscentState;
  ApogeeState ApogeeState;
  DeploymentState DeploymentState;
  DescentState DescentState;
  LandedState LandedState;
  FailsafeState FailsafeState;
};
#endif /* STATE_MANAGER_H */
