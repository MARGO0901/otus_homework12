#!/bin/sh
BINARY_HOME=./build
INPUT_HOME=./input
INPUT=${INPUT_HOME}/AB_NYC_2019.csv

cat ${INPUT} | ${BINARY_HOME}/average/aver_mapper | sort -k1 | ${BINARY_HOME}/average/aver_reducer > output
cat output
