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
* File:        armed_state.cpp
* Brief:       Armed state logic.
************************************************************************************************/

#include "armed_state.h"
#include "../state_manager.h"

ArmedState::ArmedState(StateManager &manager) : mManager(manager) {}

void ArmedState::Enter() {
  // log data
}
void ArmedState::Execute() {
  //    mManager.ChangeState(FlightState::LAUNCH);
}
void ArmedState::Exit() {}
