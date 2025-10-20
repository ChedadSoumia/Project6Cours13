#pragma once
#include <iostream>

using namespace std;

template <typename T>
class clsDynamicArray
{
protected:
	int _Size = 0;
	T* _TempArray;
	
public:
	T* OriginalArray;
	clsDynamicArray(int Size = 0) {
		
		if (Size < 0) {
			Size = 0;
		}

		_Size = Size;

		OriginalArray = new T[_Size];
	}

	// Destractor
	~clsDynamicArray() {
		delete[] OriginalArray;
	}

	bool SetItem(int Index, T Value) {

		if (Index >= _Size || _Size < 0) {
			return false;
		}

		OriginalArray[Index] = Value;
		return true;
	}
	
	int Size() {
		return _Size;
	}

	void PrintList() {

		for (int i = 0; i < _Size; i++) {
			cout << OriginalArray[i] << " ";
		}
		cout << endl;
	}

	bool IsEmpty() {
		return (_Size == 0 ? true : false);
	}

	void Resize(int NewSize) {
		
		if (NewSize < 0) {
			NewSize = 0;
		}
		_TempArray = new T[NewSize];

		if (NewSize < _Size) {
			_Size = NewSize;
		}

		for (int i = 0; i < _Size; i++) {
			_TempArray[i] = OriginalArray[i];
		}

		_Size = NewSize;

		delete[] OriginalArray;
		OriginalArray = _TempArray;


	}

	T GetItem(int Index) {
		return OriginalArray[Index];
	}


	void Reverse() {
		_TempArray = new T[_Size];

		int counter = 0;

		for (int i = _Size-1; i >= 0; i--) {
			_TempArray[counter] = OriginalArray[i];
			counter++;
		}

		delete[] OriginalArray;
		OriginalArray = _TempArray;
	}

	void Clear() {
		 _Size = 0;
		 _TempArray = new T[_Size];
		 delete[] OriginalArray;
		 OriginalArray = _TempArray;
	}

	bool DeleteItemAt(int Index) {

		if (Index >= _Size || Index < 0 ) {
			return false;
		}
		 _Size--;
		_TempArray = new T[_Size];

		for (int i = 0; i < Index; i++) {
			_TempArray[i] = OriginalArray[i];
		}

		for (int i = Index+1; i < _Size+1; i++) {
			_TempArray[i-1] = OriginalArray[i];
		}

		delete[] OriginalArray;
		OriginalArray = _TempArray;
		return true;


	}
	
	void DeleteFirstItem() {
		DeleteItemAt(0);
	}

	void DeleteLastItem() {
		DeleteItemAt(_Size-1);
	}

	int Find(T Value) {

		for (int i = 0; i < _Size; i++) {

			if (OriginalArray[i] == Value) {
				return i;
			}

		}

		return -1;
	}

	bool DeleteItem(T Value) {

		int Index = Find(Value);

		if (Index == -1) {
			return false;
		}
		 
		DeleteItemAt(Index);
		return true;
	}

	bool InserAt(int Index, T Value) {
		
		if (Index > _Size || Index < 0) {
			return false;
		}
		_Size++;
		_TempArray = new T[_Size];

		for (int i = 0; i < Index; i++) {
			_TempArray[i] = OriginalArray[i];
		}
		
		_TempArray[Index] = Value;

		for (int i = Index ; i < _Size - 1; i++) {
			_TempArray[i+1] = OriginalArray[i];
		}

		delete[] OriginalArray;
		OriginalArray = _TempArray;
		return true;

	}

	void InsertAtBeginning(T Value){
		InserAt(0,Value);
	}
	bool  InsertBefore(int Index, T Value) {
		if (Index < 1) {
			return InserAt(0, Value);
		}else{
			return InserAt(Index - 1, Value);
		}
	}
	bool InsertAfter(int Index, T Value) {
		if (Index >= _Size) {
			return InserAt(_Size - 1, Value);
		}else{
			return InserAt(Index + 1, Value);
		}
	}
	
	bool InsertAtEnd(T Value) {
		return InserAt(_Size, Value);
	}
};

