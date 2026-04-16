# Function: `ChangeTarget`

> **Qualified Name:** `CTaskComplexKillCriminal::ChangeTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75ab28` |
| **Signature** | `bool ChangeTarget(CTaskComplexKillCriminal * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexKillCriminal` |
| **Class** | `CTaskComplexKillCriminal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x75ab28` .. `0x75ac8f` |

## Function Metadata

**Comment:**

TaskPolice.cpp:2391
DWARF DIE: 104f667
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ChangeTarget(CTaskComplexKillCriminal * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75ab28
 * Qualified namespace: CTaskComplexKillCriminal
 * Class / struct (namespace): CTaskComplexKillCriminal
 * Signature: bool ChangeTarget(CTaskComplexKillCriminal * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: ChangeTarget @ 0x75ab28 | CTaskComplexKillCriminal
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexKillCriminal * | CTaskComplexKillCriminal
 * TYPE: CTask * | CTask
 * TYPE: CCopPed * | CCopPed
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:2391
   DWARF DIE: 104f667
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ChangeTarget(CTaskComplexKillCriminal * this, CPed * pPed) */

bool __thiscall CTaskComplexKillCriminal::ChangeTarget(CTaskComplexKillCriminal *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  CTask *pCVar3;
  CTaskComplexKillCriminal *this_00;
  CPed *pCVar4;
  CCopPed *pCVar5;
  CPed **ppAddress;
  
  ppAddress = &this->m_pCriminal;
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: CCopPed * pPartner@[???] */
  pCVar4 = *ppAddress;
  if (pCVar4 != pPed) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * pCriminal@[???]
                       Begin: inline CPed * GetCriminalToKill(CCopPed * this, int32 i) */
    if (((((pPed == (CPed *)0x0) || (pPed->m_nHealth <= 0.0)) ||
         ((pCVar4 != (CPed *)0x0 && (((pCVar4->m_nPedFlags).field_0x1 & 1) != 0)))) ||
        (((pCVar3 = (this->super_CTaskComplex).m_pSubTask, pCVar3 != (CTask *)0x0 &&
          (iVar1 = (*pCVar3->_vptr_CTask[5])(), iVar1 == 1000)) &&
         (pCVar3 = (this->super_CTaskComplex).m_pSubTask,
         uVar2 = (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,1,0), (uVar2 & 1) == 0)))) ||
       ((((pCVar5 = this->m_pCopPed, pCVar5->m_aCriminalsImAfter[0] != pPed ||
          (pPed->m_nHealth <= 0.0)) &&
         ((pCVar5->m_aCriminalsImAfter[1] != pPed || (pPed->m_nHealth <= 0.0)))) &&
        ((((pCVar5->m_aCriminalsImAfter[2] != pPed || (pPed->m_nHealth <= 0.0)) &&
          ((pCVar5->m_aCriminalsImAfter[3] != pPed || (pPed->m_nHealth <= 0.0)))) &&
         ((pCVar5->m_aCriminalsImAfter[4] != pPed || (pPed->m_nHealth <= 0.0)))))))) {
      return false;
    }
    if (*ppAddress != (CPed *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
    }
    this->m_pCriminal = pPed;
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)ppAddress);
    pCVar5 = this->m_pCopPed->m_pPartner;
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskComplexKillCriminal * pPartnersTask@[???] */
    if (((pCVar5 != (CCopPed *)0x0) && (((pCVar5->super_CPed).m_nPedFlags.field_0x1 & 1) != 0)) &&
       (this_00 = (CTaskComplexKillCriminal *)
                  CPedIntelligence::FindTaskByType((pCVar5->super_CPed).m_pPedIntelligence,0x451),
       this_00 != (CTaskComplexKillCriminal *)0x0)) {
      ChangeTarget(this_00,pPed);
    }
    this->m_bIAmFinished = false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75ab40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1 | `0x75ab40` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75ab48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 3 | `0x75ab4c` | **CBRANCH** | `` | `(ram, 0x75ac74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x75ab50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x75ab50` | **CBRANCH** | `` | `(ram, 0x75ac7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x75ab54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x75ab54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75ab5c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 9 | `0x75ab5c` | **CBRANCH** | `` | `(ram, 0x75ac7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x75ab60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x75ab60` | **CBRANCH** | `` | `(ram, 0x75ab6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x75ab64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x75ab64` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75ab64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c5, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75ab68` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x75ab68` | **CBRANCH** | `` | `(ram, 0x75ac7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x75ab68` | **INT_AND** | `(unique, 0x1000009e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x75ab6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x75ab6c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75ab6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x75ab70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x75ab70` | **CBRANCH** | `` | `(ram, 0x75aba8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x75ab74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 24 | `0x75ab74` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75ab78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x75ab78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x75ab7c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x75ab80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| 29 | `0x75ab84` | **CBRANCH** | `` | `(ram, 0x75aba8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x75ab88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x75ab88` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x75ab88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x75ab98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 34 | `0x75ab98` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x75ab9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x75ab9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x75aba0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 38 | `0x75aba4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 39 | `0x75aba4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x75aba4` | **CBRANCH** | `` | `(ram, 0x75ac7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x75aba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x75aba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x75abac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x75abac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x75abb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 46 | `0x75abb4` | **CBRANCH** | `` | `(ram, 0x75abc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x75abb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x75abb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x75abc0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 50 | `0x75abc0` | **CBRANCH** | `` | `(ram, 0x75ac24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 51 | `0x75abc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x75abc4` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4040, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x75abc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x75abc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 55 | `0x75abcc` | **CBRANCH** | `` | `(ram, 0x75abdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x75abd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x75abd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x75abd8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 59 | `0x75abd8` | **CBRANCH** | `` | `(ram, 0x75ac24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 60 | `0x75abdc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x75abdc` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4040, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x75abdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x75abe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 64 | `0x75abe4` | **CBRANCH** | `` | `(ram, 0x75abf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x75abe8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x75abe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x75abf0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 68 | `0x75abf0` | **CBRANCH** | `` | `(ram, 0x75ac24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 69 | `0x75abf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x75abf4` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4040, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x75abf4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000014d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x75abf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 73 | `0x75abfc` | **CBRANCH** | `` | `(ram, 0x75ac0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x75ac00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x75ac00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x75ac08` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 77 | `0x75ac08` | **CBRANCH** | `` | `(ram, 0x75ac24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 78 | `0x75ac0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x75ac0c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4040, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x75ac0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000165, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x75ac10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 82 | `0x75ac14` | **CBRANCH** | `` | `(ram, 0x75ac7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x75ac18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x75ac18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x75ac20` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 86 | `0x75ac20` | **CBRANCH** | `` | `(ram, 0x75ac7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x75ac24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 88 | `0x75ac28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x75ac28` | **CBRANCH** | `` | `(ram, 0x75ac34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x75ac30` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000236, 8), (unique, 0x1000023e, 8)` | Direct function call |
| 91 | `0x75ac30` | **CAST** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x75ac30` | **CAST** | `(unique, 0x1000023e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 93 | `0x75ac3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 94 | `0x75ac3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x75ac40` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000246, 8), (unique, 0x1000024e, 8)` | Direct function call |
| 96 | `0x75ac40` | **CAST** | `(unique, 0x10000246, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 97 | `0x75ac40` | **CAST** | `(unique, 0x1000024e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 98 | `0x75ac44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x75ac44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x75ac48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x75ac48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x75ac4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x75ac4c` | **CBRANCH** | `` | `(ram, 0x75ac70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x75ac50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x75ac50` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x75ac50` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x10000195, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x75ac50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000205, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x75ac54` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x75ac54` | **CBRANCH** | `` | `(ram, 0x75ac70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x75ac54` | **INT_AND** | `(unique, 0x1000009f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 111 | `0x75ac58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x75ac58` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x75ac58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a5, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x75ac60` | **CALL** | `(unique, 0x10000256, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x451, 4)` | Direct function call |
| 115 | `0x75ac60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000256, 8)` | Type cast without changing bit representation |
| 116 | `0x75ac64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x75ac64` | **CBRANCH** | `` | `(ram, 0x75ac70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x75ac6c` | **CALL** | `` | `(ram, 0x75ab28, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 119 | `0x75ac70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 120 | `0x75ac70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x75ac8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 122 | `0x75ac8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 123 | `0x75ac8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 124 | `0x75ac8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 31 | 1068 | 1037 |
| ppAddress | (register, 0x40a8, 8) | ? | — | 25 | 1069 | 1044 |
| this_00 | (register, 0x4000, 8) | ? | — | 324 | 1070 | 746 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 72 | 1006 | 934 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 95 | 1009 | 914 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 112 | 1022 | 910 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 308 | 1030 | 722 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 25 | 1002 | 977 |
| this | (register, 0x4000, 8) | ? | — | 1000 | 1032 | 32 |
| uVar2 | (register, 0x4000, 4) | ? | — | 105 | 107 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 81 | 87 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexKillCriminal * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 56

## Decompiler AST

Nodes: 278 | Edges: 277

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75ab28 | — |
| block_1 | BlockNode | B1 | 0x75ab50 | — |
| block_2 | BlockNode | B2 | 0x75ab54 | — |
| block_3 | BlockNode | B3 | 0x75ab60 | — |
| block_4 | BlockNode | B4 | 0x75ab64 | — |
| block_5 | BlockNode | B5 | 0x75ab6c | — |
| block_6 | BlockNode | B6 | 0x75ab74 | — |
| block_7 | BlockNode | B7 | 0x75ab88 | — |
| block_8 | BlockNode | B8 | 0x75aba8 | — |
| block_9 | BlockNode | B9 | 0x75abb8 | — |
| block_10 | BlockNode | B10 | 0x75abc4 | — |
| block_11 | BlockNode | B11 | 0x75abd0 | — |
| block_12 | BlockNode | B12 | 0x75abdc | — |
| block_13 | BlockNode | B13 | 0x75abe8 | — |
| block_14 | BlockNode | B14 | 0x75abf4 | — |
| block_15 | BlockNode | B15 | 0x75ac00 | — |
| block_16 | BlockNode | B16 | 0x75ac0c | — |
| block_17 | BlockNode | B17 | 0x75ac18 | — |
| block_18 | BlockNode | B18 | 0x75ac7c | — |
| block_19 | BlockNode | B19 | 0x75ac24 | — |
| block_20 | BlockNode | B20 | 0x75ac2c | — |
| block_21 | BlockNode | B21 | 0x75ac34 | — |
| block_22 | BlockNode | B22 | 0x75ac50 | — |
| block_23 | BlockNode | B23 | 0x75ac58 | — |
| block_24 | BlockNode | B24 | 0x75ac68 | — |
| block_25 | BlockNode | B25 | 0x75ac70 | — |
| block_26 | BlockNode | B26 | 0x75ac74 | — |
| stmt_0 | StmtNode | load | 0x75ab40 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75ab40 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75ab48 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x75ab4c | 3 |
| expr_7 | ExprNode | None (ram, 0x75ac74, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x75ab50 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x75ab50 | 5 |
| expr_11 | ExprNode | None (ram, 0x75ac7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x75ab54 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75ab54 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75ab5c | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x75ab5c | 9 |
| expr_19 | ExprNode | None (ram, 0x75ac7c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x75ab60 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x75ab60 | 11 |
| expr_23 | ExprNode | None (ram, 0x75ab6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x75ab64 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75ab64 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75ab64 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c5, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75ab68 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009e, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x75ab68 | 16 |
| expr_33 | ExprNode | None (ram, 0x75ac7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x75ab68 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | load | 0x75ab6c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75ab6c | 19 |
| expr_39 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75ab6c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d5, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75ab70 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x75ab70 | 22 |
| expr_45 | ExprNode | None (ram, 0x75aba8, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x75ab74 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75ab74 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x75ab78 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75ab78 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x75ab7c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75ab80 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x75ab84 | 29 |
| expr_59 | ExprNode | None (ram, 0x75aba8, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x75ab88 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75ab88 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75ab88 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | load | 0x75ab98 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75ab98 | 34 |
| expr_69 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x75ab9c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75ab9c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x75aba0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x75aba4 | 38 |
| expr_77 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x75aba4 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x75aba4 | 40 |
| expr_81 | ExprNode | None (ram, 0x75ac7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | load | 0x75aba8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75aba8 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | load | 0x75abac | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x75abac | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x998, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75abb0 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x75abb4 | 46 |
| expr_93 | ExprNode | None (ram, 0x75abc4, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x75abb8 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75abb8 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75abc0 | 49 |
| expr_99 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x75abc0 | 50 |
| expr_101 | ExprNode | None (ram, 0x75ac24, 1), (unique, 0x2800, 1) | — | — |
| stmt_102 | StmtNode | load | 0x75abc4 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75abc4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4040, 8), (const, 0x998, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75abc4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011d, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75abc8 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x75abcc | 55 |
| expr_111 | ExprNode | None (ram, 0x75abdc, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x75abd0 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75abd0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75abd8 | 58 |
| expr_117 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x75abd8 | 59 |
| expr_119 | ExprNode | None (ram, 0x75ac24, 1), (unique, 0x2800, 1) | — | — |
| stmt_120 | StmtNode | load | 0x75abdc | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x75abdc | 61 |
| expr_123 | ExprNode | (unique, 0x10000135, 8) (register, 0x4040, 8), (const, 0x998, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x75abdc | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x75abe0 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x75abe4 | 64 |
| expr_129 | ExprNode | None (ram, 0x75abf4, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x75abe8 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75abe8 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x75abf0 | 67 |
| expr_135 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x75abf0 | 68 |
| expr_137 | ExprNode | None (ram, 0x75ac24, 1), (unique, 0x2800, 1) | — | — |
| stmt_138 | StmtNode | load | 0x75abf4 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75abf4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4040, 8), (const, 0x998, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x75abf4 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014d, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x75abf8 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x75abfc | 73 |
| expr_147 | ExprNode | None (ram, 0x75ac0c, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | load | 0x75ac00 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x75ac00 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75ac08 | 76 |
| expr_153 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x75ac08 | 77 |
| expr_155 | ExprNode | None (ram, 0x75ac24, 1), (unique, 0x2800, 1) | — | — |
| stmt_156 | StmtNode | load | 0x75ac0c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75ac0c | 79 |
| expr_159 | ExprNode | (unique, 0x10000165, 8) (register, 0x4040, 8), (const, 0x998, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x75ac0c | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000165, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x75ac10 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x75ac14 | 82 |
| expr_165 | ExprNode | None (ram, 0x75ac7c, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | load | 0x75ac18 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75ac18 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x75ac20 | 85 |
| expr_171 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x75ac20 | 86 |
| expr_173 | ExprNode | None (ram, 0x75ac7c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_174 | StmtNode | load | 0x75ac24 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x75ac28 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x75ac28 | 89 |
| expr_179 | ExprNode | None (ram, 0x75ac34, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | call | 0x75ac30 | 90 |
| expr_181 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000236, 8), (unique, 0x1000023e, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75ac30 | 91 |
| expr_183 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x75ac30 | 92 |
| expr_185 | ExprNode | (unique, 0x1000023e, 8) (register, 0x40a8, 8) | — | — |
| stmt_186 | StmtNode | store | 0x75ac3c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x75ac3c | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | call | 0x75ac40 | 95 |
| expr_191 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000246, 8), (unique, 0x1000024e, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x75ac40 | 96 |
| expr_193 | ExprNode | (unique, 0x10000246, 8) (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x75ac40 | 97 |
| expr_195 | ExprNode | (unique, 0x1000024e, 8) (register, 0x40a8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x75ac44 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x75ac44 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | load | 0x75ac48 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x75ac48 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x990, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x75ac4c | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x75ac4c | 103 |
| expr_207 | ExprNode | None (ram, 0x75ac70, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | load | 0x75ac50 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x75ac50 | 105 |
| expr_211 | ExprNode | (unique, 0x10000195, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x75ac50 | 106 |
| expr_213 | ExprNode | (unique, 0x10000205, 8) (unique, 0x10000195, 8), (const, 0x584, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x75ac50 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000205, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x75ac54 | 108 |
| expr_217 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009f, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x75ac54 | 109 |
| expr_219 | ExprNode | None (ram, 0x75ac70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x75ac54 | 110 |
| expr_221 | ExprNode | (unique, 0x1000009f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | load | 0x75ac58 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x75ac58 | 112 |
| expr_225 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x75ac58 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a5, 8), (const, 0x538, 8) | — | — |
| stmt_228 | StmtNode | call | 0x75ac60 | 114 |
| expr_229 | ExprNode | (unique, 0x10000256, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x... | — | — |
| stmt_230 | StmtNode | assignment | 0x75ac60 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (unique, 0x10000256, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75ac64 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x75ac64 | 117 |
| expr_235 | ExprNode | None (ram, 0x75ac70, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | call | 0x75ac6c | 118 |
| expr_237 | ExprNode | None (ram, 0x75ab28, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | store | 0x75ac70 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x75ac70 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_242 | StmtNode | return | 0x75ac8c | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x75ac8c | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x75ac8c | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | return | 0x75ac8c | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75ab40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 1 | 0x75ab40 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x75ab48 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x75ab4c | if ((register, 0x108, 1)) goto (ram, 0x75ac74, 1) |  | (ram, 0x75ac74, 1), (register, 0x108, 1) | inferred |
| 4 | 0x75ab50 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75ab50 | if ((unique, 0x31600, 1)) goto (ram, 0x75ac7c, 1) |  | (ram, 0x75ac7c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x75ab54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x75ab54 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 8 | 0x75ab5c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x75ab5c | if ((unique, 0x2b00, 1)) goto (ram, 0x75ac7c, 1) |  | (ram, 0x75ac7c, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x75ab60 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x75ab60 | if ((unique, 0x31600, 1)) goto (ram, 0x75ab6c, 1) |  | (ram, 0x75ab6c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x75ab64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x75ab64 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100000c5, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 14 | 0x75ab64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c5, 8), (const, 0x1, 8) | inferred |
| 15 | 0x75ab68 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000009e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009e, 1), (const, 0x0, 1) | inferred |
| 16 | 0x75ab68 | if ((unique, 0x30c00, 1)) goto (ram, 0x75ac7c, 1) |  | (ram, 0x75ac7c, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x75ab68 | (unique, 0x1000009e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000009e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 18 | 0x75ab6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x75ab6c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x75ab6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d5, 8), (const, 0x10, 8) | inferred |
| 21 | 0x75ab70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x75ab70 | if ((unique, 0x31600, 1)) goto (ram, 0x75aba8, 1) |  | (ram, 0x75aba8, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x75ab74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 24 | 0x75ab74 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x75ab78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x75ab78 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x75ab7c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 28 | 0x75ab80 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 29 | 0x75ab84 | if ((register, 0x108, 1)) goto (ram, 0x75aba8, 1) |  | (ram, 0x75aba8, 1), (register, 0x108, 1) | inferred |
| 30 | 0x75ab88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x75ab88 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x75ab88 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (const, 0x10, 8) | inferred |
| 33 | 0x75ab98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 34 | 0x75ab98 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x75ab9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x75ab9c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 37 | 0x75aba0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 38 | 0x75aba4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 39 | 0x75aba4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 40 | 0x75aba4 | if ((unique, 0x30c00, 1)) goto (ram, 0x75ac7c, 1) |  | (ram, 0x75ac7c, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x75aba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x75aba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 43 | 0x75abac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x75abac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x998, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x998, 8) | inferred |
| 45 | 0x75abb0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x75abb4 | if ((register, 0x108, 1)) goto (ram, 0x75abc4, 1) |  | (ram, 0x75abc4, 1), (register, 0x108, 1) | inferred |
| 47 | 0x75abb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x75abb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 49 | 0x75abc0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 50 | 0x75abc0 | if ((unique, 0x2800, 1)) goto (ram, 0x75ac24, 1) |  | (ram, 0x75ac24, 1), (unique, 0x2800, 1) | inferred |
| 51 | 0x75abc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x75abc4 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4040, 8), (const, 0x998, 8)) | (unique, 0x1000011d, 8) | (register, 0x4040, 8), (const, 0x998, 8) | inferred |
| 53 | 0x75abc4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000011d, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011d, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 54 | 0x75abc8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 55 | 0x75abcc | if ((register, 0x108, 1)) goto (ram, 0x75abdc, 1) |  | (ram, 0x75abdc, 1), (register, 0x108, 1) | inferred |
| 56 | 0x75abd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x75abd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 58 | 0x75abd8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x75abd8 | if ((unique, 0x2800, 1)) goto (ram, 0x75ac24, 1) |  | (ram, 0x75ac24, 1), (unique, 0x2800, 1) | inferred |
| 60 | 0x75abdc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x75abdc | (unique, 0x10000135, 8) = ptrsub((register, 0x4040, 8), (const, 0x998, 8)) | (unique, 0x10000135, 8) | (register, 0x4040, 8), (const, 0x998, 8) | inferred |
| 62 | 0x75abdc | (unique, 0xc200, 8) = ptradd((unique, 0x10000135, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 63 | 0x75abe0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 64 | 0x75abe4 | if ((register, 0x108, 1)) goto (ram, 0x75abf4, 1) |  | (ram, 0x75abf4, 1), (register, 0x108, 1) | inferred |
| 65 | 0x75abe8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x75abe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 67 | 0x75abf0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 68 | 0x75abf0 | if ((unique, 0x2800, 1)) goto (ram, 0x75ac24, 1) |  | (ram, 0x75ac24, 1), (unique, 0x2800, 1) | inferred |
| 69 | 0x75abf4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x75abf4 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4040, 8), (const, 0x998, 8)) | (unique, 0x1000014d, 8) | (register, 0x4040, 8), (const, 0x998, 8) | inferred |
| 71 | 0x75abf4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000014d, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014d, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 72 | 0x75abf8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 73 | 0x75abfc | if ((register, 0x108, 1)) goto (ram, 0x75ac0c, 1) |  | (ram, 0x75ac0c, 1), (register, 0x108, 1) | inferred |
| 74 | 0x75ac00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x75ac00 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 76 | 0x75ac08 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 77 | 0x75ac08 | if ((unique, 0x2800, 1)) goto (ram, 0x75ac24, 1) |  | (ram, 0x75ac24, 1), (unique, 0x2800, 1) | inferred |
| 78 | 0x75ac0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x75ac0c | (unique, 0x10000165, 8) = ptrsub((register, 0x4040, 8), (const, 0x998, 8)) | (unique, 0x10000165, 8) | (register, 0x4040, 8), (const, 0x998, 8) | inferred |
| 80 | 0x75ac0c | (unique, 0xc200, 8) = ptradd((unique, 0x10000165, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000165, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 81 | 0x75ac10 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x75ac14 | if ((register, 0x108, 1)) goto (ram, 0x75ac7c, 1) |  | (ram, 0x75ac7c, 1), (register, 0x108, 1) | inferred |
| 83 | 0x75ac18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x75ac18 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 85 | 0x75ac20 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 86 | 0x75ac20 | if ((unique, 0x2b00, 1)) goto (ram, 0x75ac7c, 1) |  | (ram, 0x75ac7c, 1), (unique, 0x2b00, 1) | inferred |
| 87 | 0x75ac24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 88 | 0x75ac28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x75ac28 | if ((unique, 0x31600, 1)) goto (ram, 0x75ac34, 1) |  | (ram, 0x75ac34, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x75ac30 | (ram, 0x32e120, 8)((unique, 0x10000236, 8), (unique, 0x1000023e, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000236, 8), (unique, 0x1000023e, 8) | inferred |
| 91 | 0x75ac30 | (unique, 0x10000236, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x75ac30 | (unique, 0x1000023e, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000023e, 8) | (register, 0x40a8, 8) | inferred |
| 93 | 0x75ac3c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 94 | 0x75ac3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 95 | 0x75ac40 | (ram, 0x325aa0, 8)((unique, 0x10000246, 8), (unique, 0x1000024e, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000246, 8), (unique, 0x1000024e, 8) | inferred |
| 96 | 0x75ac40 | (unique, 0x10000246, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000246, 8) | (register, 0x4008, 8) | inferred |
| 97 | 0x75ac40 | (unique, 0x1000024e, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000024e, 8) | (register, 0x40a8, 8) | inferred |
| 98 | 0x75ac44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x75ac44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 100 | 0x75ac48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x75ac48 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x990, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x990, 8) | inferred |
| 102 | 0x75ac4c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 103 | 0x75ac4c | if ((unique, 0x31600, 1)) goto (ram, 0x75ac70, 1) |  | (ram, 0x75ac70, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x75ac50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x75ac50 | (unique, 0x10000195, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 106 | 0x75ac50 | (unique, 0x10000205, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x584, 8)) | (unique, 0x10000205, 8) | (unique, 0x10000195, 8), (const, 0x584, 8) | inferred |
| 107 | 0x75ac50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000205, 8), (const, 0x1, 8) | inferred |
| 108 | 0x75ac54 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000009f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009f, 1), (const, 0x0, 1) | inferred |
| 109 | 0x75ac54 | if ((unique, 0x30c00, 1)) goto (ram, 0x75ac70, 1) |  | (ram, 0x75ac70, 1), (unique, 0x30c00, 1) | inferred |
| 110 | 0x75ac54 | (unique, 0x1000009f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000009f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 111 | 0x75ac58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x75ac58 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x75ac58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a5, 8), (const, 0x538, 8) | inferred |
| 114 | 0x75ac60 | (unique, 0x10000256, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x451, 4)) | (unique, 0x10000256, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x451, 4) | inferred |
| 115 | 0x75ac60 | (register, 0x4000, 8) = cast((unique, 0x10000256, 8)) | (register, 0x4000, 8) | (unique, 0x10000256, 8) | inferred |
| 116 | 0x75ac64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x75ac64 | if ((unique, 0x31600, 1)) goto (ram, 0x75ac70, 1) |  | (ram, 0x75ac70, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x75ac6c | (ram, 0x75ab28, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x75ab28, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 119 | 0x75ac70 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 120 | 0x75ac70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 121 | 0x75ac8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 122 | 0x75ac8c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 123 | 0x75ac8c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 124 | 0x75ac8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x75ab28\n0x75ab4c"]
    BB1["Block 1\n0x75ab50\n0x75ab50"]
    BB2["Block 2\n0x75ab54\n0x75ab5c"]
    BB3["Block 3\n0x75ab60\n0x75ab60"]
    BB4["Block 4\n0x75ab64\n0x75ab68"]
    BB5["Block 5\n0x75ab6c\n0x75ab70"]
    BB6["Block 6\n0x75ab74\n0x75ab84"]
    BB7["Block 7\n0x75ab88\n0x75aba4"]
    BB8["Block 8\n0x75aba8\n0x75abb4"]
    BB9["Block 9\n0x75abb8\n0x75abc0"]
    BB10["Block 10\n0x75abc4\n0x75abcc"]
    BB11["Block 11\n0x75abd0\n0x75abd8"]
    BB12["Block 12\n0x75abdc\n0x75abe4"]
    BB13["Block 13\n0x75abe8\n0x75abf0"]
    BB14["Block 14\n0x75abf4\n0x75abfc"]
    BB15["Block 15\n0x75ac00\n0x75ac08"]
    BB16["Block 16\n0x75ac0c\n0x75ac14"]
    BB17["Block 17\n0x75ac18\n0x75ac20"]
    BB18["Block 18\n0x75ac7c\n0x75ac8c"]
    BB19["Block 19\n0x75ac24\n0x75ac28"]
    BB20["Block 20\n0x75ac2c\n0x75ac30"]
    BB21["Block 21\n0x75ac34\n0x75ac4c"]
    BB22["Block 22\n0x75ac50\n0x75ac54"]
    BB23["Block 23\n0x75ac58\n0x75ac64"]
    BB24["Block 24\n0x75ac68\n0x75ac6c"]
    BB25["Block 25\n0x75ac70\n0x75ac70"]
    BB26["Block 26\n0x75ac74\n0x75ac8c"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75ab28 | 0x75ab4c | 0 | 2 |
| 1 | 0x75ab50 | 0x75ab50 | 1 | 2 |
| 2 | 0x75ab54 | 0x75ab5c | 1 | 2 |
| 3 | 0x75ab60 | 0x75ab60 | 1 | 2 |
| 4 | 0x75ab64 | 0x75ab68 | 1 | 2 |
| 5 | 0x75ab6c | 0x75ab70 | 2 | 2 |
| 6 | 0x75ab74 | 0x75ab84 | 1 | 2 |
| 7 | 0x75ab88 | 0x75aba4 | 1 | 2 |
| 8 | 0x75aba8 | 0x75abb4 | 3 | 2 |
| 9 | 0x75abb8 | 0x75abc0 | 1 | 2 |
| 10 | 0x75abc4 | 0x75abcc | 2 | 2 |
| 11 | 0x75abd0 | 0x75abd8 | 1 | 2 |
| 12 | 0x75abdc | 0x75abe4 | 2 | 2 |
| 13 | 0x75abe8 | 0x75abf0 | 1 | 2 |
| 14 | 0x75abf4 | 0x75abfc | 2 | 2 |
| 15 | 0x75ac00 | 0x75ac08 | 1 | 2 |
| 16 | 0x75ac0c | 0x75ac14 | 2 | 2 |
| 17 | 0x75ac18 | 0x75ac20 | 1 | 2 |
| 18 | 0x75ac7c | 0x75ac8c | 6 | 0 |
| 19 | 0x75ac24 | 0x75ac28 | 5 | 2 |
| 20 | 0x75ac2c | 0x75ac30 | 1 | 1 |
| 21 | 0x75ac34 | 0x75ac4c | 2 | 2 |
| 22 | 0x75ac50 | 0x75ac54 | 1 | 2 |
| 23 | 0x75ac58 | 0x75ac64 | 1 | 2 |
| 24 | 0x75ac68 | 0x75ac6c | 1 | 1 |
| 25 | 0x75ac70 | 0x75ac70 | 4 | 1 |
| 26 | 0x75ac74 | 0x75ac8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x75ab28\n0x75ab4f"]
    BB1["Block 1\n0x75ab50\n0x75ab53"]
    BB2["Block 2\n0x75ab54\n0x75ab5f"]
    BB3["Block 3\n0x75ab60\n0x75ab63"]
    BB4["Block 4\n0x75ab64\n0x75ab6b"]
    BB5["Block 5\n0x75ab6c\n0x75ab73"]
    BB6["Block 6\n0x75ab74\n0x75ab87"]
    BB7["Block 7\n0x75ab88\n0x75aba7"]
    BB8["Block 8\n0x75aba8\n0x75abb7"]
    BB9["Block 9\n0x75abb8\n0x75abc3"]
    BB10["Block 10\n0x75abc4\n0x75abcf"]
    BB11["Block 11\n0x75abd0\n0x75abdb"]
    BB12["Block 12\n0x75abdc\n0x75abe7"]
    BB13["Block 13\n0x75abe8\n0x75abf3"]
    BB14["Block 14\n0x75abf4\n0x75abff"]
    BB15["Block 15\n0x75ac00\n0x75ac0b"]
    BB16["Block 16\n0x75ac0c\n0x75ac17"]
    BB17["Block 17\n0x75ac18\n0x75ac23"]
    BB18["Block 18\n0x75ac24\n0x75ac2b"]
    BB19["Block 19\n0x75ac2c\n0x75ac33"]
    BB20["Block 20\n0x75ac34\n0x75ac4f"]
    BB21["Block 21\n0x75ac50\n0x75ac57"]
    BB22["Block 22\n0x75ac58\n0x75ac67"]
    BB23["Block 23\n0x75ac68\n0x75ac6f"]
    BB24["Block 24\n0x75ac70\n0x75ac73"]
    BB25["Block 25\n0x75ac74\n0x75ac7b"]
    BB26["Block 26\n0x75ac7c\n0x75ac7f"]
    BB27["Block 27\n0x75ac80\n0x75ac8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB26
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB26
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB26
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB26
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL CALL"| BB0
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75ab28 | 0x75ab4f | 10 |
| 1 | 0x75ab50 | 0x75ab53 | 1 |
| 2 | 0x75ab54 | 0x75ab5f | 3 |
| 3 | 0x75ab60 | 0x75ab63 | 1 |
| 4 | 0x75ab64 | 0x75ab6b | 2 |
| 5 | 0x75ab6c | 0x75ab73 | 2 |
| 6 | 0x75ab74 | 0x75ab87 | 5 |
| 7 | 0x75ab88 | 0x75aba7 | 8 |
| 8 | 0x75aba8 | 0x75abb7 | 4 |
| 9 | 0x75abb8 | 0x75abc3 | 3 |
| 10 | 0x75abc4 | 0x75abcf | 3 |
| 11 | 0x75abd0 | 0x75abdb | 3 |
| 12 | 0x75abdc | 0x75abe7 | 3 |
| 13 | 0x75abe8 | 0x75abf3 | 3 |
| 14 | 0x75abf4 | 0x75abff | 3 |
| 15 | 0x75ac00 | 0x75ac0b | 3 |
| 16 | 0x75ac0c | 0x75ac17 | 3 |
| 17 | 0x75ac18 | 0x75ac23 | 3 |
| 18 | 0x75ac24 | 0x75ac2b | 2 |
| 19 | 0x75ac2c | 0x75ac33 | 2 |
| 20 | 0x75ac34 | 0x75ac4f | 7 |
| 21 | 0x75ac50 | 0x75ac57 | 2 |
| 22 | 0x75ac58 | 0x75ac67 | 4 |
| 23 | 0x75ac68 | 0x75ac6f | 2 |
| 24 | 0x75ac70 | 0x75ac73 | 1 |
| 25 | 0x75ac74 | 0x75ac7b | 2 |
| 26 | 0x75ac7c | 0x75ac7f | 1 |
| 27 | 0x75ac80 | 0x75ac8f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 1 | 18 |
| 8 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 0 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexKillCriminal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x75ab28, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChangeTarget["ChangeTarget"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> ChangeTarget
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ChangeTarget
    ChangeTarget_caller["ChangeTarget"]
    ChangeTarget_caller --> ChangeTarget
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ChangeTarget
    None_callee[""]
    ChangeTarget --->|"indirect"| None_callee
    None_callee[""]
    ChangeTarget --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ChangeTarget -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    ChangeTarget -->|"call"| RegisterReference_callee
    FindTaskByType_callee["FindTaskByType"]
    ChangeTarget -->|"call"| FindTaskByType_callee
    ChangeTarget_callee["ChangeTarget"]
    ChangeTarget -->|"call"| ChangeTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskComplexKillCriminal` | `0x75a910` |
| `CreateNextSubTask` | `CTaskComplexKillCriminal` | `0x75b480` |
| `ChangeTarget` | `CTaskComplexKillCriminal` | `0x75ab28` |
| `ControlSubTask` | `CTaskComplexKillCriminal` | `0x75bd10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75ab7c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75aba0` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x75ac30` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75ac40` | No | Yes | RegisterReference |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x75ac60` | No | Yes | FindTaskByType |
| `ChangeTarget` | `CTaskComplexKillCriminal` | `0x75ab28` | `0x75ac6c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883db8` | — | — | INDIRECTION | No | Yes |
| `0x8ff8c0` | — | — | DATA | No | Yes |
| `0x75ab00` | CTaskComplexKillCriminal::MakeAbortable | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ac6c` | CTaskComplexKillCriminal::ChangeTarget | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b7cc` | CTaskComplexKillCriminal::CreateNextSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b8a0` | CTaskComplexKillCriminal::CreateNextSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75bfb8` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75c1d4` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75c44c` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexKillCriminal::ChangeTarget | CTaskComplexKillCriminal | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillCriminal`

```mermaid
classDiagram
    class CTaskComplexKillCriminal {
        CTaskComplex super_CTaskComplex
        CPed * m_pCriminal
        CCopPed * m_pCopPed
        float m_timeToGetOutOfCar
        bool m_bRandomise
        CTaskComplexKillCriminal()
        CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aec8`
