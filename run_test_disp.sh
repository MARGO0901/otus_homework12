#!/bin/sh
BINARY_HOME=./build
INPUT_HOME=./input
INPUT=${INPUT_HOME}/AB_NYC_2019.csv

cat ${INPUT} | ${BINARY_HOME}/dispersion/disp_mapper | sort -k1 | ${BINARY_HOME}/dispersion/disp_reducer > output
cat output
