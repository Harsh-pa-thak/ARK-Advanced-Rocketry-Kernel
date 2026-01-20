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
* File:        launch_state.h
* Brief:       Launch state implementation.
************************************************************************************************/

#ifndef LAUNCH_STATE_H
#define LAUNCH_STATE_H

#include "../flight_state.h"
#include "../state.h"

class LaunchState : public State {
public:
  LaunchState(StateManager &manager);

  void Enter() override;
  void Execute() override;
  void Exit() override;
  FlightState GetName() const override { return FlightState::LAUNCH; }

private:
  StateManager &mManager;
};

#endif /* LAUNCH_STATE_H */
