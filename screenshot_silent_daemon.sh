#!/bin/bash

DIR="$HOME/screenshots"
mkdir -p "$DIR"

while true; do
    TIMESTAMP=$(date '+%Y-%m-%d_%H-%M-%S')
    FILE="$DIR/screenshot_$TIMESTAMP.png"

    # Take focused window screenshot without UI feedback
    dbus-launch gnome-screenshot -w -f "$FILE"

    # Delete screenshots older than 3 days
    find "$DIR" -type f -name '*.png' -mtime +3 -delete

    sleep 60
done

