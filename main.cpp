#include <iostream>
#include <stdlib.h>
#include <GL/gl.h>
#include <GL/glut.h>
#include <math.h>
using namespace std;

// movement variables
float sun_move = 0.0f;
float cloud_move = 0.0f;
float cloud_move1 = 0.0f;
float cloud_move2 = 0.0f;
float boat_move = 0.0f;

bool isNight = false;

void myInit() {
    glClearColor(0.5, 0.8, 1.0, 1.0);
    gluOrtho2D(-1, 1, -1, 1);
}

void keyboard(unsigned char key, int x, int y) {
    if (key == 'n') isNight = true;
    if (key == 'd') isNight = false;
}

void circle(float x, float y, float r) {
    glBegin(GL_POLYGON);
    for (int i = 0; i < 100; i++) {
        float angle = 2 * 3.1416 * i / 100;
        glVertex2f(x + r * cos(angle), y + r * sin(angle));
    }
    glEnd();
}

void Sky() {
    if (isNight) glColor3f(0.05, 0.05, 0.15);
    else glColor3f(0.5, 0.8, 1.0);

    glBegin(GL_QUADS);
    glVertex2f(-1, 0);
    glVertex2f(1, 0);
    glVertex2f(1, 1);
    glVertex2f(-1, 1);
    glEnd();
}

void field() {
    if (isNight) glColor3f(0.1, 0.3, 0.1);
    else glColor3f(0.3, 0.7, 0.2);

    glBegin(GL_QUADS);
    glVertex2f(-1, -1);
    glVertex2f(1, -1);
    glVertex2f(1, 0);
    glVertex2f(-1, 0);
    glEnd();
}

void river() {
    if (isNight)
        glColor3f(0.05, 0.1, 0.3);
    else
        glColor3f(0.2, 0.4, 0.8);

    glBegin(GL_QUADS);

    glVertex2f(-1, -1.0);
    glVertex2f(1, -1.0);

    glVertex2f(1, -0.55);
    glVertex2f(-1, -0.55);

    glEnd();
}
void hill() {
    if (isNight) glColor3f(0.2, 0.2, 0.2);
    else glColor3f(0.6, 0.3, 0.1);

    // Left big mountain
    glBegin(GL_TRIANGLES);
    glVertex2f(-1.0, 0.0);
    glVertex2f(-0.8, 0.5);
    glVertex2f(-0.6, 0.0);
    glEnd();

    // Left-mid
    glBegin(GL_TRIANGLES);
    glVertex2f(-0.7, 0.0);
    glVertex2f(-0.5, 0.45);
    glVertex2f(-0.3, 0.0);
    glEnd();

    // Center big
    glBegin(GL_TRIANGLES);
    glVertex2f(-0.4, 0.0);
    glVertex2f(0.0, 0.55);
    glVertex2f(0.4, 0.0);
    glEnd();

    // Right-mid
    glBegin(GL_TRIANGLES);
    glVertex2f(0.2, 0.0);
    glVertex2f(0.5, 0.45);
    glVertex2f(0.8, 0.0);
    glEnd();

    // Right big
    glBegin(GL_TRIANGLES);
    glVertex2f(0.6, 0.0);
    glVertex2f(0.85, 0.5);
    glVertex2f(1.0, 0.0);
    glEnd();

    // Extra layer
    glColor3f(0.4, 0.2, 0.1);

    glBegin(GL_TRIANGLES);
    glVertex2f(-0.2, 0.0);
    glVertex2f(0.1, 0.35);
    glVertex2f(0.3, 0.0);
    glEnd();

    glBegin(GL_TRIANGLES);
    glVertex2f(-0.9, 0.0);
    glVertex2f(-0.7, 0.35);
    glVertex2f(-0.5, 0.0);
    glEnd();
}

void Sun() {
    glColor3f(1.0, 0.84, 0.0);
    circle(-0.6, 0.7 + sun_move, 0.1);
}

void Moon() {
    //  moon body
    glColor3f(1.0, 1.0, 1.0);

    glBegin(GL_POLYGON);
    for (int i = 0; i < 100; i++) {
        float angle = 2 * 3.1416 * i / 100;
        glVertex2f(0.6 + 0.1 * cos(angle), 0.7 + 0.1 * sin(angle));
    }
    glEnd();

    if (isNight)
        glColor3f(0.05, 0.05, 0.15);
    else
        glColor3f(0.5, 0.8, 1.0);

    glBegin(GL_POLYGON);
    for (int i = 0; i < 100; i++) {
        float angle = 2 * 3.1416 * i / 100;
        glVertex2f(0.64 + 0.08 * cos(angle), 0.72 + 0.08 * sin(angle));
    }
    glEnd();
}


void Cloud1() {
    if (isNight) return;

    glColor3f(1, 1, 1);
    circle(-0.8 + cloud_move, 0.75, 0.08);
    circle(-0.7 + cloud_move, 0.8, 0.08);
}

void Cloud2() {
    if (isNight) return;

    glColor3f(1, 1, 1);
    circle(0.2 + cloud_move1, 0.75, 0.08);
    circle(0.3 + cloud_move1, 0.8, 0.08);
}

void Cloud3() {
    if (isNight) return;

    glColor3f(1, 1, 1);
    circle(-0.1 + cloud_move2, 0.85, 0.08);

}

//  TREE
void tree(float x)
{
    if (isNight)
        glColor3f(0.2f, 0.1f, 0.0f);
    else
        glColor3f(0.45f, 0.25f, 0.05f);

    glBegin(GL_QUADS);
    glVertex2f(x, -0.35f);
    glVertex2f(x + 0.03f, -0.35f);
    glVertex2f(x + 0.03f, -0.10f);
    glVertex2f(x, -0.10f);
    glEnd();

    if (isNight)
        glColor3f(0.0f, 0.25f, 0.0f);
    else
        glColor3f(0.0f, 0.6f, 0.0f);

    // bottom layer
    glBegin(GL_TRIANGLES);
    glVertex2f(x - 0.10f, -0.10f);
    glVertex2f(x + 0.13f, -0.10f);
    glVertex2f(x + 0.015f, 0.10f);
    glEnd();

    // middle layer
    glBegin(GL_TRIANGLES);
    glVertex2f(x - 0.08f, 0.05f);
    glVertex2f(x + 0.11f, 0.05f);
    glVertex2f(x + 0.015f, 0.22f);
    glEnd();

    // top layer
    glBegin(GL_TRIANGLES);
    glVertex2f(x - 0.06f, 0.18f);
    glVertex2f(x + 0.09f, 0.18f);
    glVertex2f(x + 0.015f, 0.32f);
    glEnd();
}

//  HOUSE
void house(float x) {

    if (isNight) glColor3f(0.25, 0.1, 0.1);
    else glColor3f(0.8, 0.3, 0.3);

    glBegin(GL_QUADS);
    glVertex2f(x, -0.35);
    glVertex2f(x + 0.25, -0.35);
    glVertex2f(x + 0.25, -0.1);
    glVertex2f(x, -0.1);
    glEnd();
    if (isNight) glColor3f(0.15, 0.08, 0.08);
    else glColor3f(0.5, 0.2, 0.2);

    glBegin(GL_TRIANGLES);
    glVertex2f(x - 0.02, -0.1);
    glVertex2f(x + 0.25 + 0.02, -0.1);
    glVertex2f(x + 0.125, 0.12);
    glEnd();

    if (isNight) glColor3f(0.1, 0.05, 0.05);
    else glColor3f(0.3, 0.15, 0.1);

    glBegin(GL_QUADS);
    glVertex2f(x + 0.10, -0.35);
    glVertex2f(x + 0.15, -0.35);
    glVertex2f(x + 0.15, -0.2);
    glVertex2f(x + 0.10, -0.2);
    glEnd();

    if (isNight) glColor3f(0.1, 0.1, 0.2);
    else glColor3f(0.9, 0.9, 0.6);

    glBegin(GL_QUADS);
    glVertex2f(x + 0.03, -0.22);
    glVertex2f(x + 0.07, -0.22);
    glVertex2f(x + 0.07, -0.18);
    glVertex2f(x + 0.03, -0.18);
    glEnd();

    glBegin(GL_QUADS);
    glVertex2f(x + 0.18, -0.22);
    glVertex2f(x + 0.22, -0.22);
    glVertex2f(x + 0.22, -0.18);
    glVertex2f(x + 0.18, -0.18);
    glEnd();
}
void Boat(float offset) {
    glPushMatrix();
    glTranslatef(boat_move + offset, 0, 0);

    // hull
    if (isNight) glColor3f(0.15, 0.08, 0.05);
    else glColor3f(0.55, 0.27, 0.07);

    glBegin(GL_POLYGON);
    glVertex2f(-0.20, -0.78);
    glVertex2f(-0.15, -0.72);
    glVertex2f(0.15, -0.72);
    glVertex2f(0.20, -0.78);
    glVertex2f(0.0, -0.82);
    glEnd();

    // sail
    glColor3f(0.3, 0.3, 0.3);
    glBegin(GL_QUADS);
    glVertex2f(-0.01, -0.72);
    glVertex2f(0.01, -0.72);
    glVertex2f(0.01, -0.50);
    glVertex2f(-0.01, -0.50);
    glEnd();

    // sail
    glColor3f(1, 1, 1);
    glBegin(GL_TRIANGLES);
    glVertex2f(0.0, -0.50);
    glVertex2f(0.0, -0.72);
    glVertex2f(0.12, -0.62);
    glEnd();

    glPopMatrix();
}


void Display() {
    if (isNight)
        glClearColor(0.02, 0.02, 0.05, 1); // full dark background
    else
        glClearColor(0.5, 0.8, 1.0, 1);

    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();

    Sky();
    field();
    river();
    hill();

  if (isNight)
    {
        Moon();
    }
    else
    {
        Sun();
    }

    Cloud1();
    Cloud2();
    Cloud3();

    // trees
    tree(-0.8);
    tree(-0.4);
    tree(0.5);

    // houses
    house(-0.6);
    house(-0.1);
    house(0.4);

    // boats
    Boat(0.0);
    Boat(-0.6);

    glutSwapBuffers();
}


void update(int value) {
    cloud_move += 0.002;
    cloud_move1 += 0.002;
    cloud_move2 += 0.002;
    boat_move += 0.003;

    if (cloud_move > 1) cloud_move = -1;
    if (cloud_move1 > 1) cloud_move1 = -1;
    if (cloud_move2 > 1) cloud_move2 = -1;
    if (boat_move > 1) boat_move = -1;

    glutPostRedisplay();
    glutTimerFunc(25, update, 0);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(1200, 700);
    glutCreateWindow("Village River Scene");

    myInit();

    glutDisplayFunc(Display);
    glutKeyboardFunc(keyboard);
    glutTimerFunc(25, update, 0);

    glutMainLoop();
    return 0;
}
