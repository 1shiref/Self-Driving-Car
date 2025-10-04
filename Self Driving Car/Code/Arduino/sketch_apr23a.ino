#include <AFMotor.h>

// Motor shield
AF_DCMotor motor1(1);
AF_DCMotor motor2(2);
AF_DCMotor motor3(3);
AF_DCMotor motor4(4);

// Function to set motor speeds
void setMotorSpeeds(int speed1, int speed2, int speed3, int speed4) {
    motor1.setSpeed(speed1);
    motor2.setSpeed(speed2);
    motor3.setSpeed(speed3);
    motor4.setSpeed(speed4);
}

void setup() {
    Serial.begin(9600); // Initialize serial communication
    setMotorSpeeds(0, 0, 0, 0); // Initialize motors to be off
}

void loop() {
    if (Serial.available()) {
        String command = Serial.readStringUntil('\n');
        command.trim();  // Remove any whitespace

        int spaceIndex = command.indexOf(' ');
        String action = command.substring(0, spaceIndex);
        String speedValue = command.substring(spaceIndex + 1);
        int speed = speedValue.toInt();

        if (action == "Forward") {
            forward(speed);
        } else if (action == "Backward") {
            backward(speed);
        } else if (action == "Right1") {
            right(speed);
        } else if (action == "Right2") {
            right(speed);
        } else if (action == "Right3") {
            right(speed);
        } else if (action == "Left1") {
            left(speed);
        } else if (action == "Left2") {
            left(speed);
        } else if (action == "Left3") {
            left(speed);
        } else if (action == "stop") {
            stop();
        }
    }
}

void forward(int speed) {
    setMotorSpeeds(speed, speed, speed, speed);
    motor1.run(FORWARD);
    motor2.run(FORWARD);
    motor3.run(FORWARD);
    motor4.run(FORWARD);
}

void backward(int speed) {
    setMotorSpeeds(speed, speed, speed, speed);
    motor1.run(BACKWARD);
    motor2.run(BACKWARD);
    motor3.run(BACKWARD);
    motor4.run(BACKWARD);
}

void left(int speed) {
    setMotorSpeeds(speed, speed, 0, 0);
    motor1.run(FORWARD);
    motor2.run(FORWARD);
    motor3.run(BACKWARD);
    motor4.run(BACKWARD);
}

void right(int speed) {
    setMotorSpeeds(0, 0, speed, speed);
    motor1.run(BACKWARD);
    motor2.run(BACKWARD);
    motor3.run(FORWARD);
    motor4.run(FORWARD);
}


void forward(int speed1, int speed2, int speed3, int speed4) {
    setMotorSpeeds(speed1, speed2, speed3, speed4);
    motor1.run(FORWARD);
    motor2.run(FORWARD);
    motor3.run(FORWARD);
    motor4.run(FORWARD);
}

void backward(int speed1, int speed2, int speed3, int speed4) {
    setMotorSpeeds(speed1, speed2, speed3, speed4);
    motor1.run(BACKWARD);
    motor2.run(BACKWARD);
    motor3.run(BACKWARD);
    motor4.run(BACKWARD);
}

void left(int speed1, int speed2, int speed3, int speed4) {
    setMotorSpeeds(speed1, speed2, speed3, speed4);
    motor1.run(FORWARD);
    motor2.run(FORWARD);
    motor3.run(BACKWARD);
    motor4.run(BACKWARD);
}

void right(int speed1, int speed2, int speed3, int speed4) {
    setMotorSpeeds(speed1, speed2, speed3, speed4);
    motor1.run(BACKWARD);
    motor2.run(BACKWARD);
    motor3.run(FORWARD);
    motor4.run(FORWARD);
}

void stop() {
    setMotorSpeeds(0, 0, 0, 0);
    
}
