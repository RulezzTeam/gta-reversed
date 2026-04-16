# Function: `AffectsPed`

> **Qualified Name:** `CEventGunAimedAt::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5496c4` |
| **Signature** | `bool AffectsPed(CEventGunAimedAt * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventGunAimedAt` |
| **Class** | `CEventGunAimedAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x5496c4` .. `0x5497bb` |

## Function Metadata

**Comment:**

Events.cpp:5633
DWARF DIE: 7baaa4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventGunAimedAt * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5496c4
 * Qualified namespace: CEventGunAimedAt
 * Class / struct (namespace): CEventGunAimedAt
 * Signature: bool AffectsPed(CEventGunAimedAt * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsInSeeingRange @ 0x31b330 | CPedIntelligence
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: IsPassenger @ 0x330a20 | CVehicle
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEventGunAimedAt * | CEventGunAimedAt
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5633
   DWARF DIE: 7baaa4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventGunAimedAt * this, CPed * pPed) */

bool __thiscall CEventGunAimedAt::AffectsPed(CEventGunAimedAt *this,CPed *pPed)

{
  CSimpleTransform *vTarget;
  bool bVar1;
  int iVar2;
  CTask *pCVar3;
  CPlayerPed *pCommitedby;
  CPed *pCVar4;
  CMatrix *pCVar5;
  
  bVar1 = CPed::IsPlayer(pPed);
  if (!bVar1) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar3 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
    if (pCVar3 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
      pCVar3 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
      iVar2 = (*pCVar3->_vptr_CTask[5])();
      if (iVar2 == 0x259) {
        return false;
      }
    }
    pCVar4 = this->m_pAggressorPed;
    if (pCVar4 != (CPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      vTarget = &(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        vTarget = (CSimpleTransform *)&pCVar5->tx;
      }
      bVar1 = CPedIntelligence::IsInSeeingRange(pPed->m_pPedIntelligence,&vTarget->m_translate);
      if ((((bVar1) && (bVar1 = CPed::IsAlive(pPed), bVar1)) &&
          (bVar1 = CPedGroups::AreInSameGroup(pPed,this->m_pAggressorPed), !bVar1)) &&
         (((((pPed->m_nPedFlags).field_0x1 & 1) == 0 || (pPed->m_pMyVehicle == (CVehicle *)0x0)) ||
          ((bVar1 = CVehicle::IsPassenger(pPed->m_pMyVehicle,pPed), !bVar1 ||
           (pPed->m_pMyVehicle->pDriver == (CPed *)0x0)))))) {
        if (pPed->m_nPedType == 6) {
          pCommitedby = FindPlayerPed(-1);
          CCrime::ReportCrime(CRIME_TARGET_COP,(CEntity *)pPed,&pCommitedby->super_CPed);
        }
        return true;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5496dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x5496e0` | **CBRANCH** | `` | `(ram, 0x549758, 1), (unique, 0x10000073, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5496e0` | **BOOL_NEGATE** | `(unique, 0x10000073, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3 | `0x5496e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x5496e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5496e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5496ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x5496f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x5496f0` | **CBRANCH** | `` | `(ram, 0x549714, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5496f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5496f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5496f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5496fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x549700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 14 | `0x549700` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x549704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x549704` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x549708` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x54970c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x259, 4)` | Integer equality comparison (==) |
| 19 | `0x549710` | **CBRANCH** | `` | `(ram, 0x549758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x549714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x549714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x549718` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x549718` | **CBRANCH** | `` | `(ram, 0x549758, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x54971c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x54971c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54971c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54971c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54971c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000143, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x549720` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x549720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x549724` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x549724` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x549724` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x549724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000153, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x549728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x54972c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x549730` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x549730` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000173, 8), (unique, 0x1000017b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x549730` | **COPY** | `(unique, 0x10000173, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x549730` | **COPY** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000183, 8)` | Direct copy/assignment of a value |
| 41 | `0x549730` | **CAST** | `(unique, 0x10000183, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x549734` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b330, 8), (register, 0x4000, 8), (unique, 0x1000018b, 8)` | Direct function call |
| 43 | `0x549734` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x549738` | **CBRANCH** | `` | `(ram, 0x549758, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 45 | `0x549740` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 46 | `0x549744` | **CBRANCH** | `` | `(ram, 0x549758, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 47 | `0x549748` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x549748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x549750` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 50 | `0x549754` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 51 | `0x549754` | **CBRANCH** | `` | `(ram, 0x549768, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x549764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x549764` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x549764` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 55 | `0x549764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x549764` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x549764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 58 | `0x549768` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x549768` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x549768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x54976c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000072, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 62 | `0x54976c` | **CBRANCH** | `` | `(ram, 0x549790, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x54976c` | **INT_AND** | `(unique, 0x10000072, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 64 | `0x549770` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x549770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x549774` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x549774` | **CBRANCH** | `` | `(ram, 0x549790, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x54977c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 69 | `0x549780` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 70 | `0x549780` | **CBRANCH** | `` | `(ram, 0x549790, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x549784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x549784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x549788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x549788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x54978c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x54978c` | **CBRANCH** | `` | `(ram, 0x549758, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x549790` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x549790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x549794` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 80 | `0x549798` | **CBRANCH** | `` | `(ram, 0x5497b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5497a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 82 | `0x5497b0` | **CALL** | `` | `(ram, 0x31ed10, 8), (const, 0x16, 4), (unique, 0x10000193, 8), (uniqu...` | Direct function call |
| 83 | `0x5497b0` | **CAST** | `(unique, 0x10000193, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 84 | `0x5497b0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4048, 8) | ? | — | 76 | 634 | 558 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 72 | 632 | 560 |
| pCommitedby | (register, 0x4000, 8) | ? | — | 192 | 661 | 469 |
| pPed | (register, 0x4008, 8) | ? | — | 23 | 660 | 637 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 39 | 40 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 52 | 627 | 575 |
| iVar2 | (register, 0x4000, 4) | ? | — | 59 | 65 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 609 | 586 |
| bVar1 | (register, 0x4000, 1) | ? | — | 108 | 113 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 116 | 121 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 126 | 129 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 163 | 166 | 3 |
| this | (register, 0x4000, 8) | ? | — | 628 | 635 | 7 |
| vTarget | (unique, 0x3b500, 8) | ? | — | 269 | 659 | 390 |
| vTarget | (unique, 0x10000173, 8) | ? | — | 269 | 656 | 387 |
| vTarget | (unique, 0x1000017b, 8) | ? | — | 269 | 657 | 388 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventGunAimedAt * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vTarget | (unique, 0x3b500, 8) | 0x549730 | PTRSUB@0x549734 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 45

## Decompiler AST

Nodes: 189 | Edges: 188

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5496c4 | — |
| block_1 | BlockNode | B1 | 0x5496e4 | — |
| block_2 | BlockNode | B2 | 0x5496f4 | — |
| block_3 | BlockNode | B3 | 0x549758 | — |
| block_4 | BlockNode | B4 | 0x549714 | — |
| block_5 | BlockNode | B5 | 0x54971c | — |
| block_6 | BlockNode | B6 | 0x549730 | — |
| block_7 | BlockNode | B7 | 0x549730 | — |
| block_8 | BlockNode | B8 | 0x54973c | — |
| block_9 | BlockNode | B9 | 0x549748 | — |
| block_10 | BlockNode | B10 | 0x549768 | — |
| block_11 | BlockNode | B11 | 0x549770 | — |
| block_12 | BlockNode | B12 | 0x549778 | — |
| block_13 | BlockNode | B13 | 0x549784 | — |
| block_14 | BlockNode | B14 | 0x549790 | — |
| block_15 | BlockNode | B15 | 0x54979c | — |
| block_16 | BlockNode | B16 | 0x54975c | — |
| block_17 | BlockNode | B17 | 0x549758 | — |
| stmt_0 | StmtNode | call | 0x5496dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5496e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x549758, 1), (unique, 0x10000073, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5496e0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000073, 1) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | load | 0x5496e4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5496e4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5496e8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5496ec | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5496f0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5496f0 | 8 |
| expr_17 | ExprNode | None (ram, 0x549714, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5496f4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5496f4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5496f8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x5496fc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | load | 0x549700 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x549700 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x549704 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x549704 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x549708 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54970c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x259, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x549710 | 19 |
| expr_39 | ExprNode | None (ram, 0x549758, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x549714 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x549714 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x549718 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x549718 | 23 |
| expr_47 | ExprNode | None (ram, 0x549758, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x54971c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54971c | 25 |
| expr_51 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54971c | 26 |
| expr_53 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54971c | 27 |
| expr_55 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54971c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000143, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | load | 0x549720 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x549720 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x549724 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x549724 | 32 |
| expr_65 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x549724 | 33 |
| expr_67 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x549724 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000153, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x549728 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x54972c | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x549730 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x549730 | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000173, 8), (unique, 0x1000017b, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x549730 | 39 |
| expr_79 | ExprNode | (unique, 0x10000173, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x549730 | 40 |
| expr_81 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000183, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x549730 | 41 |
| expr_83 | ExprNode | (unique, 0x10000183, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | call | 0x549734 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x31b330, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_86 | StmtNode | assignment | 0x549734 | 43 |
| expr_87 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x549738 | 44 |
| expr_89 | ExprNode | None (ram, 0x549758, 1), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | call | 0x549740 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x549744 | 46 |
| expr_93 | ExprNode | None (ram, 0x549758, 1), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | load | 0x549748 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x549748 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | call | 0x549750 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x549754 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x549754 | 51 |
| expr_103 | ExprNode | None (ram, 0x549768, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | return | 0x549764 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x549764 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x549764 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | return | 0x549764 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x549764 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | return | 0x549764 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | load | 0x549768 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x549768 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x549768 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e3, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54976c | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000072, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x54976c | 62 |
| expr_125 | ExprNode | None (ram, 0x549790, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x54976c | 63 |
| expr_127 | ExprNode | (unique, 0x10000072, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | load | 0x549770 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x549770 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x549774 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x549774 | 67 |
| expr_135 | ExprNode | None (ram, 0x549790, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | call | 0x54977c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x549780 | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x549780 | 70 |
| expr_141 | ExprNode | None (ram, 0x549790, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | load | 0x549784 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x549784 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_146 | StmtNode | load | 0x549788 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x549788 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54978c | 75 |
| expr_151 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x54978c | 76 |
| expr_153 | ExprNode | None (ram, 0x549758, 1), (unique, 0x31400, 1) | — | — |
| stmt_154 | StmtNode | load | 0x549790 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x549790 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x549794 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x549798 | 80 |
| expr_161 | ExprNode | None (ram, 0x5497b4, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | call | 0x5497a0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | call | 0x5497b0 | 82 |
| expr_165 | ExprNode | None (ram, 0x31ed10, 8), (const, 0x16, 4), (unique, 0x10000193, 8), (unique, ... | — | — |
| stmt_166 | StmtNode | assignment | 0x5497b0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000193, 8) (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5497b0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5496dc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x5496e0 | if ((unique, 0x10000073, 1)) goto (ram, 0x549758, 1) |  | (ram, 0x549758, 1), (unique, 0x10000073, 1) | inferred |
| 2 | 0x5496e0 | (unique, 0x10000073, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000073, 1) | (register, 0x4000, 1) | inferred |
| 3 | 0x5496e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x5496e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 5 | 0x5496e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5496ec | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x5496f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5496f0 | if ((unique, 0x31600, 1)) goto (ram, 0x549714, 1) |  | (ram, 0x549714, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x5496f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5496f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 11 | 0x5496f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5496fc | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x549700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 14 | 0x549700 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x549704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x549704 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x549708 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 18 | 0x54970c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x259, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x259, 4) | inferred |
| 19 | 0x549710 | if ((register, 0x108, 1)) goto (ram, 0x549758, 1) |  | (ram, 0x549758, 1), (register, 0x108, 1) | inferred |
| 20 | 0x549714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x549714 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x549718 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x549718 | if ((unique, 0x31600, 1)) goto (ram, 0x549758, 1) |  | (ram, 0x549758, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x54971c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x54971c | (unique, 0x100000ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x54971c | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 27 | 0x54971c | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x54971c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000143, 8), (const, 0x18, 8) | inferred |
| 29 | 0x549720 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x549720 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 31 | 0x549724 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x549724 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 33 | 0x549724 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 34 | 0x549724 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000153, 8), (const, 0x8, 8) | inferred |
| 35 | 0x549728 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 36 | 0x54972c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 37 | 0x549730 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x549730 | (unique, 0x3b500, 8) = phi((unique, 0x10000173, 8), (unique, 0x1000017b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000173, 8), (unique, 0x1000017b, 8) | inferred |
| 39 | 0x549730 | (unique, 0x10000173, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000173, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x549730 | (unique, 0x1000017b, 8) = copy((unique, 0x10000183, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000183, 8) | inferred |
| 41 | 0x549730 | (unique, 0x10000183, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000183, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x549734 | (register, 0x4000, 1) = (ram, 0x31b330, 8)((register, 0x4000, 8), (unique, 0x1000018b, 8)) | (register, 0x4000, 1) | (ram, 0x31b330, 8), (register, 0x4000, 8), (unique, 0x1000018b, 8) | inferred |
| 43 | 0x549734 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000018b, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 44 | 0x549738 | if ((register, 0x4000, 1)) goto (ram, 0x549758, 1) |  | (ram, 0x549758, 1), (register, 0x4000, 1) | inferred |
| 45 | 0x549740 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x549744 | if ((register, 0x4000, 1)) goto (ram, 0x549758, 1) |  | (ram, 0x549758, 1), (register, 0x4000, 1) | inferred |
| 47 | 0x549748 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x549748 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 49 | 0x549750 | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 50 | 0x549754 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 51 | 0x549754 | if ((unique, 0x30c00, 1)) goto (ram, 0x549768, 1) |  | (ram, 0x549768, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x549764 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x549764 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x549764 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 55 | 0x549764 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x549764 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x549764 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 58 | 0x549768 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x549768 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000e3, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 60 | 0x549768 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e3, 8), (const, 0x1, 8) | inferred |
| 61 | 0x54976c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000072, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000072, 1), (const, 0x0, 1) | inferred |
| 62 | 0x54976c | if ((unique, 0x30c00, 1)) goto (ram, 0x549790, 1) |  | (ram, 0x549790, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x54976c | (unique, 0x10000072, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000072, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 64 | 0x549770 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x549770 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 66 | 0x549774 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x549774 | if ((unique, 0x31600, 1)) goto (ram, 0x549790, 1) |  | (ram, 0x549790, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x54977c | (register, 0x4000, 1) = (ram, 0x330a20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 69 | 0x549780 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 70 | 0x549780 | if ((unique, 0x30c00, 1)) goto (ram, 0x549790, 1) |  | (ram, 0x549790, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x549784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x549784 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 73 | 0x549788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x549788 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 75 | 0x54978c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x54978c | if ((unique, 0x31400, 1)) goto (ram, 0x549758, 1) |  | (ram, 0x549758, 1), (unique, 0x31400, 1) | inferred |
| 77 | 0x549790 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x549790 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 79 | 0x549794 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 80 | 0x549798 | if ((register, 0x108, 1)) goto (ram, 0x5497b4, 1) |  | (ram, 0x5497b4, 1), (register, 0x108, 1) | inferred |
| 81 | 0x5497a0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 82 | 0x5497b0 | (ram, 0x31ed10, 8)((const, 0x16, 4), (unique, 0x10000193, 8), (unique, 0x1000019b, 8)) |  | (ram, 0x31ed10, 8), (const, 0x16, 4), (unique, 0x10000193, 8), (uni... | inferred |
| 83 | 0x5497b0 | (unique, 0x10000193, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000193, 8) | (register, 0x4008, 8) | inferred |
| 84 | 0x5497b0 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5496c4\n0x5496e0"]
    BB1["Block 1\n0x5496e4\n0x5496f0"]
    BB2["Block 2\n0x5496f4\n0x549710"]
    BB3["Block 3\n0x549758\n0x549764"]
    BB4["Block 4\n0x549714\n0x549718"]
    BB5["Block 5\n0x54971c\n0x549730"]
    BB6["Block 6\n0x549730\n0x549730"]
    BB7["Block 7\n0x549730\n0x549738"]
    BB8["Block 8\n0x54973c\n0x549744"]
    BB9["Block 9\n0x549748\n0x549754"]
    BB10["Block 10\n0x549768\n0x54976c"]
    BB11["Block 11\n0x549770\n0x549774"]
    BB12["Block 12\n0x549778\n0x549780"]
    BB13["Block 13\n0x549784\n0x54978c"]
    BB14["Block 14\n0x549790\n0x549798"]
    BB15["Block 15\n0x54979c\n0x5497b0"]
    BB16["Block 16\n0x54975c\n0x5497b8"]
    BB17["Block 17\n0x549758\n0x549764"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB17
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5496c4 | 0x5496e0 | 0 | 2 |
| 1 | 0x5496e4 | 0x5496f0 | 1 | 2 |
| 2 | 0x5496f4 | 0x549710 | 1 | 2 |
| 3 | 0x549758 | 0x549764 | 1 | 0 |
| 4 | 0x549714 | 0x549718 | 2 | 2 |
| 5 | 0x54971c | 0x549730 | 1 | 2 |
| 6 | 0x549730 | 0x549730 | 1 | 1 |
| 7 | 0x549730 | 0x549738 | 2 | 2 |
| 8 | 0x54973c | 0x549744 | 1 | 2 |
| 9 | 0x549748 | 0x549754 | 1 | 2 |
| 10 | 0x549768 | 0x54976c | 1 | 2 |
| 11 | 0x549770 | 0x549774 | 1 | 2 |
| 12 | 0x549778 | 0x549780 | 1 | 2 |
| 13 | 0x549784 | 0x54978c | 1 | 2 |
| 14 | 0x549790 | 0x549798 | 4 | 2 |
| 15 | 0x54979c | 0x5497b0 | 1 | 1 |
| 16 | 0x54975c | 0x5497b8 | 2 | 0 |
| 17 | 0x549758 | 0x549764 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5496c4\n0x5496e3"]
    BB1["Block 1\n0x5496e4\n0x5496f3"]
    BB2["Block 2\n0x5496f4\n0x549713"]
    BB3["Block 3\n0x549714\n0x54971b"]
    BB4["Block 4\n0x54971c\n0x54973b"]
    BB5["Block 5\n0x54973c\n0x549747"]
    BB6["Block 6\n0x549748\n0x549757"]
    BB7["Block 7\n0x549758\n0x54975b"]
    BB8["Block 8\n0x54975c\n0x549767"]
    BB9["Block 9\n0x549768\n0x54976f"]
    BB10["Block 10\n0x549770\n0x549777"]
    BB11["Block 11\n0x549778\n0x549783"]
    BB12["Block 12\n0x549784\n0x54978f"]
    BB13["Block 13\n0x549790\n0x54979b"]
    BB14["Block 14\n0x54979c\n0x5497b3"]
    BB15["Block 15\n0x5497b4\n0x5497bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5496c4 | 0x5496e3 | 8 |
| 1 | 0x5496e4 | 0x5496f3 | 4 |
| 2 | 0x5496f4 | 0x549713 | 8 |
| 3 | 0x549714 | 0x54971b | 2 |
| 4 | 0x54971c | 0x54973b | 8 |
| 5 | 0x54973c | 0x549747 | 3 |
| 6 | 0x549748 | 0x549757 | 4 |
| 7 | 0x549758 | 0x54975b | 1 |
| 8 | 0x54975c | 0x549767 | 3 |
| 9 | 0x549768 | 0x54976f | 2 |
| 10 | 0x549770 | 0x549777 | 2 |
| 11 | 0x549778 | 0x549783 | 3 |
| 12 | 0x549784 | 0x54978f | 3 |
| 13 | 0x549790 | 0x54979b | 3 |
| 14 | 0x54979c | 0x5497b3 | 6 |
| 15 | 0x5497b4 | 0x5497bb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 4 |
| 4 | 5 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventGunAimedAt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b330, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x330a20, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ed10, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
    GetActiveTask_callee["GetActiveTask"]
    AffectsPed -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    AffectsPed -->|"call"| GetActiveTask_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    IsInSeeingRange_callee["IsInSeeingRange"]
    AffectsPed -->|"call"| IsInSeeingRange_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    AreInSameGroup_callee["AreInSameGroup"]
    AffectsPed -->|"call"| AreInSameGroup_callee
    IsPassenger_callee["IsPassenger"]
    AffectsPed -->|"call"| IsPassenger_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AffectsPed -->|"call"| FindPlayerPed_callee
    ReportCrime_callee["ReportCrime"]
    AffectsPed -->|"call"| ReportCrime_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x5496dc` | No | Yes | IsPlayer |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x5496ec` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x5496fc` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549708` | Yes | No |  |
| `IsInSeeingRange` | `CPedIntelligence` | `0x31b330` | `0x549734` | No | Yes | IsInSeeingRange |
| `IsAlive` | `CPed` | `0x326350` | `0x549740` | No | Yes | IsAlive |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x549750` | No | Yes | AreInSameGroup |
| `IsPassenger` | `CVehicle` | `0x330a20` | `0x54977c` | No | Yes | IsPassenger |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5497a0` | No | Yes | FindPlayerPed |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x5497b0` | No | Yes | ReportCrime |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874650` | — | — | INDIRECTION | No | Yes |
| `0x8bfea8` | — | — | DATA | No | Yes |
| `0x92dd80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventGunAimedAt::AffectsPed | CEventGunAimedAt | WRITE | Yes | Yes |

## Class Context: `CEventGunAimedAt`

```mermaid
classDiagram
    class CEventGunAimedAt {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pAggressorPed
        ~CEventGunAimedAt()
        CEventGunAimedAt()
        CEventGunAimedAt()
        virtual ~CEventGunAimedAt()
        virtual ~CEventGunAimedAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dd40`
