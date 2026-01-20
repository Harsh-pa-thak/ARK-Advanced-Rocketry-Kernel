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
* File:        boot_state.cpp
* Brief:       Boot state logic.
************************************************************************************************/

#include "boot_state.h"
#include "../state_manager.h"
#include <cstdio>

BootState::BootState(StateManager &manager) : mManager(manager) {}

void BootState::Enter() {
  // Initialize hardware, checking sensors, etc.
}
void BootState::Execute() {
  // If (Sensors::AllGood())
  // transition to IDLE assuming boot is instant/successful
  mManager.ChangeState(FlightState::IDLE);
}
void BootState::Exit() {}
