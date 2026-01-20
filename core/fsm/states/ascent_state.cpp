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
* File:        ascent_state.cpp
* Brief:       Ascent (Coasting) state logic.
************************************************************************************************/

#include "ascent_state.h"
#include "../state_manager.h"

AscentState::AscentState(StateManager &manager) : mManager(manager) {}

void AscentState::Enter() {}
void AscentState::Execute() {
  //  when apogeeDetected
  // //  mManager.ChangeState(FlightState::APOGEE);
}
void AscentState::Exit() {}
