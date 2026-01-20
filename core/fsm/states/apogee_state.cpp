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
* File:        apogee_state.cpp
* Brief:       Apogee logic.
************************************************************************************************/

#include "apogee_state.h"
#include "../state_manager.h"

ApogeeState::ApogeeState(StateManager &manager) : mManager(manager) {}

void ApogeeState::Enter() {}
void ApogeeState::Execute() { mManager.ChangeState(FlightState::DEPLOYMENT); }
void ApogeeState::Exit() {}
