# Function: `ProcessAfterProcCol`

> **Qualified Name:** `CPedIntelligence::ProcessAfterProcCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bdb00` |
| **Signature** | `void ProcessAfterProcCol(CPedIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x6bdb00` .. `0x6bdc17` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4720
DWARF DIE: de9166
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessAfterProcCol(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bdb00
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void ProcessAfterProcCol(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartTimer @ 0x325b30 | CLoadMonitor
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: GetSimplestTask @ 0x324230 | CTaskManager
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: EndTimer @ 0x31ce20 | CLoadMonitor
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: ulong | ulong
 * TYPE: RwObject * | RwObject
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "ELoadType": Some values do not have unique names */
/* PedIntelligence.cpp:4720
   DWARF DIE: de9166
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessAfterProcCol(CPedIntelligence * this) */

void __thiscall CPedIntelligence::ProcessAfterProcCol(CPedIntelligence *this)

{
  RwMatrix *pMatrix;
  CPedFlags *pCVar1;
  undefined1 *puVar2;
  uint uVar3;
  CTask *pCVar4;
  CMatrix *this_00;
  CPed *pCVar5;
  RwObject *pRVar6;
  ulong uVar7;
  
                    /* Unresolved local var: bool bDidPositioning@[???]
                       Unresolved local var: bool bNoTask@[???]
                       Unresolved local var: CTask * pSimplestTask@[???] */
  CLoadMonitor::StartTimer(&g_LoadMonitor,ePedAI);
  pCVar4 = CTaskManager::GetSimplestActiveTask(&this->m_taskManager);
  if (((pCVar4 != (CTask *)0x0) && (uVar3 = (*pCVar4->_vptr_CTask[4])(pCVar4), (uVar3 & 1) != 0)) &&
     ((uVar3 = (*pCVar4->_vptr_CTask[10])(pCVar4,this->m_pPed), (uVar3 & 1) != 0 ||
      (((pCVar4 = CTaskManager::GetSimplestTask(&this->m_taskManager,4), pCVar4 != (CTask *)0x0 &&
        (uVar3 = (*pCVar4->_vptr_CTask[4])(pCVar4), (uVar3 & 1) != 0)) &&
       (uVar3 = (*pCVar4->_vptr_CTask[10])(pCVar4,this->m_pPed), (uVar3 & 1) != 0)))))) {
    pCVar5 = this->m_pPed;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
    pRVar6 = (pCVar5->super_CPhysical).super_CEntity.m_pRwObject;
    if (pRVar6 != (RwObject *)0x0) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      this_00 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pMatrix = (RwMatrix *)((long)pRVar6->parent + 0x20);
      if (this_00 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix
                  (&(pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pMatrix);
      }
      else {
        CMatrix::UpdateRwMatrix(this_00,pMatrix);
      }
    }
    CEntity::UpdateRwFrame((CEntity *)this->m_pPed);
  }
  pCVar1 = &this->m_pPed->m_nPedFlags;
  puVar2 = &(this->m_pPed->m_nPedFlags).field_0x8;
  uVar7 = *(ulong *)puVar2;
  *(undefined8 *)pCVar1 = *(undefined8 *)pCVar1;
  *(ulong *)puVar2 = uVar7 & 0xfffffffffffffbff;
  CLoadMonitor::EndTimer(&g_LoadMonitor,ePedAI);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bdb20` | **CALL** | `` | `(ram, 0x325b30, 8), (unique, 0x10000065, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x6bdb20` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xcc24b0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bdb24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bdb2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x6bdb34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6bdb34` | **CBRANCH** | `` | `(ram, 0x6bdbdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6bdb38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 7 | `0x6bdb38` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6bdb40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6bdb40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6bdb44` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x6bdb48` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x6bdb48` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x6bdb48` | **CBRANCH** | `` | `(ram, 0x6bdbdc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6bdb4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 15 | `0x6bdb4c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bdb50` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 17 | `0x6bdb50` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6bdb58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6bdb58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6bdb5c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x6bdb60` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x6bdb60` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x6bdb60` | **CBRANCH** | `` | `(ram, 0x6bdb88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6bdb64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 25 | `0x6bdb64` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6bdb68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6bdb68` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6bdb68` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6bdb68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6bdb6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x6bdb6c` | **CBRANCH** | `` | `(ram, 0x6bdbd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6bdb70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6bdb70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6bdb74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6bdb74` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6bdb74` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6bdb74` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6bdb74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6bdb78` | **INT_ADD** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x20, 8)` | Integer addition |
| 40 | `0x6bdb78` | **CAST** | `(unique, 0x100001ab, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 41 | `0x6bdb78` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 42 | `0x6bdb7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x6bdb7c` | **CBRANCH** | `` | `(ram, 0x6bdbcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6bdb80` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 45 | `0x6bdb84` | **BRANCH** | `` | `(ram, 0x6bdbd4, 1)` | Unconditional jump to target address |
| 46 | `0x6bdb90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324230, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 47 | `0x6bdb98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x6bdb98` | **CBRANCH** | `` | `(ram, 0x6bdbdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6bdb9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 50 | `0x6bdb9c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6bdba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6bdba4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6bdba8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x6bdbac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 55 | `0x6bdbac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x6bdbac` | **CBRANCH** | `` | `(ram, 0x6bdbdc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6bdbb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 58 | `0x6bdbb0` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6bdbb4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 60 | `0x6bdbb4` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6bdbbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6bdbbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6bdbc0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 64 | `0x6bdbc4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 65 | `0x6bdbc4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x6bdbc4` | **CBRANCH** | `` | `(ram, 0x6bdb64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6bdbcc` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6bdbcc` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6bdbcc` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6bdbcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6bdbd0` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 72 | `0x6bdbd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 73 | `0x6bdbd4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6bdbd8` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x100001bb, 8)` | Direct function call |
| 75 | `0x6bdbd8` | **CAST** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 76 | `0x6bdbdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 77 | `0x6bdbdc` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6bdbe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6bdbec` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6bdbec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000012b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6bdbf0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 82 | `0x6bdbf0` | **CAST** | `(unique, 0x100001c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x6bdbf4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 84 | `0x6bdbf4` | **CAST** | `(unique, 0x100001cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 85 | `0x6bdbf8` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffbff, 8)` | Bitwise AND |
| 86 | `0x6bdbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8), (register, 0x4058, 8)` | Store value to memory address |
| 87 | `0x6bdbfc` | **CAST** | `(unique, 0x100001d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x6bdc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001db, 8), (register, 0x4050, 8)` | Store value to memory address |
| 89 | `0x6bdc04` | **CAST** | `(unique, 0x100001db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x6bdc14` | **CALL** | `` | `(ram, 0x31ce20, 8), (unique, 0x1000006d, 8), (const, 0x0, 4)` | Direct function call |
| 91 | `0x6bdc14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x6bdc14` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xcc24b0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMatrix | (unique, 0x23700, 8) | ? | — | 91 | 540 | 449 |
| this | (register, 0x4000, 8) | ? | — | 495 | 504 | 9 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 39 | 497 | 458 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 156 | 501 | 345 |
| uVar3 | (register, 0x4000, 4) | ? | — | 50 | 52 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 65 | 67 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 167 | 169 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 182 | 184 | 2 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 531 | 545 | 14 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 522 | 544 | 22 |
| uVar7 | (register, 0x4050, 8) | ? | — | 117 | 120 | 3 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 74 | 515 | 441 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 72 | 520 | 448 |
| this_00 | (register, 0x4000, 8) | ? | — | 80 | 91 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 47

## Decompiler AST

Nodes: 199 | Edges: 198

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bdb00 | — |
| block_1 | BlockNode | B1 | 0x6bdb38 | — |
| block_2 | BlockNode | B2 | 0x6bdb4c | — |
| block_3 | BlockNode | B3 | 0x6bdb88 | — |
| block_4 | BlockNode | B4 | 0x6bdb9c | — |
| block_5 | BlockNode | B5 | 0x6bdbb0 | — |
| block_6 | BlockNode | B6 | 0x6bdb64 | — |
| block_7 | BlockNode | B7 | 0x6bdb70 | — |
| block_8 | BlockNode | B8 | 0x6bdbcc | — |
| block_9 | BlockNode | B9 | 0x6bdb80 | — |
| block_10 | BlockNode | B10 | 0x6bdbd4 | — |
| block_11 | BlockNode | B11 | 0x6bdbdc | — |
| stmt_0 | StmtNode | call | 0x6bdb20 | 0 |
| expr_1 | ExprNode | None (ram, 0x325b30, 8), (unique, 0x10000065, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bdb20 | 1 |
| expr_3 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xcc24b0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bdb24 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6bdb2c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bdb34 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6bdb34 | 5 |
| expr_11 | ExprNode | None (ram, 0x6bdbdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6bdb38 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bdb38 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6bdb40 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bdb40 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6bdb44 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bdb48 | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bdb48 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6bdb48 | 13 |
| expr_27 | ExprNode | None (ram, 0x6bdbdc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6bdb4c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bdb4c | 15 |
| expr_31 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6bdb50 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bdb50 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6bdb58 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bdb58 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6bdb5c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x6bdb60 | 21 |
| expr_43 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bdb60 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6bdb60 | 23 |
| expr_47 | ExprNode | None (ram, 0x6bdb88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6bdb64 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bdb64 | 25 |
| expr_51 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6bdb68 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bdb68 | 27 |
| expr_55 | ExprNode | (unique, 0x100000db, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bdb68 | 28 |
| expr_57 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bdb68 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013b, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bdb6c | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6bdb6c | 31 |
| expr_63 | ExprNode | None (ram, 0x6bdbd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6bdb70 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bdb70 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6bdb74 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6bdb74 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bdb74 | 36 |
| expr_73 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bdb74 | 37 |
| expr_75 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bdb74 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bdb78 | 39 |
| expr_79 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bdb78 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bdb78 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bdb7c | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6bdb7c | 43 |
| expr_87 | ExprNode | None (ram, 0x6bdbcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6bdb80 | 44 |
| expr_89 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6bdb84 | 45 |
| expr_91 | ExprNode | None (ram, 0x6bdbd4, 1) | — | — |
| stmt_92 | StmtNode | call | 0x6bdb90 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x324230, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bdb98 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6bdb98 | 48 |
| expr_97 | ExprNode | None (ram, 0x6bdbdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6bdb9c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bdb9c | 50 |
| expr_101 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6bdba4 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6bdba4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6bdba8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6bdbac | 54 |
| expr_109 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6bdbac | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6bdbac | 56 |
| expr_113 | ExprNode | None (ram, 0x6bdbdc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | load | 0x6bdbb0 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6bdbb0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6bdbb4 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bdbb4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6bdbbc | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bdbbc | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x6bdbc0 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_128 | StmtNode | assignment | 0x6bdbc4 | 64 |
| expr_129 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bdbc4 | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x6bdbc4 | 66 |
| expr_133 | ExprNode | None (ram, 0x6bdb64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6bdbcc | 67 |
| expr_135 | ExprNode | (unique, 0x10000113, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6bdbcc | 68 |
| expr_137 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6bdbcc | 69 |
| expr_139 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bdbcc | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x6bdbd0 | 71 |
| expr_143 | ExprNode | None (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6bdbd4 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bdbd4 | 73 |
| expr_147 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6bdbd8 | 74 |
| expr_149 | ExprNode | None (ram, 0x329750, 8), (unique, 0x100001bb, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6bdbd8 | 75 |
| expr_151 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6bdbdc | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bdbdc | 77 |
| expr_155 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6bdbe8 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6bdbec | 79 |
| expr_159 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6bdbec | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012b, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6bdbf0 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6bdbf0 | 82 |
| expr_165 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6bdbf4 | 83 |
| expr_167 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bdbf4 | 84 |
| expr_169 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6bdbf8 | 85 |
| expr_171 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffffbff, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6bdbfc | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d3, 8), (register, 0x4058, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6bdbfc | 87 |
| expr_175 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | store | 0x6bdc04 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001db, 8), (register, 0x4050, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6bdc04 | 89 |
| expr_179 | ExprNode | (unique, 0x100001db, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | call | 0x6bdc14 | 90 |
| expr_181 | ExprNode | None (ram, 0x31ce20, 8), (unique, 0x1000006d, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | return | 0x6bdc14 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6bdc14 | 92 |
| expr_185 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xcc24b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bdb20 | (ram, 0x325b30, 8)((unique, 0x10000065, 8), (const, 0x0, 4)) |  | (ram, 0x325b30, 8), (unique, 0x10000065, 8), (const, 0x0, 4) | inferred |
| 1 | 0x6bdb20 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xcc24b0, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xcc24b0, 8) | inferred |
| 2 | 0x6bdb24 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6bdb2c | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6bdb34 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6bdb34 | if ((unique, 0x31600, 1)) goto (ram, 0x6bdbdc, 1) |  | (ram, 0x6bdbdc, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6bdb38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 7 | 0x6bdb38 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6bdb40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6bdb40 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6bdb44 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x6bdb48 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 12 | 0x6bdb48 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x6bdb48 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bdbdc, 1) |  | (ram, 0x6bdbdc, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x6bdb4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 15 | 0x6bdb4c | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6bdb50 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 17 | 0x6bdb50 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6bdb58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6bdb58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6bdb5c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x6bdb60 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 22 | 0x6bdb60 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x6bdb60 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bdb88, 1) |  | (ram, 0x6bdb88, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x6bdb64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 25 | 0x6bdb64 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6bdb68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6bdb68 | (unique, 0x100000db, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6bdb68 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6bdb68 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013b, 8), (const, 0x20, 8) | inferred |
| 30 | 0x6bdb6c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6bdb6c | if ((unique, 0x31600, 1)) goto (ram, 0x6bdbd4, 1) |  | (ram, 0x6bdbd4, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x6bdb70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6bdb70 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6bdb74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6bdb74 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6bdb74 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6bdb74 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6bdb74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (const, 0x18, 8) | inferred |
| 39 | 0x6bdb78 | (unique, 0x100001b3, 8) = (unique, 0x100001ab, 8) + (const, 0x20, 8) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x20, 8) | exact |
| 40 | 0x6bdb78 | (unique, 0x100001ab, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001ab, 8) | (register, 0x4048, 8) | inferred |
| 41 | 0x6bdb78 | (unique, 0x23700, 8) = cast((unique, 0x100001b3, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b3, 8) | inferred |
| 42 | 0x6bdb7c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6bdb7c | if ((unique, 0x31600, 1)) goto (ram, 0x6bdbcc, 1) |  | (ram, 0x6bdbcc, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6bdb80 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x6bdb84 | branch((ram, 0x6bdbd4, 1)) |  | (ram, 0x6bdbd4, 1) | inferred |
| 46 | 0x6bdb90 | (register, 0x4000, 8) = (ram, 0x324230, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x324230, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 47 | 0x6bdb98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6bdb98 | if ((unique, 0x31600, 1)) goto (ram, 0x6bdbdc, 1) |  | (ram, 0x6bdbdc, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x6bdb9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 50 | 0x6bdb9c | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6bdba4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6bdba4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6bdba8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x6bdbac | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 55 | 0x6bdbac | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x6bdbac | if ((unique, 0x30c00, 1)) goto (ram, 0x6bdbdc, 1) |  | (ram, 0x6bdbdc, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x6bdbb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 58 | 0x6bdbb0 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6bdbb4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 60 | 0x6bdbb4 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6bdbbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6bdbbc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6bdbc0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 64 | 0x6bdbc4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 65 | 0x6bdbc4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x6bdbc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bdb64, 1) |  | (ram, 0x6bdb64, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x6bdbcc | (unique, 0x10000113, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6bdbcc | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6bdbcc | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6bdbcc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6bdbd0 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x6bdbd4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 73 | 0x6bdbd4 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6bdbd8 | (ram, 0x329750, 8)((unique, 0x100001bb, 8)) |  | (ram, 0x329750, 8), (unique, 0x100001bb, 8) | inferred |
| 75 | 0x6bdbd8 | (unique, 0x100001bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x6bdbdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 77 | 0x6bdbdc | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6bdbe8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 79 | 0x6bdbec | (unique, 0x1000012b, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000012b, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 80 | 0x6bdbec | (unique, 0x23700, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012b, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6bdbf0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 82 | 0x6bdbf0 | (unique, 0x100001c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c3, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x6bdbf4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 84 | 0x6bdbf4 | (unique, 0x100001cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001cb, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x6bdbf8 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffffffffbff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffbff, 8) | inferred |
| 86 | 0x6bdbfc | *((unique, 0x100001d3, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d3, 8), (register, 0x4058, 8) | exact |
| 87 | 0x6bdbfc | (unique, 0x100001d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d3, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x6bdc04 | *((unique, 0x100001db, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100001db, 8), (register, 0x4050, 8) | exact |
| 89 | 0x6bdc04 | (unique, 0x100001db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001db, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x6bdc14 | (ram, 0x31ce20, 8)((unique, 0x1000006d, 8), (const, 0x0, 4)) |  | (ram, 0x31ce20, 8), (unique, 0x1000006d, 8), (const, 0x0, 4) | inferred |
| 91 | 0x6bdc14 | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x6bdc14 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xcc24b0, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xcc24b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6bdb00\n0x6bdb34"]
    BB1["Block 1\n0x6bdb38\n0x6bdb48"]
    BB2["Block 2\n0x6bdb4c\n0x6bdb60"]
    BB3["Block 3\n0x6bdb88\n0x6bdb98"]
    BB4["Block 4\n0x6bdb9c\n0x6bdbac"]
    BB5["Block 5\n0x6bdbb0\n0x6bdbc4"]
    BB6["Block 6\n0x6bdb64\n0x6bdb6c"]
    BB7["Block 7\n0x6bdb70\n0x6bdb7c"]
    BB8["Block 8\n0x6bdbcc\n0x6bdbd0"]
    BB9["Block 9\n0x6bdb80\n0x6bdb84"]
    BB10["Block 10\n0x6bdbd4\n0x6bdbd8"]
    BB11["Block 11\n0x6bdbdc\n0x6bdc14"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bdb00 | 0x6bdb34 | 0 | 2 |
| 1 | 0x6bdb38 | 0x6bdb48 | 1 | 2 |
| 2 | 0x6bdb4c | 0x6bdb60 | 1 | 2 |
| 3 | 0x6bdb88 | 0x6bdb98 | 1 | 2 |
| 4 | 0x6bdb9c | 0x6bdbac | 1 | 2 |
| 5 | 0x6bdbb0 | 0x6bdbc4 | 1 | 2 |
| 6 | 0x6bdb64 | 0x6bdb6c | 2 | 2 |
| 7 | 0x6bdb70 | 0x6bdb7c | 1 | 2 |
| 8 | 0x6bdbcc | 0x6bdbd0 | 1 | 1 |
| 9 | 0x6bdb80 | 0x6bdb84 | 1 | 1 |
| 10 | 0x6bdbd4 | 0x6bdbd8 | 3 | 1 |
| 11 | 0x6bdbdc | 0x6bdc14 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6bdb00\n0x6bdb37"]
    BB1["Block 1\n0x6bdb38\n0x6bdb4b"]
    BB2["Block 2\n0x6bdb4c\n0x6bdb63"]
    BB3["Block 3\n0x6bdb64\n0x6bdb6f"]
    BB4["Block 4\n0x6bdb70\n0x6bdb7f"]
    BB5["Block 5\n0x6bdb80\n0x6bdb87"]
    BB6["Block 6\n0x6bdb88\n0x6bdb9b"]
    BB7["Block 7\n0x6bdb9c\n0x6bdbaf"]
    BB8["Block 8\n0x6bdbb0\n0x6bdbc7"]
    BB9["Block 9\n0x6bdbc8\n0x6bdbcb"]
    BB10["Block 10\n0x6bdbcc\n0x6bdbd3"]
    BB11["Block 11\n0x6bdbd4\n0x6bdbdb"]
    BB12["Block 12\n0x6bdbdc\n0x6bdc17"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bdb00 | 0x6bdb37 | 14 |
| 1 | 0x6bdb38 | 0x6bdb4b | 5 |
| 2 | 0x6bdb4c | 0x6bdb63 | 6 |
| 3 | 0x6bdb64 | 0x6bdb6f | 3 |
| 4 | 0x6bdb70 | 0x6bdb7f | 4 |
| 5 | 0x6bdb80 | 0x6bdb87 | 2 |
| 6 | 0x6bdb88 | 0x6bdb9b | 5 |
| 7 | 0x6bdb9c | 0x6bdbaf | 5 |
| 8 | 0x6bdbb0 | 0x6bdbc7 | 6 |
| 9 | 0x6bdbc8 | 0x6bdbcb | 1 |
| 10 | 0x6bdbcc | 0x6bdbd3 | 2 |
| 11 | 0x6bdbd4 | 0x6bdbdb | 2 |
| 12 | 0x6bdbdc | 0x6bdc17 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325b30, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x324230, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| global_write | addr: (unique, 0x100001d3, 8) |
| global_write | addr: (unique, 0x100001db, 8) |
| call_arg | callee: (ram, 0x31ce20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessAfterProcCol["ProcessAfterProcCol"]
    ProcessAfterProcCol_caller["ProcessAfterProcCol"]
    ProcessAfterProcCol_caller --> ProcessAfterProcCol
    StartTimer_callee["StartTimer"]
    ProcessAfterProcCol -->|"call"| StartTimer_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ProcessAfterProcCol -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    ProcessAfterProcCol --->|"indirect"| None_callee
    None_callee[""]
    ProcessAfterProcCol --->|"indirect"| None_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessAfterProcCol -->|"call"| UpdateRwMatrix_callee
    GetSimplestTask_callee["GetSimplestTask"]
    ProcessAfterProcCol -->|"call"| GetSimplestTask_callee
    None_callee[""]
    ProcessAfterProcCol --->|"indirect"| None_callee
    None_callee[""]
    ProcessAfterProcCol --->|"indirect"| None_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessAfterProcCol -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    ProcessAfterProcCol -->|"call"| UpdateRwFrame_callee
    EndTimer_callee["EndTimer"]
    ProcessAfterProcCol -->|"call"| EndTimer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAfterProcCol` | `CPedIntelligence` | `0x31eab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartTimer` | `CLoadMonitor` | `0x325b30` | `0x6bdb20` | No | Yes | StartTimer |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6bdb2c` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bdb44` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bdb5c` | Yes | No |  |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x6bdb80` | No | Yes | UpdateRwMatrix |
| `GetSimplestTask` | `CTaskManager` | `0x324230` | `0x6bdb90` | No | Yes | GetSimplestTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bdba8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bdbc0` | Yes | No |  |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x6bdbd0` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x6bdbd8` | No | Yes | UpdateRwFrame |
| `EndTimer` | `CLoadMonitor` | `0x31ce20` | `0x6bdc14` | No | Yes | EndTimer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940608` | — | — | DATA | No | Yes |
| `0x31eabc` | CPedIntelligence::ProcessAfterProcCol | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dbf0` | — | — | INDIRECTION | No | Yes |
| `0x8e67e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedIntelligence::ProcessAfterProcCol | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

