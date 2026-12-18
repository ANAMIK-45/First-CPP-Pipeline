
pipeline {
    agent any

    stages {
        stage('Checkout') {
            steps {
                echo 'Source code fetched from GitHub'
            }
        }

        stage('Check Tools') {
            steps {
                bat 'git --version'
                bat 'g++ --version'
            }
        }

        stage('Compile C++') {
            steps {
                bat 'g++ main.cpp -o main.exe'
            }
        }

        stage('Run C++') {
            steps {
                bat 'main.exe'
            }
        }
    }
}
