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
* File:        flight_state.h
* Brief:       Enum class of all possible flight states.
* Description: Defines the FlightState enum class used throughout the FSM.
************************************************************************************************/

#ifndef FLIGHT_STATE_H
#define FLIGHT_STATE_H
#include <stdint.h>
enum class FlightState : uint8_t {
  BOOT,
  IDLE,
  ARMED,
  LAUNCH,
  ASCENT,
  APOGEE,
  DEPLOYMENT,
  DESCENT,
  LANDED,
  FAILSAFE
};

#endif /* FLIGHT_STATE_H */
