# Function: `HasResponse`

> **Qualified Name:** `CDecisionMakerTypes::HasResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b8524` |
| **Signature** | `bool HasResponse(CDecisionMakerTypes * this, CPed * ped, int * pEventTypes, int iNoOfEventTypes)` |
| **Return Type** | `bool` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x6b8524` .. `0x6b862f` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2871
DWARF DIE: ddfec7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool HasResponse(CDecisionMakerTypes * this, CPed * ped, int * pEventTypes, int iNoOfEventTypes)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b8524
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: bool HasResponse(CDecisionMakerTypes * this, CPed * ped, int * pEventTypes, int iNoOfEventTypes)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CDecisionMaker * | CDecisionMaker
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: eTaskType | eTaskType
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:2871
   DWARF DIE: ddfec7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool HasResponse(CDecisionMakerTypes * this, CPed * ped, int *
   pEventTypes, int iNoOfEventTypes) */

bool __thiscall
CDecisionMakerTypes::HasResponse
          (CDecisionMakerTypes *this,CPed *ped,int *pEventTypes,int iNoOfEventTypes)

{
  eTaskType eVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  CDecisionMaker *pCVar5;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int iDecisionMakerType@[???]
                       Unresolved local var: bool bHasResponse@[???] */
  if (iNoOfEventTypes < 1) {
    return false;
  }
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline int GetPedDecisionMakerType(CPedIntelligence * this) */
  iVar2 = ped->m_pPedIntelligence->m_iDecisionMakerType;
  lVar4 = 0;
  while( true ) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int iEventType@[???]
                       Unresolved local var: int index@[???] */
    iVar3 = this->m_eventIndices[pEventTypes[lVar4]];
    pCVar5 = &this->m_defaultPlayerPedDecisionMaker;
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CDecisionMaker * decisionMaker@[???] */
    if (((iVar2 != -2) && (pCVar5 = this->m_decisionMakers + iVar2, iVar2 == -1)) &&
       (pCVar5 = &this->m_defaultMissionPedDecisionMaker, ped->CharCreatedBy != '\x02')) {
      pCVar5 = &this->m_defaultRandomPedDecisionMaker;
    }
                    /* Begin: inline bool HasResponse(CDecisionMaker * this, int index)
                       Begin: inline bool HasResponse(CDecision * this)
                       Unresolved local var: bool bHasResponse@[???] */
    if (((pCVar5->m_decisions[iVar3].m_tasks[0] != TASK_NONE) ||
        (pCVar5->m_decisions[iVar3].m_tasks[1] != TASK_NONE)) ||
       ((pCVar5->m_decisions[iVar3].m_tasks[2] != TASK_NONE ||
        ((pCVar5->m_decisions[iVar3].m_tasks[3] != TASK_NONE ||
         (pCVar5->m_decisions[iVar3].m_tasks[4] != TASK_NONE)))))) break;
    eVar1 = pCVar5->m_decisions[iVar3].m_tasks[5];
    lVar4 = lVar4 + 1;
    if ((iNoOfEventTypes <= lVar4) || (eVar1 != TASK_NONE)) {
      return eVar1 != TASK_NONE;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b8528` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1 | `0x6b8528` | **CBRANCH** | `` | `(ram, 0x6b8624, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6b852c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6b852c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b853c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6b853c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x6b853c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b8544` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6b8548` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x6b8554` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xd4ec, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b8558` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xcb50, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b855c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xc1b4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b8560` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b8560` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000067, 8), (register, 0x4060, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6b8568` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x6b8568` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x6b8568` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6b8568` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6b856c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 19 | `0x6b8578` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x6b8578` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0xc034, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b8578` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6b8578` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x6b8578` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x6b8578` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x6b8578` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x6b8578` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x6b8578` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x6b857c` | **CBRANCH** | `` | `(ram, 0x6b859c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6b857c` | **COPY** | `(unique, 0x100001f0, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 30 | `0x6b8580` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 31 | `0x6b8584` | **CBRANCH** | `` | `(ram, 0x6b8598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6b8584` | **COPY** | `(unique, 0x100001f8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x6b8588` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x6b8588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b858c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 36 | `0x6b8590` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6b8590` | **COPY** | `(unique, 0x10000200, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 38 | `0x6b8590` | **COPY** | `(unique, 0x10000208, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 39 | `0x6b859c` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x100001f0, 8), (unique, 0x100001f8, 8), (unique, 0x10000200...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6b85a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 41 | `0x6b85a0` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6b85a0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6b85a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a7, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6b85a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 45 | `0x6b85a8` | **CBRANCH** | `` | `(ram, 0x6b8618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6b85b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x6b85b0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6b85b0` | **PTRADD** | `(unique, 0x10000150, 8)` | `(unique, 0x100000bf, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6b85b0` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6b85b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6b85b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 52 | `0x6b85b8` | **CBRANCH** | `` | `(ram, 0x6b8618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6b85c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x6b85c0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b85c0` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x100000d7, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6b85c0` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b85c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000170, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6b85c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 59 | `0x6b85c8` | **CBRANCH** | `` | `(ram, 0x6b8618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6b85d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x6b85d0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6b85d0` | **PTRADD** | `(unique, 0x10000180, 8)` | `(unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6b85d0` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b85d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6b85d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 66 | `0x6b85d8` | **CBRANCH** | `` | `(ram, 0x6b8618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6b85e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x6b85e0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6b85e0` | **PTRADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000107, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6b85e0` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6b85e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001a0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6b85e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 73 | `0x6b85e8` | **CBRANCH** | `` | `(ram, 0x6b8618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6b85f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x6b85f0` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6b85f0` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x1000011f, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6b85f0` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6b85f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001b8, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6b85f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 80 | `0x6b85f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 81 | `0x6b8604` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 82 | `0x6b8604` | **CBRANCH** | `` | `(ram, 0x6b8610, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6b8608` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 84 | `0x6b860c` | **CBRANCH** | `` | `(ram, 0x6b8568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6b8614` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 86 | `0x6b8614` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 87 | `0x6b8620` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 88 | `0x6b8620` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 89 | `0x6b862c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 90 | `0x6b862c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 214 | 368 | 154 |
| lVar4 | (register, 0x4048, 8) | ? | — | 214 | 419 | 205 |
| lVar4 | (register, 0x4048, 8) | ? | — | 21 | 368 | 347 |
| pCVar5 | (unique, 0x100001f0, 8) | ? | — | 385 | 473 | 88 |
| pCVar5 | (unique, 0x100001f8, 8) | ? | — | 385 | 474 | 89 |
| pCVar5 | (unique, 0x10000200, 8) | ? | — | 385 | 475 | 90 |
| pCVar5 | (unique, 0x10000208, 8) | ? | — | 385 | 476 | 91 |
| pCVar5 | (register, 0x4090, 8) | ? | — | 385 | 440 | 55 |
| this | (register, 0x4000, 8) | ? | — | 413 | 422 | 9 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 209 | 246 | 37 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 18 | 94 | 76 |
| iVar3 | (unique, 0x4d100, 4) | ? | — | 86 | 472 | 386 |
| ped | (register, 0x4008, 8) | ? | — | 410 | 424 | 14 |
| iNoOfEventTypes | (register, 0x4018, 4) | ? | — | 10 | 22 | 12 |
| pEventTypes | (register, 0x4010, 8) | ? | — | 419 | 419 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDecisionMakerTypes * | 1 |
| ped | CPed * | 1 |
| iNoOfEventTypes | int | 1 |
| pEventTypes | int * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4048, 8) | 0x6b8568 | PTRADD@0x6b8568, INT_ADD@0x6b85f4 |
| pCVar5 | (register, 0x4090, 8) | 0x6b859c | PTRSUB@0x6b85a0, PTRSUB@0x6b85b0, PTRSUB@0x6b85c0, PTRSUB@0x6b85d0, PTRSUB@0x6b85e0, PT... |

### SSA Def-Use Graph

Nodes: 15 | Edges: 47

## Decompiler AST

Nodes: 199 | Edges: 198

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b8524 | — |
| block_1 | BlockNode | B1 | 0x6b8624 | — |
| block_2 | BlockNode | B2 | 0x6b852c | — |
| block_3 | BlockNode | B3 | 0x6b8568 | — |
| block_4 | BlockNode | B4 | 0x6b8580 | — |
| block_5 | BlockNode | B5 | 0x6b8588 | — |
| block_6 | BlockNode | B6 | 0x6b8590 | — |
| block_7 | BlockNode | B7 | 0x6b859c | — |
| block_8 | BlockNode | B8 | 0x6b85ac | — |
| block_9 | BlockNode | B9 | 0x6b85bc | — |
| block_10 | BlockNode | B10 | 0x6b85cc | — |
| block_11 | BlockNode | B11 | 0x6b85dc | — |
| block_12 | BlockNode | B12 | 0x6b8618 | — |
| block_13 | BlockNode | B13 | 0x6b85ec | — |
| block_14 | BlockNode | B14 | 0x6b8608 | — |
| block_15 | BlockNode | B15 | 0x6b8610 | — |
| stmt_0 | StmtNode | assignment | 0x6b8528 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6b8528 | 1 |
| expr_3 | ExprNode | None (ram, 0x6b8624, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6b852c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b852c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6b853c | 4 |
| expr_9 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b853c | 5 |
| expr_11 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b853c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x160, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b8544 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b8548 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b8554 | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xd4ec, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b8558 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xcb50, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b855c | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xc1b4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b8560 | 12 |
| expr_25 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b8560 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000067, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_28 | StmtNode | load | 0x6b8568 | 14 |
| expr_29 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b8568 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b8568 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b8568 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_36 | StmtNode | assignment | 0x6b856c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_38 | StmtNode | load | 0x6b8578 | 19 |
| expr_39 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b8578 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0xc034, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b8578 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x6b8578 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b8578 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b8578 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b8578 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b8578 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b8578 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6b857c | 28 |
| expr_57 | ExprNode | None (ram, 0x6b859c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b857c | 29 |
| expr_59 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x24100, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b8580 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6b8584 | 31 |
| expr_63 | ExprNode | None (ram, 0x6b8598, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b8584 | 32 |
| expr_65 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6b8588 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b8588 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b858c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x6b8590 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b8590 | 37 |
| expr_75 | ExprNode | (unique, 0x10000200, 8) (unique, 0x24100, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b8590 | 38 |
| expr_77 | ExprNode | (unique, 0x10000208, 8) (unique, 0x24100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b859c | 39 |
| expr_79 | ExprNode | (register, 0x4090, 8) (unique, 0x100001f0, 8), (unique, 0x100001f8, 8), (uniq... | — | — |
| stmt_80 | StmtNode | load | 0x6b85a0 | 40 |
| expr_81 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b85a0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b85a0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000140, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b85a0 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x6b85a4 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xc8, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6b85a8 | 45 |
| expr_91 | ExprNode | None (ram, 0x6b8618, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6b85b0 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b85b0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b85b0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000bf, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x6b85b0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b85b0 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b85b4 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xc8, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6b85b8 | 52 |
| expr_105 | ExprNode | None (ram, 0x6b8618, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6b85c0 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b85c0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b85c0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100000d7, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x6b85c0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b85c0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000170, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b85c4 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xc8, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x6b85c8 | 59 |
| expr_119 | ExprNode | None (ram, 0x6b8618, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6b85d0 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b85d0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b85d0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000ef, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_126 | StmtNode | assignment | 0x6b85d0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b85d0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b85d4 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xc8, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x6b85d8 | 66 |
| expr_133 | ExprNode | None (ram, 0x6b8618, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x6b85e0 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b85e0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000107, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b85e0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000107, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x6b85e0 | 70 |
| expr_141 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b85e0 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b85e4 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xc8, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x6b85e8 | 73 |
| expr_147 | ExprNode | None (ram, 0x6b8618, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | load | 0x6b85f0 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b85f0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b85f0 | 76 |
| expr_153 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x1000011f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_154 | StmtNode | assignment | 0x6b85f0 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b85f0 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b8, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b85f4 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b85f8 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xc8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b8604 | 81 |
| expr_163 | ExprNode | (unique, 0x2200, 1) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x6b8604 | 82 |
| expr_165 | ExprNode | None (ram, 0x6b8610, 1), (unique, 0x2200, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b8608 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xc8, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x6b860c | 84 |
| expr_169 | ExprNode | None (ram, 0x6b8568, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | return | 0x6b8614 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b8614 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | return | 0x6b8620 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b8620 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | return | 0x6b862c | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b862c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b8528 | (unique, 0x2400, 1) = int_sless((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 1 | 0x6b8528 | if ((unique, 0x2400, 1)) goto (ram, 0x6b8624, 1) |  | (ram, 0x6b8624, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x6b852c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6b852c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 4 | 0x6b853c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6b853c | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x6b853c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x160, 8) | inferred |
| 7 | 0x6b8544 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6b8548 | (register, 0x4050, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4050, 8) | (register, 0x4018, 4) | inferred |
| 9 | 0x6b8554 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4ec, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xd4ec, 8) | inferred |
| 10 | 0x6b8558 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xcb50, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xcb50, 8) | inferred |
| 11 | 0x6b855c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xc1b4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xc1b4, 8) | inferred |
| 12 | 0x6b8560 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 13 | 0x6b8560 | (unique, 0x23700, 8) = ptradd((unique, 0x10000067, 8), (register, 0x4060, 8), (const, 0x99c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000067, 8), (register, 0x4060, 8), (const, 0x99c, 8) | inferred |
| 14 | 0x6b8568 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x6b8568 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 16 | 0x6b8568 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x6b8568 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 18 | 0x6b856c | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xfffffffe, 4) | inferred |
| 19 | 0x6b8578 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x6b8578 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc034, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0xc034, 8) | inferred |
| 21 | 0x6b8578 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 22 | 0x6b8578 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 23 | 0x6b8578 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 24 | 0x6b8578 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 25 | 0x6b8578 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 26 | 0x6b8578 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 27 | 0x6b8578 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 28 | 0x6b857c | if ((register, 0x108, 1)) goto (ram, 0x6b859c, 1) |  | (ram, 0x6b859c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6b857c | (unique, 0x100001f0, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001f0, 8) | (unique, 0x24100, 8) | inferred |
| 30 | 0x6b8580 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 31 | 0x6b8584 | if ((register, 0x108, 1)) goto (ram, 0x6b8598, 1) |  | (ram, 0x6b8598, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6b8584 | (unique, 0x100001f8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001f8, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x6b8588 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x6b8588 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 35 | 0x6b858c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 36 | 0x6b8590 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6b8590 | (unique, 0x10000200, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000200, 8) | (unique, 0x24100, 8) | inferred |
| 38 | 0x6b8590 | (unique, 0x10000208, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000208, 8) | (unique, 0x24100, 8) | inferred |
| 39 | 0x6b859c | (register, 0x4090, 8) = phi((unique, 0x100001f0, 8), (unique, 0x100001f8, 8), (unique, 0x10000200, 8), (unique, 0x10000208, 8)) | (register, 0x4090, 8) | (unique, 0x100001f0, 8), (unique, 0x100001f8, 8), (unique, 0x100002... | inferred |
| 40 | 0x6b85a0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 41 | 0x6b85a0 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6b85a0 | (unique, 0x10000140, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6b85a0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a7, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a7, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 44 | 0x6b85a4 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xc8, 4) | inferred |
| 45 | 0x6b85a8 | if ((register, 0x108, 1)) goto (ram, 0x6b8618, 1) |  | (ram, 0x6b8618, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6b85b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x6b85b0 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6b85b0 | (unique, 0x10000150, 8) = ptradd((unique, 0x100000bf, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000bf, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 49 | 0x6b85b0 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6b85b0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000158, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 51 | 0x6b85b4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 52 | 0x6b85b8 | if ((register, 0x108, 1)) goto (ram, 0x6b8618, 1) |  | (ram, 0x6b8618, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6b85c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x6b85c0 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6b85c0 | (unique, 0x10000168, 8) = ptradd((unique, 0x100000d7, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000168, 8) | (unique, 0x100000d7, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 56 | 0x6b85c0 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6b85c0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000170, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000170, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 58 | 0x6b85c4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 59 | 0x6b85c8 | if ((register, 0x108, 1)) goto (ram, 0x6b8618, 1) |  | (ram, 0x6b8618, 1), (register, 0x108, 1) | inferred |
| 60 | 0x6b85d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x6b85d0 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6b85d0 | (unique, 0x10000180, 8) = ptradd((unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 63 | 0x6b85d0 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6b85d0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 65 | 0x6b85d4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 66 | 0x6b85d8 | if ((register, 0x108, 1)) goto (ram, 0x6b8618, 1) |  | (ram, 0x6b8618, 1), (register, 0x108, 1) | inferred |
| 67 | 0x6b85e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x6b85e0 | (unique, 0x10000107, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6b85e0 | (unique, 0x10000198, 8) = ptradd((unique, 0x10000107, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000107, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 70 | 0x6b85e0 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6b85e0 | (unique, 0xc000, 8) = ptradd((unique, 0x100001a0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 72 | 0x6b85e4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 73 | 0x6b85e8 | if ((register, 0x108, 1)) goto (ram, 0x6b8618, 1) |  | (ram, 0x6b8618, 1), (register, 0x108, 1) | inferred |
| 74 | 0x6b85f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x6b85f0 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6b85f0 | (unique, 0x100001b0, 8) = ptradd((unique, 0x1000011f, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x100001b0, 8) | (unique, 0x1000011f, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 77 | 0x6b85f0 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6b85f0 | (unique, 0xc000, 8) = ptradd((unique, 0x100001b8, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b8, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 79 | 0x6b85f4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 80 | 0x6b85f8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 81 | 0x6b8604 | (unique, 0x2200, 1) = int_slessequal((register, 0x4050, 8), (unique, 0x23700, 8)) | (unique, 0x2200, 1) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x6b8604 | if ((unique, 0x2200, 1)) goto (ram, 0x6b8610, 1) |  | (ram, 0x6b8610, 1), (unique, 0x2200, 1) | inferred |
| 83 | 0x6b8608 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 84 | 0x6b860c | if ((register, 0x108, 1)) goto (ram, 0x6b8568, 1) |  | (ram, 0x6b8568, 1), (register, 0x108, 1) | inferred |
| 85 | 0x6b8614 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 86 | 0x6b8614 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 87 | 0x6b8620 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 88 | 0x6b8620 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 89 | 0x6b862c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 90 | 0x6b862c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8524\n0x6b8528"]
    BB1["Block 1\n0x6b8624\n0x6b862c"]
    BB2["Block 2\n0x6b852c\n0x6b8564"]
    BB3["Block 3\n0x6b8568\n0x6b857c"]
    BB4["Block 4\n0x6b8580\n0x6b8584"]
    BB5["Block 5\n0x6b8588\n0x6b8590"]
    BB6["Block 6\n0x6b8590\n0x6b8590"]
    BB7["Block 7\n0x6b859c\n0x6b85a8"]
    BB8["Block 8\n0x6b85ac\n0x6b85b8"]
    BB9["Block 9\n0x6b85bc\n0x6b85c8"]
    BB10["Block 10\n0x6b85cc\n0x6b85d8"]
    BB11["Block 11\n0x6b85dc\n0x6b85e8"]
    BB12["Block 12\n0x6b8618\n0x6b8620"]
    BB13["Block 13\n0x6b85ec\n0x6b8604"]
    BB14["Block 14\n0x6b8608\n0x6b860c"]
    BB15["Block 15\n0x6b8610\n0x6b8614"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB3
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b8524 | 0x6b8528 | 0 | 2 |
| 1 | 0x6b8624 | 0x6b862c | 1 | 0 |
| 2 | 0x6b852c | 0x6b8564 | 1 | 1 |
| 3 | 0x6b8568 | 0x6b857c | 2 | 2 |
| 4 | 0x6b8580 | 0x6b8584 | 1 | 2 |
| 5 | 0x6b8588 | 0x6b8590 | 1 | 2 |
| 6 | 0x6b8590 | 0x6b8590 | 1 | 1 |
| 7 | 0x6b859c | 0x6b85a8 | 4 | 2 |
| 8 | 0x6b85ac | 0x6b85b8 | 1 | 2 |
| 9 | 0x6b85bc | 0x6b85c8 | 1 | 2 |
| 10 | 0x6b85cc | 0x6b85d8 | 1 | 2 |
| 11 | 0x6b85dc | 0x6b85e8 | 1 | 2 |
| 12 | 0x6b8618 | 0x6b8620 | 5 | 0 |
| 13 | 0x6b85ec | 0x6b8604 | 1 | 2 |
| 14 | 0x6b8608 | 0x6b860c | 1 | 2 |
| 15 | 0x6b8610 | 0x6b8614 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8524\n0x6b852b"]
    BB1["Block 1\n0x6b852c\n0x6b8567"]
    BB2["Block 2\n0x6b8568\n0x6b857f"]
    BB3["Block 3\n0x6b8580\n0x6b8587"]
    BB4["Block 4\n0x6b8588\n0x6b8597"]
    BB5["Block 5\n0x6b8598\n0x6b859b"]
    BB6["Block 6\n0x6b859c\n0x6b85ab"]
    BB7["Block 7\n0x6b85ac\n0x6b85bb"]
    BB8["Block 8\n0x6b85bc\n0x6b85cb"]
    BB9["Block 9\n0x6b85cc\n0x6b85db"]
    BB10["Block 10\n0x6b85dc\n0x6b85eb"]
    BB11["Block 11\n0x6b85ec\n0x6b8607"]
    BB12["Block 12\n0x6b8608\n0x6b860f"]
    BB13["Block 13\n0x6b8610\n0x6b8617"]
    BB14["Block 14\n0x6b8618\n0x6b8623"]
    BB15["Block 15\n0x6b8624\n0x6b862f"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b8524 | 0x6b852b | 2 |
| 1 | 0x6b852c | 0x6b8567 | 15 |
| 2 | 0x6b8568 | 0x6b857f | 6 |
| 3 | 0x6b8580 | 0x6b8587 | 2 |
| 4 | 0x6b8588 | 0x6b8597 | 4 |
| 5 | 0x6b8598 | 0x6b859b | 1 |
| 6 | 0x6b859c | 0x6b85ab | 4 |
| 7 | 0x6b85ac | 0x6b85bb | 4 |
| 8 | 0x6b85bc | 0x6b85cb | 4 |
| 9 | 0x6b85cc | 0x6b85db | 4 |
| 10 | 0x6b85dc | 0x6b85eb | 4 |
| 11 | 0x6b85ec | 0x6b8607 | 7 |
| 12 | 0x6b8608 | 0x6b860f | 2 |
| 13 | 0x6b8610 | 0x6b8617 | 2 |
| 14 | 0x6b8618 | 0x6b8623 | 3 |
| 15 | 0x6b8624 | 0x6b862f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 7 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecisionMakerTypes * |
| parameter | ped | CPed * |
| parameter | iNoOfEventTypes | int |
| parameter | pEventTypes | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d988` | — | — | INDIRECTION | No | Yes |
| `0x8e5e78` | — | — | DATA | No | Yes |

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

