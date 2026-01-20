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
* File:        failsafe_state.h
* Brief:       Failsafe state implementation.
************************************************************************************************/

#ifndef FAILSAFE_STATE_H
#define FAILSAFE_STATE_H

#include "../flight_state.h"
#include "../state.h"

class FailsafeState : public State {
public:
  FailsafeState(StateManager &manager);

  void Enter() override;
  void Execute() override;
  void Exit() override;
  FlightState GetName() const override { return FlightState::FAILSAFE; }

private:
  StateManager &mManager;
};

#endif /* FAILSAFE_STATE_H */
