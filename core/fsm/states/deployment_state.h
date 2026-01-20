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
* File:        deployment_state.h
* Brief:       Deployment state implementation.
************************************************************************************************/

#ifndef DEPLOYMENT_STATE_H
#define DEPLOYMENT_STATE_H

#include "../flight_state.h"
#include "../state.h"

class DeploymentState : public State {
public:
  DeploymentState(StateManager &manager);

  void Enter() override;
  void Execute() override;
  void Exit() override;
  FlightState GetName() const override { return FlightState::DEPLOYMENT; }

private:
  StateManager &mManager;
};

#endif /* DEPLOYMENT_STATE_H */
