build:
	mkdir ./bin
	gcc main.c -o ./bin/sensor-module
install:
	cp ./bin/sensor-module ~/.config/hypr/bin/

clean:
	rm -rf ./bin
