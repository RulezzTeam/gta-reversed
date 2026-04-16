# Function: `AffectsPed`

> **Qualified Name:** `CEventAreaCodes::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54bbb8` |
| **Signature** | `bool AffectsPed(CEventAreaCodes * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventAreaCodes` |
| **Class** | `CEventAreaCodes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x54bbb8` .. `0x54bcbb` |

## Function Metadata

**Comment:**

Events.cpp:7240
DWARF DIE: 7c0463
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventAreaCodes * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54bbb8
 * Qualified namespace: CEventAreaCodes
 * Class / struct (namespace): CEventAreaCodes
 * Signature: bool AffectsPed(CEventAreaCodes * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: CEventAreaCodes * | CEventAreaCodes
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:7240
   DWARF DIE: 7c0463
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventAreaCodes * this, CPed * pPed) */

bool __thiscall CEventAreaCodes::AffectsPed(CEventAreaCodes *this,CPed *pPed)

{
  bool bVar1;
  CTask *pCVar2;
  CEntity *pCVar3;
  CPed *pCVar4;
  
                    /* Unresolved local var: CTask * pTaskKill@[???]
                       Unresolved local var: CPed * pTargetPed@[???] */
  if (this->m_pTargetPed != (CPed *)0x0) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar2 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,1000);
    if (pCVar2 == (CTask *)0x0) {
      pCVar4 = (CPed *)0x0;
    }
    else {
      pCVar4 = (CPed *)pCVar2[2]._vptr_CTask;
                    /* Begin: lexical_block_3
                       Unresolved local var: CTask * pTaskArrest@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      if ((pCVar4 != this->m_pTargetPed) &&
         (pCVar2 = CTaskManager::FindActiveTaskByType
                             (&pPed->m_pPedIntelligence->m_taskManager,0x44d),
         pCVar2 != (CTask *)0x0)) {
                    /* Begin: inline CPed * GetTargetPed(CTaskComplexArrestPed * this) */
        pCVar4 = (CPed *)pCVar2[2]._vptr_CTask;
      }
    }
    if (pCVar4 == this->m_pTargetPed) {
      pCVar2 = CPedIntelligence::FindTaskByType(pCVar4->m_pPedIntelligence,0x3a4);
      if (pCVar2 == (CTask *)0x0) {
        if (((pPed->m_pEntityStandingOn != (CEntity *)0x0) &&
            (pCVar3 = this->m_pTargetPed->m_pEntityStandingOn, pCVar3 != (CEntity *)0x0)) &&
           (pPed->m_pEntityStandingOn->m_areaCode == pCVar3->m_areaCode)) {
          return false;
        }
        bVar1 = CPed::IsAlive(this->m_pTargetPed);
        if (!bVar1) {
          return false;
        }
        bVar1 = CPed::IsAlive(pPed);
        if (!bVar1) {
          return false;
        }
        if ((pPed->m_pEntityStandingOn != (CEntity *)0x0) &&
           (pPed->m_pEntityStandingOn->m_areaCode == '\r')) {
          return false;
        }
        pCVar3 = this->m_pTargetPed->m_pEntityStandingOn;
        if ((pCVar3 != (CEntity *)0x0) && (pCVar3->m_areaCode == '\r')) {
          return false;
        }
      }
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54bbcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54bbcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54bbd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x54bbd4` | **CBRANCH** | `` | `(ram, 0x54bc28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x54bbd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x54bbd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54bbe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54bbe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8, 4)` | Direct function call |
| 8 | `0x54bbe8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x54bbe8` | **CBRANCH** | `` | `(ram, 0x54bc18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x54bbec` | **LOAD** | `(unique, 0x1000010b, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 11 | `0x54bbec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x54bbec` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54bbec` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 14 | `0x54bbf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x54bbf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54bbf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 17 | `0x54bbf8` | **CBRANCH** | `` | `(ram, 0x54bc1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x54bbfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x54bbfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54bc04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54bc08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x44d, 4)` | Direct function call |
| 22 | `0x54bc0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x54bc0c` | **CBRANCH** | `` | `(ram, 0x54bc1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x54bc10` | **LOAD** | `(unique, 0x10000113, 8)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 25 | `0x54bc10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x54bc10` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54bc10` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 28 | `0x54bc14` | **BRANCH** | `` | `(ram, 0x54bc1c, 1)` | Unconditional jump to target address |
| 29 | `0x54bc18` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x54bc1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x54bc1c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x54bc1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x54bc20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 34 | `0x54bc24` | **CBRANCH** | `` | `(ram, 0x54bc3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x54bc38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x54bc38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x54bc38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x54bc38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x54bc38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x54bc38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x54bc38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x54bc38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x54bc38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x54bc38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x54bc38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x54bc38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x54bc38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x54bc38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x54bc3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x54bc3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x54bc44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x3a4, 4)` | Direct function call |
| 52 | `0x54bc48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x54bc48` | **CBRANCH** | `` | `(ram, 0x54bc54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x54bc54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x54bc54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x54bc58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x54bc58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x54bc5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x54bc5c` | **CBRANCH** | `` | `(ram, 0x54bc78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x54bc60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x54bc60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x54bc64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x54bc64` | **CBRANCH** | `` | `(ram, 0x54bc78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x54bc68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x54bc68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54bc6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x54bc6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x54bc70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 69 | `0x54bc74` | **CBRANCH** | `` | `(ram, 0x54bc28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x54bc78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 71 | `0x54bc7c` | **CBRANCH** | `` | `(ram, 0x54bc28, 1), (unique, 0x10000105, 1)` | Conditional branch based on boolean condition |
| 72 | `0x54bc7c` | **BOOL_NEGATE** | `(unique, 0x10000105, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 73 | `0x54bc84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 74 | `0x54bc88` | **CBRANCH** | `` | `(ram, 0x54bc28, 1), (unique, 0x10000106, 1)` | Conditional branch based on boolean condition |
| 75 | `0x54bc88` | **BOOL_NEGATE** | `(unique, 0x10000106, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 76 | `0x54bc8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x54bc8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x54bc90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x54bc90` | **CBRANCH** | `` | `(ram, 0x54bca0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x54bc94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x54bc94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54bc98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 83 | `0x54bc9c` | **CBRANCH** | `` | `(ram, 0x54bc28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x54bca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x54bca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x54bca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x54bca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x54bca8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x54bca8` | **CBRANCH** | `` | `(ram, 0x54bc4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x54bcac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x54bcac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x54bcb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 93 | `0x54bcb4` | **CBRANCH** | `` | `(ram, 0x54bc4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 494 | 513 | 19 |
| bVar1 | (register, 0x4000, 1) | ? | — | 140 | 520 | 380 |
| bVar1 | (register, 0x4000, 1) | ? | — | 148 | 521 | 373 |
| pPed | (register, 0x4008, 8) | ? | — | 148 | 511 | 363 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 39 | 497 | 458 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 67 | 502 | 435 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 108 | 109 | 1 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 175 | 515 | 340 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 120 | 510 | 390 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 79 | 505 | 426 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 50 | 539 | 489 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 421 | 540 | 119 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 194 | 421 | 227 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventAreaCodes * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x40a8, 8) | 0x54bc1c | INT_EQUAL@0x54bc20, PTRSUB@0x54bc3c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 39

## Decompiler AST

Nodes: 213 | Edges: 212

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54bbb8 | — |
| block_1 | BlockNode | B1 | 0x54bbd8 | — |
| block_2 | BlockNode | B2 | 0x54bc18 | — |
| block_3 | BlockNode | B3 | 0x54bbec | — |
| block_4 | BlockNode | B4 | 0x54bbfc | — |
| block_5 | BlockNode | B5 | 0x54bc10 | — |
| block_6 | BlockNode | B6 | 0x54bc1c | — |
| block_7 | BlockNode | B7 | 0x54bc3c | — |
| block_8 | BlockNode | B8 | 0x54bc54 | — |
| block_9 | BlockNode | B9 | 0x54bc60 | — |
| block_10 | BlockNode | B10 | 0x54bc68 | — |
| block_11 | BlockNode | B11 | 0x54bc28 | — |
| block_12 | BlockNode | B12 | 0x54bc78 | — |
| block_13 | BlockNode | B13 | 0x54bc28 | — |
| block_14 | BlockNode | B14 | 0x54bc80 | — |
| block_15 | BlockNode | B15 | 0x54bc28 | — |
| block_16 | BlockNode | B16 | 0x54bc8c | — |
| block_17 | BlockNode | B17 | 0x54bc94 | — |
| block_18 | BlockNode | B18 | 0x54bc28 | — |
| block_19 | BlockNode | B19 | 0x54bca0 | — |
| block_20 | BlockNode | B20 | 0x54bcac | — |
| block_21 | BlockNode | B21 | 0x54bc28 | — |
| block_22 | BlockNode | B22 | 0x54bc2c | — |
| block_23 | BlockNode | B23 | 0x54bc28 | — |
| stmt_0 | StmtNode | load | 0x54bbcc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54bbcc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54bbd4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x54bbd4 | 3 |
| expr_7 | ExprNode | None (ram, 0x54bc28, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x54bbd8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54bbd8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54bbe0 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x54bbe4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8... | — | — |
| stmt_16 | StmtNode | assignment | 0x54bbe8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x54bbe8 | 9 |
| expr_19 | ExprNode | None (ram, 0x54bc18, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x54bbec | 10 |
| expr_21 | ExprNode | (unique, 0x1000010b, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54bbec | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54bbec | 12 |
| expr_25 | ExprNode | (unique, 0x10000071, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54bbec | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_28 | StmtNode | load | 0x54bbf0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54bbf0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54bbf4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x54bbf8 | 17 |
| expr_35 | ExprNode | None (ram, 0x54bc1c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x54bbfc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54bbfc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54bc04 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x54bc08 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x44d... | — | — |
| stmt_44 | StmtNode | assignment | 0x54bc0c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x54bc0c | 23 |
| expr_47 | ExprNode | None (ram, 0x54bc1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x54bc10 | 24 |
| expr_49 | ExprNode | (unique, 0x10000113, 8) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54bc10 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54bc10 | 26 |
| expr_53 | ExprNode | (unique, 0x10000099, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54bc10 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000113, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x54bc14 | 28 |
| expr_57 | ExprNode | None (ram, 0x54bc1c, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x54bc18 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x54bc1c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54bc1c | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_64 | StmtNode | assignment | 0x54bc1c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54bc20 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x54bc24 | 34 |
| expr_69 | ExprNode | None (ram, 0x54bc3c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | return | 0x54bc38 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54bc38 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x54bc38 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | return | 0x54bc38 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x54bc38 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | return | 0x54bc38 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x54bc38 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | return | 0x54bc38 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x54bc38 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | return | 0x54bc38 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x54bc38 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | return | 0x54bc38 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54bc38 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | return | 0x54bc38 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | load | 0x54bc3c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x54bc3c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x538, 8) | — | — |
| stmt_102 | StmtNode | call | 0x54bc44 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x3a... | — | — |
| stmt_104 | StmtNode | assignment | 0x54bc48 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x54bc48 | 53 |
| expr_107 | ExprNode | None (ram, 0x54bc54, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x54bc54 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54bc54 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6f8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x54bc58 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54bc58 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x54bc5c | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54bc5c | 59 |
| expr_119 | ExprNode | None (ram, 0x54bc78, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | load | 0x54bc60 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54bc60 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6f8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54bc64 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x54bc64 | 63 |
| expr_127 | ExprNode | None (ram, 0x54bc78, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | load | 0x54bc68 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54bc68 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4b, 8) | — | — |
| stmt_132 | StmtNode | load | 0x54bc6c | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x54bc6c | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x4b, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54bc70 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x54bc74 | 69 |
| expr_139 | ExprNode | None (ram, 0x54bc28, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | call | 0x54bc78 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x54bc7c | 71 |
| expr_143 | ExprNode | None (ram, 0x54bc28, 1), (unique, 0x10000105, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x54bc7c | 72 |
| expr_145 | ExprNode | (unique, 0x10000105, 1) (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | call | 0x54bc84 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x54bc88 | 74 |
| expr_149 | ExprNode | None (ram, 0x54bc28, 1), (unique, 0x10000106, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x54bc88 | 75 |
| expr_151 | ExprNode | (unique, 0x10000106, 1) (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | load | 0x54bc8c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54bc8c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6f8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x54bc90 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x54bc90 | 79 |
| expr_159 | ExprNode | None (ram, 0x54bca0, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | load | 0x54bc94 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54bc94 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4b, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54bc98 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xd, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x54bc9c | 83 |
| expr_167 | ExprNode | None (ram, 0x54bc28, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | load | 0x54bca0 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54bca0 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | load | 0x54bca4 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54bca4 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6f8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54bca8 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x54bca8 | 89 |
| expr_179 | ExprNode | None (ram, 0x54bc4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | load | 0x54bcac | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54bcac | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4b, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x54bcb0 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xd, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x54bcb4 | 93 |
| expr_187 | ExprNode | None (ram, 0x54bc4c, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54bbcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54bbcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x54bbd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54bbd4 | if ((unique, 0x31600, 1)) goto (ram, 0x54bc28, 1) |  | (ram, 0x54bc28, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x54bbd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x54bbd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 6 | 0x54bbe0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x54bbe4 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x3e8, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8, 4) | inferred |
| 8 | 0x54bbe8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54bbe8 | if ((unique, 0x31600, 1)) goto (ram, 0x54bc18, 1) |  | (ram, 0x54bc18, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x54bbec | (unique, 0x1000010b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000010b, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 11 | 0x54bbec | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 12 | 0x54bbec | (unique, 0x10000071, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 13 | 0x54bbec | (register, 0x40a8, 8) = cast((unique, 0x1000010b, 8)) | (register, 0x40a8, 8) | (unique, 0x1000010b, 8) | inferred |
| 14 | 0x54bbf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x54bbf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x54bbf4 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x54bbf8 | if ((register, 0x108, 1)) goto (ram, 0x54bc1c, 1) |  | (ram, 0x54bc1c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x54bbfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x54bbfc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 20 | 0x54bc04 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x54bc08 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x44d, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x44d, 4) | inferred |
| 22 | 0x54bc0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x54bc0c | if ((unique, 0x31600, 1)) goto (ram, 0x54bc1c, 1) |  | (ram, 0x54bc1c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x54bc10 | (unique, 0x10000113, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000113, 8) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 25 | 0x54bc10 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 26 | 0x54bc10 | (unique, 0x10000099, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 27 | 0x54bc10 | (register, 0x40a8, 8) = cast((unique, 0x10000113, 8)) | (register, 0x40a8, 8) | (unique, 0x10000113, 8) | inferred |
| 28 | 0x54bc14 | branch((ram, 0x54bc1c, 1)) |  | (ram, 0x54bc1c, 1) | inferred |
| 29 | 0x54bc18 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x54bc1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x54bc1c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 32 | 0x54bc1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x54bc20 | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x54bc24 | if ((register, 0x108, 1)) goto (ram, 0x54bc3c, 1) |  | (ram, 0x54bc3c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x54bc38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x54bc38 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x54bc38 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x54bc38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x54bc38 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x54bc38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x54bc38 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x54bc38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x54bc38 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x54bc38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 45 | 0x54bc38 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x54bc38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x54bc38 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x54bc38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x54bc3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x54bc3c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x538, 8) | inferred |
| 51 | 0x54bc44 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x3a4, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x3a4, 4) | inferred |
| 52 | 0x54bc48 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x54bc48 | if ((unique, 0x31600, 1)) goto (ram, 0x54bc54, 1) |  | (ram, 0x54bc54, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x54bc54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x54bc54 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6f8, 8) | inferred |
| 56 | 0x54bc58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x54bc58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 58 | 0x54bc5c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x54bc5c | if ((unique, 0x31600, 1)) goto (ram, 0x54bc78, 1) |  | (ram, 0x54bc78, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x54bc60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x54bc60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6f8, 8) | inferred |
| 62 | 0x54bc64 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 63 | 0x54bc64 | if ((unique, 0x31600, 1)) goto (ram, 0x54bc78, 1) |  | (ram, 0x54bc78, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x54bc68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x54bc68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4b, 8) | inferred |
| 66 | 0x54bc6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x54bc6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4b, 8) | inferred |
| 68 | 0x54bc70 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 69 | 0x54bc74 | if ((register, 0x108, 1)) goto (ram, 0x54bc28, 1) |  | (ram, 0x54bc28, 1), (register, 0x108, 1) | inferred |
| 70 | 0x54bc78 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x54bc7c | if ((unique, 0x10000105, 1)) goto (ram, 0x54bc28, 1) |  | (ram, 0x54bc28, 1), (unique, 0x10000105, 1) | inferred |
| 72 | 0x54bc7c | (unique, 0x10000105, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000105, 1) | (register, 0x4000, 1) | inferred |
| 73 | 0x54bc84 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 74 | 0x54bc88 | if ((unique, 0x10000106, 1)) goto (ram, 0x54bc28, 1) |  | (ram, 0x54bc28, 1), (unique, 0x10000106, 1) | inferred |
| 75 | 0x54bc88 | (unique, 0x10000106, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000106, 1) | (register, 0x4000, 1) | inferred |
| 76 | 0x54bc8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x54bc8c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6f8, 8) | inferred |
| 78 | 0x54bc90 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x54bc90 | if ((unique, 0x31600, 1)) goto (ram, 0x54bca0, 1) |  | (ram, 0x54bca0, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x54bc94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x54bc94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4b, 8) | inferred |
| 82 | 0x54bc98 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xd, 1) | inferred |
| 83 | 0x54bc9c | if ((register, 0x108, 1)) goto (ram, 0x54bc28, 1) |  | (ram, 0x54bc28, 1), (register, 0x108, 1) | inferred |
| 84 | 0x54bca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x54bca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 86 | 0x54bca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x54bca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6f8, 8) | inferred |
| 88 | 0x54bca8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x54bca8 | if ((unique, 0x31600, 1)) goto (ram, 0x54bc4c, 1) |  | (ram, 0x54bc4c, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x54bcac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x54bcac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4b, 8) | inferred |
| 92 | 0x54bcb0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xd, 1) | inferred |
| 93 | 0x54bcb4 | if ((register, 0x108, 1)) goto (ram, 0x54bc4c, 1) |  | (ram, 0x54bc4c, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x54bbb8\n0x54bbd4"]
    BB1["Block 1\n0x54bbd8\n0x54bbe8"]
    BB2["Block 2\n0x54bc18\n0x54bc18"]
    BB3["Block 3\n0x54bbec\n0x54bbf8"]
    BB4["Block 4\n0x54bbfc\n0x54bc0c"]
    BB5["Block 5\n0x54bc10\n0x54bc14"]
    BB6["Block 6\n0x54bc1c\n0x54bc24"]
    BB7["Block 7\n0x54bc3c\n0x54bc48"]
    BB8["Block 8\n0x54bc54\n0x54bc5c"]
    BB9["Block 9\n0x54bc60\n0x54bc64"]
    BB10["Block 10\n0x54bc68\n0x54bc74"]
    BB11["Block 11\n0x54bc28\n0x54bc38"]
    BB12["Block 12\n0x54bc78\n0x54bc7c"]
    BB13["Block 13\n0x54bc28\n0x54bc38"]
    BB14["Block 14\n0x54bc80\n0x54bc88"]
    BB15["Block 15\n0x54bc28\n0x54bc38"]
    BB16["Block 16\n0x54bc8c\n0x54bc90"]
    BB17["Block 17\n0x54bc94\n0x54bc9c"]
    BB18["Block 18\n0x54bc28\n0x54bc38"]
    BB19["Block 19\n0x54bca0\n0x54bca8"]
    BB20["Block 20\n0x54bcac\n0x54bcb4"]
    BB21["Block 21\n0x54bc28\n0x54bc38"]
    BB22["Block 22\n0x54bc2c\n0x54bc50"]
    BB23["Block 23\n0x54bc28\n0x54bc38"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB23
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB23
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54bbb8 | 0x54bbd4 | 0 | 2 |
| 1 | 0x54bbd8 | 0x54bbe8 | 1 | 2 |
| 2 | 0x54bc18 | 0x54bc18 | 1 | 1 |
| 3 | 0x54bbec | 0x54bbf8 | 1 | 2 |
| 4 | 0x54bbfc | 0x54bc0c | 1 | 2 |
| 5 | 0x54bc10 | 0x54bc14 | 1 | 1 |
| 6 | 0x54bc1c | 0x54bc24 | 4 | 2 |
| 7 | 0x54bc3c | 0x54bc48 | 1 | 2 |
| 8 | 0x54bc54 | 0x54bc5c | 1 | 2 |
| 9 | 0x54bc60 | 0x54bc64 | 1 | 2 |
| 10 | 0x54bc68 | 0x54bc74 | 1 | 2 |
| 11 | 0x54bc28 | 0x54bc38 | 1 | 0 |
| 12 | 0x54bc78 | 0x54bc7c | 3 | 2 |
| 13 | 0x54bc28 | 0x54bc38 | 1 | 0 |
| 14 | 0x54bc80 | 0x54bc88 | 1 | 2 |
| 15 | 0x54bc28 | 0x54bc38 | 1 | 0 |
| 16 | 0x54bc8c | 0x54bc90 | 1 | 2 |
| 17 | 0x54bc94 | 0x54bc9c | 1 | 2 |
| 18 | 0x54bc28 | 0x54bc38 | 1 | 0 |
| 19 | 0x54bca0 | 0x54bca8 | 2 | 2 |
| 20 | 0x54bcac | 0x54bcb4 | 1 | 2 |
| 21 | 0x54bc28 | 0x54bc38 | 1 | 0 |
| 22 | 0x54bc2c | 0x54bc50 | 3 | 0 |
| 23 | 0x54bc28 | 0x54bc38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x54bbb8\n0x54bbd7"]
    BB1["Block 1\n0x54bbd8\n0x54bbeb"]
    BB2["Block 2\n0x54bbec\n0x54bbfb"]
    BB3["Block 3\n0x54bbfc\n0x54bc0f"]
    BB4["Block 4\n0x54bc10\n0x54bc17"]
    BB5["Block 5\n0x54bc18\n0x54bc1b"]
    BB6["Block 6\n0x54bc1c\n0x54bc27"]
    BB7["Block 7\n0x54bc28\n0x54bc2b"]
    BB8["Block 8\n0x54bc2c\n0x54bc3b"]
    BB9["Block 9\n0x54bc3c\n0x54bc4b"]
    BB10["Block 10\n0x54bc4c\n0x54bc53"]
    BB11["Block 11\n0x54bc54\n0x54bc5f"]
    BB12["Block 12\n0x54bc60\n0x54bc67"]
    BB13["Block 13\n0x54bc68\n0x54bc77"]
    BB14["Block 14\n0x54bc78\n0x54bc7f"]
    BB15["Block 15\n0x54bc80\n0x54bc8b"]
    BB16["Block 16\n0x54bc8c\n0x54bc93"]
    BB17["Block 17\n0x54bc94\n0x54bc9f"]
    BB18["Block 18\n0x54bca0\n0x54bcab"]
    BB19["Block 19\n0x54bcac\n0x54bcb7"]
    BB20["Block 20\n0x54bcb8\n0x54bcbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB8
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB7
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB7
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB10
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB10
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54bbb8 | 0x54bbd7 | 8 |
| 1 | 0x54bbd8 | 0x54bbeb | 5 |
| 2 | 0x54bbec | 0x54bbfb | 4 |
| 3 | 0x54bbfc | 0x54bc0f | 5 |
| 4 | 0x54bc10 | 0x54bc17 | 2 |
| 5 | 0x54bc18 | 0x54bc1b | 1 |
| 6 | 0x54bc1c | 0x54bc27 | 3 |
| 7 | 0x54bc28 | 0x54bc2b | 1 |
| 8 | 0x54bc2c | 0x54bc3b | 4 |
| 9 | 0x54bc3c | 0x54bc4b | 4 |
| 10 | 0x54bc4c | 0x54bc53 | 2 |
| 11 | 0x54bc54 | 0x54bc5f | 3 |
| 12 | 0x54bc60 | 0x54bc67 | 2 |
| 13 | 0x54bc68 | 0x54bc77 | 4 |
| 14 | 0x54bc78 | 0x54bc7f | 2 |
| 15 | 0x54bc80 | 0x54bc8b | 3 |
| 16 | 0x54bc8c | 0x54bc93 | 2 |
| 17 | 0x54bc94 | 0x54bc9f | 3 |
| 18 | 0x54bca0 | 0x54bcab | 3 |
| 19 | 0x54bcac | 0x54bcb7 | 3 |
| 20 | 0x54bcb8 | 0x54bcbb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 12 |
| 12 | 14 |
| 14 | 16 |
| 16 | 17 |
| 16 | 19 |
| 19 | 20 |
| 7 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventAreaCodes * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x326350, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    AffectsPed -->|"call"| FindTaskByType_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x54bbe4` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x54bc08` | No | Yes | FindActiveTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x54bc44` | No | Yes | FindTaskByType |
| `IsAlive` | `CPed` | `0x326350` | `0x54bc78` | No | Yes | IsAlive |
| `IsAlive` | `CPed` | `0x326350` | `0x54bc84` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874938` | — | — | INDIRECTION | No | Yes |
| `0x8c0928` | — | — | DATA | No | Yes |
| `0x92e7e8` | — | — | DATA | No | Yes |
| `0x92ea60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventAreaCodes::AffectsPed | CEventAreaCodes | WRITE | Yes | Yes |

## Class Context: `CEventAreaCodes`

```mermaid
classDiagram
    class CEventAreaCodes {
        CEvent super_CEvent
        CPed * m_pTargetPed
        CEventAreaCodes()
        ~CEventAreaCodes()
        CEventAreaCodes()
        CEventAreaCodes()
        virtual ~CEventAreaCodes()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e7a8`
