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
* File:        landed_state.h
* Brief:       Landed state implementation.
************************************************************************************************/

#ifndef LANDED_STATE_H
#define LANDED_STATE_H

#include "../flight_state.h"
#include "../state.h"

class LandedState : public State {
public:
  LandedState(StateManager &manager);

  void Enter() override;
  void Execute() override;
  void Exit() override;
  FlightState GetName() const override { return FlightState::LANDED; }

private:
  StateManager &mManager;
};

#endif /* LANDED_STATE_H */
