pipeline {
    agent any

    stages {
        stage('Hello') {
            steps {
                echo 'Hello! Jenkins is working.'
            }
        }

        stage('Check Git') {
            steps {
                bat 'git --version'
            }
        }

        stage('Check GCC') {
            steps {
                bat 'gcc --version'
            }
        }

        stage('Check Java') {
            steps {
                bat 'java -version'
            }
        }
		
		stage('complile main.cpp') {
		    steps {
			    bat 'gcc main.cpp -o main.exe'
			}
		}

        stage('run main.exe') {
		    steps{
			    bat 'main.exe'
			}
        }		
    }
}
