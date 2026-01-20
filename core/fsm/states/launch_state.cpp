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
* File:        launch_state.cpp
* Brief:       Launch state logic.
************************************************************************************************/

#include "launch_state.h"
#include "../state_manager.h"

LaunchState::LaunchState(StateManager &manager) : mManager(manager) {}

void LaunchState::Enter() {}
void LaunchState::Execute() {
  // assuming direct transition logic:
  mManager.ChangeState(FlightState::ASCENT);
}
void LaunchState::Exit() {}
