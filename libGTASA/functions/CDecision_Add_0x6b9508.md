# Function: `Add`

> **Qualified Name:** `CDecision::Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b9508` |
| **Signature** | `void Add(CDecision * this, int iTaskType, float * pProbs, int * pBools)` |
| **Return Type** | `void` |
| **Namespace** | `CDecision` |
| **Class** | `CDecision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x6b9508` .. `0x6b96fb` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2497
DWARF DIE: de25f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Add(CDecision * this, int iTaskType, float * pProbs, int * pBools)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b9508
 * Qualified namespace: CDecision
 * Class / struct (namespace): CDecision
 * Signature: void Add(CDecision * this, int iTaskType, float * pProbs, int * pBools)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CDecision * | CDecision
 * TYPE: eTaskType * | eTaskType
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: float * | float
 */

/* PedIntelligence.cpp:2497
   DWARF DIE: de25f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Add(CDecision * this, int iTaskType, float * pProbs, int * pBools)
    */

void __thiscall CDecision::Add(CDecision *this,int iTaskType,float *pProbs,int *pBools)

{
  eTaskType *peVar1;
  long lVar2;
  
                    /* Unresolved local var: int iEmptySlot@[???]
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0
                       Unresolved local var: bool bIsEmpty@[???] */
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int j@[???] */
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: int j@[???] */
  if ((((this->m_tasks[0] == ~TASK_SIMPLE_PLAYER_ON_FOOT) && (this->m_probs[0][0] == '\0')) &&
      (this->m_probs[0][1] == '\0')) &&
     (((this->m_probs[0][2] == '\0' && (this->m_probs[0][3] == '\0')) &&
      ((this->m_bools[0][0] == false && (this->m_bools[0][1] == false)))))) {
    lVar2 = 0;
  }
  else if ((((this->m_tasks[1] == ~TASK_SIMPLE_PLAYER_ON_FOOT) && (this->m_probs[1][0] == '\0')) &&
           ((this->m_probs[1][1] == '\0' &&
            (((this->m_probs[1][2] == '\0' && (this->m_probs[1][3] == '\0')) &&
             (this->m_bools[1][0] == false)))))) && (this->m_bools[1][1] == false)) {
    lVar2 = 1;
  }
  else if (((((this->m_tasks[2] == ~TASK_SIMPLE_PLAYER_ON_FOOT) && (this->m_probs[2][0] == '\0')) &&
            ((this->m_probs[2][1] == '\0' &&
             ((this->m_probs[2][2] == '\0' && (this->m_probs[2][3] == '\0')))))) &&
           (this->m_bools[2][0] == false)) && (this->m_bools[2][1] == false)) {
    lVar2 = 2;
  }
  else if (((((this->m_tasks[3] == ~TASK_SIMPLE_PLAYER_ON_FOOT) && (this->m_probs[3][0] == '\0')) &&
            (this->m_probs[3][1] == '\0')) &&
           ((this->m_probs[3][2] == '\0' && (this->m_probs[3][3] == '\0')))) &&
          ((this->m_bools[3][0] == false && (this->m_bools[3][1] == false)))) {
    lVar2 = 3;
  }
  else if (((this->m_tasks[4] == ~TASK_SIMPLE_PLAYER_ON_FOOT) && (this->m_probs[4][0] == '\0')) &&
          ((this->m_probs[4][1] == '\0' &&
           ((((this->m_probs[4][2] == '\0' && (this->m_probs[4][3] == '\0')) &&
             (this->m_bools[4][0] == false)) && (this->m_bools[4][1] == false)))))) {
    lVar2 = 4;
  }
  else {
    if (this->m_tasks[5] != ~TASK_SIMPLE_PLAYER_ON_FOOT) {
      return;
    }
    if (this->m_probs[5][0] != '\0') {
      return;
    }
    if (this->m_probs[5][1] != '\0') {
      return;
    }
    if (this->m_probs[5][2] != '\0') {
      return;
    }
    if (this->m_probs[5][3] != '\0') {
      return;
    }
    if (this->m_bools[5][0] != false) {
      return;
    }
    if (this->m_bools[5][1] != false) {
      return;
    }
    lVar2 = 5;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int j@[???] */
  peVar1 = this->m_tasks + lVar2;
  *peVar1 = iTaskType;
  (*(uint8 (*) [4])(peVar1 + 6))[0] = (uint8)(int)*pProbs;
  *(uint8 *)((long)peVar1 + 0x19) = (uint8)(int)pProbs[1];
  *(uint8 *)((long)peVar1 + 0x1a) = (uint8)(int)pProbs[2];
  *(uint8 *)((long)peVar1 + 0x1b) = (uint8)(int)pProbs[3];
  this->m_bools[lVar2][0] = *pBools != 0;
  this->m_bools[lVar2][1] = pBools[1] != 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b9508` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 1 | `0x6b9508` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b950c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 3 | `0x6b9510` | **CBRANCH** | `` | `(ram, 0x6b9544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b9514` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 5 | `0x6b9514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b9514` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b9518` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x6b9518` | **CBRANCH** | `` | `(ram, 0x6b9544, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6b951c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x6b951c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b951c` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b951c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6b9520` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x6b9520` | **CBRANCH** | `` | `(ram, 0x6b9544, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6b9524` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6b9524` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b9524` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b9524` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038d, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6b9528` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x6b9528` | **CBRANCH** | `` | `(ram, 0x6b9544, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6b952c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x6b952c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b952c` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b952c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039d, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6b9530` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x6b9530` | **CBRANCH** | `` | `(ram, 0x6b9544, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6b9534` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 28 | `0x6b9534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b9534` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b9538` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x6b9538` | **CBRANCH** | `` | `(ram, 0x6b9544, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6b953c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x6b953c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6b953c` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b953c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ad, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6b9540` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x6b9540` | **CBRANCH** | `` | `(ram, 0x6b9678, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6b9544` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6b9544` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b9544` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6b9548` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 42 | `0x6b954c` | **CBRANCH** | `` | `(ram, 0x6b9580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6b9550` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 44 | `0x6b9550` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6b9550` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6b9550` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000085, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6b9554` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x6b9554` | **CBRANCH** | `` | `(ram, 0x6b9580, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6b9558` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x6b9558` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6b9558` | **PTRADD** | `(unique, 0x100003cd, 8)` | `(unique, 0x1000009d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6b9558` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b9558` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d5, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6b955c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x6b955c` | **CBRANCH** | `` | `(ram, 0x6b9580, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6b9560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x6b9560` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b9560` | **PTRADD** | `(unique, 0x100003e5, 8)` | `(unique, 0x100000ad, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6b9560` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b9560` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ed, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6b9564` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 62 | `0x6b9564` | **CBRANCH** | `` | `(ram, 0x6b9580, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6b9568` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x6b9568` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b9568` | **PTRADD** | `(unique, 0x100003fd, 8)` | `(unique, 0x100000bd, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6b9568` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b9568` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000405, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6b956c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x6b956c` | **CBRANCH** | `` | `(ram, 0x6b9580, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6b9570` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8)` | Load value from memory address |
| 71 | `0x6b9570` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b9570` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6b9570` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cd, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6b9574` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x6b9574` | **CBRANCH** | `` | `(ram, 0x6b9580, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6b9578` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x6b9578` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6b9578` | **PTRADD** | `(unique, 0x1000041d, 8)` | `(unique, 0x100000e5, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6b9578` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6b9578` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000425, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6b957c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 82 | `0x6b957c` | **CBRANCH** | `` | `(ram, 0x6b9680, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6b9580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x6b9580` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6b9580` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6b9584` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 87 | `0x6b9588` | **CBRANCH** | `` | `(ram, 0x6b95bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6b958c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 89 | `0x6b958c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6b958c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6b958c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6b9590` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 93 | `0x6b9590` | **CBRANCH** | `` | `(ram, 0x6b95bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6b9594` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x6b9594` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6b9594` | **PTRADD** | `(unique, 0x10000445, 8)` | `(unique, 0x1000011d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6b9594` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6b9594` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6b9598` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 100 | `0x6b9598` | **CBRANCH** | `` | `(ram, 0x6b95bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6b959c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x6b959c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6b959c` | **PTRADD** | `(unique, 0x1000045d, 8)` | `(unique, 0x1000012d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6b959c` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x1000045d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6b959c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000465, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6b95a0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 107 | `0x6b95a0` | **CBRANCH** | `` | `(ram, 0x6b95bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6b95a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x6b95a4` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6b95a4` | **PTRADD** | `(unique, 0x10000475, 8)` | `(unique, 0x1000013d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6b95a4` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6b95a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000047d, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6b95a8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 114 | `0x6b95a8` | **CBRANCH** | `` | `(ram, 0x6b95bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6b95ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8)` | Load value from memory address |
| 116 | `0x6b95ac` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6b95ac` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6b95ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014d, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6b95b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 120 | `0x6b95b0` | **CBRANCH** | `` | `(ram, 0x6b95bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 121 | `0x6b95b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x6b95b4` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6b95b4` | **PTRADD** | `(unique, 0x10000495, 8)` | `(unique, 0x10000165, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6b95b4` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6b95b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000049d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6b95b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 127 | `0x6b95b8` | **CBRANCH** | `` | `(ram, 0x6b9688, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6b95bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x6b95bc` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6b95bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x6b95c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 132 | `0x6b95c4` | **CBRANCH** | `` | `(ram, 0x6b95f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6b95c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000195, 8)` | Load value from memory address |
| 134 | `0x6b95c8` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6b95c8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6b95c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000185, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6b95cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 138 | `0x6b95cc` | **CBRANCH** | `` | `(ram, 0x6b95f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6b95d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x6b95d0` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6b95d0` | **PTRADD** | `(unique, 0x100004bd, 8)` | `(unique, 0x1000019d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6b95d0` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6b95d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c5, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x6b95d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 145 | `0x6b95d4` | **CBRANCH** | `` | `(ram, 0x6b95f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6b95d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x6b95d8` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6b95d8` | **PTRADD** | `(unique, 0x100004d5, 8)` | `(unique, 0x100001ad, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x6b95d8` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x100004d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6b95d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004dd, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x6b95dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 152 | `0x6b95dc` | **CBRANCH** | `` | `(ram, 0x6b95f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6b95e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x6b95e0` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6b95e0` | **PTRADD** | `(unique, 0x100004ed, 8)` | `(unique, 0x100001bd, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x6b95e0` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x100004ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6b95e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004f5, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x6b95e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 159 | `0x6b95e4` | **CBRANCH** | `` | `(ram, 0x6b95f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 160 | `0x6b95e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8)` | Load value from memory address |
| 161 | `0x6b95e8` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6b95e8` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6b95e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cd, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x6b95ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 165 | `0x6b95ec` | **CBRANCH** | `` | `(ram, 0x6b95f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 166 | `0x6b95f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x6b95f0` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6b95f0` | **PTRADD** | `(unique, 0x1000050d, 8)` | `(unique, 0x100001e5, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x6b95f0` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(unique, 0x1000050d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6b95f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000515, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x6b95f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 172 | `0x6b95f4` | **CBRANCH** | `` | `(ram, 0x6b9690, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 173 | `0x6b95f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x6b95f8` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6b95f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001f5, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x6b95fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 177 | `0x6b9600` | **CBRANCH** | `` | `(ram, 0x6b9634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6b9604` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000215, 8)` | Load value from memory address |
| 179 | `0x6b9604` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6b9604` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6b9604` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000205, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x6b9608` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 183 | `0x6b9608` | **CBRANCH** | `` | `(ram, 0x6b9634, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6b960c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x6b960c` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6b960c` | **PTRADD** | `(unique, 0x10000535, 8)` | `(unique, 0x1000021d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x6b960c` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x10000535, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6b960c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000053d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x6b9610` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 190 | `0x6b9610` | **CBRANCH** | `` | `(ram, 0x6b9634, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6b9614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x6b9614` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6b9614` | **PTRADD** | `(unique, 0x1000054d, 8)` | `(unique, 0x1000022d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x6b9614` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(unique, 0x1000054d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6b9614` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000555, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x6b9618` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 197 | `0x6b9618` | **CBRANCH** | `` | `(ram, 0x6b9634, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6b961c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 199 | `0x6b961c` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6b961c` | **PTRADD** | `(unique, 0x10000565, 8)` | `(unique, 0x1000023d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x6b961c` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x10000565, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6b961c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000056d, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x6b9620` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 204 | `0x6b9620` | **CBRANCH** | `` | `(ram, 0x6b9634, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 205 | `0x6b9624` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8)` | Load value from memory address |
| 206 | `0x6b9624` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6b9624` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6b9624` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024d, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x6b9628` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 210 | `0x6b9628` | **CBRANCH** | `` | `(ram, 0x6b9634, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 211 | `0x6b962c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 212 | `0x6b962c` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6b962c` | **PTRADD** | `(unique, 0x10000585, 8)` | `(unique, 0x10000265, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x6b962c` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0x10000585, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6b962c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000058d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x6b9630` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 217 | `0x6b9630` | **CBRANCH** | `` | `(ram, 0x6b9698, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 218 | `0x6b9634` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x6b9634` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6b9634` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000275, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x6b9638` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 222 | `0x6b963c` | **CBRANCH** | `` | `(ram, 0x6b96f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6b9640` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000295, 8)` | Load value from memory address |
| 224 | `0x6b9640` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6b9640` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6b9640` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000285, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x6b9644` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 228 | `0x6b9644` | **CBRANCH** | `` | `(ram, 0x6b96f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 229 | `0x6b9648` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 230 | `0x6b9648` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6b9648` | **PTRADD** | `(unique, 0x100005ad, 8)` | `(unique, 0x1000029d, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x6b9648` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(unique, 0x100005ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6b9648` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b5, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x6b964c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 235 | `0x6b964c` | **CBRANCH** | `` | `(ram, 0x6b96f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 236 | `0x6b9650` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 237 | `0x6b9650` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6b9650` | **PTRADD** | `(unique, 0x100005c5, 8)` | `(unique, 0x100002ad, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x6b9650` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x100005c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6b9650` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005cd, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x6b9654` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 242 | `0x6b9654` | **CBRANCH** | `` | `(ram, 0x6b96f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6b9658` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 244 | `0x6b9658` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6b9658` | **PTRADD** | `(unique, 0x100005dd, 8)` | `(unique, 0x100002bd, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x6b9658` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x100005dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6b9658` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e5, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x6b965c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 249 | `0x6b965c` | **CBRANCH** | `` | `(ram, 0x6b96f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 250 | `0x6b9660` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8)` | Load value from memory address |
| 251 | `0x6b9660` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6b9660` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6b9660` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cd, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x6b9664` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 255 | `0x6b9664` | **CBRANCH** | `` | `(ram, 0x6b96f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 256 | `0x6b9668` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 257 | `0x6b9668` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6b9668` | **PTRADD** | `(unique, 0x100005fd, 8)` | `(unique, 0x100002e5, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x6b9668` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6b9668` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000605, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x6b966c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 262 | `0x6b966c` | **CBRANCH** | `` | `(ram, 0x6b96f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 263 | `0x6b9670` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 264 | `0x6b9674` | **BRANCH** | `` | `(ram, 0x6b969c, 1)` | Unconditional jump to target address |
| 265 | `0x6b9678` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 266 | `0x6b967c` | **BRANCH** | `` | `(ram, 0x6b969c, 1)` | Unconditional jump to target address |
| 267 | `0x6b9680` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 268 | `0x6b9684` | **BRANCH** | `` | `(ram, 0x6b969c, 1)` | Unconditional jump to target address |
| 269 | `0x6b9688` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 270 | `0x6b968c` | **BRANCH** | `` | `(ram, 0x6b969c, 1)` | Unconditional jump to target address |
| 271 | `0x6b9690` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 272 | `0x6b9694` | **BRANCH** | `` | `(ram, 0x6b969c, 1)` | Unconditional jump to target address |
| 273 | `0x6b9698` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 274 | `0x6b969c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6b969c` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6b969c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002f5, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x6b96a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4008, 4)` | Store value to memory address |
| 278 | `0x6b96a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 279 | `0x6b96ac` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 280 | `0x6b96b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061d, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 281 | `0x6b96b0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x6b96b0` | **PTRADD** | `(unique, 0x1000064d, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x6b96b0` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6b96b0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000064d, 8)` | Type cast without changing bit representation |
| 285 | `0x6b96b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x6b96b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x6b96b8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 288 | `0x6b96bc` | **INT_ADD** | `(unique, 0x1000065d, 8)` | `(unique, 0x10000655, 8), (const, 0x19, 8)` | Integer addition |
| 289 | `0x6b96bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 290 | `0x6b96bc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x6b96bc` | **CAST** | `(unique, 0x10000655, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 292 | `0x6b96bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000065d, 8)` | Type cast without changing bit representation |
| 293 | `0x6b96c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x6b96c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x6b96c4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 296 | `0x6b96c8` | **INT_ADD** | `(unique, 0x1000066d, 8)` | `(unique, 0x10000665, 8), (const, 0x1a, 8)` | Integer addition |
| 297 | `0x6b96c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 298 | `0x6b96c8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 299 | `0x6b96c8` | **CAST** | `(unique, 0x10000665, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 300 | `0x6b96c8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000066d, 8)` | Type cast without changing bit representation |
| 301 | `0x6b96cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x6b96cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x6b96d0` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 304 | `0x6b96d4` | **INT_ADD** | `(unique, 0x1000067d, 8)` | `(unique, 0x10000675, 8), (const, 0x1b, 8)` | Integer addition |
| 305 | `0x6b96d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 306 | `0x6b96d4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x6b96d4` | **CAST** | `(unique, 0x10000675, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 308 | `0x6b96d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000067d, 8)` | Type cast without changing bit representation |
| 309 | `0x6b96d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 310 | `0x6b96dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 311 | `0x6b96e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000645, 8), (register, 0x108, 1)` | Store value to memory address |
| 312 | `0x6b96e4` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6b96e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034d, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x6b96e4` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6b96e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 316 | `0x6b96e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x6b96ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 318 | `0x6b96f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 319 | `0x6b96f4` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6b96f4` | **PTRADD** | `(unique, 0x1000062d, 8)` | `(unique, 0x1000036d, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x6b96f4` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(unique, 0x1000062d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6b96f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000635, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x6b96f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 324 | `0x6b96f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 325 | `0x6b96f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 326 | `0x6b96f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 327 | `0x6b96f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 328 | `0x6b96f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 329 | `0x6b96f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 330 | `0x6b96f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 564 | 672 | 108 |
| peVar1 | (unique, 0x24100, 8) | ? | — | 281 | 769 | 488 |
| lVar2 | (register, 0x4040, 8) | ? | — | 512 | 760 | 248 |
| lVar2 | (register, 0x4040, 8) | ? | — | 270 | 512 | 242 |
| lVar2 | (register, 0x4040, 8) | ? | — | 372 | 512 | 140 |
| lVar2 | (register, 0x4040, 8) | ? | — | 375 | 512 | 137 |
| lVar2 | (register, 0x4040, 8) | ? | — | 377 | 512 | 135 |
| lVar2 | (register, 0x4040, 8) | ? | — | 379 | 512 | 133 |
| lVar2 | (register, 0x4040, 8) | ? | — | 381 | 512 | 131 |
| iTaskType | (register, 0x4008, 4) | ? | — | 281 | 281 | 0 |
| pBools | (register, 0x4018, 8) | ? | — | 335 | 670 | 335 |
| pProbs | (register, 0x4010, 8) | ? | — | 283 | 666 | 383 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDecision * | 1 |
| iTaskType | int | 1 |
| pBools | int * | 1 |
| pProbs | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x6b969c | PTRADD@0x6b969c, PTRADD@0x6b96e4, PTRADD@0x6b96f4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 74

## Decompiler AST

Nodes: 719 | Edges: 718

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b9508 | — |
| block_1 | BlockNode | B1 | 0x6b9514 | — |
| block_2 | BlockNode | B2 | 0x6b951c | — |
| block_3 | BlockNode | B3 | 0x6b9524 | — |
| block_4 | BlockNode | B4 | 0x6b952c | — |
| block_5 | BlockNode | B5 | 0x6b9534 | — |
| block_6 | BlockNode | B6 | 0x6b953c | — |
| block_7 | BlockNode | B7 | 0x6b9544 | — |
| block_8 | BlockNode | B8 | 0x6b9550 | — |
| block_9 | BlockNode | B9 | 0x6b9558 | — |
| block_10 | BlockNode | B10 | 0x6b9560 | — |
| block_11 | BlockNode | B11 | 0x6b9568 | — |
| block_12 | BlockNode | B12 | 0x6b9570 | — |
| block_13 | BlockNode | B13 | 0x6b9578 | — |
| block_14 | BlockNode | B14 | 0x6b9580 | — |
| block_15 | BlockNode | B15 | 0x6b958c | — |
| block_16 | BlockNode | B16 | 0x6b9594 | — |
| block_17 | BlockNode | B17 | 0x6b959c | — |
| block_18 | BlockNode | B18 | 0x6b95a4 | — |
| block_19 | BlockNode | B19 | 0x6b95ac | — |
| block_20 | BlockNode | B20 | 0x6b95b4 | — |
| block_21 | BlockNode | B21 | 0x6b95bc | — |
| block_22 | BlockNode | B22 | 0x6b95c8 | — |
| block_23 | BlockNode | B23 | 0x6b95d0 | — |
| block_24 | BlockNode | B24 | 0x6b95d8 | — |
| block_25 | BlockNode | B25 | 0x6b95e0 | — |
| block_26 | BlockNode | B26 | 0x6b95e8 | — |
| block_27 | BlockNode | B27 | 0x6b95f0 | — |
| block_28 | BlockNode | B28 | 0x6b95f8 | — |
| block_29 | BlockNode | B29 | 0x6b9604 | — |
| block_30 | BlockNode | B30 | 0x6b960c | — |
| block_31 | BlockNode | B31 | 0x6b9614 | — |
| block_32 | BlockNode | B32 | 0x6b961c | — |
| block_33 | BlockNode | B33 | 0x6b9624 | — |
| block_34 | BlockNode | B34 | 0x6b962c | — |
| block_35 | BlockNode | B35 | 0x6b9634 | — |
| block_36 | BlockNode | B36 | 0x6b96f8 | — |
| block_37 | BlockNode | B37 | 0x6b9640 | — |
| block_38 | BlockNode | B38 | 0x6b96f8 | — |
| block_39 | BlockNode | B39 | 0x6b9648 | — |
| block_40 | BlockNode | B40 | 0x6b96f8 | — |
| block_41 | BlockNode | B41 | 0x6b9650 | — |
| block_42 | BlockNode | B42 | 0x6b96f8 | — |
| block_43 | BlockNode | B43 | 0x6b9658 | — |
| block_44 | BlockNode | B44 | 0x6b96f8 | — |
| block_45 | BlockNode | B45 | 0x6b9660 | — |
| block_46 | BlockNode | B46 | 0x6b96f8 | — |
| block_47 | BlockNode | B47 | 0x6b9668 | — |
| block_48 | BlockNode | B48 | 0x6b96f8 | — |
| block_49 | BlockNode | B49 | 0x6b9670 | — |
| block_50 | BlockNode | B50 | 0x6b9698 | — |
| block_51 | BlockNode | B51 | 0x6b9690 | — |
| block_52 | BlockNode | B52 | 0x6b9688 | — |
| block_53 | BlockNode | B53 | 0x6b9680 | — |
| block_54 | BlockNode | B54 | 0x6b9678 | — |
| block_55 | BlockNode | B55 | 0x6b969c | — |
| stmt_0 | StmtNode | load | 0x6b9508 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b9508 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b950c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6b9510 | 3 |
| expr_7 | ExprNode | None (ram, 0x6b9544, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6b9514 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b9514 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b9514 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001d, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b9518 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6b9518 | 8 |
| expr_17 | ExprNode | None (ram, 0x6b9544, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6b951c | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b951c | 10 |
| expr_21 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b951c | 11 |
| expr_23 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b951c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000037d, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b9520 | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x6b9520 | 14 |
| expr_29 | ExprNode | None (ram, 0x6b9544, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6b9524 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b9524 | 16 |
| expr_33 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b9524 | 17 |
| expr_35 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b9524 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000038d, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b9528 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x6b9528 | 20 |
| expr_41 | ExprNode | None (ram, 0x6b9544, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6b952c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b952c | 22 |
| expr_45 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b952c | 23 |
| expr_47 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b952c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000039d, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b9530 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x6b9530 | 26 |
| expr_53 | ExprNode | None (ram, 0x6b9544, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6b9534 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b9534 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b9534 | 29 |
| expr_59 | ExprNode | (unique, 0x1000005d, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b9538 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x6b9538 | 31 |
| expr_63 | ExprNode | None (ram, 0x6b9544, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6b953c | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b953c | 33 |
| expr_67 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b953c | 34 |
| expr_69 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b953c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ad, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b9540 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x6b9540 | 37 |
| expr_75 | ExprNode | None (ram, 0x6b9678, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6b9544 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b9544 | 39 |
| expr_79 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b9544 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b9548 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6b954c | 42 |
| expr_85 | ExprNode | None (ram, 0x6b9580, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6b9550 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b9550 | 44 |
| expr_89 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b9550 | 45 |
| expr_91 | ExprNode | (unique, 0x10000095, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b9550 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000085, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b9554 | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x6b9554 | 48 |
| expr_97 | ExprNode | None (ram, 0x6b9580, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6b9558 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b9558 | 50 |
| expr_101 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b9558 | 51 |
| expr_103 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x1000009d, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_104 | StmtNode | assignment | 0x6b9558 | 52 |
| expr_105 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x100003cd, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b9558 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d5, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b955c | 54 |
| expr_109 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x6b955c | 55 |
| expr_111 | ExprNode | None (ram, 0x6b9580, 1), (unique, 0x31300, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6b9560 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b9560 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b9560 | 58 |
| expr_117 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100000ad, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_118 | StmtNode | assignment | 0x6b9560 | 59 |
| expr_119 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003e5, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b9560 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ed, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b9564 | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x6b9564 | 62 |
| expr_125 | ExprNode | None (ram, 0x6b9580, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | load | 0x6b9568 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b9568 | 64 |
| expr_129 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b9568 | 65 |
| expr_131 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100000bd, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_132 | StmtNode | assignment | 0x6b9568 | 66 |
| expr_133 | ExprNode | (unique, 0x10000405, 8) (unique, 0x100003fd, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b9568 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000405, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b956c | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x6b956c | 69 |
| expr_139 | ExprNode | None (ram, 0x6b9580, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | load | 0x6b9570 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000dd, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b9570 | 71 |
| expr_143 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b9570 | 72 |
| expr_145 | ExprNode | (unique, 0x100000dd, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b9570 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cd, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b9574 | 74 |
| expr_149 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x6b9574 | 75 |
| expr_151 | ExprNode | None (ram, 0x6b9580, 1), (unique, 0x31300, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6b9578 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b9578 | 77 |
| expr_155 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b9578 | 78 |
| expr_157 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x100000e5, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_158 | StmtNode | assignment | 0x6b9578 | 79 |
| expr_159 | ExprNode | (unique, 0x10000425, 8) (unique, 0x1000041d, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b9578 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000425, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b957c | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x6b957c | 82 |
| expr_165 | ExprNode | None (ram, 0x6b9680, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6b9580 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b9580 | 84 |
| expr_169 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b9580 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b9584 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x6b9588 | 87 |
| expr_175 | ExprNode | None (ram, 0x6b95bc, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6b958c | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b958c | 89 |
| expr_179 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b958c | 90 |
| expr_181 | ExprNode | (unique, 0x10000115, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b958c | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b9590 | 92 |
| expr_185 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x6b9590 | 93 |
| expr_187 | ExprNode | None (ram, 0x6b95bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_188 | StmtNode | load | 0x6b9594 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b9594 | 95 |
| expr_191 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b9594 | 96 |
| expr_193 | ExprNode | (unique, 0x10000445, 8) (unique, 0x1000011d, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_194 | StmtNode | assignment | 0x6b9594 | 97 |
| expr_195 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x10000445, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b9594 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000044d, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b9598 | 99 |
| expr_199 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x6b9598 | 100 |
| expr_201 | ExprNode | None (ram, 0x6b95bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_202 | StmtNode | load | 0x6b959c | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b959c | 102 |
| expr_205 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b959c | 103 |
| expr_207 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x1000012d, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_208 | StmtNode | assignment | 0x6b959c | 104 |
| expr_209 | ExprNode | (unique, 0x10000465, 8) (unique, 0x1000045d, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b959c | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000465, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b95a0 | 106 |
| expr_213 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x6b95a0 | 107 |
| expr_215 | ExprNode | None (ram, 0x6b95bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_216 | StmtNode | load | 0x6b95a4 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b95a4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b95a4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000475, 8) (unique, 0x1000013d, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_222 | StmtNode | assignment | 0x6b95a4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x10000475, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b95a4 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000047d, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b95a8 | 113 |
| expr_227 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x6b95a8 | 114 |
| expr_229 | ExprNode | None (ram, 0x6b95bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_230 | StmtNode | load | 0x6b95ac | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000015d, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b95ac | 116 |
| expr_233 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b95ac | 117 |
| expr_235 | ExprNode | (unique, 0x1000015d, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b95ac | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014d, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b95b0 | 119 |
| expr_239 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x6b95b0 | 120 |
| expr_241 | ExprNode | None (ram, 0x6b95bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_242 | StmtNode | load | 0x6b95b4 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b95b4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b95b4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000495, 8) (unique, 0x10000165, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_248 | StmtNode | assignment | 0x6b95b4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x10000495, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b95b4 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000049d, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b95b8 | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x6b95b8 | 127 |
| expr_255 | ExprNode | None (ram, 0x6b9688, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | load | 0x6b95bc | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b95bc | 129 |
| expr_259 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b95bc | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000175, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b95c0 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x6b95c4 | 132 |
| expr_265 | ExprNode | None (ram, 0x6b95f8, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | load | 0x6b95c8 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000195, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b95c8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b95c8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000195, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b95c8 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000185, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b95cc | 137 |
| expr_275 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x6b95cc | 138 |
| expr_277 | ExprNode | None (ram, 0x6b95f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_278 | StmtNode | load | 0x6b95d0 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b95d0 | 140 |
| expr_281 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b95d0 | 141 |
| expr_283 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x1000019d, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_284 | StmtNode | assignment | 0x6b95d0 | 142 |
| expr_285 | ExprNode | (unique, 0x100004c5, 8) (unique, 0x100004bd, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b95d0 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004c5, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b95d4 | 144 |
| expr_289 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x6b95d4 | 145 |
| expr_291 | ExprNode | None (ram, 0x6b95f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_292 | StmtNode | load | 0x6b95d8 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b95d8 | 147 |
| expr_295 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b95d8 | 148 |
| expr_297 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x100001ad, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_298 | StmtNode | assignment | 0x6b95d8 | 149 |
| expr_299 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x100004d5, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b95d8 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004dd, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b95dc | 151 |
| expr_303 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x6b95dc | 152 |
| expr_305 | ExprNode | None (ram, 0x6b95f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_306 | StmtNode | load | 0x6b95e0 | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b95e0 | 154 |
| expr_309 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b95e0 | 155 |
| expr_311 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x100001bd, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_312 | StmtNode | assignment | 0x6b95e0 | 156 |
| expr_313 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x100004ed, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b95e0 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004f5, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b95e4 | 158 |
| expr_317 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x6b95e4 | 159 |
| expr_319 | ExprNode | None (ram, 0x6b95f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_320 | StmtNode | load | 0x6b95e8 | 160 |
| expr_321 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001dd, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b95e8 | 161 |
| expr_323 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b95e8 | 162 |
| expr_325 | ExprNode | (unique, 0x100001dd, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b95e8 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cd, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b95ec | 164 |
| expr_329 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x6b95ec | 165 |
| expr_331 | ExprNode | None (ram, 0x6b95f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_332 | StmtNode | load | 0x6b95f0 | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b95f0 | 167 |
| expr_335 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b95f0 | 168 |
| expr_337 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x100001e5, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_338 | StmtNode | assignment | 0x6b95f0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000515, 8) (unique, 0x1000050d, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b95f0 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000515, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b95f4 | 171 |
| expr_343 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x6b95f4 | 172 |
| expr_345 | ExprNode | None (ram, 0x6b9690, 1), (unique, 0x31500, 1) | — | — |
| stmt_346 | StmtNode | load | 0x6b95f8 | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b95f8 | 174 |
| expr_349 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b95f8 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f5, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b95fc | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x6b9600 | 177 |
| expr_355 | ExprNode | None (ram, 0x6b9634, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | load | 0x6b9604 | 178 |
| expr_357 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000215, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b9604 | 179 |
| expr_359 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b9604 | 180 |
| expr_361 | ExprNode | (unique, 0x10000215, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b9604 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000205, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b9608 | 182 |
| expr_365 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x6b9608 | 183 |
| expr_367 | ExprNode | None (ram, 0x6b9634, 1), (unique, 0x31300, 1) | — | — |
| stmt_368 | StmtNode | load | 0x6b960c | 184 |
| expr_369 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b960c | 185 |
| expr_371 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b960c | 186 |
| expr_373 | ExprNode | (unique, 0x10000535, 8) (unique, 0x1000021d, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_374 | StmtNode | assignment | 0x6b960c | 187 |
| expr_375 | ExprNode | (unique, 0x1000053d, 8) (unique, 0x10000535, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b960c | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000053d, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b9610 | 189 |
| expr_379 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x6b9610 | 190 |
| expr_381 | ExprNode | None (ram, 0x6b9634, 1), (unique, 0x31300, 1) | — | — |
| stmt_382 | StmtNode | load | 0x6b9614 | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b9614 | 192 |
| expr_385 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b9614 | 193 |
| expr_387 | ExprNode | (unique, 0x1000054d, 8) (unique, 0x1000022d, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_388 | StmtNode | assignment | 0x6b9614 | 194 |
| expr_389 | ExprNode | (unique, 0x10000555, 8) (unique, 0x1000054d, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b9614 | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000555, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6b9618 | 196 |
| expr_393 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x6b9618 | 197 |
| expr_395 | ExprNode | None (ram, 0x6b9634, 1), (unique, 0x31300, 1) | — | — |
| stmt_396 | StmtNode | load | 0x6b961c | 198 |
| expr_397 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6b961c | 199 |
| expr_399 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b961c | 200 |
| expr_401 | ExprNode | (unique, 0x10000565, 8) (unique, 0x1000023d, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_402 | StmtNode | assignment | 0x6b961c | 201 |
| expr_403 | ExprNode | (unique, 0x1000056d, 8) (unique, 0x10000565, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b961c | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000056d, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b9620 | 203 |
| expr_407 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x6b9620 | 204 |
| expr_409 | ExprNode | None (ram, 0x6b9634, 1), (unique, 0x31300, 1) | — | — |
| stmt_410 | StmtNode | load | 0x6b9624 | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000025d, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6b9624 | 206 |
| expr_413 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6b9624 | 207 |
| expr_415 | ExprNode | (unique, 0x1000025d, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6b9624 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024d, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6b9628 | 209 |
| expr_419 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x6b9628 | 210 |
| expr_421 | ExprNode | None (ram, 0x6b9634, 1), (unique, 0x31300, 1) | — | — |
| stmt_422 | StmtNode | load | 0x6b962c | 211 |
| expr_423 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6b962c | 212 |
| expr_425 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b962c | 213 |
| expr_427 | ExprNode | (unique, 0x10000585, 8) (unique, 0x10000265, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_428 | StmtNode | assignment | 0x6b962c | 214 |
| expr_429 | ExprNode | (unique, 0x1000058d, 8) (unique, 0x10000585, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b962c | 215 |
| expr_431 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000058d, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6b9630 | 216 |
| expr_433 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_434 | StmtNode | branch | 0x6b9630 | 217 |
| expr_435 | ExprNode | None (ram, 0x6b9698, 1), (unique, 0x31500, 1) | — | — |
| stmt_436 | StmtNode | load | 0x6b9634 | 218 |
| expr_437 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b9634 | 219 |
| expr_439 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6b9634 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000275, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6b9638 | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b9508 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 1 | 0x6b9508 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6b950c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 3 | 0x6b9510 | if ((register, 0x108, 1)) goto (ram, 0x6b9544, 1) |  | (ram, 0x6b9544, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6b9514 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 5 | 0x6b9514 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6b9514 | (unique, 0x1000001d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6b9518 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x6b9518 | if ((unique, 0x31300, 1)) goto (ram, 0x6b9544, 1) |  | (ram, 0x6b9544, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x6b951c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x6b951c | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x6b951c | (unique, 0x1000037d, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6b951c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000037d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 13 | 0x6b9520 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x6b9520 | if ((unique, 0x31300, 1)) goto (ram, 0x6b9544, 1) |  | (ram, 0x6b9544, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x6b9524 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6b9524 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x6b9524 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6b9524 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000038d, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038d, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 19 | 0x6b9528 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x6b9528 | if ((unique, 0x31300, 1)) goto (ram, 0x6b9544, 1) |  | (ram, 0x6b9544, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x6b952c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x6b952c | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x6b952c | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6b952c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000039d, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039d, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 25 | 0x6b9530 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x6b9530 | if ((unique, 0x31300, 1)) goto (ram, 0x6b9544, 1) |  | (ram, 0x6b9544, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x6b9534 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 28 | 0x6b9534 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x6b9534 | (unique, 0x1000005d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6b9538 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x6b9538 | if ((unique, 0x31300, 1)) goto (ram, 0x6b9544, 1) |  | (ram, 0x6b9544, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x6b953c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x6b953c | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 34 | 0x6b953c | (unique, 0x100003ad, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6b953c | (unique, 0xbc00, 8) = ptradd((unique, 0x100003ad, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ad, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 36 | 0x6b9540 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x6b9540 | if ((unique, 0x31500, 1)) goto (ram, 0x6b9678, 1) |  | (ram, 0x6b9678, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x6b9544 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6b9544 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6b9544 | (unique, 0xc000, 8) = ptradd((unique, 0x10000075, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 41 | 0x6b9548 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 42 | 0x6b954c | if ((register, 0x108, 1)) goto (ram, 0x6b9580, 1) |  | (ram, 0x6b9580, 1), (register, 0x108, 1) | inferred |
| 43 | 0x6b9550 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 44 | 0x6b9550 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x6b9550 | (unique, 0x10000095, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6b9550 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000085, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000085, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 47 | 0x6b9554 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 48 | 0x6b9554 | if ((unique, 0x31300, 1)) goto (ram, 0x6b9580, 1) |  | (ram, 0x6b9580, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x6b9558 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x6b9558 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 51 | 0x6b9558 | (unique, 0x100003cd, 8) = ptradd((unique, 0x1000009d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100003cd, 8) | (unique, 0x1000009d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 52 | 0x6b9558 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6b9558 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003d5, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d5, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 54 | 0x6b955c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 55 | 0x6b955c | if ((unique, 0x31300, 1)) goto (ram, 0x6b9580, 1) |  | (ram, 0x6b9580, 1), (unique, 0x31300, 1) | inferred |
| 56 | 0x6b9560 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x6b9560 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x6b9560 | (unique, 0x100003e5, 8) = ptradd((unique, 0x100000ad, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100000ad, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 59 | 0x6b9560 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6b9560 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003ed, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ed, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 61 | 0x6b9564 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 62 | 0x6b9564 | if ((unique, 0x31300, 1)) goto (ram, 0x6b9580, 1) |  | (ram, 0x6b9580, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x6b9568 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x6b9568 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x6b9568 | (unique, 0x100003fd, 8) = ptradd((unique, 0x100000bd, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100000bd, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 66 | 0x6b9568 | (unique, 0x10000405, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6b9568 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000405, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000405, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 68 | 0x6b956c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 69 | 0x6b956c | if ((unique, 0x31300, 1)) goto (ram, 0x6b9580, 1) |  | (ram, 0x6b9580, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x6b9570 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000dd, 8) | exact |
| 71 | 0x6b9570 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 72 | 0x6b9570 | (unique, 0x100000dd, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6b9570 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000cd, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cd, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 74 | 0x6b9574 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 75 | 0x6b9574 | if ((unique, 0x31300, 1)) goto (ram, 0x6b9580, 1) |  | (ram, 0x6b9580, 1), (unique, 0x31300, 1) | inferred |
| 76 | 0x6b9578 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x6b9578 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 78 | 0x6b9578 | (unique, 0x1000041d, 8) = ptradd((unique, 0x100000e5, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x1000041d, 8) | (unique, 0x100000e5, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 79 | 0x6b9578 | (unique, 0x10000425, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6b9578 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000425, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000425, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 81 | 0x6b957c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 82 | 0x6b957c | if ((unique, 0x31500, 1)) goto (ram, 0x6b9680, 1) |  | (ram, 0x6b9680, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x6b9580 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x6b9580 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6b9580 | (unique, 0xc000, 8) = ptradd((unique, 0x100000f5, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 86 | 0x6b9584 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 87 | 0x6b9588 | if ((register, 0x108, 1)) goto (ram, 0x6b95bc, 1) |  | (ram, 0x6b95bc, 1), (register, 0x108, 1) | inferred |
| 88 | 0x6b958c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 89 | 0x6b958c | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 90 | 0x6b958c | (unique, 0x10000115, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6b958c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 92 | 0x6b9590 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 93 | 0x6b9590 | if ((unique, 0x31300, 1)) goto (ram, 0x6b95bc, 1) |  | (ram, 0x6b95bc, 1), (unique, 0x31300, 1) | inferred |
| 94 | 0x6b9594 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x6b9594 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 96 | 0x6b9594 | (unique, 0x10000445, 8) = ptradd((unique, 0x1000011d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000445, 8) | (unique, 0x1000011d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 97 | 0x6b9594 | (unique, 0x1000044d, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (unique, 0x10000445, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6b9594 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000044d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 99 | 0x6b9598 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 100 | 0x6b9598 | if ((unique, 0x31300, 1)) goto (ram, 0x6b95bc, 1) |  | (ram, 0x6b95bc, 1), (unique, 0x31300, 1) | inferred |
| 101 | 0x6b959c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x6b959c | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 103 | 0x6b959c | (unique, 0x1000045d, 8) = ptradd((unique, 0x1000012d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000045d, 8) | (unique, 0x1000012d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 104 | 0x6b959c | (unique, 0x10000465, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x1000045d, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6b959c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000465, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000465, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 106 | 0x6b95a0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 107 | 0x6b95a0 | if ((unique, 0x31300, 1)) goto (ram, 0x6b95bc, 1) |  | (ram, 0x6b95bc, 1), (unique, 0x31300, 1) | inferred |
| 108 | 0x6b95a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x6b95a4 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 110 | 0x6b95a4 | (unique, 0x10000475, 8) = ptradd((unique, 0x1000013d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000475, 8) | (unique, 0x1000013d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6b95a4 | (unique, 0x1000047d, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (unique, 0x10000475, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6b95a4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000047d, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000047d, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 113 | 0x6b95a8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 114 | 0x6b95a8 | if ((unique, 0x31300, 1)) goto (ram, 0x6b95bc, 1) |  | (ram, 0x6b95bc, 1), (unique, 0x31300, 1) | inferred |
| 115 | 0x6b95ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000015d, 8) | exact |
| 116 | 0x6b95ac | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 117 | 0x6b95ac | (unique, 0x1000015d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6b95ac | (unique, 0xbc00, 8) = ptradd((unique, 0x1000014d, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014d, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 119 | 0x6b95b0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 120 | 0x6b95b0 | if ((unique, 0x31300, 1)) goto (ram, 0x6b95bc, 1) |  | (ram, 0x6b95bc, 1), (unique, 0x31300, 1) | inferred |
| 121 | 0x6b95b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x6b95b4 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 123 | 0x6b95b4 | (unique, 0x10000495, 8) = ptradd((unique, 0x10000165, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000495, 8) | (unique, 0x10000165, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 124 | 0x6b95b4 | (unique, 0x1000049d, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (unique, 0x10000495, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6b95b4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000049d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000049d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 126 | 0x6b95b8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 127 | 0x6b95b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6b9688, 1) |  | (ram, 0x6b9688, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x6b95bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x6b95bc | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6b95bc | (unique, 0xc000, 8) = ptradd((unique, 0x10000175, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 131 | 0x6b95c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 132 | 0x6b95c4 | if ((register, 0x108, 1)) goto (ram, 0x6b95f8, 1) |  | (ram, 0x6b95f8, 1), (register, 0x108, 1) | inferred |
| 133 | 0x6b95c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000195, 8) | exact |
| 134 | 0x6b95c8 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 135 | 0x6b95c8 | (unique, 0x10000195, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6b95c8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000185, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000185, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 137 | 0x6b95cc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 138 | 0x6b95cc | if ((unique, 0x31300, 1)) goto (ram, 0x6b95f8, 1) |  | (ram, 0x6b95f8, 1), (unique, 0x31300, 1) | inferred |
| 139 | 0x6b95d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x6b95d0 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 141 | 0x6b95d0 | (unique, 0x100004bd, 8) = ptradd((unique, 0x1000019d, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100004bd, 8) | (unique, 0x1000019d, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 142 | 0x6b95d0 | (unique, 0x100004c5, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (unique, 0x100004bd, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6b95d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004c5, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c5, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 144 | 0x6b95d4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 145 | 0x6b95d4 | if ((unique, 0x31300, 1)) goto (ram, 0x6b95f8, 1) |  | (ram, 0x6b95f8, 1), (unique, 0x31300, 1) | inferred |
| 146 | 0x6b95d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x6b95d8 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 148 | 0x6b95d8 | (unique, 0x100004d5, 8) = ptradd((unique, 0x100001ad, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100004d5, 8) | (unique, 0x100001ad, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 149 | 0x6b95d8 | (unique, 0x100004dd, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (unique, 0x100004d5, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6b95d8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004dd, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004dd, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 151 | 0x6b95dc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 152 | 0x6b95dc | if ((unique, 0x31300, 1)) goto (ram, 0x6b95f8, 1) |  | (ram, 0x6b95f8, 1), (unique, 0x31300, 1) | inferred |
| 153 | 0x6b95e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x6b95e0 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 155 | 0x6b95e0 | (unique, 0x100004ed, 8) = ptradd((unique, 0x100001bd, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100004ed, 8) | (unique, 0x100001bd, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 156 | 0x6b95e0 | (unique, 0x100004f5, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (unique, 0x100004ed, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6b95e0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004f5, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004f5, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 158 | 0x6b95e4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 159 | 0x6b95e4 | if ((unique, 0x31300, 1)) goto (ram, 0x6b95f8, 1) |  | (ram, 0x6b95f8, 1), (unique, 0x31300, 1) | inferred |
| 160 | 0x6b95e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001dd, 8) | exact |
| 161 | 0x6b95e8 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 162 | 0x6b95e8 | (unique, 0x100001dd, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6b95e8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001cd, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cd, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 164 | 0x6b95ec | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 165 | 0x6b95ec | if ((unique, 0x31300, 1)) goto (ram, 0x6b95f8, 1) |  | (ram, 0x6b95f8, 1), (unique, 0x31300, 1) | inferred |
| 166 | 0x6b95f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x6b95f0 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 168 | 0x6b95f0 | (unique, 0x1000050d, 8) = ptradd((unique, 0x100001e5, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x1000050d, 8) | (unique, 0x100001e5, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 169 | 0x6b95f0 | (unique, 0x10000515, 8) = ptrsub((unique, 0x1000050d, 8), (const, 0x0, 8)) | (unique, 0x10000515, 8) | (unique, 0x1000050d, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6b95f0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000515, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000515, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 171 | 0x6b95f4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 172 | 0x6b95f4 | if ((unique, 0x31500, 1)) goto (ram, 0x6b9690, 1) |  | (ram, 0x6b9690, 1), (unique, 0x31500, 1) | inferred |
| 173 | 0x6b95f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x6b95f8 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6b95f8 | (unique, 0xc000, 8) = ptradd((unique, 0x100001f5, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f5, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 176 | 0x6b95fc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 177 | 0x6b9600 | if ((register, 0x108, 1)) goto (ram, 0x6b9634, 1) |  | (ram, 0x6b9634, 1), (register, 0x108, 1) | inferred |
| 178 | 0x6b9604 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000215, 8) | exact |
| 179 | 0x6b9604 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 180 | 0x6b9604 | (unique, 0x10000215, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6b9604 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000205, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000205, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 182 | 0x6b9608 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 183 | 0x6b9608 | if ((unique, 0x31300, 1)) goto (ram, 0x6b9634, 1) |  | (ram, 0x6b9634, 1), (unique, 0x31300, 1) | inferred |
| 184 | 0x6b960c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x6b960c | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 186 | 0x6b960c | (unique, 0x10000535, 8) = ptradd((unique, 0x1000021d, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000535, 8) | (unique, 0x1000021d, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 187 | 0x6b960c | (unique, 0x1000053d, 8) = ptrsub((unique, 0x10000535, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (unique, 0x10000535, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6b960c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000053d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000053d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 189 | 0x6b9610 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 190 | 0x6b9610 | if ((unique, 0x31300, 1)) goto (ram, 0x6b9634, 1) |  | (ram, 0x6b9634, 1), (unique, 0x31300, 1) | inferred |
| 191 | 0x6b9614 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x6b9614 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 193 | 0x6b9614 | (unique, 0x1000054d, 8) = ptradd((unique, 0x1000022d, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x1000054d, 8) | (unique, 0x1000022d, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 194 | 0x6b9614 | (unique, 0x10000555, 8) = ptrsub((unique, 0x1000054d, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (unique, 0x1000054d, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6b9614 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000555, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000555, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 196 | 0x6b9618 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 197 | 0x6b9618 | if ((unique, 0x31300, 1)) goto (ram, 0x6b9634, 1) |  | (ram, 0x6b9634, 1), (unique, 0x31300, 1) | inferred |
| 198 | 0x6b961c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 199 | 0x6b961c | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 200 | 0x6b961c | (unique, 0x10000565, 8) = ptradd((unique, 0x1000023d, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000565, 8) | (unique, 0x1000023d, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 201 | 0x6b961c | (unique, 0x1000056d, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (unique, 0x10000565, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6b961c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000056d, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000056d, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 203 | 0x6b9620 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 204 | 0x6b9620 | if ((unique, 0x31300, 1)) goto (ram, 0x6b9634, 1) |  | (ram, 0x6b9634, 1), (unique, 0x31300, 1) | inferred |
| 205 | 0x6b9624 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000025d, 8) | exact |
| 206 | 0x6b9624 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 207 | 0x6b9624 | (unique, 0x1000025d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6b9624 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000024d, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024d, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 209 | 0x6b9628 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 210 | 0x6b9628 | if ((unique, 0x31300, 1)) goto (ram, 0x6b9634, 1) |  | (ram, 0x6b9634, 1), (unique, 0x31300, 1) | inferred |
| 211 | 0x6b962c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 212 | 0x6b962c | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 213 | 0x6b962c | (unique, 0x10000585, 8) = ptradd((unique, 0x10000265, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000585, 8) | (unique, 0x10000265, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 214 | 0x6b962c | (unique, 0x1000058d, 8) = ptrsub((unique, 0x10000585, 8), (const, 0x0, 8)) | (unique, 0x1000058d, 8) | (unique, 0x10000585, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6b962c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000058d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000058d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 216 | 0x6b9630 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 217 | 0x6b9630 | if ((unique, 0x31500, 1)) goto (ram, 0x6b9698, 1) |  | (ram, 0x6b9698, 1), (unique, 0x31500, 1) | inferred |
| 218 | 0x6b9634 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x6b9634 | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6b9634 | (unique, 0xc000, 8) = ptradd((unique, 0x10000275, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000275, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 221 | 0x6b9638 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 222 | 0x6b963c | if ((register, 0x108, 1)) goto (ram, 0x6b96f8, 1) |  | (ram, 0x6b96f8, 1), (register, 0x108, 1) | inferred |
| 223 | 0x6b9640 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000295, 8) | exact |
| 224 | 0x6b9640 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 225 | 0x6b9640 | (unique, 0x10000295, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 226 | 0x6b9640 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000285, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000285, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 227 | 0x6b9644 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 228 | 0x6b9644 | if ((unique, 0x31300, 1)) goto (ram, 0x6b96f8, 1) |  | (ram, 0x6b96f8, 1), (unique, 0x31300, 1) | inferred |
| 229 | 0x6b9648 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 230 | 0x6b9648 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 231 | 0x6b9648 | (unique, 0x100005ad, 8) = ptradd((unique, 0x1000029d, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100005ad, 8) | (unique, 0x1000029d, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 232 | 0x6b9648 | (unique, 0x100005b5, 8) = ptrsub((unique, 0x100005ad, 8), (const, 0x0, 8)) | (unique, 0x100005b5, 8) | (unique, 0x100005ad, 8), (const, 0x0, 8) | inferred |
| 233 | 0x6b9648 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005b5, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005b5, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 234 | 0x6b964c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 235 | 0x6b964c | if ((unique, 0x31300, 1)) goto (ram, 0x6b96f8, 1) |  | (ram, 0x6b96f8, 1), (unique, 0x31300, 1) | inferred |
| 236 | 0x6b9650 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 237 | 0x6b9650 | (unique, 0x100002ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 238 | 0x6b9650 | (unique, 0x100005c5, 8) = ptradd((unique, 0x100002ad, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100005c5, 8) | (unique, 0x100002ad, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 239 | 0x6b9650 | (unique, 0x100005cd, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x0, 8)) | (unique, 0x100005cd, 8) | (unique, 0x100005c5, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6b9650 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005cd, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005cd, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 241 | 0x6b9654 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 242 | 0x6b9654 | if ((unique, 0x31300, 1)) goto (ram, 0x6b96f8, 1) |  | (ram, 0x6b96f8, 1), (unique, 0x31300, 1) | inferred |
| 243 | 0x6b9658 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 244 | 0x6b9658 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 245 | 0x6b9658 | (unique, 0x100005dd, 8) = ptradd((unique, 0x100002bd, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100005dd, 8) | (unique, 0x100002bd, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 246 | 0x6b9658 | (unique, 0x100005e5, 8) = ptrsub((unique, 0x100005dd, 8), (const, 0x0, 8)) | (unique, 0x100005e5, 8) | (unique, 0x100005dd, 8), (const, 0x0, 8) | inferred |
| 247 | 0x6b9658 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005e5, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e5, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 248 | 0x6b965c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 249 | 0x6b965c | if ((unique, 0x31300, 1)) goto (ram, 0x6b96f8, 1) |  | (ram, 0x6b96f8, 1), (unique, 0x31300, 1) | inferred |
| 250 | 0x6b9660 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002dd, 8) | exact |
| 251 | 0x6b9660 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 252 | 0x6b9660 | (unique, 0x100002dd, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 253 | 0x6b9660 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002cd, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cd, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 254 | 0x6b9664 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 255 | 0x6b9664 | if ((unique, 0x31300, 1)) goto (ram, 0x6b96f8, 1) |  | (ram, 0x6b96f8, 1), (unique, 0x31300, 1) | inferred |
| 256 | 0x6b9668 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 257 | 0x6b9668 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 258 | 0x6b9668 | (unique, 0x100005fd, 8) = ptradd((unique, 0x100002e5, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x100005fd, 8) | (unique, 0x100002e5, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 259 | 0x6b9668 | (unique, 0x10000605, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (unique, 0x100005fd, 8), (const, 0x0, 8) | inferred |
| 260 | 0x6b9668 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000605, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000605, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 261 | 0x6b966c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 262 | 0x6b966c | if ((unique, 0x31300, 1)) goto (ram, 0x6b96f8, 1) |  | (ram, 0x6b96f8, 1), (unique, 0x31300, 1) | inferred |
| 263 | 0x6b9670 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 264 | 0x6b9674 | branch((ram, 0x6b969c, 1)) |  | (ram, 0x6b969c, 1) | inferred |
| 265 | 0x6b9678 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 266 | 0x6b967c | branch((ram, 0x6b969c, 1)) |  | (ram, 0x6b969c, 1) | inferred |
| 267 | 0x6b9680 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 268 | 0x6b9684 | branch((ram, 0x6b969c, 1)) |  | (ram, 0x6b969c, 1) | inferred |
| 269 | 0x6b9688 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 270 | 0x6b968c | branch((ram, 0x6b969c, 1)) |  | (ram, 0x6b969c, 1) | inferred |
| 271 | 0x6b9690 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 272 | 0x6b9694 | branch((ram, 0x6b969c, 1)) |  | (ram, 0x6b969c, 1) | inferred |
| 273 | 0x6b9698 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 274 | 0x6b969c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 275 | 0x6b969c | (unique, 0x100002f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x6b969c | (unique, 0x24100, 8) = ptradd((unique, 0x100002f5, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100002f5, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 277 | 0x6b96a0 | *((unique, 0x24100, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4008, 4) | exact |
| 278 | 0x6b96a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 279 | 0x6b96ac | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 280 | 0x6b96b0 | *((unique, 0x1000061d, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000061d, 8), (unique, 0x74700, 1) | exact |
| 281 | 0x6b96b0 | (unique, 0x74700, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 282 | 0x6b96b0 | (unique, 0x1000064d, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x1000064d, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 283 | 0x6b96b0 | (unique, 0x1000061d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000061d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6b96b0 | (unique, 0xbc00, 8) = cast((unique, 0x1000064d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000064d, 8) | inferred |
| 285 | 0x6b96b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x6b96b4 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 287 | 0x6b96b8 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 288 | 0x6b96bc | (unique, 0x1000065d, 8) = (unique, 0x10000655, 8) + (const, 0x19, 8) | (unique, 0x1000065d, 8) | (unique, 0x10000655, 8), (const, 0x19, 8) | exact |
| 289 | 0x6b96bc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 290 | 0x6b96bc | (unique, 0x74700, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 291 | 0x6b96bc | (unique, 0x10000655, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000655, 8) | (unique, 0x24100, 8) | inferred |
| 292 | 0x6b96bc | (unique, 0xbc00, 8) = cast((unique, 0x1000065d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000065d, 8) | inferred |
| 293 | 0x6b96c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 294 | 0x6b96c0 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 295 | 0x6b96c4 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 296 | 0x6b96c8 | (unique, 0x1000066d, 8) = (unique, 0x10000665, 8) + (const, 0x1a, 8) | (unique, 0x1000066d, 8) | (unique, 0x10000665, 8), (const, 0x1a, 8) | exact |
| 297 | 0x6b96c8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 298 | 0x6b96c8 | (unique, 0x74700, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 299 | 0x6b96c8 | (unique, 0x10000665, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000665, 8) | (unique, 0x24100, 8) | inferred |
| 300 | 0x6b96c8 | (unique, 0xbc00, 8) = cast((unique, 0x1000066d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000066d, 8) | inferred |
| 301 | 0x6b96cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x6b96cc | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 303 | 0x6b96d0 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 304 | 0x6b96d4 | (unique, 0x1000067d, 8) = (unique, 0x10000675, 8) + (const, 0x1b, 8) | (unique, 0x1000067d, 8) | (unique, 0x10000675, 8), (const, 0x1b, 8) | exact |
| 305 | 0x6b96d4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 306 | 0x6b96d4 | (unique, 0x74700, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 307 | 0x6b96d4 | (unique, 0x10000675, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000675, 8) | (unique, 0x24100, 8) | inferred |
| 308 | 0x6b96d4 | (unique, 0xbc00, 8) = cast((unique, 0x1000067d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000067d, 8) | inferred |
| 309 | 0x6b96d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 310 | 0x6b96dc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 311 | 0x6b96e4 | *((unique, 0x10000645, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0x10000645, 8), (register, 0x108, 1) | exact |
| 312 | 0x6b96e4 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 313 | 0x6b96e4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000034d, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034d, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 314 | 0x6b96e4 | (unique, 0x10000645, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000645, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 315 | 0x6b96e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 316 | 0x6b96e8 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 317 | 0x6b96ec | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 318 | 0x6b96f4 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 319 | 0x6b96f4 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 320 | 0x6b96f4 | (unique, 0x1000062d, 8) = ptradd((unique, 0x1000036d, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x1000062d, 8) | (unique, 0x1000036d, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 321 | 0x6b96f4 | (unique, 0x10000635, 8) = ptrsub((unique, 0x1000062d, 8), (const, 0x0, 8)) | (unique, 0x10000635, 8) | (unique, 0x1000062d, 8), (const, 0x0, 8) | inferred |
| 322 | 0x6b96f4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000635, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000635, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 323 | 0x6b96f8 | return  |  | (const, 0x0, 8) | inferred |
| 324 | 0x6b96f8 | return  |  | (const, 0x0, 8) | inferred |
| 325 | 0x6b96f8 | return  |  | (const, 0x0, 8) | inferred |
| 326 | 0x6b96f8 | return  |  | (const, 0x0, 8) | inferred |
| 327 | 0x6b96f8 | return  |  | (const, 0x0, 8) | inferred |
| 328 | 0x6b96f8 | return  |  | (const, 0x0, 8) | inferred |
| 329 | 0x6b96f8 | return  |  | (const, 0x0, 8) | inferred |
| 330 | 0x6b96f8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9508\n0x6b9510"]
    BB1["Block 1\n0x6b9514\n0x6b9518"]
    BB2["Block 2\n0x6b951c\n0x6b9520"]
    BB3["Block 3\n0x6b9524\n0x6b9528"]
    BB4["Block 4\n0x6b952c\n0x6b9530"]
    BB5["Block 5\n0x6b9534\n0x6b9538"]
    BB6["Block 6\n0x6b953c\n0x6b9540"]
    BB7["Block 7\n0x6b9544\n0x6b954c"]
    BB8["Block 8\n0x6b9550\n0x6b9554"]
    BB9["Block 9\n0x6b9558\n0x6b955c"]
    BB10["Block 10\n0x6b9560\n0x6b9564"]
    BB11["Block 11\n0x6b9568\n0x6b956c"]
    BB12["Block 12\n0x6b9570\n0x6b9574"]
    BB13["Block 13\n0x6b9578\n0x6b957c"]
    BB14["Block 14\n0x6b9580\n0x6b9588"]
    BB15["Block 15\n0x6b958c\n0x6b9590"]
    BB16["Block 16\n0x6b9594\n0x6b9598"]
    BB17["Block 17\n0x6b959c\n0x6b95a0"]
    BB18["Block 18\n0x6b95a4\n0x6b95a8"]
    BB19["Block 19\n0x6b95ac\n0x6b95b0"]
    BB20["Block 20\n0x6b95b4\n0x6b95b8"]
    BB21["Block 21\n0x6b95bc\n0x6b95c4"]
    BB22["Block 22\n0x6b95c8\n0x6b95cc"]
    BB23["Block 23\n0x6b95d0\n0x6b95d4"]
    BB24["Block 24\n0x6b95d8\n0x6b95dc"]
    BB25["Block 25\n0x6b95e0\n0x6b95e4"]
    BB26["Block 26\n0x6b95e8\n0x6b95ec"]
    BB27["Block 27\n0x6b95f0\n0x6b95f4"]
    BB28["Block 28\n0x6b95f8\n0x6b9600"]
    BB29["Block 29\n0x6b9604\n0x6b9608"]
    BB30["Block 30\n0x6b960c\n0x6b9610"]
    BB31["Block 31\n0x6b9614\n0x6b9618"]
    BB32["Block 32\n0x6b961c\n0x6b9620"]
    BB33["Block 33\n0x6b9624\n0x6b9628"]
    BB34["Block 34\n0x6b962c\n0x6b9630"]
    BB35["Block 35\n0x6b9634\n0x6b963c"]
    BB36["Block 36\n0x6b96f8\n0x6b96f8"]
    BB37["Block 37\n0x6b9640\n0x6b9644"]
    BB38["Block 38\n0x6b96f8\n0x6b96f8"]
    BB39["Block 39\n0x6b9648\n0x6b964c"]
    BB40["Block 40\n0x6b96f8\n0x6b96f8"]
    BB41["Block 41\n0x6b9650\n0x6b9654"]
    BB42["Block 42\n0x6b96f8\n0x6b96f8"]
    BB43["Block 43\n0x6b9658\n0x6b965c"]
    BB44["Block 44\n0x6b96f8\n0x6b96f8"]
    BB45["Block 45\n0x6b9660\n0x6b9664"]
    BB46["Block 46\n0x6b96f8\n0x6b96f8"]
    BB47["Block 47\n0x6b9668\n0x6b966c"]
    BB48["Block 48\n0x6b96f8\n0x6b96f8"]
    BB49["Block 49\n0x6b9670\n0x6b9674"]
    BB50["Block 50\n0x6b9698\n0x6b9698"]
    BB51["Block 51\n0x6b9690\n0x6b9694"]
    BB52["Block 52\n0x6b9688\n0x6b968c"]
    BB53["Block 53\n0x6b9680\n0x6b9684"]
    BB54["Block 54\n0x6b9678\n0x6b967c"]
    BB55["Block 55\n0x6b969c\n0x6b96f8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB54
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB53
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB52
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB51
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB50
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB48
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB48
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB48
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB48
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB49 -->|"fallthrough"| BB55
    BB50 -->|"fallthrough"| BB55
    BB51 -->|"fallthrough"| BB55
    BB52 -->|"fallthrough"| BB55
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b9508 | 0x6b9510 | 0 | 2 |
| 1 | 0x6b9514 | 0x6b9518 | 1 | 2 |
| 2 | 0x6b951c | 0x6b9520 | 1 | 2 |
| 3 | 0x6b9524 | 0x6b9528 | 1 | 2 |
| 4 | 0x6b952c | 0x6b9530 | 1 | 2 |
| 5 | 0x6b9534 | 0x6b9538 | 1 | 2 |
| 6 | 0x6b953c | 0x6b9540 | 1 | 2 |
| 7 | 0x6b9544 | 0x6b954c | 7 | 2 |
| 8 | 0x6b9550 | 0x6b9554 | 1 | 2 |
| 9 | 0x6b9558 | 0x6b955c | 1 | 2 |
| 10 | 0x6b9560 | 0x6b9564 | 1 | 2 |
| 11 | 0x6b9568 | 0x6b956c | 1 | 2 |
| 12 | 0x6b9570 | 0x6b9574 | 1 | 2 |
| 13 | 0x6b9578 | 0x6b957c | 1 | 2 |
| 14 | 0x6b9580 | 0x6b9588 | 7 | 2 |
| 15 | 0x6b958c | 0x6b9590 | 1 | 2 |
| 16 | 0x6b9594 | 0x6b9598 | 1 | 2 |
| 17 | 0x6b959c | 0x6b95a0 | 1 | 2 |
| 18 | 0x6b95a4 | 0x6b95a8 | 1 | 2 |
| 19 | 0x6b95ac | 0x6b95b0 | 1 | 2 |
| 20 | 0x6b95b4 | 0x6b95b8 | 1 | 2 |
| 21 | 0x6b95bc | 0x6b95c4 | 7 | 2 |
| 22 | 0x6b95c8 | 0x6b95cc | 1 | 2 |
| 23 | 0x6b95d0 | 0x6b95d4 | 1 | 2 |
| 24 | 0x6b95d8 | 0x6b95dc | 1 | 2 |
| 25 | 0x6b95e0 | 0x6b95e4 | 1 | 2 |
| 26 | 0x6b95e8 | 0x6b95ec | 1 | 2 |
| 27 | 0x6b95f0 | 0x6b95f4 | 1 | 2 |
| 28 | 0x6b95f8 | 0x6b9600 | 7 | 2 |
| 29 | 0x6b9604 | 0x6b9608 | 1 | 2 |
| 30 | 0x6b960c | 0x6b9610 | 1 | 2 |
| 31 | 0x6b9614 | 0x6b9618 | 1 | 2 |
| 32 | 0x6b961c | 0x6b9620 | 1 | 2 |
| 33 | 0x6b9624 | 0x6b9628 | 1 | 2 |
| 34 | 0x6b962c | 0x6b9630 | 1 | 2 |
| 35 | 0x6b9634 | 0x6b963c | 7 | 2 |
| 36 | 0x6b96f8 | 0x6b96f8 | 1 | 0 |
| 37 | 0x6b9640 | 0x6b9644 | 1 | 2 |
| 38 | 0x6b96f8 | 0x6b96f8 | 1 | 0 |
| 39 | 0x6b9648 | 0x6b964c | 1 | 2 |
| 40 | 0x6b96f8 | 0x6b96f8 | 1 | 0 |
| 41 | 0x6b9650 | 0x6b9654 | 1 | 2 |
| 42 | 0x6b96f8 | 0x6b96f8 | 1 | 0 |
| 43 | 0x6b9658 | 0x6b965c | 1 | 2 |
| 44 | 0x6b96f8 | 0x6b96f8 | 1 | 0 |
| 45 | 0x6b9660 | 0x6b9664 | 1 | 2 |
| 46 | 0x6b96f8 | 0x6b96f8 | 1 | 0 |
| 47 | 0x6b9668 | 0x6b966c | 1 | 2 |
| 48 | 0x6b96f8 | 0x6b96f8 | 1 | 0 |
| 49 | 0x6b9670 | 0x6b9674 | 1 | 1 |
| 50 | 0x6b9698 | 0x6b9698 | 1 | 1 |
| 51 | 0x6b9690 | 0x6b9694 | 1 | 1 |
| 52 | 0x6b9688 | 0x6b968c | 1 | 1 |
| 53 | 0x6b9680 | 0x6b9684 | 1 | 1 |
| 54 | 0x6b9678 | 0x6b967c | 1 | 1 |
| 55 | 0x6b969c | 0x6b96f8 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9508\n0x6b9513"]
    BB1["Block 1\n0x6b9514\n0x6b951b"]
    BB2["Block 2\n0x6b951c\n0x6b9523"]
    BB3["Block 3\n0x6b9524\n0x6b952b"]
    BB4["Block 4\n0x6b952c\n0x6b9533"]
    BB5["Block 5\n0x6b9534\n0x6b953b"]
    BB6["Block 6\n0x6b953c\n0x6b9543"]
    BB7["Block 7\n0x6b9544\n0x6b954f"]
    BB8["Block 8\n0x6b9550\n0x6b9557"]
    BB9["Block 9\n0x6b9558\n0x6b955f"]
    BB10["Block 10\n0x6b9560\n0x6b9567"]
    BB11["Block 11\n0x6b9568\n0x6b956f"]
    BB12["Block 12\n0x6b9570\n0x6b9577"]
    BB13["Block 13\n0x6b9578\n0x6b957f"]
    BB14["Block 14\n0x6b9580\n0x6b958b"]
    BB15["Block 15\n0x6b958c\n0x6b9593"]
    BB16["Block 16\n0x6b9594\n0x6b959b"]
    BB17["Block 17\n0x6b959c\n0x6b95a3"]
    BB18["Block 18\n0x6b95a4\n0x6b95ab"]
    BB19["Block 19\n0x6b95ac\n0x6b95b3"]
    BB20["Block 20\n0x6b95b4\n0x6b95bb"]
    BB21["Block 21\n0x6b95bc\n0x6b95c7"]
    BB22["Block 22\n0x6b95c8\n0x6b95cf"]
    BB23["Block 23\n0x6b95d0\n0x6b95d7"]
    BB24["Block 24\n0x6b95d8\n0x6b95df"]
    BB25["Block 25\n0x6b95e0\n0x6b95e7"]
    BB26["Block 26\n0x6b95e8\n0x6b95ef"]
    BB27["Block 27\n0x6b95f0\n0x6b95f7"]
    BB28["Block 28\n0x6b95f8\n0x6b9603"]
    BB29["Block 29\n0x6b9604\n0x6b960b"]
    BB30["Block 30\n0x6b960c\n0x6b9613"]
    BB31["Block 31\n0x6b9614\n0x6b961b"]
    BB32["Block 32\n0x6b961c\n0x6b9623"]
    BB33["Block 33\n0x6b9624\n0x6b962b"]
    BB34["Block 34\n0x6b962c\n0x6b9633"]
    BB35["Block 35\n0x6b9634\n0x6b963f"]
    BB36["Block 36\n0x6b9640\n0x6b9647"]
    BB37["Block 37\n0x6b9648\n0x6b964f"]
    BB38["Block 38\n0x6b9650\n0x6b9657"]
    BB39["Block 39\n0x6b9658\n0x6b965f"]
    BB40["Block 40\n0x6b9660\n0x6b9667"]
    BB41["Block 41\n0x6b9668\n0x6b966f"]
    BB42["Block 42\n0x6b9670\n0x6b9677"]
    BB43["Block 43\n0x6b9678\n0x6b967f"]
    BB44["Block 44\n0x6b9680\n0x6b9687"]
    BB45["Block 45\n0x6b9688\n0x6b968f"]
    BB46["Block 46\n0x6b9690\n0x6b9697"]
    BB47["Block 47\n0x6b9698\n0x6b969b"]
    BB48["Block 48\n0x6b969c\n0x6b96f7"]
    BB49["Block 49\n0x6b96f8\n0x6b96fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB43
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB44
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB45
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB46
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB47
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB49
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB49
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB49
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB49
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB49
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB49
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB49
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB48
    BB43 -->|"UNCONDITIONAL JUMP"| BB48
    BB44 -->|"UNCONDITIONAL JUMP"| BB48
    BB45 -->|"UNCONDITIONAL JUMP"| BB48
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b9508 | 0x6b9513 | 3 |
| 1 | 0x6b9514 | 0x6b951b | 2 |
| 2 | 0x6b951c | 0x6b9523 | 2 |
| 3 | 0x6b9524 | 0x6b952b | 2 |
| 4 | 0x6b952c | 0x6b9533 | 2 |
| 5 | 0x6b9534 | 0x6b953b | 2 |
| 6 | 0x6b953c | 0x6b9543 | 2 |
| 7 | 0x6b9544 | 0x6b954f | 3 |
| 8 | 0x6b9550 | 0x6b9557 | 2 |
| 9 | 0x6b9558 | 0x6b955f | 2 |
| 10 | 0x6b9560 | 0x6b9567 | 2 |
| 11 | 0x6b9568 | 0x6b956f | 2 |
| 12 | 0x6b9570 | 0x6b9577 | 2 |
| 13 | 0x6b9578 | 0x6b957f | 2 |
| 14 | 0x6b9580 | 0x6b958b | 3 |
| 15 | 0x6b958c | 0x6b9593 | 2 |
| 16 | 0x6b9594 | 0x6b959b | 2 |
| 17 | 0x6b959c | 0x6b95a3 | 2 |
| 18 | 0x6b95a4 | 0x6b95ab | 2 |
| 19 | 0x6b95ac | 0x6b95b3 | 2 |
| 20 | 0x6b95b4 | 0x6b95bb | 2 |
| 21 | 0x6b95bc | 0x6b95c7 | 3 |
| 22 | 0x6b95c8 | 0x6b95cf | 2 |
| 23 | 0x6b95d0 | 0x6b95d7 | 2 |
| 24 | 0x6b95d8 | 0x6b95df | 2 |
| 25 | 0x6b95e0 | 0x6b95e7 | 2 |
| 26 | 0x6b95e8 | 0x6b95ef | 2 |
| 27 | 0x6b95f0 | 0x6b95f7 | 2 |
| 28 | 0x6b95f8 | 0x6b9603 | 3 |
| 29 | 0x6b9604 | 0x6b960b | 2 |
| 30 | 0x6b960c | 0x6b9613 | 2 |
| 31 | 0x6b9614 | 0x6b961b | 2 |
| 32 | 0x6b961c | 0x6b9623 | 2 |
| 33 | 0x6b9624 | 0x6b962b | 2 |
| 34 | 0x6b962c | 0x6b9633 | 2 |
| 35 | 0x6b9634 | 0x6b963f | 3 |
| 36 | 0x6b9640 | 0x6b9647 | 2 |
| 37 | 0x6b9648 | 0x6b964f | 2 |
| 38 | 0x6b9650 | 0x6b9657 | 2 |
| 39 | 0x6b9658 | 0x6b965f | 2 |
| 40 | 0x6b9660 | 0x6b9667 | 2 |
| 41 | 0x6b9668 | 0x6b966f | 2 |
| 42 | 0x6b9670 | 0x6b9677 | 2 |
| 43 | 0x6b9678 | 0x6b967f | 2 |
| 44 | 0x6b9680 | 0x6b9687 | 2 |
| 45 | 0x6b9688 | 0x6b968f | 2 |
| 46 | 0x6b9690 | 0x6b9697 | 2 |
| 47 | 0x6b9698 | 0x6b969b | 1 |
| 48 | 0x6b969c | 0x6b96f7 | 23 |
| 49 | 0x6b96f8 | 0x6b96fb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 7 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 14 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 21 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 28 | 35 |
| 35 | 37 |
| 37 | 39 |
| 39 | 41 |
| 41 | 43 |
| 43 | 45 |
| 45 | 47 |
| 35 | 48 |
| 47 | 49 |
| 34 | 50 |
| 27 | 51 |
| 20 | 52 |
| 13 | 53 |
| 6 | 54 |
| 0 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecision * |
| parameter | iTaskType | int |
| parameter | pBools | int * |
| parameter | pProbs | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x1000061d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000645, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Add["Add"]
    AddEventResponse_caller["AddEventResponse"]
    AddEventResponse_caller --> Add
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddEventResponse` | `CDecisionMakerTypes` | `0x6ba4a8` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87da00` | — | — | INDIRECTION | No | Yes |
| `0x8e6070` | — | — | DATA | No | Yes |
| `0x6ba4d4` | CDecisionMakerTypes::AddEventResponse | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CDecision`

```mermaid
classDiagram
    class CDecision {
        eTaskType[6] m_tasks
        uint8[6][4] m_probs
        bool[6][2] m_bools
        From()
        SetDefault()
        operator=()
        CDecision()
        CDecision()
    }
    note "No inheritance relations found"
```

