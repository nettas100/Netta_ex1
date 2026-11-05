#include "Queue.h"
#include <iostream>

// פונקציית אתחול התור  
void initQueue(Queue* q, unsigned int size)
{
    (*q).array = new unsigned int[size];
    (*q).capacity = size;
    (*q).count = 0;
}
// פונקציית ניקוי ושחרור הזיכרון של התור
void cleanQueue(Queue* q) 
{
    delete[](*q).array;
    (*q).array = nullptr;
    (*q).capacity = 0;
    (*q).count = 0;
}
// בדיקה האם התור ריק
bool isEmpty(Queue* s) 
{
    return ((*s).count == 0);
}
// בדיקה האם התור מלא
bool isFull(Queue* s) 
{
    return ((*s).count == (*s).capacity);
}
// הכנסת איבר חדש לתור
void enqueue(Queue* q, unsigned int newValue)
{
    // בדיקה האם התור מלא
    if (isFull(q)) 
    {
        return; // אם התור מלא, אי אפשר להכניס איברים נוספים
    }
    // הכנסת הערך החדש למקום הפנוי הבא וקידום מונה האיברים
    (*q).array[(*q).count] = newValue;
    (*q).count++;
}
// הוצאת איבר מראש התור
int dequeue(Queue* q) 
{
    // בדיקה האם התור ריק
    if (isEmpty(q)) 
    {
        return -1; // אם התור ריק, מחזירים -1
    }
    // שומרים את הערך שנמצא בראש התור 
    int value = (*q).array[0];
    // הזזת כל שאר האיברים צעד אחד קדימה במערך
    for (unsigned int i = 0; i < (*q).count - 1; i++)
    {
        (*q).array[i] = (*q).array[i + 1];
    }
    // הקטנת מונה האיברים ב-1
    (*q).count--;
    // החזרת הערך שהוצאנו
    return value;
}