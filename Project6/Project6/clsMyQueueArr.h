#pragma once
#include "clsDynamicArray.h"


template <typename T>
class clsMyQueueArr
{

protected:
	clsDynamicArray<T> _MyList;

public:
		
	void push(T Value) {
		_MyList.InsertAtEnd(Value);
	}
	void pop() {
		_MyList.DeleteFirstItem();
	}
	void Print() {
		_MyList.PrintList();
	}

	T front() {
		return _MyList.GetItem(0);
	}

	int Size() {
		return _MyList.Size();
	}
	T back() {
		return _MyList.GetItem(Size()-1);
	}

	int GetItem(int Index) {
		return _MyList.GetItem(Index);
	}
	void UpdatingItem(int Index, T Value) {
		_MyList.SetItem(Index, Value);
	}

	void Clear() {
		_MyList.Clear();
	}

	bool InsertAfter(int Index, T Value) {
		return _MyList.InsertAfter(Index, Value);
	}
	void InsertAtFront(T Value) {
		_MyList.InsertAtBeginning( Value);
	}
	void InsertAtBack(T Value) {
		_MyList.InsertAtEnd(Value);
	}


	bool IsEmpty() {
		return _MyList.IsEmpty();
	}
	void Reserve() {
		_MyList.Reverse();
	}
};

