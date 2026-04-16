# Function: `Find`

> **Qualified Name:** `CSpecialPlateHandler::Find`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78f2ec` |
| **Signature** | `int32 Find(CSpecialPlateHandler * this, int32 nIndex, char * str)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CSpecialPlateHandler` |
| **Class** | `CSpecialPlateHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x78f2ec` .. `0x78f48f` |

## Function Metadata

**Comment:**

cargen.cpp:57
DWARF DIE: 111b318
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 Find(CSpecialPlateHandler * this, int32 nIndex, char * str)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78f2ec
 * Qualified namespace: CSpecialPlateHandler
 * Class / struct (namespace): CSpecialPlateHandler
 * Signature: int32 Find(CSpecialPlateHandler * this, int32 nIndex, char * str)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: CSpecialPlateHandler * | CSpecialPlateHandler
 */

/* cargen.cpp:57
   DWARF DIE: 111b318
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 Find(CSpecialPlateHandler * this, int32 nIndex, char * str) */

int32 __thiscall CSpecialPlateHandler::Find(CSpecialPlateHandler *this,int32 nIndex,char *str)

{
  long lVar1;
  int32 iVar2;
  
  *str = '\0';
  if (this->m_nSpecialPlates == 0) {
LAB_0078f47c:
    iVar2 = -1;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
    if (this->m_aSpecialPlates[0].nCarIndex == nIndex) {
      iVar2 = 0;
      lVar1 = 0;
    }
    else if (this->m_aSpecialPlates[1].nCarIndex == nIndex) {
      iVar2 = 1;
      lVar1 = 1;
    }
    else if (this->m_aSpecialPlates[2].nCarIndex == nIndex) {
      iVar2 = 2;
      lVar1 = 2;
    }
    else if (this->m_aSpecialPlates[3].nCarIndex == nIndex) {
      iVar2 = 3;
      lVar1 = 3;
    }
    else if (this->m_aSpecialPlates[4].nCarIndex == nIndex) {
      iVar2 = 4;
      lVar1 = 4;
    }
    else if (this->m_aSpecialPlates[5].nCarIndex == nIndex) {
      iVar2 = 5;
      lVar1 = 5;
    }
    else if (this->m_aSpecialPlates[6].nCarIndex == nIndex) {
      iVar2 = 6;
      lVar1 = 6;
    }
    else if (this->m_aSpecialPlates[7].nCarIndex == nIndex) {
      iVar2 = 7;
      lVar1 = 7;
    }
    else if (this->m_aSpecialPlates[8].nCarIndex == nIndex) {
      iVar2 = 8;
      lVar1 = 8;
    }
    else if (this->m_aSpecialPlates[9].nCarIndex == nIndex) {
      iVar2 = 9;
      lVar1 = 9;
    }
    else if (this->m_aSpecialPlates[10].nCarIndex == nIndex) {
      iVar2 = 10;
      lVar1 = 10;
    }
    else if (this->m_aSpecialPlates[0xb].nCarIndex == nIndex) {
      iVar2 = 0xb;
      lVar1 = 0xb;
    }
    else if (this->m_aSpecialPlates[0xc].nCarIndex == nIndex) {
      iVar2 = 0xc;
      lVar1 = 0xc;
    }
    else if (this->m_aSpecialPlates[0xd].nCarIndex == nIndex) {
      iVar2 = 0xd;
      lVar1 = 0xd;
    }
    else {
      if (this->m_aSpecialPlates[0xe].nCarIndex != nIndex) goto LAB_0078f47c;
      iVar2 = 0xe;
      lVar1 = 0xe;
    }
    strcpy(str,this->m_aSpecialPlates[lVar1].szNumPlate);
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78f2f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x78f2fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x78f2fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x78f300` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x78f300` | **CBRANCH** | `` | `(ram, 0x78f47c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x78f304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8)` | Load value from memory address |
| 6 | `0x78f304` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78f304` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78f308` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 9 | `0x78f30c` | **CBRANCH** | `` | `(ram, 0x78f31c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x78f310` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x78f314` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x78f318` | **BRANCH** | `` | `(ram, 0x78f468, 1)` | Unconditional jump to target address |
| 13 | `0x78f31c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 14 | `0x78f31c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x78f31c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x78f31c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000055, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x78f320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 18 | `0x78f324` | **CBRANCH** | `` | `(ram, 0x78f334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x78f328` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 20 | `0x78f32c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 21 | `0x78f330` | **BRANCH** | `` | `(ram, 0x78f468, 1)` | Unconditional jump to target address |
| 22 | `0x78f334` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 23 | `0x78f334` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x78f334` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x78f334` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000006d, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x78f338` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 27 | `0x78f33c` | **CBRANCH** | `` | `(ram, 0x78f34c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x78f340` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 29 | `0x78f344` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 30 | `0x78f348` | **BRANCH** | `` | `(ram, 0x78f468, 1)` | Unconditional jump to target address |
| 31 | `0x78f34c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 32 | `0x78f34c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x78f34c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x78f34c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x78f350` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 36 | `0x78f354` | **CBRANCH** | `` | `(ram, 0x78f364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x78f358` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 38 | `0x78f35c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 39 | `0x78f360` | **BRANCH** | `` | `(ram, 0x78f468, 1)` | Unconditional jump to target address |
| 40 | `0x78f364` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 41 | `0x78f364` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x78f364` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x78f364` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000009d, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x78f368` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 45 | `0x78f36c` | **CBRANCH** | `` | `(ram, 0x78f37c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x78f370` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 47 | `0x78f374` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 48 | `0x78f378` | **BRANCH** | `` | `(ram, 0x78f468, 1)` | Unconditional jump to target address |
| 49 | `0x78f37c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 50 | `0x78f37c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x78f37c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x78f37c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b5, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x78f380` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 54 | `0x78f384` | **CBRANCH** | `` | `(ram, 0x78f394, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x78f388` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 56 | `0x78f38c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 57 | `0x78f390` | **BRANCH** | `` | `(ram, 0x78f468, 1)` | Unconditional jump to target address |
| 58 | `0x78f394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8)` | Load value from memory address |
| 59 | `0x78f394` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x78f394` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x78f394` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000cd, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x78f398` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 63 | `0x78f39c` | **CBRANCH** | `` | `(ram, 0x78f3ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x78f3a0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 65 | `0x78f3a4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 66 | `0x78f3a8` | **BRANCH** | `` | `(ram, 0x78f468, 1)` | Unconditional jump to target address |
| 67 | `0x78f3ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 68 | `0x78f3ac` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x78f3ac` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x78f3ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e5, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x78f3b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 72 | `0x78f3b4` | **CBRANCH** | `` | `(ram, 0x78f3c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x78f3b8` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 74 | `0x78f3bc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 75 | `0x78f3c0` | **BRANCH** | `` | `(ram, 0x78f468, 1)` | Unconditional jump to target address |
| 76 | `0x78f3c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 77 | `0x78f3c4` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x78f3c4` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x78f3c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000fd, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x78f3c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 81 | `0x78f3cc` | **CBRANCH** | `` | `(ram, 0x78f3dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x78f3d0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 83 | `0x78f3d4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 84 | `0x78f3d8` | **BRANCH** | `` | `(ram, 0x78f468, 1)` | Unconditional jump to target address |
| 85 | `0x78f3dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 86 | `0x78f3dc` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x78f3dc` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x78f3dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000115, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x78f3e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 90 | `0x78f3e4` | **CBRANCH** | `` | `(ram, 0x78f3f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x78f3e8` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 92 | `0x78f3ec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 93 | `0x78f3f0` | **BRANCH** | `` | `(ram, 0x78f468, 1)` | Unconditional jump to target address |
| 94 | `0x78f3f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 95 | `0x78f3f4` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x78f3f4` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x78f3f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000012d, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x78f3f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 99 | `0x78f3fc` | **CBRANCH** | `` | `(ram, 0x78f40c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x78f400` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 101 | `0x78f404` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 102 | `0x78f408` | **BRANCH** | `` | `(ram, 0x78f468, 1)` | Unconditional jump to target address |
| 103 | `0x78f40c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 104 | `0x78f40c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x78f40c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x78f40c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000145, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x78f410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 108 | `0x78f414` | **CBRANCH** | `` | `(ram, 0x78f424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x78f418` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 110 | `0x78f41c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 111 | `0x78f420` | **BRANCH** | `` | `(ram, 0x78f468, 1)` | Unconditional jump to target address |
| 112 | `0x78f424` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 113 | `0x78f424` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x78f424` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x78f424` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000015d, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x78f428` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 117 | `0x78f42c` | **CBRANCH** | `` | `(ram, 0x78f43c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x78f430` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 119 | `0x78f434` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 120 | `0x78f438` | **BRANCH** | `` | `(ram, 0x78f468, 1)` | Unconditional jump to target address |
| 121 | `0x78f43c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000185, 8)` | Load value from memory address |
| 122 | `0x78f43c` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x78f43c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x78f43c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x78f440` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 126 | `0x78f444` | **CBRANCH** | `` | `(ram, 0x78f454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x78f448` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 128 | `0x78f44c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 129 | `0x78f450` | **BRANCH** | `` | `(ram, 0x78f468, 1)` | Unconditional jump to target address |
| 130 | `0x78f454` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 131 | `0x78f454` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x78f454` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x78f454` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000018d, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x78f458` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 135 | `0x78f45c` | **CBRANCH** | `` | `(ram, 0x78f47c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x78f460` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 137 | `0x78f464` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 138 | `0x78f468` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x78f468` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x78f46c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x78f46c` | **PTRADD** | `(unique, 0x10000235, 8)` | `(unique, 0x100001ad, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x78f46c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000235, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x78f474` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x4010, 8), (unique, 0x23700, 8)` | Direct function call |
| 144 | `0x78f478` | **BRANCH** | `` | `(ram, 0x78f480, 1)` | Unconditional jump to target address |
| 145 | `0x78f47c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 146 | `0x78f480` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x78f48c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 148 | `0x78f48c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIndex | (register, 0x4008, 4) | ? | — | 32 | 318 | 286 |
| iVar2 | (register, 0x4098, 4) | ? | — | 395 | 507 | 112 |
| iVar2 | (register, 0x4098, 4) | ? | — | 506 | 507 | 1 |
| iVar2 | (register, 0x4098, 4) | ? | — | 505 | 506 | 1 |
| iVar2 | (register, 0x4098, 4) | ? | — | 506 | 522 | 16 |
| iVar2 | (register, 0x4098, 4) | ? | — | 506 | 521 | 15 |
| iVar2 | (register, 0x4098, 4) | ? | — | 506 | 520 | 14 |
| iVar2 | (register, 0x4098, 4) | ? | — | 506 | 519 | 13 |
| iVar2 | (register, 0x4098, 4) | ? | — | 506 | 518 | 12 |
| iVar2 | (register, 0x4098, 4) | ? | — | 506 | 517 | 11 |
| iVar2 | (register, 0x4098, 4) | ? | — | 506 | 516 | 10 |
| iVar2 | (register, 0x4098, 4) | ? | — | 506 | 515 | 9 |
| iVar2 | (register, 0x4098, 4) | ? | — | 506 | 514 | 8 |
| iVar2 | (register, 0x4098, 4) | ? | — | 506 | 513 | 7 |
| iVar2 | (register, 0x4098, 4) | ? | — | 506 | 512 | 6 |
| iVar2 | (register, 0x4098, 4) | ? | — | 506 | 511 | 5 |
| iVar2 | (register, 0x4098, 4) | ? | — | 506 | 510 | 4 |
| iVar2 | (register, 0x4098, 4) | ? | — | 506 | 509 | 3 |
| iVar2 | (register, 0x4098, 4) | ? | — | 507 | 508 | 1 |
| lVar1 | (register, 0x4040, 8) | ? | — | 494 | 619 | 125 |
| lVar1 | (register, 0x4040, 8) | ? | — | 41 | 494 | 453 |
| lVar1 | (register, 0x4040, 8) | ? | — | 89 | 494 | 405 |
| lVar1 | (register, 0x4040, 8) | ? | — | 106 | 494 | 388 |
| lVar1 | (register, 0x4040, 8) | ? | — | 127 | 494 | 367 |
| lVar1 | (register, 0x4040, 8) | ? | — | 144 | 494 | 350 |
| lVar1 | (register, 0x4040, 8) | ? | — | 161 | 494 | 333 |
| lVar1 | (register, 0x4040, 8) | ? | — | 182 | 494 | 312 |
| lVar1 | (register, 0x4040, 8) | ? | — | 203 | 494 | 291 |
| lVar1 | (register, 0x4040, 8) | ? | — | 220 | 494 | 274 |
| lVar1 | (register, 0x4040, 8) | ? | — | 237 | 494 | 257 |
| lVar1 | (register, 0x4040, 8) | ? | — | 254 | 494 | 240 |
| lVar1 | (register, 0x4040, 8) | ? | — | 271 | 494 | 223 |
| lVar1 | (register, 0x4040, 8) | ? | — | 292 | 494 | 202 |
| lVar1 | (register, 0x4040, 8) | ? | — | 309 | 494 | 185 |
| lVar1 | (register, 0x4040, 8) | ? | — | 330 | 494 | 164 |
| str | (register, 0x4010, 8) | ? | — | 19 | 60 | 41 |
| this | (register, 0x4000, 8) | ? | — | 557 | 602 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | typedef int32 sdword | 1 |
| str | char * | 1 |
| this | CSpecialPlateHandler * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4098, 4) | 0x78f480 | COPY@0x78f48c |
| iVar2 | (register, 0x4098, 4) | 0x78f468 | MULTIEQUAL@0x78f480 |
| lVar1 | (register, 0x4040, 8) | 0x78f468 | PTRADD@0x78f46c |

### SSA Def-Use Graph

Nodes: 37 | Edges: 102

## Decompiler AST

Nodes: 333 | Edges: 332

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78f2ec | — |
| block_1 | BlockNode | B1 | 0x78f304 | — |
| block_2 | BlockNode | B2 | 0x78f31c | — |
| block_3 | BlockNode | B3 | 0x78f334 | — |
| block_4 | BlockNode | B4 | 0x78f34c | — |
| block_5 | BlockNode | B5 | 0x78f364 | — |
| block_6 | BlockNode | B6 | 0x78f37c | — |
| block_7 | BlockNode | B7 | 0x78f394 | — |
| block_8 | BlockNode | B8 | 0x78f3ac | — |
| block_9 | BlockNode | B9 | 0x78f3c4 | — |
| block_10 | BlockNode | B10 | 0x78f3dc | — |
| block_11 | BlockNode | B11 | 0x78f3f4 | — |
| block_12 | BlockNode | B12 | 0x78f40c | — |
| block_13 | BlockNode | B13 | 0x78f424 | — |
| block_14 | BlockNode | B14 | 0x78f43c | — |
| block_15 | BlockNode | B15 | 0x78f454 | — |
| block_16 | BlockNode | B16 | 0x78f47c | — |
| block_17 | BlockNode | B17 | 0x78f460 | — |
| block_18 | BlockNode | B18 | 0x78f448 | — |
| block_19 | BlockNode | B19 | 0x78f430 | — |
| block_20 | BlockNode | B20 | 0x78f418 | — |
| block_21 | BlockNode | B21 | 0x78f400 | — |
| block_22 | BlockNode | B22 | 0x78f3e8 | — |
| block_23 | BlockNode | B23 | 0x78f3d0 | — |
| block_24 | BlockNode | B24 | 0x78f3b8 | — |
| block_25 | BlockNode | B25 | 0x78f3a0 | — |
| block_26 | BlockNode | B26 | 0x78f388 | — |
| block_27 | BlockNode | B27 | 0x78f370 | — |
| block_28 | BlockNode | B28 | 0x78f358 | — |
| block_29 | BlockNode | B29 | 0x78f340 | — |
| block_30 | BlockNode | B30 | 0x78f328 | — |
| block_31 | BlockNode | B31 | 0x78f310 | — |
| block_32 | BlockNode | B32 | 0x78f468 | — |
| block_33 | BlockNode | B33 | 0x78f480 | — |
| stmt_0 | StmtNode | store | 0x78f2f8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | load | 0x78f2fc | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78f2fc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78f300 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x78f300 | 4 |
| expr_9 | ExprNode | None (ram, 0x78f47c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x78f304 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001bd, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78f304 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78f304 | 7 |
| expr_15 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78f308 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x78f30c | 9 |
| expr_19 | ExprNode | None (ram, 0x78f31c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x78f310 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x78f314 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x78f318 | 12 |
| expr_25 | ExprNode | None (ram, 0x78f468, 1) | — | — |
| stmt_26 | StmtNode | load | 0x78f31c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x78f31c | 14 |
| expr_29 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78f31c | 15 |
| expr_31 | ExprNode | (unique, 0x10000065, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x78f31c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000055, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x78f320 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x78f324 | 18 |
| expr_37 | ExprNode | None (ram, 0x78f334, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x78f328 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 4) (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x78f32c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x78f330 | 21 |
| expr_43 | ExprNode | None (ram, 0x78f468, 1) | — | — |
| stmt_44 | StmtNode | load | 0x78f334 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x78f334 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x78f334 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x78f334 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006d, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x78f338 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x78f33c | 27 |
| expr_55 | ExprNode | None (ram, 0x78f34c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x78f340 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 4) (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x78f344 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x78f348 | 30 |
| expr_61 | ExprNode | None (ram, 0x78f468, 1) | — | — |
| stmt_62 | StmtNode | load | 0x78f34c | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x78f34c | 32 |
| expr_65 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x78f34c | 33 |
| expr_67 | ExprNode | (unique, 0x10000095, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x78f34c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x78f350 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x78f354 | 36 |
| expr_73 | ExprNode | None (ram, 0x78f364, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x78f358 | 37 |
| expr_75 | ExprNode | (register, 0x4098, 4) (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x78f35c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x78f360 | 39 |
| expr_79 | ExprNode | None (ram, 0x78f468, 1) | — | — |
| stmt_80 | StmtNode | load | 0x78f364 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x78f364 | 41 |
| expr_83 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x78f364 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x78f364 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009d, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x78f368 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x78f36c | 45 |
| expr_91 | ExprNode | None (ram, 0x78f37c, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x78f370 | 46 |
| expr_93 | ExprNode | (register, 0x4098, 4) (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x78f374 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x78f378 | 48 |
| expr_97 | ExprNode | None (ram, 0x78f468, 1) | — | — |
| stmt_98 | StmtNode | load | 0x78f37c | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x78f37c | 50 |
| expr_101 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x78f37c | 51 |
| expr_103 | ExprNode | (unique, 0x100000c5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x78f37c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b5, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x78f380 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x78f384 | 54 |
| expr_109 | ExprNode | None (ram, 0x78f394, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x78f388 | 55 |
| expr_111 | ExprNode | (register, 0x4098, 4) (const, 0x5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x78f38c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x78f390 | 57 |
| expr_115 | ExprNode | None (ram, 0x78f468, 1) | — | — |
| stmt_116 | StmtNode | load | 0x78f394 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000dd, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x78f394 | 59 |
| expr_119 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x78f394 | 60 |
| expr_121 | ExprNode | (unique, 0x100000dd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x78f394 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cd, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x78f398 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x78f39c | 63 |
| expr_127 | ExprNode | None (ram, 0x78f3ac, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x78f3a0 | 64 |
| expr_129 | ExprNode | (register, 0x4098, 4) (const, 0x6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x78f3a4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x78f3a8 | 66 |
| expr_133 | ExprNode | None (ram, 0x78f468, 1) | — | — |
| stmt_134 | StmtNode | load | 0x78f3ac | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x78f3ac | 68 |
| expr_137 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x78f3ac | 69 |
| expr_139 | ExprNode | (unique, 0x100000f5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x78f3ac | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e5, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x78f3b0 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x78f3b4 | 72 |
| expr_145 | ExprNode | None (ram, 0x78f3c4, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x78f3b8 | 73 |
| expr_147 | ExprNode | (register, 0x4098, 4) (const, 0x7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x78f3bc | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x78f3c0 | 75 |
| expr_151 | ExprNode | None (ram, 0x78f468, 1) | — | — |
| stmt_152 | StmtNode | load | 0x78f3c4 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000010d, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x78f3c4 | 77 |
| expr_155 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x78f3c4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000010d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x78f3c4 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fd, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x78f3c8 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x78f3cc | 81 |
| expr_163 | ExprNode | None (ram, 0x78f3dc, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x78f3d0 | 82 |
| expr_165 | ExprNode | (register, 0x4098, 4) (const, 0x8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x78f3d4 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x78f3d8 | 84 |
| expr_169 | ExprNode | None (ram, 0x78f468, 1) | — | — |
| stmt_170 | StmtNode | load | 0x78f3dc | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x78f3dc | 86 |
| expr_173 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x78f3dc | 87 |
| expr_175 | ExprNode | (unique, 0x10000125, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x78f3dc | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000115, 8), (const, 0x9, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x78f3e0 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x78f3e4 | 90 |
| expr_181 | ExprNode | None (ram, 0x78f3f4, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x78f3e8 | 91 |
| expr_183 | ExprNode | (register, 0x4098, 4) (const, 0x9, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x78f3ec | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x9, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x78f3f0 | 93 |
| expr_187 | ExprNode | None (ram, 0x78f468, 1) | — | — |
| stmt_188 | StmtNode | load | 0x78f3f4 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x78f3f4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x78f3f4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000013d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x78f3f4 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012d, 8), (const, 0xa, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x78f3f8 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x78f3fc | 99 |
| expr_199 | ExprNode | None (ram, 0x78f40c, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x78f400 | 100 |
| expr_201 | ExprNode | (register, 0x4098, 4) (const, 0xa, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x78f404 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0xa, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x78f408 | 102 |
| expr_205 | ExprNode | None (ram, 0x78f468, 1) | — | — |
| stmt_206 | StmtNode | load | 0x78f40c | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000155, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x78f40c | 104 |
| expr_209 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x78f40c | 105 |
| expr_211 | ExprNode | (unique, 0x10000155, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x78f40c | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000145, 8), (const, 0xb, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x78f410 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x78f414 | 108 |
| expr_217 | ExprNode | None (ram, 0x78f424, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x78f418 | 109 |
| expr_219 | ExprNode | (register, 0x4098, 4) (const, 0xb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x78f41c | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0xb, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x78f420 | 111 |
| expr_223 | ExprNode | None (ram, 0x78f468, 1) | — | — |
| stmt_224 | StmtNode | load | 0x78f424 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x78f424 | 113 |
| expr_227 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x78f424 | 114 |
| expr_229 | ExprNode | (unique, 0x1000016d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x78f424 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015d, 8), (const, 0xc, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x78f428 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x78f42c | 117 |
| expr_235 | ExprNode | None (ram, 0x78f43c, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x78f430 | 118 |
| expr_237 | ExprNode | (register, 0x4098, 4) (const, 0xc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x78f434 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0xc, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x78f438 | 120 |
| expr_241 | ExprNode | None (ram, 0x78f468, 1) | — | — |
| stmt_242 | StmtNode | load | 0x78f43c | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000185, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x78f43c | 122 |
| expr_245 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x78f43c | 123 |
| expr_247 | ExprNode | (unique, 0x10000185, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x78f43c | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000175, 8), (const, 0xd, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x78f440 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x78f444 | 126 |
| expr_253 | ExprNode | None (ram, 0x78f454, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x78f448 | 127 |
| expr_255 | ExprNode | (register, 0x4098, 4) (const, 0xd, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x78f44c | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0xd, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x78f450 | 129 |
| expr_259 | ExprNode | None (ram, 0x78f468, 1) | — | — |
| stmt_260 | StmtNode | load | 0x78f454 | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x78f454 | 131 |
| expr_263 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x78f454 | 132 |
| expr_265 | ExprNode | (unique, 0x1000019d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x78f454 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018d, 8), (const, 0xe, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x78f458 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x78f45c | 135 |
| expr_271 | ExprNode | None (ram, 0x78f47c, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x78f460 | 136 |
| expr_273 | ExprNode | (register, 0x4098, 4) (const, 0xe, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x78f464 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0xe, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x78f468 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_278 | StmtNode | assignment | 0x78f468 | 139 |
| expr_279 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4), (register... | — | — |
| stmt_280 | StmtNode | assignment | 0x78f46c | 140 |
| expr_281 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x78f46c | 141 |
| expr_283 | ExprNode | (unique, 0x10000235, 8) (unique, 0x100001ad, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_284 | StmtNode | assignment | 0x78f46c | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000235, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | call | 0x78f474 | 143 |
| expr_287 | ExprNode | None (ram, 0x32b850, 8), (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x78f478 | 144 |
| expr_289 | ExprNode | None (ram, 0x78f480, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x78f47c | 145 |
| expr_291 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x78f480 | 146 |
| expr_293 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_294 | StmtNode | return | 0x78f48c | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x78f48c | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78f2f8 | *((register, 0x4010, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | exact |
| 1 | 0x78f2fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x78f2fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 3 | 0x78f300 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x78f300 | if ((unique, 0x31500, 1)) goto (ram, 0x78f47c, 1) |  | (ram, 0x78f47c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x78f304 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001bd, 8) | exact |
| 6 | 0x78f304 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x78f304 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x78f308 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 9 | 0x78f30c | if ((register, 0x108, 1)) goto (ram, 0x78f31c, 1) |  | (ram, 0x78f31c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x78f310 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x78f314 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x78f318 | branch((ram, 0x78f468, 1)) |  | (ram, 0x78f468, 1) | inferred |
| 13 | 0x78f31c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 14 | 0x78f31c | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x78f31c | (unique, 0x10000065, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x78f31c | (unique, 0xc000, 8) = ptradd((unique, 0x10000055, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000055, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x78f320 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 18 | 0x78f324 | if ((register, 0x108, 1)) goto (ram, 0x78f334, 1) |  | (ram, 0x78f334, 1), (register, 0x108, 1) | inferred |
| 19 | 0x78f328 | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 20 | 0x78f32c | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 21 | 0x78f330 | branch((ram, 0x78f468, 1)) |  | (ram, 0x78f468, 1) | inferred |
| 22 | 0x78f334 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 23 | 0x78f334 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x78f334 | (unique, 0x1000007d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x78f334 | (unique, 0xc000, 8) = ptradd((unique, 0x1000006d, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006d, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 26 | 0x78f338 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 27 | 0x78f33c | if ((register, 0x108, 1)) goto (ram, 0x78f34c, 1) |  | (ram, 0x78f34c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x78f340 | (register, 0x4098, 4) = copy((const, 0x2, 4)) | (register, 0x4098, 4) | (const, 0x2, 4) | inferred |
| 29 | 0x78f344 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 30 | 0x78f348 | branch((ram, 0x78f468, 1)) |  | (ram, 0x78f468, 1) | inferred |
| 31 | 0x78f34c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 32 | 0x78f34c | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x78f34c | (unique, 0x10000095, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x78f34c | (unique, 0xc000, 8) = ptradd((unique, 0x10000085, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 35 | 0x78f350 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 36 | 0x78f354 | if ((register, 0x108, 1)) goto (ram, 0x78f364, 1) |  | (ram, 0x78f364, 1), (register, 0x108, 1) | inferred |
| 37 | 0x78f358 | (register, 0x4098, 4) = copy((const, 0x3, 4)) | (register, 0x4098, 4) | (const, 0x3, 4) | inferred |
| 38 | 0x78f35c | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 39 | 0x78f360 | branch((ram, 0x78f468, 1)) |  | (ram, 0x78f468, 1) | inferred |
| 40 | 0x78f364 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 41 | 0x78f364 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x78f364 | (unique, 0x100000ad, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x78f364 | (unique, 0xc000, 8) = ptradd((unique, 0x1000009d, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009d, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 44 | 0x78f368 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 45 | 0x78f36c | if ((register, 0x108, 1)) goto (ram, 0x78f37c, 1) |  | (ram, 0x78f37c, 1), (register, 0x108, 1) | inferred |
| 46 | 0x78f370 | (register, 0x4098, 4) = copy((const, 0x4, 4)) | (register, 0x4098, 4) | (const, 0x4, 4) | inferred |
| 47 | 0x78f374 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 48 | 0x78f378 | branch((ram, 0x78f468, 1)) |  | (ram, 0x78f468, 1) | inferred |
| 49 | 0x78f37c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 50 | 0x78f37c | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x78f37c | (unique, 0x100000c5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x78f37c | (unique, 0xc000, 8) = ptradd((unique, 0x100000b5, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b5, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 53 | 0x78f380 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 54 | 0x78f384 | if ((register, 0x108, 1)) goto (ram, 0x78f394, 1) |  | (ram, 0x78f394, 1), (register, 0x108, 1) | inferred |
| 55 | 0x78f388 | (register, 0x4098, 4) = copy((const, 0x5, 4)) | (register, 0x4098, 4) | (const, 0x5, 4) | inferred |
| 56 | 0x78f38c | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 57 | 0x78f390 | branch((ram, 0x78f468, 1)) |  | (ram, 0x78f468, 1) | inferred |
| 58 | 0x78f394 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000dd, 8) | exact |
| 59 | 0x78f394 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x78f394 | (unique, 0x100000dd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x78f394 | (unique, 0xc000, 8) = ptradd((unique, 0x100000cd, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cd, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 62 | 0x78f398 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 63 | 0x78f39c | if ((register, 0x108, 1)) goto (ram, 0x78f3ac, 1) |  | (ram, 0x78f3ac, 1), (register, 0x108, 1) | inferred |
| 64 | 0x78f3a0 | (register, 0x4098, 4) = copy((const, 0x6, 4)) | (register, 0x4098, 4) | (const, 0x6, 4) | inferred |
| 65 | 0x78f3a4 | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 66 | 0x78f3a8 | branch((ram, 0x78f468, 1)) |  | (ram, 0x78f468, 1) | inferred |
| 67 | 0x78f3ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 68 | 0x78f3ac | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x78f3ac | (unique, 0x100000f5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x78f3ac | (unique, 0xc000, 8) = ptradd((unique, 0x100000e5, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e5, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 71 | 0x78f3b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 72 | 0x78f3b4 | if ((register, 0x108, 1)) goto (ram, 0x78f3c4, 1) |  | (ram, 0x78f3c4, 1), (register, 0x108, 1) | inferred |
| 73 | 0x78f3b8 | (register, 0x4098, 4) = copy((const, 0x7, 4)) | (register, 0x4098, 4) | (const, 0x7, 4) | inferred |
| 74 | 0x78f3bc | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 75 | 0x78f3c0 | branch((ram, 0x78f468, 1)) |  | (ram, 0x78f468, 1) | inferred |
| 76 | 0x78f3c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 77 | 0x78f3c4 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x78f3c4 | (unique, 0x1000010d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x78f3c4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000fd, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fd, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 80 | 0x78f3c8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 81 | 0x78f3cc | if ((register, 0x108, 1)) goto (ram, 0x78f3dc, 1) |  | (ram, 0x78f3dc, 1), (register, 0x108, 1) | inferred |
| 82 | 0x78f3d0 | (register, 0x4098, 4) = copy((const, 0x8, 4)) | (register, 0x4098, 4) | (const, 0x8, 4) | inferred |
| 83 | 0x78f3d4 | (register, 0x4040, 8) = copy((const, 0x8, 8)) | (register, 0x4040, 8) | (const, 0x8, 8) | inferred |
| 84 | 0x78f3d8 | branch((ram, 0x78f468, 1)) |  | (ram, 0x78f468, 1) | inferred |
| 85 | 0x78f3dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 86 | 0x78f3dc | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x78f3dc | (unique, 0x10000125, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x78f3dc | (unique, 0xc000, 8) = ptradd((unique, 0x10000115, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000115, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 89 | 0x78f3e0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 90 | 0x78f3e4 | if ((register, 0x108, 1)) goto (ram, 0x78f3f4, 1) |  | (ram, 0x78f3f4, 1), (register, 0x108, 1) | inferred |
| 91 | 0x78f3e8 | (register, 0x4098, 4) = copy((const, 0x9, 4)) | (register, 0x4098, 4) | (const, 0x9, 4) | inferred |
| 92 | 0x78f3ec | (register, 0x4040, 8) = copy((const, 0x9, 8)) | (register, 0x4040, 8) | (const, 0x9, 8) | inferred |
| 93 | 0x78f3f0 | branch((ram, 0x78f468, 1)) |  | (ram, 0x78f468, 1) | inferred |
| 94 | 0x78f3f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 95 | 0x78f3f4 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x78f3f4 | (unique, 0x1000013d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x78f3f4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000012d, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012d, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 98 | 0x78f3f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 99 | 0x78f3fc | if ((register, 0x108, 1)) goto (ram, 0x78f40c, 1) |  | (ram, 0x78f40c, 1), (register, 0x108, 1) | inferred |
| 100 | 0x78f400 | (register, 0x4098, 4) = copy((const, 0xa, 4)) | (register, 0x4098, 4) | (const, 0xa, 4) | inferred |
| 101 | 0x78f404 | (register, 0x4040, 8) = copy((const, 0xa, 8)) | (register, 0x4040, 8) | (const, 0xa, 8) | inferred |
| 102 | 0x78f408 | branch((ram, 0x78f468, 1)) |  | (ram, 0x78f468, 1) | inferred |
| 103 | 0x78f40c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000155, 8) | exact |
| 104 | 0x78f40c | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x78f40c | (unique, 0x10000155, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x78f40c | (unique, 0xc000, 8) = ptradd((unique, 0x10000145, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000145, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 107 | 0x78f410 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 108 | 0x78f414 | if ((register, 0x108, 1)) goto (ram, 0x78f424, 1) |  | (ram, 0x78f424, 1), (register, 0x108, 1) | inferred |
| 109 | 0x78f418 | (register, 0x4098, 4) = copy((const, 0xb, 4)) | (register, 0x4098, 4) | (const, 0xb, 4) | inferred |
| 110 | 0x78f41c | (register, 0x4040, 8) = copy((const, 0xb, 8)) | (register, 0x4040, 8) | (const, 0xb, 8) | inferred |
| 111 | 0x78f420 | branch((ram, 0x78f468, 1)) |  | (ram, 0x78f468, 1) | inferred |
| 112 | 0x78f424 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 113 | 0x78f424 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x78f424 | (unique, 0x1000016d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x78f424 | (unique, 0xc000, 8) = ptradd((unique, 0x1000015d, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015d, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 116 | 0x78f428 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 117 | 0x78f42c | if ((register, 0x108, 1)) goto (ram, 0x78f43c, 1) |  | (ram, 0x78f43c, 1), (register, 0x108, 1) | inferred |
| 118 | 0x78f430 | (register, 0x4098, 4) = copy((const, 0xc, 4)) | (register, 0x4098, 4) | (const, 0xc, 4) | inferred |
| 119 | 0x78f434 | (register, 0x4040, 8) = copy((const, 0xc, 8)) | (register, 0x4040, 8) | (const, 0xc, 8) | inferred |
| 120 | 0x78f438 | branch((ram, 0x78f468, 1)) |  | (ram, 0x78f468, 1) | inferred |
| 121 | 0x78f43c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000185, 8) | exact |
| 122 | 0x78f43c | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x78f43c | (unique, 0x10000185, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x78f43c | (unique, 0xc000, 8) = ptradd((unique, 0x10000175, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 125 | 0x78f440 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 126 | 0x78f444 | if ((register, 0x108, 1)) goto (ram, 0x78f454, 1) |  | (ram, 0x78f454, 1), (register, 0x108, 1) | inferred |
| 127 | 0x78f448 | (register, 0x4098, 4) = copy((const, 0xd, 4)) | (register, 0x4098, 4) | (const, 0xd, 4) | inferred |
| 128 | 0x78f44c | (register, 0x4040, 8) = copy((const, 0xd, 8)) | (register, 0x4040, 8) | (const, 0xd, 8) | inferred |
| 129 | 0x78f450 | branch((ram, 0x78f468, 1)) |  | (ram, 0x78f468, 1) | inferred |
| 130 | 0x78f454 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 131 | 0x78f454 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x78f454 | (unique, 0x1000019d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x78f454 | (unique, 0xc000, 8) = ptradd((unique, 0x1000018d, 8), (const, 0xe, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018d, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 134 | 0x78f458 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 135 | 0x78f45c | if ((register, 0x108, 1)) goto (ram, 0x78f47c, 1) |  | (ram, 0x78f47c, 1), (register, 0x108, 1) | inferred |
| 136 | 0x78f460 | (register, 0x4098, 4) = copy((const, 0xe, 4)) | (register, 0x4098, 4) | (const, 0xe, 4) | inferred |
| 137 | 0x78f464 | (register, 0x4040, 8) = copy((const, 0xe, 8)) | (register, 0x4040, 8) | (const, 0xe, 8) | inferred |
| 138 | 0x78f468 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 139 | 0x78f468 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)... | inferred |
| 140 | 0x78f46c | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x78f46c | (unique, 0x10000235, 8) = ptradd((unique, 0x100001ad, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000235, 8) | (unique, 0x100001ad, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 142 | 0x78f46c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000235, 8), (const, 0x4, 8) | inferred |
| 143 | 0x78f474 | (ram, 0x32b850, 8)((register, 0x4010, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x78f478 | branch((ram, 0x78f480, 1)) |  | (ram, 0x78f480, 1) | inferred |
| 145 | 0x78f47c | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 146 | 0x78f480 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 147 | 0x78f48c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 148 | 0x78f48c | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x78f2ec\n0x78f300"]
    BB1["Block 1\n0x78f304\n0x78f30c"]
    BB2["Block 2\n0x78f31c\n0x78f324"]
    BB3["Block 3\n0x78f334\n0x78f33c"]
    BB4["Block 4\n0x78f34c\n0x78f354"]
    BB5["Block 5\n0x78f364\n0x78f36c"]
    BB6["Block 6\n0x78f37c\n0x78f384"]
    BB7["Block 7\n0x78f394\n0x78f39c"]
    BB8["Block 8\n0x78f3ac\n0x78f3b4"]
    BB9["Block 9\n0x78f3c4\n0x78f3cc"]
    BB10["Block 10\n0x78f3dc\n0x78f3e4"]
    BB11["Block 11\n0x78f3f4\n0x78f3fc"]
    BB12["Block 12\n0x78f40c\n0x78f414"]
    BB13["Block 13\n0x78f424\n0x78f42c"]
    BB14["Block 14\n0x78f43c\n0x78f444"]
    BB15["Block 15\n0x78f454\n0x78f45c"]
    BB16["Block 16\n0x78f47c\n0x78f47c"]
    BB17["Block 17\n0x78f460\n0x78f464"]
    BB18["Block 18\n0x78f448\n0x78f450"]
    BB19["Block 19\n0x78f430\n0x78f438"]
    BB20["Block 20\n0x78f418\n0x78f420"]
    BB21["Block 21\n0x78f400\n0x78f408"]
    BB22["Block 22\n0x78f3e8\n0x78f3f0"]
    BB23["Block 23\n0x78f3d0\n0x78f3d8"]
    BB24["Block 24\n0x78f3b8\n0x78f3c0"]
    BB25["Block 25\n0x78f3a0\n0x78f3a8"]
    BB26["Block 26\n0x78f388\n0x78f390"]
    BB27["Block 27\n0x78f370\n0x78f378"]
    BB28["Block 28\n0x78f358\n0x78f360"]
    BB29["Block 29\n0x78f340\n0x78f348"]
    BB30["Block 30\n0x78f328\n0x78f330"]
    BB31["Block 31\n0x78f310\n0x78f318"]
    BB32["Block 32\n0x78f468\n0x78f478"]
    BB33["Block 33\n0x78f480\n0x78f48c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB31
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB30
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB29
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB28
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB27
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB26
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB25
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB24
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB23
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB22
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB21
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB33
    BB17 -->|"fallthrough"| BB32
    BB18 -->|"fallthrough"| BB32
    BB19 -->|"fallthrough"| BB32
    BB20 -->|"fallthrough"| BB32
    BB21 -->|"fallthrough"| BB32
    BB22 -->|"fallthrough"| BB32
    BB23 -->|"fallthrough"| BB32
    BB24 -->|"fallthrough"| BB32
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"fallthrough"| BB32
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78f2ec | 0x78f300 | 0 | 2 |
| 1 | 0x78f304 | 0x78f30c | 1 | 2 |
| 2 | 0x78f31c | 0x78f324 | 1 | 2 |
| 3 | 0x78f334 | 0x78f33c | 1 | 2 |
| 4 | 0x78f34c | 0x78f354 | 1 | 2 |
| 5 | 0x78f364 | 0x78f36c | 1 | 2 |
| 6 | 0x78f37c | 0x78f384 | 1 | 2 |
| 7 | 0x78f394 | 0x78f39c | 1 | 2 |
| 8 | 0x78f3ac | 0x78f3b4 | 1 | 2 |
| 9 | 0x78f3c4 | 0x78f3cc | 1 | 2 |
| 10 | 0x78f3dc | 0x78f3e4 | 1 | 2 |
| 11 | 0x78f3f4 | 0x78f3fc | 1 | 2 |
| 12 | 0x78f40c | 0x78f414 | 1 | 2 |
| 13 | 0x78f424 | 0x78f42c | 1 | 2 |
| 14 | 0x78f43c | 0x78f444 | 1 | 2 |
| 15 | 0x78f454 | 0x78f45c | 1 | 2 |
| 16 | 0x78f47c | 0x78f47c | 2 | 1 |
| 17 | 0x78f460 | 0x78f464 | 1 | 1 |
| 18 | 0x78f448 | 0x78f450 | 1 | 1 |
| 19 | 0x78f430 | 0x78f438 | 1 | 1 |
| 20 | 0x78f418 | 0x78f420 | 1 | 1 |
| 21 | 0x78f400 | 0x78f408 | 1 | 1 |
| 22 | 0x78f3e8 | 0x78f3f0 | 1 | 1 |
| 23 | 0x78f3d0 | 0x78f3d8 | 1 | 1 |
| 24 | 0x78f3b8 | 0x78f3c0 | 1 | 1 |
| 25 | 0x78f3a0 | 0x78f3a8 | 1 | 1 |
| 26 | 0x78f388 | 0x78f390 | 1 | 1 |
| 27 | 0x78f370 | 0x78f378 | 1 | 1 |
| 28 | 0x78f358 | 0x78f360 | 1 | 1 |
| 29 | 0x78f340 | 0x78f348 | 1 | 1 |
| 30 | 0x78f328 | 0x78f330 | 1 | 1 |
| 31 | 0x78f310 | 0x78f318 | 1 | 1 |
| 32 | 0x78f468 | 0x78f478 | 15 | 1 |
| 33 | 0x78f480 | 0x78f48c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x78f2ec\n0x78f303"]
    BB1["Block 1\n0x78f304\n0x78f30f"]
    BB2["Block 2\n0x78f310\n0x78f31b"]
    BB3["Block 3\n0x78f31c\n0x78f327"]
    BB4["Block 4\n0x78f328\n0x78f333"]
    BB5["Block 5\n0x78f334\n0x78f33f"]
    BB6["Block 6\n0x78f340\n0x78f34b"]
    BB7["Block 7\n0x78f34c\n0x78f357"]
    BB8["Block 8\n0x78f358\n0x78f363"]
    BB9["Block 9\n0x78f364\n0x78f36f"]
    BB10["Block 10\n0x78f370\n0x78f37b"]
    BB11["Block 11\n0x78f37c\n0x78f387"]
    BB12["Block 12\n0x78f388\n0x78f393"]
    BB13["Block 13\n0x78f394\n0x78f39f"]
    BB14["Block 14\n0x78f3a0\n0x78f3ab"]
    BB15["Block 15\n0x78f3ac\n0x78f3b7"]
    BB16["Block 16\n0x78f3b8\n0x78f3c3"]
    BB17["Block 17\n0x78f3c4\n0x78f3cf"]
    BB18["Block 18\n0x78f3d0\n0x78f3db"]
    BB19["Block 19\n0x78f3dc\n0x78f3e7"]
    BB20["Block 20\n0x78f3e8\n0x78f3f3"]
    BB21["Block 21\n0x78f3f4\n0x78f3ff"]
    BB22["Block 22\n0x78f400\n0x78f40b"]
    BB23["Block 23\n0x78f40c\n0x78f417"]
    BB24["Block 24\n0x78f418\n0x78f423"]
    BB25["Block 25\n0x78f424\n0x78f42f"]
    BB26["Block 26\n0x78f430\n0x78f43b"]
    BB27["Block 27\n0x78f43c\n0x78f447"]
    BB28["Block 28\n0x78f448\n0x78f453"]
    BB29["Block 29\n0x78f454\n0x78f45f"]
    BB30["Block 30\n0x78f460\n0x78f467"]
    BB31["Block 31\n0x78f468\n0x78f47b"]
    BB32["Block 32\n0x78f47c\n0x78f47f"]
    BB33["Block 33\n0x78f480\n0x78f48f"]
    BB0 -->|"CONDITIONAL JUMP"| BB32
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB31
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB31
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB31
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB31
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB31
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB31
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB31
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB31
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB31
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB31
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB31
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB31
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78f2ec | 0x78f303 | 6 |
| 1 | 0x78f304 | 0x78f30f | 3 |
| 2 | 0x78f310 | 0x78f31b | 3 |
| 3 | 0x78f31c | 0x78f327 | 3 |
| 4 | 0x78f328 | 0x78f333 | 3 |
| 5 | 0x78f334 | 0x78f33f | 3 |
| 6 | 0x78f340 | 0x78f34b | 3 |
| 7 | 0x78f34c | 0x78f357 | 3 |
| 8 | 0x78f358 | 0x78f363 | 3 |
| 9 | 0x78f364 | 0x78f36f | 3 |
| 10 | 0x78f370 | 0x78f37b | 3 |
| 11 | 0x78f37c | 0x78f387 | 3 |
| 12 | 0x78f388 | 0x78f393 | 3 |
| 13 | 0x78f394 | 0x78f39f | 3 |
| 14 | 0x78f3a0 | 0x78f3ab | 3 |
| 15 | 0x78f3ac | 0x78f3b7 | 3 |
| 16 | 0x78f3b8 | 0x78f3c3 | 3 |
| 17 | 0x78f3c4 | 0x78f3cf | 3 |
| 18 | 0x78f3d0 | 0x78f3db | 3 |
| 19 | 0x78f3dc | 0x78f3e7 | 3 |
| 20 | 0x78f3e8 | 0x78f3f3 | 3 |
| 21 | 0x78f3f4 | 0x78f3ff | 3 |
| 22 | 0x78f400 | 0x78f40b | 3 |
| 23 | 0x78f40c | 0x78f417 | 3 |
| 24 | 0x78f418 | 0x78f423 | 3 |
| 25 | 0x78f424 | 0x78f42f | 3 |
| 26 | 0x78f430 | 0x78f43b | 3 |
| 27 | 0x78f43c | 0x78f447 | 3 |
| 28 | 0x78f448 | 0x78f453 | 3 |
| 29 | 0x78f454 | 0x78f45f | 3 |
| 30 | 0x78f460 | 0x78f467 | 2 |
| 31 | 0x78f468 | 0x78f47b | 5 |
| 32 | 0x78f47c | 0x78f47f | 1 |
| 33 | 0x78f480 | 0x78f48f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 0 | 16 |
| 15 | 17 |
| 14 | 18 |
| 13 | 19 |
| 12 | 20 |
| 11 | 21 |
| 10 | 22 |
| 9 | 23 |
| 8 | 24 |
| 7 | 25 |
| 6 | 26 |
| 5 | 27 |
| 4 | 28 |
| 3 | 29 |
| 2 | 30 |
| 1 | 31 |
| 1 | 32 |
| 0 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIndex | typedef int32 sdword |
| parameter | str | char * |
| parameter | this | CSpecialPlateHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Find["Find"]
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> Find
    strcpy_callee["strcpy"]
    Find -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x78f474` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885000` | — | — | INDIRECTION | No | Yes |
| `0x904748` | — | — | DATA | No | Yes |
| `0x78fd8c` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSpecialPlateHandler::Find | CSpecialPlateHandler | WRITE | Yes | Yes |

## Class Context: `CSpecialPlateHandler`

```mermaid
classDiagram
    class CSpecialPlateHandler {
        TSpecialPlate[15] m_aSpecialPlates
        int32 m_nSpecialPlates
        Add()
        Init()
        Find()
        Add()
        Remove()
    }
    note "No inheritance relations found"
```

