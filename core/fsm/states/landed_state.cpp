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
* File:        landed_state.cpp
* Brief:       Landed state logic.
************************************************************************************************/

#include "landed_state.h"
#include "../state_manager.h"

LandedState::LandedState(StateManager &manager) : mManager(manager) {}

void LandedState::Enter() {
  // buzzzzzzeeeeerrrr beeepppp
}

void LandedState::Execute() {
  //  broadcast location
}
void LandedState::Exit() {}
