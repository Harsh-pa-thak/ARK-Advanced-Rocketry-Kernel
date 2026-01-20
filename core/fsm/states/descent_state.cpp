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
* File:        descent_state.cpp
* Brief:       Descent state logic.
************************************************************************************************/

#include "descent_state.h"
#include "../state_manager.h"

DescentState::DescentState(StateManager &manager) : mManager(manager) {}
void DescentState::Enter() {}
void DescentState::Execute() {
  // Landed-> mManager.ChangeState(FlightState::LANDED);
}
void DescentState::Exit() {}
