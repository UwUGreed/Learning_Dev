#!/bin/bash

#varible definition

loading=true


#function definition


build_repo() {

if [[ ! -e "week01" ]]; then

	for i in {1..24}; do
		if [[ ${#i} -eq 1 ]]; then
			mkdir week0$i
		else
			mkdir week$i
		fi
	loading=false
	done

else
	loading=false
fi
}



clear

#start off by telling yourself what your doing, the time ran, and what the pid is 

printf "%s\n\n" "This program is designed to build out the whole repo This program is running at $(date)"

cat << "EOF"

  __  __         _   _ _             _____           _       _
 |  \/  |       | \ | (_)           / ____|         (_)     | |
 | \  / |_   _  |  \| |_  ___ ___  | (___   ___ _ __ _ _ __ | |_
 | |\/| | | | | | . ` | |/ __/ _ \  \___ \ / __| '__| | '_ \| __|
 | |  | | |_| | | |\  | | (_|  __/  ____) | (__| |  | | |_) | |_
 |_|  |_|\__, | |_| \_|_|\___\___| |_____/ \___|_|  |_| .__/ \__|
          __/ |                                       | |
         |___/                                        |_|

EOF

#run the function in te background
build_repo &
pid=$!

while kill -0 "$pid" 2>/dev/null; do
	printf "\033[2k\rRunning Now .    "
	sleep 0.5
	printf "\033[2k\rRunning Now . .  "
	sleep 0.5
	printf "\033[2k\rRunning Now . . ."
	sleep 0.5
	printf "\033[2k\rRunning Now      "
	sleep 0.5
done

printf "\033[2k\rALL DONE!!!!!"

sed 's/⠀/ /g' yipie.txt 

