# Function: `FlushDecisionMakerEventResponse`

> **Qualified Name:** `CDecisionMakerTypes::FlushDecisionMakerEventResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ba460` |
| **Signature** | `void FlushDecisionMakerEventResponse(CDecisionMakerTypes * this, int iDecisionMakerIndex, int iEventType)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6ba460` .. `0x6ba4a7` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:3026
DWARF DIE: de3887
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FlushDecisionMakerEventResponse(CDecisionMakerTypes * this, int iDecisionMakerIndex, int iEventType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ba460
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: void FlushDecisionMakerEventResponse(CDecisionMakerTypes * this, int iDecisionMakerIndex, int iEventType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: CDecision * | CDecision
 * TYPE: int | int
 */

/* PedIntelligence.cpp:3026
   DWARF DIE: de3887
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FlushDecisionMakerEventResponse(CDecisionMakerTypes * this, int
   iDecisionMakerIndex, int iEventType) */

void __thiscall
CDecisionMakerTypes::FlushDecisionMakerEventResponse
          (CDecisionMakerTypes *this,int iDecisionMakerIndex,int iEventType)

{
  CDecision *pCVar1;
  int iVar2;
  CDecision *pCVar3;
  
                    /* Unresolved local var: CDecisionMaker * decisionMaker@[???]
                       Unresolved local var: int index@[???] */
                    /* Begin: inline void FlushDecision(CDecisionMaker * this, int index) */
  iVar2 = this->m_eventIndices[iEventType];
                    /* Begin: inline void SetDefault(CDecision * this)
                       Begin: lexical_block_0_0_0
                       Unresolved local var: int j@[???] */
  pCVar1 = this->m_decisionMakers[iDecisionMakerIndex].m_decisions + iVar2;
  pCVar3 = this->m_decisionMakers[iDecisionMakerIndex].m_decisions + iVar2;
  pCVar3->m_tasks[2] = ~TASK_SIMPLE_PLAYER_ON_FOOT;
  pCVar3->m_tasks[3] = ~TASK_SIMPLE_PLAYER_ON_FOOT;
  pCVar1->m_tasks[0] = ~TASK_SIMPLE_PLAYER_ON_FOOT;
  pCVar1->m_tasks[1] = ~TASK_SIMPLE_PLAYER_ON_FOOT;
  pCVar1 = this->m_decisionMakers[iDecisionMakerIndex].m_decisions + iVar2;
  *(uint8 *)((long)(pCVar1->m_probs + 3) + 0) = '\0';
  *(uint8 *)((long)(pCVar1->m_probs + 3) + 1) = '\0';
  *(uint8 *)((long)(pCVar1->m_probs + 3) + 2) = '\0';
  *(uint8 *)((long)(pCVar1->m_probs + 3) + 3) = '\0';
  *(uint8 *)((long)(pCVar1->m_probs + 4) + 0) = '\0';
  *(uint8 *)((long)(pCVar1->m_probs + 4) + 1) = '\0';
  *(uint8 *)((long)(pCVar1->m_probs + 4) + 2) = '\0';
  *(uint8 *)((long)(pCVar1->m_probs + 4) + 3) = '\0';
  *(undefined8 *)(this->m_decisionMakers[iDecisionMakerIndex].m_decisions[iVar2].m_probs + 5) = 0;
  this->m_decisionMakers[iDecisionMakerIndex].m_decisions[iVar2].m_probs[2] = (uint8  [4])0x0;
  this->m_decisionMakers[iDecisionMakerIndex].m_decisions[iVar2].m_bools[2] = (bool  [2])0x0;
  pCVar1 = this->m_decisionMakers[iDecisionMakerIndex].m_decisions + iVar2;
  *(bool *)((long)(pCVar1->m_bools + 3) + 0) = false;
  *(bool *)((long)(pCVar1->m_bools + 3) + 1) = false;
  *(bool *)((long)(pCVar1->m_bools + 4) + 0) = false;
  *(bool *)((long)(pCVar1->m_bools + 4) + 1) = false;
  pCVar1 = this->m_decisionMakers[iDecisionMakerIndex].m_decisions + iVar2;
  pCVar3 = this->m_decisionMakers[iDecisionMakerIndex].m_decisions + iVar2;
  *(uint8 *)((long)(pCVar3->m_probs + 0) + 0) = '\0';
  *(uint8 *)((long)(pCVar3->m_probs + 0) + 1) = '\0';
  *(uint8 *)((long)(pCVar3->m_probs + 0) + 2) = '\0';
  *(uint8 *)((long)(pCVar3->m_probs + 0) + 3) = '\0';
  *(uint8 *)((long)(pCVar3->m_probs + 1) + 0) = '\0';
  *(uint8 *)((long)(pCVar3->m_probs + 1) + 1) = '\0';
  *(uint8 *)((long)(pCVar3->m_probs + 1) + 2) = '\0';
  *(uint8 *)((long)(pCVar3->m_probs + 1) + 3) = '\0';
  pCVar1->m_tasks[4] = ~TASK_SIMPLE_PLAYER_ON_FOOT;
  pCVar1->m_tasks[5] = ~TASK_SIMPLE_PLAYER_ON_FOOT;
  this->m_decisionMakers[iDecisionMakerIndex].m_decisions[iVar2].m_bools[5] = (bool  [2])0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ba460` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6ba468` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6ba468` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0xc034, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ba468` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6ba468` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6ba468` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x6ba468` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x6ba468` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x6ba468` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x6ba468` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x6ba468` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x6ba468` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x6ba468` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x6ba468` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x6ba470` | **INT_SEXT** | `(unique, 0x100003e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6ba470` | **INT_SEXT** | `(unique, 0x100003e8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x6ba470` | **INT_SEXT** | `(unique, 0x100003f0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x6ba470` | **INT_SEXT** | `(unique, 0x100003f8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x6ba470` | **INT_SEXT** | `(unique, 0x10000400, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x6ba470` | **INT_SEXT** | `(unique, 0x10000408, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x6ba470` | **INT_SEXT** | `(unique, 0x10000410, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x6ba470` | **INT_SEXT** | `(unique, 0x10000418, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x6ba470` | **INT_SEXT** | `(unique, 0x10000420, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x6ba470` | **INT_SEXT** | `(unique, 0x10000428, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x6ba484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 25 | `0x6ba484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 26 | `0x6ba484` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ba484` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ba484` | **PTRADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000098, 8), (unique, 0x100003e0, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6ba484` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6ba484` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000b0, 8), (unique, 0x100003e8, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6ba484` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ba484` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000190, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6ba484` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(unique, 0x100001b0, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6ba484` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ba484` | **PTRADD** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6ba484` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ba484` | **PTRADD** | `(unique, 0x10000448, 8)` | `(unique, 0x10000440, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6ba484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000448, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 39 | `0x6ba484` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ba484` | **PTRADD** | `(unique, 0x10000458, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6ba484` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ba484` | **PTRADD** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6ba484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 44 | `0x6ba48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000480, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x6ba48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x6ba48c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6ba48c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6ba48c` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000c8, 8), (unique, 0x100003f0, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6ba48c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ba48c` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100000e0, 8), (unique, 0x100003f8, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6ba48c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ba48c` | **PTRADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x100001d0, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6ba48c` | **PTRADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100001f0, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6ba48c` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6ba48c` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x10000308, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6ba48c` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x100002e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6ba48c` | **PTRADD** | `(unique, 0x10000478, 8)` | `(unique, 0x10000470, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6ba48c` | **INT_ADD** | `(unique, 0x10000678, 8)` | `(unique, 0x10000670, 8), (const, 0x0, 8)` | Integer addition |
| 59 | `0x6ba48c` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x100002e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ba48c` | **PTRADD** | `(unique, 0x10000490, 8)` | `(unique, 0x10000488, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6ba48c` | **INT_ADD** | `(unique, 0x10000688, 8)` | `(unique, 0x10000680, 8), (const, 0x1, 8)` | Integer addition |
| 62 | `0x6ba48c` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x100002e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ba48c` | **PTRADD** | `(unique, 0x100004a8, 8)` | `(unique, 0x100004a0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6ba48c` | **INT_ADD** | `(unique, 0x10000698, 8)` | `(unique, 0x10000690, 8), (const, 0x2, 8)` | Integer addition |
| 65 | `0x6ba48c` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100002e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6ba48c` | **PTRADD** | `(unique, 0x100004c0, 8)` | `(unique, 0x100004b8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6ba48c` | **INT_ADD** | `(unique, 0x100006a8, 8)` | `(unique, 0x100006a0, 8), (const, 0x3, 8)` | Integer addition |
| 68 | `0x6ba48c` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100002e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ba48c` | **PTRADD** | `(unique, 0x100004d8, 8)` | `(unique, 0x100004d0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6ba48c` | **INT_ADD** | `(unique, 0x100006b8, 8)` | `(unique, 0x100006b0, 8), (const, 0x0, 8)` | Integer addition |
| 71 | `0x6ba48c` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x100002e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6ba48c` | **PTRADD** | `(unique, 0x100004f0, 8)` | `(unique, 0x100004e8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6ba48c` | **INT_ADD** | `(unique, 0x100006c8, 8)` | `(unique, 0x100006c0, 8), (const, 0x1, 8)` | Integer addition |
| 74 | `0x6ba48c` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x100002e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6ba48c` | **PTRADD** | `(unique, 0x10000508, 8)` | `(unique, 0x10000500, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6ba48c` | **INT_ADD** | `(unique, 0x100006d8, 8)` | `(unique, 0x100006d0, 8), (const, 0x2, 8)` | Integer addition |
| 77 | `0x6ba48c` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x100002e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6ba48c` | **PTRADD** | `(unique, 0x10000520, 8)` | `(unique, 0x10000518, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6ba48c` | **INT_ADD** | `(unique, 0x100006e8, 8)` | `(unique, 0x100006e0, 8), (const, 0x3, 8)` | Integer addition |
| 80 | `0x6ba48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000498, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x6ba48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x6ba48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x6ba48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e0, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x6ba48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x6ba48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000510, 8), (const, 0x0, 1)` | Store value to memory address |
| 86 | `0x6ba48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000528, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x6ba48c` | **CAST** | `(unique, 0x10000670, 8)` | `(unique, 0x10000478, 8)` | Type cast without changing bit representation |
| 88 | `0x6ba48c` | **CAST** | `(unique, 0x10000480, 8)` | `(unique, 0x10000678, 8)` | Type cast without changing bit representation |
| 89 | `0x6ba48c` | **CAST** | `(unique, 0x10000680, 8)` | `(unique, 0x10000490, 8)` | Type cast without changing bit representation |
| 90 | `0x6ba48c` | **CAST** | `(unique, 0x10000498, 8)` | `(unique, 0x10000688, 8)` | Type cast without changing bit representation |
| 91 | `0x6ba48c` | **CAST** | `(unique, 0x10000690, 8)` | `(unique, 0x100004a8, 8)` | Type cast without changing bit representation |
| 92 | `0x6ba48c` | **CAST** | `(unique, 0x100004b0, 8)` | `(unique, 0x10000698, 8)` | Type cast without changing bit representation |
| 93 | `0x6ba48c` | **CAST** | `(unique, 0x100006a0, 8)` | `(unique, 0x100004c0, 8)` | Type cast without changing bit representation |
| 94 | `0x6ba48c` | **CAST** | `(unique, 0x100004c8, 8)` | `(unique, 0x100006a8, 8)` | Type cast without changing bit representation |
| 95 | `0x6ba48c` | **CAST** | `(unique, 0x100006b0, 8)` | `(unique, 0x100004d8, 8)` | Type cast without changing bit representation |
| 96 | `0x6ba48c` | **CAST** | `(unique, 0x100004e0, 8)` | `(unique, 0x100006b8, 8)` | Type cast without changing bit representation |
| 97 | `0x6ba48c` | **CAST** | `(unique, 0x100006c0, 8)` | `(unique, 0x100004f0, 8)` | Type cast without changing bit representation |
| 98 | `0x6ba48c` | **CAST** | `(unique, 0x100004f8, 8)` | `(unique, 0x100006c8, 8)` | Type cast without changing bit representation |
| 99 | `0x6ba48c` | **CAST** | `(unique, 0x100006d0, 8)` | `(unique, 0x10000508, 8)` | Type cast without changing bit representation |
| 100 | `0x6ba48c` | **CAST** | `(unique, 0x10000510, 8)` | `(unique, 0x100006d8, 8)` | Type cast without changing bit representation |
| 101 | `0x6ba48c` | **CAST** | `(unique, 0x100006e0, 8)` | `(unique, 0x10000520, 8)` | Type cast without changing bit representation |
| 102 | `0x6ba48c` | **CAST** | `(unique, 0x10000528, 8)` | `(unique, 0x100006e8, 8)` | Type cast without changing bit representation |
| 103 | `0x6ba48c` | **CAST** | `(unique, 0x100006f0, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 104 | `0x6ba490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x6ba490` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6ba490` | **PTRADD** | `(unique, 0x10000208, 8)` | `(unique, 0x100000f8, 8), (unique, 0x10000400, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6ba490` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6ba490` | **PTRADD** | `(unique, 0x10000318, 8)` | `(unique, 0x10000210, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6ba490` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6ba490` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000320, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6ba494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 112 | `0x6ba494` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6ba494` | **PTRADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000110, 8), (unique, 0x10000408, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6ba494` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6ba494` | **PTRADD** | `(unique, 0x10000330, 8)` | `(unique, 0x10000230, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6ba494` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6ba494` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000338, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6ba498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000540, 8), (const, 0x0, 1)` | Store value to memory address |
| 119 | `0x6ba498` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6ba498` | **PTRADD** | `(unique, 0x10000248, 8)` | `(unique, 0x10000128, 8), (unique, 0x10000410, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6ba498` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6ba498` | **PTRADD** | `(unique, 0x10000348, 8)` | `(unique, 0x10000250, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6ba498` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000348, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6ba498` | **PTRADD** | `(unique, 0x10000538, 8)` | `(unique, 0x10000530, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6ba498` | **INT_ADD** | `(unique, 0x10000700, 8)` | `(unique, 0x100006f8, 8), (const, 0x0, 8)` | Integer addition |
| 126 | `0x6ba498` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000348, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6ba498` | **PTRADD** | `(unique, 0x10000550, 8)` | `(unique, 0x10000548, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6ba498` | **INT_ADD** | `(unique, 0x10000710, 8)` | `(unique, 0x10000708, 8), (const, 0x1, 8)` | Integer addition |
| 129 | `0x6ba498` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000348, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6ba498` | **PTRADD** | `(unique, 0x10000568, 8)` | `(unique, 0x10000560, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x6ba498` | **INT_ADD** | `(unique, 0x10000720, 8)` | `(unique, 0x10000718, 8), (const, 0x0, 8)` | Integer addition |
| 132 | `0x6ba498` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x10000348, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6ba498` | **PTRADD** | `(unique, 0x10000580, 8)` | `(unique, 0x10000578, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6ba498` | **INT_ADD** | `(unique, 0x10000730, 8)` | `(unique, 0x10000728, 8), (const, 0x1, 8)` | Integer addition |
| 135 | `0x6ba498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000558, 8), (const, 0x0, 1)` | Store value to memory address |
| 136 | `0x6ba498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000570, 8), (const, 0x0, 1)` | Store value to memory address |
| 137 | `0x6ba498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000588, 8), (const, 0x0, 1)` | Store value to memory address |
| 138 | `0x6ba498` | **CAST** | `(unique, 0x100006f8, 8)` | `(unique, 0x10000538, 8)` | Type cast without changing bit representation |
| 139 | `0x6ba498` | **CAST** | `(unique, 0x10000540, 8)` | `(unique, 0x10000700, 8)` | Type cast without changing bit representation |
| 140 | `0x6ba498` | **CAST** | `(unique, 0x10000708, 8)` | `(unique, 0x10000550, 8)` | Type cast without changing bit representation |
| 141 | `0x6ba498` | **CAST** | `(unique, 0x10000558, 8)` | `(unique, 0x10000710, 8)` | Type cast without changing bit representation |
| 142 | `0x6ba498` | **CAST** | `(unique, 0x10000718, 8)` | `(unique, 0x10000568, 8)` | Type cast without changing bit representation |
| 143 | `0x6ba498` | **CAST** | `(unique, 0x10000570, 8)` | `(unique, 0x10000720, 8)` | Type cast without changing bit representation |
| 144 | `0x6ba498` | **CAST** | `(unique, 0x10000728, 8)` | `(unique, 0x10000580, 8)` | Type cast without changing bit representation |
| 145 | `0x6ba498` | **CAST** | `(unique, 0x10000588, 8)` | `(unique, 0x10000730, 8)` | Type cast without changing bit representation |
| 146 | `0x6ba49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a0, 8), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x6ba49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000658, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 148 | `0x6ba49c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6ba49c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6ba49c` | **PTRADD** | `(unique, 0x10000268, 8)` | `(unique, 0x10000140, 8), (unique, 0x10000418, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x6ba49c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6ba49c` | **PTRADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000158, 8), (unique, 0x10000420, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x6ba49c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6ba49c` | **PTRADD** | `(unique, 0x10000360, 8)` | `(unique, 0x10000270, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6ba49c` | **PTRADD** | `(unique, 0x10000378, 8)` | `(unique, 0x10000290, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x6ba49c` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x10000378, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6ba49c` | **PTRADD** | `(unique, 0x10000598, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x6ba49c` | **INT_ADD** | `(unique, 0x10000740, 8)` | `(unique, 0x10000738, 8), (const, 0x0, 8)` | Integer addition |
| 159 | `0x6ba49c` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x10000378, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6ba49c` | **PTRADD** | `(unique, 0x100005b0, 8)` | `(unique, 0x100005a8, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6ba49c` | **INT_ADD** | `(unique, 0x10000750, 8)` | `(unique, 0x10000748, 8), (const, 0x1, 8)` | Integer addition |
| 162 | `0x6ba49c` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x10000378, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6ba49c` | **PTRADD** | `(unique, 0x100005c8, 8)` | `(unique, 0x100005c0, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x6ba49c` | **INT_ADD** | `(unique, 0x10000760, 8)` | `(unique, 0x10000758, 8), (const, 0x2, 8)` | Integer addition |
| 165 | `0x6ba49c` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x10000378, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6ba49c` | **PTRADD** | `(unique, 0x100005e0, 8)` | `(unique, 0x100005d8, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x6ba49c` | **INT_ADD** | `(unique, 0x10000770, 8)` | `(unique, 0x10000768, 8), (const, 0x3, 8)` | Integer addition |
| 168 | `0x6ba49c` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x10000378, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6ba49c` | **PTRADD** | `(unique, 0x100005f8, 8)` | `(unique, 0x100005f0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6ba49c` | **INT_ADD** | `(unique, 0x10000780, 8)` | `(unique, 0x10000778, 8), (const, 0x0, 8)` | Integer addition |
| 171 | `0x6ba49c` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x10000378, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6ba49c` | **PTRADD** | `(unique, 0x10000610, 8)` | `(unique, 0x10000608, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x6ba49c` | **INT_ADD** | `(unique, 0x10000790, 8)` | `(unique, 0x10000788, 8), (const, 0x1, 8)` | Integer addition |
| 174 | `0x6ba49c` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000378, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6ba49c` | **PTRADD** | `(unique, 0x10000628, 8)` | `(unique, 0x10000620, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x6ba49c` | **INT_ADD** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000798, 8), (const, 0x2, 8)` | Integer addition |
| 177 | `0x6ba49c` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000378, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6ba49c` | **PTRADD** | `(unique, 0x10000640, 8)` | `(unique, 0x10000638, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x6ba49c` | **INT_ADD** | `(unique, 0x100007b0, 8)` | `(unique, 0x100007a8, 8), (const, 0x3, 8)` | Integer addition |
| 180 | `0x6ba49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 181 | `0x6ba49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 182 | `0x6ba49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 183 | `0x6ba49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000600, 8), (const, 0x0, 1)` | Store value to memory address |
| 184 | `0x6ba49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000618, 8), (const, 0x0, 1)` | Store value to memory address |
| 185 | `0x6ba49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000630, 8), (const, 0x0, 1)` | Store value to memory address |
| 186 | `0x6ba49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000648, 8), (const, 0x0, 1)` | Store value to memory address |
| 187 | `0x6ba49c` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6ba49c` | **PTRADD** | `(unique, 0x10000658, 8)` | `(unique, 0x10000650, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x6ba49c` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6ba49c` | **PTRADD** | `(unique, 0x10000668, 8)` | `(unique, 0x10000660, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x6ba49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000668, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 192 | `0x6ba49c` | **CAST** | `(unique, 0x10000738, 8)` | `(unique, 0x10000598, 8)` | Type cast without changing bit representation |
| 193 | `0x6ba49c` | **CAST** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000740, 8)` | Type cast without changing bit representation |
| 194 | `0x6ba49c` | **CAST** | `(unique, 0x10000748, 8)` | `(unique, 0x100005b0, 8)` | Type cast without changing bit representation |
| 195 | `0x6ba49c` | **CAST** | `(unique, 0x100005b8, 8)` | `(unique, 0x10000750, 8)` | Type cast without changing bit representation |
| 196 | `0x6ba49c` | **CAST** | `(unique, 0x10000758, 8)` | `(unique, 0x100005c8, 8)` | Type cast without changing bit representation |
| 197 | `0x6ba49c` | **CAST** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000760, 8)` | Type cast without changing bit representation |
| 198 | `0x6ba49c` | **CAST** | `(unique, 0x10000768, 8)` | `(unique, 0x100005e0, 8)` | Type cast without changing bit representation |
| 199 | `0x6ba49c` | **CAST** | `(unique, 0x100005e8, 8)` | `(unique, 0x10000770, 8)` | Type cast without changing bit representation |
| 200 | `0x6ba49c` | **CAST** | `(unique, 0x10000778, 8)` | `(unique, 0x100005f8, 8)` | Type cast without changing bit representation |
| 201 | `0x6ba49c` | **CAST** | `(unique, 0x10000600, 8)` | `(unique, 0x10000780, 8)` | Type cast without changing bit representation |
| 202 | `0x6ba49c` | **CAST** | `(unique, 0x10000788, 8)` | `(unique, 0x10000610, 8)` | Type cast without changing bit representation |
| 203 | `0x6ba49c` | **CAST** | `(unique, 0x10000618, 8)` | `(unique, 0x10000790, 8)` | Type cast without changing bit representation |
| 204 | `0x6ba49c` | **CAST** | `(unique, 0x10000798, 8)` | `(unique, 0x10000628, 8)` | Type cast without changing bit representation |
| 205 | `0x6ba49c` | **CAST** | `(unique, 0x10000630, 8)` | `(unique, 0x100007a0, 8)` | Type cast without changing bit representation |
| 206 | `0x6ba49c` | **CAST** | `(unique, 0x100007a8, 8)` | `(unique, 0x10000640, 8)` | Type cast without changing bit representation |
| 207 | `0x6ba49c` | **CAST** | `(unique, 0x10000648, 8)` | `(unique, 0x100007b0, 8)` | Type cast without changing bit representation |
| 208 | `0x6ba4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 209 | `0x6ba4a0` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6ba4a0` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000170, 8), (unique, 0x10000428, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x6ba4a0` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6ba4a0` | **PTRADD** | `(unique, 0x10000388, 8)` | `(unique, 0x100002b0, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x6ba4a0` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000388, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6ba4a0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000390, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x6ba4a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 88 | 129 | 41 |
| pCVar1 | (unique, 0xcb00, 8) | ? | — | 172 | 234 | 62 |
| pCVar1 | (unique, 0x100002e8, 8) | ? | — | 176 | 258 | 82 |
| pCVar1 | (unique, 0x10000348, 8) | ? | — | 188 | 277 | 89 |
| pCVar1 | (unique, 0x10000360, 8) | ? | — | 191 | 316 | 125 |
| iVar2 | (unique, 0x4d100, 4) | ? | — | 15 | 216 | 201 |
| pCVar3 | (unique, 0x100002d0, 8) | ? | — | 173 | 229 | 56 |
| pCVar3 | (unique, 0x10000378, 8) | ? | — | 194 | 304 | 110 |
| iEventType | (register, 0x4010, 4) | ? | — | 0 | 0 | 0 |
| iDecisionMakerIndex | (register, 0x4008, 4) | ? | — | 217 | 226 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDecisionMakerTypes * | 1 |
| iEventType | int | 1 |
| iDecisionMakerIndex | int | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 65

## Decompiler AST

Nodes: 434 | Edges: 433

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ba460 | — |
| stmt_0 | StmtNode | assignment | 0x6ba460 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6ba468 | 1 |
| expr_3 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ba468 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0xc034, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ba468 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_8 | StmtNode | assignment | 0x6ba468 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ba468 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ba468 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ba468 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ba468 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ba468 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ba468 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ba468 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ba468 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ba468 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ba470 | 14 |
| expr_29 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ba470 | 15 |
| expr_31 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ba470 | 16 |
| expr_33 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ba470 | 17 |
| expr_35 | ExprNode | (unique, 0x100003f8, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ba470 | 18 |
| expr_37 | ExprNode | (unique, 0x10000400, 8) (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ba470 | 19 |
| expr_39 | ExprNode | (unique, 0x10000408, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ba470 | 20 |
| expr_41 | ExprNode | (unique, 0x10000410, 8) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ba470 | 21 |
| expr_43 | ExprNode | (unique, 0x10000418, 8) (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ba470 | 22 |
| expr_45 | ExprNode | (unique, 0x10000420, 8) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ba470 | 23 |
| expr_47 | ExprNode | (unique, 0x10000428, 8) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | store | 0x6ba484 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | store | 0x6ba484 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ba484 | 26 |
| expr_53 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ba484 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ba484 | 28 |
| expr_57 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000098, 8), (unique, 0x100003e0, 8), (co... | — | — |
| stmt_58 | StmtNode | assignment | 0x6ba484 | 29 |
| expr_59 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ba484 | 30 |
| expr_61 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000b0, 8), (unique, 0x100003e8, 8), (co... | — | — |
| stmt_62 | StmtNode | assignment | 0x6ba484 | 31 |
| expr_63 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ba484 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000190, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x6ba484 | 33 |
| expr_67 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100001b0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x6ba484 | 34 |
| expr_69 | ExprNode | (unique, 0x10000430, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ba484 | 35 |
| expr_71 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000430, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_72 | StmtNode | assignment | 0x6ba484 | 36 |
| expr_73 | ExprNode | (unique, 0x10000440, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ba484 | 37 |
| expr_75 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000440, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_76 | StmtNode | store | 0x6ba484 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000448, 8), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ba484 | 39 |
| expr_79 | ExprNode | (unique, 0x10000450, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ba484 | 40 |
| expr_81 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000450, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_82 | StmtNode | assignment | 0x6ba484 | 41 |
| expr_83 | ExprNode | (unique, 0x10000460, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ba484 | 42 |
| expr_85 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000460, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_86 | StmtNode | store | 0x6ba484 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | store | 0x6ba48c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000480, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | store | 0x6ba48c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ba48c | 46 |
| expr_93 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ba48c | 47 |
| expr_95 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ba48c | 48 |
| expr_97 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000c8, 8), (unique, 0x100003f0, 8), (co... | — | — |
| stmt_98 | StmtNode | assignment | 0x6ba48c | 49 |
| expr_99 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ba48c | 50 |
| expr_101 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100000e0, 8), (unique, 0x100003f8, 8), (co... | — | — |
| stmt_102 | StmtNode | assignment | 0x6ba48c | 51 |
| expr_103 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ba48c | 52 |
| expr_105 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100001d0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_106 | StmtNode | assignment | 0x6ba48c | 53 |
| expr_107 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100001f0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x6ba48c | 54 |
| expr_109 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ba48c | 55 |
| expr_111 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000308, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ba48c | 56 |
| expr_113 | ExprNode | (unique, 0x10000470, 8) (unique, 0x100002e8, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ba48c | 57 |
| expr_115 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000470, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_116 | StmtNode | assignment | 0x6ba48c | 58 |
| expr_117 | ExprNode | (unique, 0x10000678, 8) (unique, 0x10000670, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ba48c | 59 |
| expr_119 | ExprNode | (unique, 0x10000488, 8) (unique, 0x100002e8, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ba48c | 60 |
| expr_121 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000488, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_122 | StmtNode | assignment | 0x6ba48c | 61 |
| expr_123 | ExprNode | (unique, 0x10000688, 8) (unique, 0x10000680, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ba48c | 62 |
| expr_125 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x100002e8, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ba48c | 63 |
| expr_127 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x100004a0, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_128 | StmtNode | assignment | 0x6ba48c | 64 |
| expr_129 | ExprNode | (unique, 0x10000698, 8) (unique, 0x10000690, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ba48c | 65 |
| expr_131 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100002e8, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ba48c | 66 |
| expr_133 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100004b8, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_134 | StmtNode | assignment | 0x6ba48c | 67 |
| expr_135 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x100006a0, 8), (const, 0x3, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ba48c | 68 |
| expr_137 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100002e8, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ba48c | 69 |
| expr_139 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100004d0, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_140 | StmtNode | assignment | 0x6ba48c | 70 |
| expr_141 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x100006b0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ba48c | 71 |
| expr_143 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x100002e8, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ba48c | 72 |
| expr_145 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x100004e8, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_146 | StmtNode | assignment | 0x6ba48c | 73 |
| expr_147 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x100006c0, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ba48c | 74 |
| expr_149 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100002e8, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ba48c | 75 |
| expr_151 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000500, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_152 | StmtNode | assignment | 0x6ba48c | 76 |
| expr_153 | ExprNode | (unique, 0x100006d8, 8) (unique, 0x100006d0, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ba48c | 77 |
| expr_155 | ExprNode | (unique, 0x10000518, 8) (unique, 0x100002e8, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ba48c | 78 |
| expr_157 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000518, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_158 | StmtNode | assignment | 0x6ba48c | 79 |
| expr_159 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x100006e0, 8), (const, 0x3, 8) | — | — |
| stmt_160 | StmtNode | store | 0x6ba48c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000498, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | store | 0x6ba48c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b0, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | store | 0x6ba48c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | store | 0x6ba48c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e0, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | store | 0x6ba48c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f8, 8), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | store | 0x6ba48c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000510, 8), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | store | 0x6ba48c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000528, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ba48c | 87 |
| expr_175 | ExprNode | (unique, 0x10000670, 8) (unique, 0x10000478, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ba48c | 88 |
| expr_177 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000678, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ba48c | 89 |
| expr_179 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000490, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ba48c | 90 |
| expr_181 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000688, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ba48c | 91 |
| expr_183 | ExprNode | (unique, 0x10000690, 8) (unique, 0x100004a8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ba48c | 92 |
| expr_185 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x10000698, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ba48c | 93 |
| expr_187 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x100004c0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ba48c | 94 |
| expr_189 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100006a8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ba48c | 95 |
| expr_191 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x100004d8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ba48c | 96 |
| expr_193 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100006b8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ba48c | 97 |
| expr_195 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x100004f0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ba48c | 98 |
| expr_197 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x100006c8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ba48c | 99 |
| expr_199 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x10000508, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ba48c | 100 |
| expr_201 | ExprNode | (unique, 0x10000510, 8) (unique, 0x100006d8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ba48c | 101 |
| expr_203 | ExprNode | (unique, 0x100006e0, 8) (unique, 0x10000520, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ba48c | 102 |
| expr_205 | ExprNode | (unique, 0x10000528, 8) (unique, 0x100006e8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ba48c | 103 |
| expr_207 | ExprNode | (unique, 0x100006f0, 8) (unique, 0x74100, 8) | — | — |
| stmt_208 | StmtNode | store | 0x6ba490 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ba490 | 105 |
| expr_211 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ba490 | 106 |
| expr_213 | ExprNode | (unique, 0x10000208, 8) (unique, 0x100000f8, 8), (unique, 0x10000400, 8), (co... | — | — |
| stmt_214 | StmtNode | assignment | 0x6ba490 | 107 |
| expr_215 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ba490 | 108 |
| expr_217 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000210, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_218 | StmtNode | assignment | 0x6ba490 | 109 |
| expr_219 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000318, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ba490 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000320, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | store | 0x6ba494 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ba494 | 112 |
| expr_225 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ba494 | 113 |
| expr_227 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000110, 8), (unique, 0x10000408, 8), (co... | — | — |
| stmt_228 | StmtNode | assignment | 0x6ba494 | 114 |
| expr_229 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ba494 | 115 |
| expr_231 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000230, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_232 | StmtNode | assignment | 0x6ba494 | 116 |
| expr_233 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x30, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ba494 | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000338, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_236 | StmtNode | store | 0x6ba498 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000540, 8), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ba498 | 119 |
| expr_239 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ba498 | 120 |
| expr_241 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000128, 8), (unique, 0x10000410, 8), (co... | — | — |
| stmt_242 | StmtNode | assignment | 0x6ba498 | 121 |
| expr_243 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ba498 | 122 |
| expr_245 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000250, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_246 | StmtNode | assignment | 0x6ba498 | 123 |
| expr_247 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000348, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ba498 | 124 |
| expr_249 | ExprNode | (unique, 0x10000538, 8) (unique, 0x10000530, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_250 | StmtNode | assignment | 0x6ba498 | 125 |
| expr_251 | ExprNode | (unique, 0x10000700, 8) (unique, 0x100006f8, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ba498 | 126 |
| expr_253 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000348, 8), (const, 0x30, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ba498 | 127 |
| expr_255 | ExprNode | (unique, 0x10000550, 8) (unique, 0x10000548, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_256 | StmtNode | assignment | 0x6ba498 | 128 |
| expr_257 | ExprNode | (unique, 0x10000710, 8) (unique, 0x10000708, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ba498 | 129 |
| expr_259 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000348, 8), (const, 0x30, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ba498 | 130 |
| expr_261 | ExprNode | (unique, 0x10000568, 8) (unique, 0x10000560, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_262 | StmtNode | assignment | 0x6ba498 | 131 |
| expr_263 | ExprNode | (unique, 0x10000720, 8) (unique, 0x10000718, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ba498 | 132 |
| expr_265 | ExprNode | (unique, 0x10000578, 8) (unique, 0x10000348, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ba498 | 133 |
| expr_267 | ExprNode | (unique, 0x10000580, 8) (unique, 0x10000578, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_268 | StmtNode | assignment | 0x6ba498 | 134 |
| expr_269 | ExprNode | (unique, 0x10000730, 8) (unique, 0x10000728, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | store | 0x6ba498 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000558, 8), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | store | 0x6ba498 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000570, 8), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | store | 0x6ba498 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000588, 8), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ba498 | 138 |
| expr_277 | ExprNode | (unique, 0x100006f8, 8) (unique, 0x10000538, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ba498 | 139 |
| expr_279 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ba498 | 140 |
| expr_281 | ExprNode | (unique, 0x10000708, 8) (unique, 0x10000550, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ba498 | 141 |
| expr_283 | ExprNode | (unique, 0x10000558, 8) (unique, 0x10000710, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ba498 | 142 |
| expr_285 | ExprNode | (unique, 0x10000718, 8) (unique, 0x10000568, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ba498 | 143 |
| expr_287 | ExprNode | (unique, 0x10000570, 8) (unique, 0x10000720, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ba498 | 144 |
| expr_289 | ExprNode | (unique, 0x10000728, 8) (unique, 0x10000580, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ba498 | 145 |
| expr_291 | ExprNode | (unique, 0x10000588, 8) (unique, 0x10000730, 8) | — | — |
| stmt_292 | StmtNode | store | 0x6ba49c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a0, 8), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | store | 0x6ba49c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000658, 8), (const, 0xffffffff, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ba49c | 148 |
| expr_297 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ba49c | 149 |
| expr_299 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ba49c | 150 |
| expr_301 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000140, 8), (unique, 0x10000418, 8), (co... | — | — |
| stmt_302 | StmtNode | assignment | 0x6ba49c | 151 |
| expr_303 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ba49c | 152 |
| expr_305 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000158, 8), (unique, 0x10000420, 8), (co... | — | — |
| stmt_306 | StmtNode | assignment | 0x6ba49c | 153 |
| expr_307 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ba49c | 154 |
| expr_309 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000270, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_310 | StmtNode | assignment | 0x6ba49c | 155 |
| expr_311 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000290, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_312 | StmtNode | assignment | 0x6ba49c | 156 |
| expr_313 | ExprNode | (unique, 0x10000590, 8) (unique, 0x10000378, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ba49c | 157 |
| expr_315 | ExprNode | (unique, 0x10000598, 8) (unique, 0x10000590, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_316 | StmtNode | assignment | 0x6ba49c | 158 |
| expr_317 | ExprNode | (unique, 0x10000740, 8) (unique, 0x10000738, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ba49c | 159 |
| expr_319 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x10000378, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ba49c | 160 |
| expr_321 | ExprNode | (unique, 0x100005b0, 8) (unique, 0x100005a8, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_322 | StmtNode | assignment | 0x6ba49c | 161 |
| expr_323 | ExprNode | (unique, 0x10000750, 8) (unique, 0x10000748, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ba49c | 162 |
| expr_325 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x10000378, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ba49c | 163 |
| expr_327 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x100005c0, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_328 | StmtNode | assignment | 0x6ba49c | 164 |
| expr_329 | ExprNode | (unique, 0x10000760, 8) (unique, 0x10000758, 8), (const, 0x2, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ba49c | 165 |
| expr_331 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x10000378, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ba49c | 166 |
| expr_333 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x100005d8, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_334 | StmtNode | assignment | 0x6ba49c | 167 |
| expr_335 | ExprNode | (unique, 0x10000770, 8) (unique, 0x10000768, 8), (const, 0x3, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ba49c | 168 |
| expr_337 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x10000378, 8), (const, 0x18, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ba49c | 169 |
| expr_339 | ExprNode | (unique, 0x100005f8, 8) (unique, 0x100005f0, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_340 | StmtNode | assignment | 0x6ba49c | 170 |
| expr_341 | ExprNode | (unique, 0x10000780, 8) (unique, 0x10000778, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ba49c | 171 |
| expr_343 | ExprNode | (unique, 0x10000608, 8) (unique, 0x10000378, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ba49c | 172 |
| expr_345 | ExprNode | (unique, 0x10000610, 8) (unique, 0x10000608, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_346 | StmtNode | assignment | 0x6ba49c | 173 |
| expr_347 | ExprNode | (unique, 0x10000790, 8) (unique, 0x10000788, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ba49c | 174 |
| expr_349 | ExprNode | (unique, 0x10000620, 8) (unique, 0x10000378, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ba49c | 175 |
| expr_351 | ExprNode | (unique, 0x10000628, 8) (unique, 0x10000620, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_352 | StmtNode | assignment | 0x6ba49c | 176 |
| expr_353 | ExprNode | (unique, 0x100007a0, 8) (unique, 0x10000798, 8), (const, 0x2, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ba49c | 177 |
| expr_355 | ExprNode | (unique, 0x10000638, 8) (unique, 0x10000378, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ba49c | 178 |
| expr_357 | ExprNode | (unique, 0x10000640, 8) (unique, 0x10000638, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_358 | StmtNode | assignment | 0x6ba49c | 179 |
| expr_359 | ExprNode | (unique, 0x100007b0, 8) (unique, 0x100007a8, 8), (const, 0x3, 8) | — | — |
| stmt_360 | StmtNode | store | 0x6ba49c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b8, 8), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | store | 0x6ba49c | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d0, 8), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | store | 0x6ba49c | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e8, 8), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | store | 0x6ba49c | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000600, 8), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | store | 0x6ba49c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000618, 8), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | store | 0x6ba49c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000630, 8), (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | store | 0x6ba49c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000648, 8), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ba49c | 187 |
| expr_375 | ExprNode | (unique, 0x10000650, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ba49c | 188 |
| expr_377 | ExprNode | (unique, 0x10000658, 8) (unique, 0x10000650, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_378 | StmtNode | assignment | 0x6ba49c | 189 |
| expr_379 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6ba49c | 190 |
| expr_381 | ExprNode | (unique, 0x10000668, 8) (unique, 0x10000660, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_382 | StmtNode | store | 0x6ba49c | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000668, 8), (const, 0xffffffff, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6ba49c | 192 |
| expr_385 | ExprNode | (unique, 0x10000738, 8) (unique, 0x10000598, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6ba49c | 193 |
| expr_387 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x10000740, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6ba49c | 194 |
| expr_389 | ExprNode | (unique, 0x10000748, 8) (unique, 0x100005b0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6ba49c | 195 |
| expr_391 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x10000750, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6ba49c | 196 |
| expr_393 | ExprNode | (unique, 0x10000758, 8) (unique, 0x100005c8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ba49c | 197 |
| expr_395 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x10000760, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6ba49c | 198 |
| expr_397 | ExprNode | (unique, 0x10000768, 8) (unique, 0x100005e0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ba49c | 199 |
| expr_399 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x10000770, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6ba49c | 200 |
| expr_401 | ExprNode | (unique, 0x10000778, 8) (unique, 0x100005f8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6ba49c | 201 |
| expr_403 | ExprNode | (unique, 0x10000600, 8) (unique, 0x10000780, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6ba49c | 202 |
| expr_405 | ExprNode | (unique, 0x10000788, 8) (unique, 0x10000610, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6ba49c | 203 |
| expr_407 | ExprNode | (unique, 0x10000618, 8) (unique, 0x10000790, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ba49c | 204 |
| expr_409 | ExprNode | (unique, 0x10000798, 8) (unique, 0x10000628, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6ba49c | 205 |
| expr_411 | ExprNode | (unique, 0x10000630, 8) (unique, 0x100007a0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ba49c | 206 |
| expr_413 | ExprNode | (unique, 0x100007a8, 8) (unique, 0x10000640, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6ba49c | 207 |
| expr_415 | ExprNode | (unique, 0x10000648, 8) (unique, 0x100007b0, 8) | — | — |
| stmt_416 | StmtNode | store | 0x6ba4a0 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x6ba4a0 | 209 |
| expr_419 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6ba4a0 | 210 |
| expr_421 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000170, 8), (unique, 0x10000428, 8), (co... | — | — |
| stmt_422 | StmtNode | assignment | 0x6ba4a0 | 211 |
| expr_423 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ba4a0 | 212 |
| expr_425 | ExprNode | (unique, 0x10000388, 8) (unique, 0x100002b0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_426 | StmtNode | assignment | 0x6ba4a0 | 213 |
| expr_427 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000388, 8), (const, 0x30, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6ba4a0 | 214 |
| expr_429 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000390, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_430 | StmtNode | return | 0x6ba4a4 | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ba460 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x6ba468 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6ba468 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0xc034, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0xc034, 8) | inferred |
| 3 | 0x6ba468 | (unique, 0xe300, 8) = ptradd((unique, 0x10000028, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6ba468 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 5 | 0x6ba468 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 6 | 0x6ba468 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 7 | 0x6ba468 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 8 | 0x6ba468 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 9 | 0x6ba468 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 10 | 0x6ba468 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 11 | 0x6ba468 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 12 | 0x6ba468 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 13 | 0x6ba468 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 14 | 0x6ba470 | (unique, 0x100003e0, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100003e0, 8) | (register, 0x4008, 4) | inferred |
| 15 | 0x6ba470 | (unique, 0x100003e8, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100003e8, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x6ba470 | (unique, 0x100003f0, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100003f0, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x6ba470 | (unique, 0x100003f8, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100003f8, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x6ba470 | (unique, 0x10000400, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000400, 8) | (register, 0x4008, 4) | inferred |
| 19 | 0x6ba470 | (unique, 0x10000408, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000408, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x6ba470 | (unique, 0x10000410, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000410, 8) | (register, 0x4008, 4) | inferred |
| 21 | 0x6ba470 | (unique, 0x10000418, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000418, 8) | (register, 0x4008, 4) | inferred |
| 22 | 0x6ba470 | (unique, 0x10000420, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000420, 8) | (register, 0x4008, 4) | inferred |
| 23 | 0x6ba470 | (unique, 0x10000428, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000428, 8) | (register, 0x4008, 4) | inferred |
| 24 | 0x6ba484 | *((unique, 0x10000438, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0xffffffff, 4) | exact |
| 25 | 0x6ba484 | *((unique, 0x10000458, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0xffffffff, 4) | exact |
| 26 | 0x6ba484 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 27 | 0x6ba484 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 28 | 0x6ba484 | (unique, 0x10000188, 8) = ptradd((unique, 0x10000098, 8), (unique, 0x100003e0, 8), (const, 0x99c, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000098, 8), (unique, 0x100003e0, 8), (const, 0x99c, 8) | inferred |
| 29 | 0x6ba484 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6ba484 | (unique, 0x100001a8, 8) = ptradd((unique, 0x100000b0, 8), (unique, 0x100003e8, 8), (const, 0x99c, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000b0, 8), (unique, 0x100003e8, 8), (const, 0x99c, 8) | inferred |
| 31 | 0x6ba484 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ba484 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000190, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000190, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 33 | 0x6ba484 | (unique, 0x100002d0, 8) = ptradd((unique, 0x100001b0, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100001b0, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 34 | 0x6ba484 | (unique, 0x10000430, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6ba484 | (unique, 0x10000438, 8) = ptradd((unique, 0x10000430, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 36 | 0x6ba484 | (unique, 0x10000440, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6ba484 | (unique, 0x10000448, 8) = ptradd((unique, 0x10000440, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000440, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 38 | 0x6ba484 | *((unique, 0x10000448, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000448, 8), (const, 0xffffffff, 4) | exact |
| 39 | 0x6ba484 | (unique, 0x10000450, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6ba484 | (unique, 0x10000458, 8) = ptradd((unique, 0x10000450, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000450, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 41 | 0x6ba484 | (unique, 0x10000460, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6ba484 | (unique, 0x10000468, 8) = ptradd((unique, 0x10000460, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 43 | 0x6ba484 | *((unique, 0x10000468, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0xffffffff, 4) | exact |
| 44 | 0x6ba48c | *((unique, 0x10000480, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000480, 8), (const, 0x0, 1) | exact |
| 45 | 0x6ba48c | *((unique, 0x100006f0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0x0, 8) | exact |
| 46 | 0x6ba48c | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 47 | 0x6ba48c | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 48 | 0x6ba48c | (unique, 0x100001c8, 8) = ptradd((unique, 0x100000c8, 8), (unique, 0x100003f0, 8), (const, 0x99c, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100000c8, 8), (unique, 0x100003f0, 8), (const, 0x99c, 8) | inferred |
| 49 | 0x6ba48c | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6ba48c | (unique, 0x100001e8, 8) = ptradd((unique, 0x100000e0, 8), (unique, 0x100003f8, 8), (const, 0x99c, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100000e0, 8), (unique, 0x100003f8, 8), (const, 0x99c, 8) | inferred |
| 51 | 0x6ba48c | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6ba48c | (unique, 0x100002e8, 8) = ptradd((unique, 0x100001d0, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100001d0, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 53 | 0x6ba48c | (unique, 0x10000300, 8) = ptradd((unique, 0x100001f0, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000300, 8) | (unique, 0x100001f0, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 54 | 0x6ba48c | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x18, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0x18, 8) | inferred |
| 55 | 0x6ba48c | (unique, 0x74100, 8) = ptradd((unique, 0x10000308, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (unique, 0x10000308, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6ba48c | (unique, 0x10000470, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x18, 8)) | (unique, 0x10000470, 8) | (unique, 0x100002e8, 8), (const, 0x18, 8) | inferred |
| 57 | 0x6ba48c | (unique, 0x10000478, 8) = ptradd((unique, 0x10000470, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000470, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 58 | 0x6ba48c | (unique, 0x10000678, 8) = (unique, 0x10000670, 8) + (const, 0x0, 8) | (unique, 0x10000678, 8) | (unique, 0x10000670, 8), (const, 0x0, 8) | exact |
| 59 | 0x6ba48c | (unique, 0x10000488, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x18, 8)) | (unique, 0x10000488, 8) | (unique, 0x100002e8, 8), (const, 0x18, 8) | inferred |
| 60 | 0x6ba48c | (unique, 0x10000490, 8) = ptradd((unique, 0x10000488, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000488, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 61 | 0x6ba48c | (unique, 0x10000688, 8) = (unique, 0x10000680, 8) + (const, 0x1, 8) | (unique, 0x10000688, 8) | (unique, 0x10000680, 8), (const, 0x1, 8) | exact |
| 62 | 0x6ba48c | (unique, 0x100004a0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x18, 8)) | (unique, 0x100004a0, 8) | (unique, 0x100002e8, 8), (const, 0x18, 8) | inferred |
| 63 | 0x6ba48c | (unique, 0x100004a8, 8) = ptradd((unique, 0x100004a0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100004a8, 8) | (unique, 0x100004a0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 64 | 0x6ba48c | (unique, 0x10000698, 8) = (unique, 0x10000690, 8) + (const, 0x2, 8) | (unique, 0x10000698, 8) | (unique, 0x10000690, 8), (const, 0x2, 8) | exact |
| 65 | 0x6ba48c | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x18, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100002e8, 8), (const, 0x18, 8) | inferred |
| 66 | 0x6ba48c | (unique, 0x100004c0, 8) = ptradd((unique, 0x100004b8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100004b8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 67 | 0x6ba48c | (unique, 0x100006a8, 8) = (unique, 0x100006a0, 8) + (const, 0x3, 8) | (unique, 0x100006a8, 8) | (unique, 0x100006a0, 8), (const, 0x3, 8) | exact |
| 68 | 0x6ba48c | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x18, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100002e8, 8), (const, 0x18, 8) | inferred |
| 69 | 0x6ba48c | (unique, 0x100004d8, 8) = ptradd((unique, 0x100004d0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100004d0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 70 | 0x6ba48c | (unique, 0x100006b8, 8) = (unique, 0x100006b0, 8) + (const, 0x0, 8) | (unique, 0x100006b8, 8) | (unique, 0x100006b0, 8), (const, 0x0, 8) | exact |
| 71 | 0x6ba48c | (unique, 0x100004e8, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x18, 8)) | (unique, 0x100004e8, 8) | (unique, 0x100002e8, 8), (const, 0x18, 8) | inferred |
| 72 | 0x6ba48c | (unique, 0x100004f0, 8) = ptradd((unique, 0x100004e8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100004e8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 73 | 0x6ba48c | (unique, 0x100006c8, 8) = (unique, 0x100006c0, 8) + (const, 0x1, 8) | (unique, 0x100006c8, 8) | (unique, 0x100006c0, 8), (const, 0x1, 8) | exact |
| 74 | 0x6ba48c | (unique, 0x10000500, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x18, 8)) | (unique, 0x10000500, 8) | (unique, 0x100002e8, 8), (const, 0x18, 8) | inferred |
| 75 | 0x6ba48c | (unique, 0x10000508, 8) = ptradd((unique, 0x10000500, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000500, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 76 | 0x6ba48c | (unique, 0x100006d8, 8) = (unique, 0x100006d0, 8) + (const, 0x2, 8) | (unique, 0x100006d8, 8) | (unique, 0x100006d0, 8), (const, 0x2, 8) | exact |
| 77 | 0x6ba48c | (unique, 0x10000518, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x18, 8)) | (unique, 0x10000518, 8) | (unique, 0x100002e8, 8), (const, 0x18, 8) | inferred |
| 78 | 0x6ba48c | (unique, 0x10000520, 8) = ptradd((unique, 0x10000518, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000518, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 79 | 0x6ba48c | (unique, 0x100006e8, 8) = (unique, 0x100006e0, 8) + (const, 0x3, 8) | (unique, 0x100006e8, 8) | (unique, 0x100006e0, 8), (const, 0x3, 8) | exact |
| 80 | 0x6ba48c | *((unique, 0x10000498, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000498, 8), (const, 0x0, 1) | exact |
| 81 | 0x6ba48c | *((unique, 0x100004b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004b0, 8), (const, 0x0, 1) | exact |
| 82 | 0x6ba48c | *((unique, 0x100004c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004c8, 8), (const, 0x0, 1) | exact |
| 83 | 0x6ba48c | *((unique, 0x100004e0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004e0, 8), (const, 0x0, 1) | exact |
| 84 | 0x6ba48c | *((unique, 0x100004f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004f8, 8), (const, 0x0, 1) | exact |
| 85 | 0x6ba48c | *((unique, 0x10000510, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000510, 8), (const, 0x0, 1) | exact |
| 86 | 0x6ba48c | *((unique, 0x10000528, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000528, 8), (const, 0x0, 1) | exact |
| 87 | 0x6ba48c | (unique, 0x10000670, 8) = cast((unique, 0x10000478, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000478, 8) | inferred |
| 88 | 0x6ba48c | (unique, 0x10000480, 8) = cast((unique, 0x10000678, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000678, 8) | inferred |
| 89 | 0x6ba48c | (unique, 0x10000680, 8) = cast((unique, 0x10000490, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000490, 8) | inferred |
| 90 | 0x6ba48c | (unique, 0x10000498, 8) = cast((unique, 0x10000688, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000688, 8) | inferred |
| 91 | 0x6ba48c | (unique, 0x10000690, 8) = cast((unique, 0x100004a8, 8)) | (unique, 0x10000690, 8) | (unique, 0x100004a8, 8) | inferred |
| 92 | 0x6ba48c | (unique, 0x100004b0, 8) = cast((unique, 0x10000698, 8)) | (unique, 0x100004b0, 8) | (unique, 0x10000698, 8) | inferred |
| 93 | 0x6ba48c | (unique, 0x100006a0, 8) = cast((unique, 0x100004c0, 8)) | (unique, 0x100006a0, 8) | (unique, 0x100004c0, 8) | inferred |
| 94 | 0x6ba48c | (unique, 0x100004c8, 8) = cast((unique, 0x100006a8, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100006a8, 8) | inferred |
| 95 | 0x6ba48c | (unique, 0x100006b0, 8) = cast((unique, 0x100004d8, 8)) | (unique, 0x100006b0, 8) | (unique, 0x100004d8, 8) | inferred |
| 96 | 0x6ba48c | (unique, 0x100004e0, 8) = cast((unique, 0x100006b8, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100006b8, 8) | inferred |
| 97 | 0x6ba48c | (unique, 0x100006c0, 8) = cast((unique, 0x100004f0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x100004f0, 8) | inferred |
| 98 | 0x6ba48c | (unique, 0x100004f8, 8) = cast((unique, 0x100006c8, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100006c8, 8) | inferred |
| 99 | 0x6ba48c | (unique, 0x100006d0, 8) = cast((unique, 0x10000508, 8)) | (unique, 0x100006d0, 8) | (unique, 0x10000508, 8) | inferred |
| 100 | 0x6ba48c | (unique, 0x10000510, 8) = cast((unique, 0x100006d8, 8)) | (unique, 0x10000510, 8) | (unique, 0x100006d8, 8) | inferred |
| 101 | 0x6ba48c | (unique, 0x100006e0, 8) = cast((unique, 0x10000520, 8)) | (unique, 0x100006e0, 8) | (unique, 0x10000520, 8) | inferred |
| 102 | 0x6ba48c | (unique, 0x10000528, 8) = cast((unique, 0x100006e8, 8)) | (unique, 0x10000528, 8) | (unique, 0x100006e8, 8) | inferred |
| 103 | 0x6ba48c | (unique, 0x100006f0, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100006f0, 8) | (unique, 0x74100, 8) | inferred |
| 104 | 0x6ba490 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 105 | 0x6ba490 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 106 | 0x6ba490 | (unique, 0x10000208, 8) = ptradd((unique, 0x100000f8, 8), (unique, 0x10000400, 8), (const, 0x99c, 8)) | (unique, 0x10000208, 8) | (unique, 0x100000f8, 8), (unique, 0x10000400, 8), (const, 0x99c, 8) | inferred |
| 107 | 0x6ba490 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6ba490 | (unique, 0x10000318, 8) = ptradd((unique, 0x10000210, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000210, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 109 | 0x6ba490 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x18, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0x18, 8) | inferred |
| 110 | 0x6ba490 | (unique, 0xc000, 8) = ptradd((unique, 0x10000320, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000320, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6ba494 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 112 | 0x6ba494 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 113 | 0x6ba494 | (unique, 0x10000228, 8) = ptradd((unique, 0x10000110, 8), (unique, 0x10000408, 8), (const, 0x99c, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000110, 8), (unique, 0x10000408, 8), (const, 0x99c, 8) | inferred |
| 114 | 0x6ba494 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6ba494 | (unique, 0x10000330, 8) = ptradd((unique, 0x10000230, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000230, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 116 | 0x6ba494 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x30, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x30, 8) | inferred |
| 117 | 0x6ba494 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000338, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000338, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 118 | 0x6ba498 | *((unique, 0x10000540, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000540, 8), (const, 0x0, 1) | exact |
| 119 | 0x6ba498 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 120 | 0x6ba498 | (unique, 0x10000248, 8) = ptradd((unique, 0x10000128, 8), (unique, 0x10000410, 8), (const, 0x99c, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000128, 8), (unique, 0x10000410, 8), (const, 0x99c, 8) | inferred |
| 121 | 0x6ba498 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6ba498 | (unique, 0x10000348, 8) = ptradd((unique, 0x10000250, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000250, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 123 | 0x6ba498 | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x30, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000348, 8), (const, 0x30, 8) | inferred |
| 124 | 0x6ba498 | (unique, 0x10000538, 8) = ptradd((unique, 0x10000530, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000530, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 125 | 0x6ba498 | (unique, 0x10000700, 8) = (unique, 0x100006f8, 8) + (const, 0x0, 8) | (unique, 0x10000700, 8) | (unique, 0x100006f8, 8), (const, 0x0, 8) | exact |
| 126 | 0x6ba498 | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x30, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000348, 8), (const, 0x30, 8) | inferred |
| 127 | 0x6ba498 | (unique, 0x10000550, 8) = ptradd((unique, 0x10000548, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000548, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 128 | 0x6ba498 | (unique, 0x10000710, 8) = (unique, 0x10000708, 8) + (const, 0x1, 8) | (unique, 0x10000710, 8) | (unique, 0x10000708, 8), (const, 0x1, 8) | exact |
| 129 | 0x6ba498 | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x30, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000348, 8), (const, 0x30, 8) | inferred |
| 130 | 0x6ba498 | (unique, 0x10000568, 8) = ptradd((unique, 0x10000560, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000560, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 131 | 0x6ba498 | (unique, 0x10000720, 8) = (unique, 0x10000718, 8) + (const, 0x0, 8) | (unique, 0x10000720, 8) | (unique, 0x10000718, 8), (const, 0x0, 8) | exact |
| 132 | 0x6ba498 | (unique, 0x10000578, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x30, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000348, 8), (const, 0x30, 8) | inferred |
| 133 | 0x6ba498 | (unique, 0x10000580, 8) = ptradd((unique, 0x10000578, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000578, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 134 | 0x6ba498 | (unique, 0x10000730, 8) = (unique, 0x10000728, 8) + (const, 0x1, 8) | (unique, 0x10000730, 8) | (unique, 0x10000728, 8), (const, 0x1, 8) | exact |
| 135 | 0x6ba498 | *((unique, 0x10000558, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000558, 8), (const, 0x0, 1) | exact |
| 136 | 0x6ba498 | *((unique, 0x10000570, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000570, 8), (const, 0x0, 1) | exact |
| 137 | 0x6ba498 | *((unique, 0x10000588, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000588, 8), (const, 0x0, 1) | exact |
| 138 | 0x6ba498 | (unique, 0x100006f8, 8) = cast((unique, 0x10000538, 8)) | (unique, 0x100006f8, 8) | (unique, 0x10000538, 8) | inferred |
| 139 | 0x6ba498 | (unique, 0x10000540, 8) = cast((unique, 0x10000700, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000700, 8) | inferred |
| 140 | 0x6ba498 | (unique, 0x10000708, 8) = cast((unique, 0x10000550, 8)) | (unique, 0x10000708, 8) | (unique, 0x10000550, 8) | inferred |
| 141 | 0x6ba498 | (unique, 0x10000558, 8) = cast((unique, 0x10000710, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000710, 8) | inferred |
| 142 | 0x6ba498 | (unique, 0x10000718, 8) = cast((unique, 0x10000568, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000568, 8) | inferred |
| 143 | 0x6ba498 | (unique, 0x10000570, 8) = cast((unique, 0x10000720, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000720, 8) | inferred |
| 144 | 0x6ba498 | (unique, 0x10000728, 8) = cast((unique, 0x10000580, 8)) | (unique, 0x10000728, 8) | (unique, 0x10000580, 8) | inferred |
| 145 | 0x6ba498 | (unique, 0x10000588, 8) = cast((unique, 0x10000730, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000730, 8) | inferred |
| 146 | 0x6ba49c | *((unique, 0x100005a0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005a0, 8), (const, 0x0, 1) | exact |
| 147 | 0x6ba49c | *((unique, 0x10000658, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000658, 8), (const, 0xffffffff, 4) | exact |
| 148 | 0x6ba49c | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 149 | 0x6ba49c | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 150 | 0x6ba49c | (unique, 0x10000268, 8) = ptradd((unique, 0x10000140, 8), (unique, 0x10000418, 8), (const, 0x99c, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000140, 8), (unique, 0x10000418, 8), (const, 0x99c, 8) | inferred |
| 151 | 0x6ba49c | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6ba49c | (unique, 0x10000288, 8) = ptradd((unique, 0x10000158, 8), (unique, 0x10000420, 8), (const, 0x99c, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000158, 8), (unique, 0x10000420, 8), (const, 0x99c, 8) | inferred |
| 153 | 0x6ba49c | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6ba49c | (unique, 0x10000360, 8) = ptradd((unique, 0x10000270, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000270, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 155 | 0x6ba49c | (unique, 0x10000378, 8) = ptradd((unique, 0x10000290, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000290, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 156 | 0x6ba49c | (unique, 0x10000590, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x18, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000378, 8), (const, 0x18, 8) | inferred |
| 157 | 0x6ba49c | (unique, 0x10000598, 8) = ptradd((unique, 0x10000590, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000590, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 158 | 0x6ba49c | (unique, 0x10000740, 8) = (unique, 0x10000738, 8) + (const, 0x0, 8) | (unique, 0x10000740, 8) | (unique, 0x10000738, 8), (const, 0x0, 8) | exact |
| 159 | 0x6ba49c | (unique, 0x100005a8, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x18, 8)) | (unique, 0x100005a8, 8) | (unique, 0x10000378, 8), (const, 0x18, 8) | inferred |
| 160 | 0x6ba49c | (unique, 0x100005b0, 8) = ptradd((unique, 0x100005a8, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100005b0, 8) | (unique, 0x100005a8, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 161 | 0x6ba49c | (unique, 0x10000750, 8) = (unique, 0x10000748, 8) + (const, 0x1, 8) | (unique, 0x10000750, 8) | (unique, 0x10000748, 8), (const, 0x1, 8) | exact |
| 162 | 0x6ba49c | (unique, 0x100005c0, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x18, 8)) | (unique, 0x100005c0, 8) | (unique, 0x10000378, 8), (const, 0x18, 8) | inferred |
| 163 | 0x6ba49c | (unique, 0x100005c8, 8) = ptradd((unique, 0x100005c0, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100005c0, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 164 | 0x6ba49c | (unique, 0x10000760, 8) = (unique, 0x10000758, 8) + (const, 0x2, 8) | (unique, 0x10000760, 8) | (unique, 0x10000758, 8), (const, 0x2, 8) | exact |
| 165 | 0x6ba49c | (unique, 0x100005d8, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x18, 8)) | (unique, 0x100005d8, 8) | (unique, 0x10000378, 8), (const, 0x18, 8) | inferred |
| 166 | 0x6ba49c | (unique, 0x100005e0, 8) = ptradd((unique, 0x100005d8, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100005e0, 8) | (unique, 0x100005d8, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 167 | 0x6ba49c | (unique, 0x10000770, 8) = (unique, 0x10000768, 8) + (const, 0x3, 8) | (unique, 0x10000770, 8) | (unique, 0x10000768, 8), (const, 0x3, 8) | exact |
| 168 | 0x6ba49c | (unique, 0x100005f0, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x18, 8)) | (unique, 0x100005f0, 8) | (unique, 0x10000378, 8), (const, 0x18, 8) | inferred |
| 169 | 0x6ba49c | (unique, 0x100005f8, 8) = ptradd((unique, 0x100005f0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100005f8, 8) | (unique, 0x100005f0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 170 | 0x6ba49c | (unique, 0x10000780, 8) = (unique, 0x10000778, 8) + (const, 0x0, 8) | (unique, 0x10000780, 8) | (unique, 0x10000778, 8), (const, 0x0, 8) | exact |
| 171 | 0x6ba49c | (unique, 0x10000608, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x18, 8)) | (unique, 0x10000608, 8) | (unique, 0x10000378, 8), (const, 0x18, 8) | inferred |
| 172 | 0x6ba49c | (unique, 0x10000610, 8) = ptradd((unique, 0x10000608, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000608, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 173 | 0x6ba49c | (unique, 0x10000790, 8) = (unique, 0x10000788, 8) + (const, 0x1, 8) | (unique, 0x10000790, 8) | (unique, 0x10000788, 8), (const, 0x1, 8) | exact |
| 174 | 0x6ba49c | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x18, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000378, 8), (const, 0x18, 8) | inferred |
| 175 | 0x6ba49c | (unique, 0x10000628, 8) = ptradd((unique, 0x10000620, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000628, 8) | (unique, 0x10000620, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 176 | 0x6ba49c | (unique, 0x100007a0, 8) = (unique, 0x10000798, 8) + (const, 0x2, 8) | (unique, 0x100007a0, 8) | (unique, 0x10000798, 8), (const, 0x2, 8) | exact |
| 177 | 0x6ba49c | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x18, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000378, 8), (const, 0x18, 8) | inferred |
| 178 | 0x6ba49c | (unique, 0x10000640, 8) = ptradd((unique, 0x10000638, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000640, 8) | (unique, 0x10000638, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 179 | 0x6ba49c | (unique, 0x100007b0, 8) = (unique, 0x100007a8, 8) + (const, 0x3, 8) | (unique, 0x100007b0, 8) | (unique, 0x100007a8, 8), (const, 0x3, 8) | exact |
| 180 | 0x6ba49c | *((unique, 0x100005b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005b8, 8), (const, 0x0, 1) | exact |
| 181 | 0x6ba49c | *((unique, 0x100005d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005d0, 8), (const, 0x0, 1) | exact |
| 182 | 0x6ba49c | *((unique, 0x100005e8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005e8, 8), (const, 0x0, 1) | exact |
| 183 | 0x6ba49c | *((unique, 0x10000600, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000600, 8), (const, 0x0, 1) | exact |
| 184 | 0x6ba49c | *((unique, 0x10000618, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000618, 8), (const, 0x0, 1) | exact |
| 185 | 0x6ba49c | *((unique, 0x10000630, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000630, 8), (const, 0x0, 1) | exact |
| 186 | 0x6ba49c | *((unique, 0x10000648, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000648, 8), (const, 0x0, 1) | exact |
| 187 | 0x6ba49c | (unique, 0x10000650, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6ba49c | (unique, 0x10000658, 8) = ptradd((unique, 0x10000650, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000650, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 189 | 0x6ba49c | (unique, 0x10000660, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6ba49c | (unique, 0x10000668, 8) = ptradd((unique, 0x10000660, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000660, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 191 | 0x6ba49c | *((unique, 0x10000668, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000668, 8), (const, 0xffffffff, 4) | exact |
| 192 | 0x6ba49c | (unique, 0x10000738, 8) = cast((unique, 0x10000598, 8)) | (unique, 0x10000738, 8) | (unique, 0x10000598, 8) | inferred |
| 193 | 0x6ba49c | (unique, 0x100005a0, 8) = cast((unique, 0x10000740, 8)) | (unique, 0x100005a0, 8) | (unique, 0x10000740, 8) | inferred |
| 194 | 0x6ba49c | (unique, 0x10000748, 8) = cast((unique, 0x100005b0, 8)) | (unique, 0x10000748, 8) | (unique, 0x100005b0, 8) | inferred |
| 195 | 0x6ba49c | (unique, 0x100005b8, 8) = cast((unique, 0x10000750, 8)) | (unique, 0x100005b8, 8) | (unique, 0x10000750, 8) | inferred |
| 196 | 0x6ba49c | (unique, 0x10000758, 8) = cast((unique, 0x100005c8, 8)) | (unique, 0x10000758, 8) | (unique, 0x100005c8, 8) | inferred |
| 197 | 0x6ba49c | (unique, 0x100005d0, 8) = cast((unique, 0x10000760, 8)) | (unique, 0x100005d0, 8) | (unique, 0x10000760, 8) | inferred |
| 198 | 0x6ba49c | (unique, 0x10000768, 8) = cast((unique, 0x100005e0, 8)) | (unique, 0x10000768, 8) | (unique, 0x100005e0, 8) | inferred |
| 199 | 0x6ba49c | (unique, 0x100005e8, 8) = cast((unique, 0x10000770, 8)) | (unique, 0x100005e8, 8) | (unique, 0x10000770, 8) | inferred |
| 200 | 0x6ba49c | (unique, 0x10000778, 8) = cast((unique, 0x100005f8, 8)) | (unique, 0x10000778, 8) | (unique, 0x100005f8, 8) | inferred |
| 201 | 0x6ba49c | (unique, 0x10000600, 8) = cast((unique, 0x10000780, 8)) | (unique, 0x10000600, 8) | (unique, 0x10000780, 8) | inferred |
| 202 | 0x6ba49c | (unique, 0x10000788, 8) = cast((unique, 0x10000610, 8)) | (unique, 0x10000788, 8) | (unique, 0x10000610, 8) | inferred |
| 203 | 0x6ba49c | (unique, 0x10000618, 8) = cast((unique, 0x10000790, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000790, 8) | inferred |
| 204 | 0x6ba49c | (unique, 0x10000798, 8) = cast((unique, 0x10000628, 8)) | (unique, 0x10000798, 8) | (unique, 0x10000628, 8) | inferred |
| 205 | 0x6ba49c | (unique, 0x10000630, 8) = cast((unique, 0x100007a0, 8)) | (unique, 0x10000630, 8) | (unique, 0x100007a0, 8) | inferred |
| 206 | 0x6ba49c | (unique, 0x100007a8, 8) = cast((unique, 0x10000640, 8)) | (unique, 0x100007a8, 8) | (unique, 0x10000640, 8) | inferred |
| 207 | 0x6ba49c | (unique, 0x10000648, 8) = cast((unique, 0x100007b0, 8)) | (unique, 0x10000648, 8) | (unique, 0x100007b0, 8) | inferred |
| 208 | 0x6ba4a0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 209 | 0x6ba4a0 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 210 | 0x6ba4a0 | (unique, 0x100002a8, 8) = ptradd((unique, 0x10000170, 8), (unique, 0x10000428, 8), (const, 0x99c, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000170, 8), (unique, 0x10000428, 8), (const, 0x99c, 8) | inferred |
| 211 | 0x6ba4a0 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6ba4a0 | (unique, 0x10000388, 8) = ptradd((unique, 0x100002b0, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000388, 8) | (unique, 0x100002b0, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 213 | 0x6ba4a0 | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x30, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000388, 8), (const, 0x30, 8) | inferred |
| 214 | 0x6ba4a0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000390, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000390, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 215 | 0x6ba4a4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba460\n0x6ba4a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ba460 | 0x6ba4a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba460\n0x6ba4a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ba460 | 0x6ba4a7 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecisionMakerTypes * |
| parameter | iEventType | int |
| parameter | iDecisionMakerIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000438, 8) |
| global_write | addr: (unique, 0x10000458, 8) |
| global_write | addr: (unique, 0x10000448, 8) |
| global_write | addr: (unique, 0x10000468, 8) |
| global_write | addr: (unique, 0x10000480, 8) |
| global_write | addr: (unique, 0x100006f0, 8) |
| global_write | addr: (unique, 0x10000498, 8) |
| global_write | addr: (unique, 0x100004b0, 8) |
| global_write | addr: (unique, 0x100004c8, 8) |
| global_write | addr: (unique, 0x100004e0, 8) |
| global_write | addr: (unique, 0x100004f8, 8) |
| global_write | addr: (unique, 0x10000510, 8) |
| global_write | addr: (unique, 0x10000528, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000540, 8) |
| global_write | addr: (unique, 0x10000558, 8) |
| global_write | addr: (unique, 0x10000570, 8) |
| global_write | addr: (unique, 0x10000588, 8) |
| global_write | addr: (unique, 0x100005a0, 8) |
| global_write | addr: (unique, 0x10000658, 8) |
| global_write | addr: (unique, 0x100005b8, 8) |
| global_write | addr: (unique, 0x100005d0, 8) |
| global_write | addr: (unique, 0x100005e8, 8) |
| global_write | addr: (unique, 0x10000600, 8) |
| global_write | addr: (unique, 0x10000618, 8) |
| global_write | addr: (unique, 0x10000630, 8) |
| global_write | addr: (unique, 0x10000648, 8) |
| global_write | addr: (unique, 0x10000668, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    FlushDecisionMakerEventResponse["FlushDecisionMakerEventResponse"]
    FlushDecisionMakerEventResponse_caller["FlushDecisionMakerEventResponse"]
    FlushDecisionMakerEventResponse_caller --> FlushDecisionMakerEventResponse
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlushDecisionMakerEventResponse` | `CDecisionMakerTypes` | `0x325a10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943db8` | — | — | DATA | No | Yes |
| `0x325a1c` | CDecisionMakerTypes::FlushDecisionMakerEventResponse | CDecisionMakerTypes | COMPUTED_CALL | Yes | Yes |
| `0x87da70` | — | — | INDIRECTION | No | Yes |
| `0x8e6208` | — | — | DATA | No | Yes |

## Class Context: `CDecisionMakerTypes`

```mermaid
classDiagram
    class CDecisionMakerTypes {
        int m_iNoOfDecisionMakers
        CDecisionMaker[20] m_decisionMakers
        int[96] m_eventIndices
        CDecisionMaker m_defaultRandomPedDecisionMaker
        CDecisionMaker m_defaultMissionPedDecisionMaker
        CDecisionMakerTypes()
        LoadEventIndices()
        MakeDecision()
        CopyDecisionMaker()
        LoadEventIndices()
    }
    note "No inheritance relations found"
```

