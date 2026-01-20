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
* File:        deployment_state.cpp
* Brief:       Deployment state logic.
************************************************************************************************/

#include "deployment_state.h"
#include "../state_manager.h"

DeploymentState::DeploymentState(StateManager &manager) : mManager(manager) {}

void DeploymentState::Enter() {}
void DeploymentState::Execute() {
  // go  to Decent
  mManager.ChangeState(FlightState::DESCENT);
}
void DeploymentState::Exit() {}
