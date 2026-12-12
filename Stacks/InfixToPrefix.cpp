
#include<iostream>
#include<string>
using namespace std;

class Stack
{
public:
    int top;
    int size;
    char *arr;

    Stack(int size)
    {
        this->size=size;
        arr=new char[size];
        top=-1;
    }

    void Push(char val)
    {
        if(top<size-1)
        {
            top++;
            arr[top]=val;
        }
        else
        {
            cout<<"Stack Overflow."<<endl;
        }
    }

    void Pop()
    {
        if(top>=0)
        {
            top--;
        }
    }

    char Peek()
    {
        if(top>=0)
        {
            return arr[top];
        }
        return '\0';
    }

    bool Isempty()
    {
        return top==-1;
    }

    ~Stack()
    {
        delete []arr;
    }
};

int Precedence(char op)
{
    if(op=='+' || op=='-')
    {
        return 1;
    }

    if(op=='*' || op=='/' || op=='%')
    {
        return 2;
    }

    return 0;
}

bool IsOperator(char ch)
{
    return ch=='+' || ch=='-' ||
           ch=='*' || ch=='/' || ch=='%';
}

int main()
{
    char infix[100];
    char postfix[100];

    cout<<"Enter infix expression: ";
    cin>>infix;

    int len=0;

    while(infix[len]!='\0')
    {
        len++;
    }

    // Step 1: Reverse infix
    for(int i=0;i<len/2;i++)
    {
        char temp=infix[i];
        infix[i]=infix[len-1-i];
        infix[len-1-i]=temp;
    }

    // Step 2: Swap brackets
    for(int i=0;i<len;i++)
    {
        if(infix[i]=='(')
        {
            infix[i]=')';
        }
        else if(infix[i]==')')
        {
            infix[i]='(';
        }
    }

    Stack s(100);
    int j=0;

    // Step 3: Convert reversed infix to postfix
    for(int i=0;i<len;i++)
    {
        char ch=infix[i];

        if((ch>='A' && ch<='Z') ||
           (ch>='a' && ch<='z') ||
           (ch>='0' && ch<='9'))
        {
            postfix[j]=ch;
            j++;
        }

        else if(ch=='(')
        {
            s.Push(ch);
        }

        else if(ch==')')
        {
            while(!s.Isempty() && s.Peek()!='(')
            {
                postfix[j]=s.Peek();
                j++;
                s.Pop();
            }

            if(!s.Isempty())
            {
                s.Pop();
            }
        }

        else if(IsOperator(ch))
        {
            while(!s.Isempty() &&
                  s.Peek()!='(' &&
                  Precedence(s.Peek())>Precedence(ch))
            {
                postfix[j]=s.Peek();
                j++;
                s.Pop();
            }

            s.Push(ch);
        }
    }

    // Step 4: Pop remaining operators
    while(!s.Isempty())
    {
        postfix[j]=s.Peek();
        j++;
        s.Pop();
    }

    postfix[j]='\0';

    // Step 5: Reverse postfix to get prefix
    for(int i=0;i<j/2;i++)
    {
        char temp=postfix[i];
        postfix[i]=postfix[j-1-i];
        postfix[j-1-i]=temp;
    }

    cout<<"Prefix Expression: "<<postfix<<endl;

    return 0;
}
