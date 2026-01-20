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
* File:        armed_state.h
* Brief:       Armed state implementation.
************************************************************************************************/

#ifndef ARMED_STATE_H
#define ARMED_STATE_H

#include "../flight_state.h"
#include "../state.h"

class ArmedState : public State {
public:
  ArmedState(StateManager &manager);

  void Enter() override;
  void Execute() override;
  void Exit() override;
  FlightState GetName() const override { return FlightState::ARMED; }

private:
  StateManager &mManager;
};

#endif /* ARMED_STATE_H */
