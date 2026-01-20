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
* File:        idle_state.cpp
* Brief:       Idle state logic.
************************************************************************************************/

#include "idle_state.h"
#include "../state_manager.h"

IdleState::IdleState(StateManager &manager) : mManager(manager) {}

void IdleState::Enter() {}
void IdleState::Execute() {
  // wait for arm command
  // if Command received == ARM->mManager.ChangeState(FlightState::ARMED);
}
void IdleState::Exit() {}
