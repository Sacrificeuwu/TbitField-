#include <iostream>
using TELEM = int;

class TBitField {
    int bitLen;
    int memLen;
    TELEM* pMem;
public:
    TBitField() {}
    TBitField(int len) {}
    TBitField(const TBitField& bf){}
    int GetMemIndex(const int n) const {}
    TELEM GetMemMask(const int n) const {}
    int GetLength(void) const {}
    void SetBit(const int n){}
    void ClrBit(const int n) {} 

};
// Fake variables used as placeholders in tests
static const int FAKE_INT = -1;
//static TBitField FAKE_BITFIELD(1);

TBitField::TBitField(int len)
{
    memLen = ((len + sizeof(TELEM) * 8 - 1) / sizeof(TELEM) * 8);
    pMem = new TELEM[memLen];
    for (int i = 0; i < memLen; ++i) {
        pMem[i] = 0;
    }
}

TBitField::TBitField(const TBitField& bf) // конструктор копирования
{
    TBitField newBf;
    newBf.pMem = new TELEM[bf.memLen];
    newBf.bitLen = bf.bitLen;
    newBf.memLen = bf.memLen;
    for (int i = 0; i < bf.memLen; ++i) {
        newBf.pMem[i] = bf.pMem[i];
    }

}

TBitField::~TBitField()
{
    delete[] pMem;
    pMem = nullptr;
}

int TBitField::GetMemIndex(const int n) const // индекс Мем для бита n
{
    if (n  <= this->bitLen || (n >= 0)) {
        return static_cast<int> (n / sizeof(TELEM) * 8);
    }
    throw FAKE_INT;
}

TELEM TBitField::GetMemMask(const int n) const // битовая маска для бита n
{
    return static_cast<TELEM> (1 << (n % (sizeof(TELEM) * 8)));
}

// доступ к битам битового поля

int TBitField::GetLength(void) const // получить длину (к-во битов)
{
    return static_cast<int> (this->memLen);
}

void TBitField::SetBit(const int n) // установить бит
{
    pMem[GetMemIndex(n)] |= GetMemMask(n);
}

void TBitField::ClrBit(const int n) // очистить бит
{
    pMem[GetMemIndex(n)] &= ~GetMemMask(n);
}

int TBitField::GetBit(const int n) const // получить значение бита
{
    return FAKE_INT;
}

// битовые операции

TBitField& TBitField::operator=(const TBitField& bf) // присваивание
{
    return FAKE_BITFIELD;
}

int TBitField::operator==(const TBitField& bf) const // сравнение
{
    return FAKE_INT;
}

int TBitField::operator!=(const TBitField& bf) const // сравнение
{
    return FAKE_INT;
}

TBitField TBitField::operator|(const TBitField& bf) // операция "или"
{
    return FAKE_BITFIELD;
}

TBitField TBitField::operator&(const TBitField& bf) // операция "и"
{
    return FAKE_BITFIELD;
}

TBitField TBitField::operator~(void) // отрицание
{
    return FAKE_BITFIELD;
}

// ввод/вывод

istream& operator>>(istream& istr, TBitField& bf) // ввод
{
    return istr;
}

ostream& operator<<(ostream& ostr, const TBitField& bf) // вывод
{
    return ostr;
}