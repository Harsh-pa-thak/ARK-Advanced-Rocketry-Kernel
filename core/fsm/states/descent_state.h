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
* File:        descent_state.h
* Brief:       Descent state implementation.
************************************************************************************************/

#ifndef DESCENT_STATE_H
#define DESCENT_STATE_H

#include "../flight_state.h"
#include "../state.h"

class DescentState : public State {
public:
  DescentState(StateManager &manager);

  void Enter() override;
  void Execute() override;
  void Exit() override;
  FlightState GetName() const override { return FlightState::DESCENT; }

private:
  StateManager &mManager;
};

#endif /* DESCENT_STATE_H */
