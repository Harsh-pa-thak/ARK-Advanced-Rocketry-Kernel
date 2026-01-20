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
* File:        failsafe_state.cpp
* Brief:       Failsafe state logic.
************************************************************************************************/

#include "failsafe_state.h"
#include "../state_manager.h"

FailsafeState::FailsafeState(StateManager &manager) : mManager(manager) {}

void FailsafeState::Enter() {
  // Deploy everything, cut power to motors, etc.
}

void FailsafeState::Execute() {
  // No further action
}

void FailsafeState::Exit() {}
