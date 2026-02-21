#!/bin/bash

cp ctemplate.c "$1"

sed -i "s/{{FILENAME}}/$1/g" "$1"
sed -i "s/{{DATE}}/$(date +%d-%m-%Y)/g" "$1"

