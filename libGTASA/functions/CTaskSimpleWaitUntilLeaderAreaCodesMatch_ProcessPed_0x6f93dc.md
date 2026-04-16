# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleWaitUntilLeaderAreaCodesMatch::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f93dc` |
| **Signature** | `bool ProcessPed(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` |
| **Class** | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x6f93dc` .. `0x6f949f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6468
DWARF DIE: ee6043
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f93dc
 * Qualified namespace: CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * Class / struct (namespace): CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * Signature: bool ProcessPed(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPed @ 0x6ef6ec | CTaskSimpleStandStill
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleWaitUntilLeaderAreaCodesMatch * | CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6468
   DWARF DIE: ee6043
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this, CPed *
   pPed) */

bool __thiscall
CTaskSimpleWaitUntilLeaderAreaCodesMatch::ProcessPed
          (CTaskSimpleWaitUntilLeaderAreaCodesMatch *this,CPed *pPed)

{
  bool bVar1;
  int iTaskType;
  CTask *pCVar2;
  CPed *pCVar3;
  CFlags CVar4;
  CPedIntelligence *pCVar5;
  
                    /* Unresolved local var: bool b@[???] */
                    /* Begin: inline bool ProcessPed(CTaskSimpleWaitUntilAreaCodesMatch * this, CPed
                       * pPed) */
  pCVar3 = (this->super_CTaskSimpleWaitUntilAreaCodesMatch).m_pTargetPed;
                    /* Begin: inline int32 GetEnterState(void) */
  if (((pCVar3 == (CPed *)0x0) ||
      ((CEntryExitManager::ms_exitEnterState == 0 &&
       ((pCVar3->super_CPhysical).super_CEntity.m_areaCode ==
        (pPed->super_CPhysical).super_CEntity.m_areaCode)))) ||
     ((((pPed->m_nPedFlags).field_0x1 & 1) == 0 &&
      (bVar1 = CTaskSimpleStandStill::ProcessPed((CTaskSimpleStandStill *)this,pPed), bVar1)))) {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    bVar1 = true;
    CVar4 = (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 1);
  }
  else {
    if (this->m_b != false) {
      return false;
    }
    pCVar5 = pPed->m_pPedIntelligence;
    iTaskType = (*(this->super_CTaskSimpleWaitUntilAreaCodesMatch).super_CTaskSimpleStandStill.
                  super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar2 = CTaskManager::FindActiveTaskByType(&pCVar5->m_taskManager,iTaskType);
    if (pCVar2 == (CTask *)0x0) {
      return false;
    }
    this->m_b = true;
    bVar1 = false;
    CVar4 = (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe);
  }
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  (pPed->super_CPhysical).super_CEntity.m_nFlags = CVar4;
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f93f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f93f0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f93f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f93f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6f93f8` | **CBRANCH** | `` | `(ram, 0x6f9434, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6f9408` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82090, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x6f9408` | **CBRANCH** | `` | `(ram, 0x6f941c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6f940c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x6f940c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f940c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f940c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005c, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f9410` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x6f9410` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f9410` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f9410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000084, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f9414` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 16 | `0x6f9418` | **CBRANCH** | `` | `(ram, 0x6f9434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6f941c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x6f941c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f941c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f9420` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000027, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x6f9420` | **CBRANCH** | `` | `(ram, 0x6f9448, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6f9420` | **INT_AND** | `(unique, 0x10000027, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x6f942c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6ef6ec, 8), (unique, 0x1000017c, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x6f942c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6f942c` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x6f9430` | **CBRANCH** | `` | `(ram, 0x6f9448, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6f9434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6f9434` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6f9434` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f9434` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f9434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f9438` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x6f943c` | **INT_OR** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x1, 8)` | Bitwise OR |
| 34 | `0x6f943c` | **CAST** | `(unique, 0x10000184, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 35 | `0x6f943c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 36 | `0x6f9440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 37 | `0x6f9440` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6f9440` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6f9440` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6f9440` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6f9440` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f9440` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f9440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f9448` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x6f9448` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6f9448` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f944c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x6f944c` | **CBRANCH** | `` | `(ram, 0x6f9464, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6f9454` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 50 | `0x6f9460` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x6f9460` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 52 | `0x6f9460` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 53 | `0x6f9460` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x6f9460` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 55 | `0x6f9460` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x6f9460` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x6f9460` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 58 | `0x6f9460` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 59 | `0x6f9464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 60 | `0x6f9464` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f9464` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f9464` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6f9464` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6f9464` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6f9468` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6f9468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6f9470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6f9470` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6f9474` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x6f9474` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6f947c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6f9480` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 73 | `0x6f9480` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6f9484` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x6f9484` | **CBRANCH** | `` | `(ram, 0x6f9454, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6f948c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 77 | `0x6f948c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6f948c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6f9490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x6f9490` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6f9490` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6f9490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6f9494` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x6f9498` | **INT_AND** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 85 | `0x6f9498` | **CAST** | `(unique, 0x10000194, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 86 | `0x6f9498` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 87 | `0x6f949c` | **BRANCH** | `` | `(ram, 0x6f9440, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 103 | 431 | 328 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 24 | 405 | 381 |
| CVar4 | (register, 0x4040, 8) | ? | — | 74 | 298 | 224 |
| CVar4 | (register, 0x4040, 8) | ? | — | 298 | 445 | 147 |
| CVar4 | (register, 0x4040, 8) | ? | — | 298 | 447 | 149 |
| iTaskType | (register, 0x4000, 4) | ? | — | 109 | 119 | 10 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 119 | 120 | 1 |
| this | (register, 0x4000, 8) | ? | — | 109 | 443 | 334 |
| bVar1 | (register, 0x4000, 1) | ? | — | 63 | 68 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 266 | 386 | 120 |
| bVar1 | (register, 0x4000, 1) | ? | — | 386 | 391 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 386 | 390 | 4 |
| pPed | (register, 0x4008, 8) | ? | — | 63 | 433 | 370 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleWaitUntilLeaderAreaCodesMatch * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar4 | (register, 0x4040, 8) | 0x6f9440 | STORE@0x6f9440 |
| bVar1 | (register, 0x4000, 1) | 0x6f9440 | COPY@0x6f9460 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 36

## Decompiler AST

Nodes: 189 | Edges: 188

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f93dc | — |
| block_1 | BlockNode | B1 | 0x6f93fc | — |
| block_2 | BlockNode | B2 | 0x6f940c | — |
| block_3 | BlockNode | B3 | 0x6f941c | — |
| block_4 | BlockNode | B4 | 0x6f9424 | — |
| block_5 | BlockNode | B5 | 0x6f9434 | — |
| block_6 | BlockNode | B6 | 0x6f9448 | — |
| block_7 | BlockNode | B7 | 0x6f9450 | — |
| block_8 | BlockNode | B8 | 0x6f9464 | — |
| block_9 | BlockNode | B9 | 0x6f9454 | — |
| block_10 | BlockNode | B10 | 0x6f9488 | — |
| block_11 | BlockNode | B11 | 0x6f9440 | — |
| stmt_0 | StmtNode | load | 0x6f93f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f93f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f93f0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f93f8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6f93f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x6f9434, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f9408 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (ram, 0xa82090, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6f9408 | 6 |
| expr_13 | ExprNode | None (ram, 0x6f941c, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6f940c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f940c | 8 |
| expr_17 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f940c | 9 |
| expr_19 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f940c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005c, 8), (const, 0x4b, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6f9410 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f9410 | 12 |
| expr_25 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f9410 | 13 |
| expr_27 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f9410 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000084, 8), (const, 0x4b, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f9414 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6f9418 | 16 |
| expr_33 | ExprNode | None (ram, 0x6f9434, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6f941c | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f941c | 18 |
| expr_37 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f941c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009c, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f9420 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000027, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6f9420 | 21 |
| expr_43 | ExprNode | None (ram, 0x6f9448, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f9420 | 22 |
| expr_45 | ExprNode | (unique, 0x10000027, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | call | 0x6f942c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x6ef6ec, 8), (unique, 0x1000017c, 8), (register,... | — | — |
| stmt_48 | StmtNode | assignment | 0x6f942c | 24 |
| expr_49 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x3f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f942c | 25 |
| expr_51 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6f9430 | 26 |
| expr_53 | ExprNode | None (ram, 0x6f9448, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6f9434 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f9434 | 28 |
| expr_57 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f9434 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f9434 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f9434 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c4, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f9438 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f943c | 33 |
| expr_67 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f943c | 34 |
| expr_69 | ExprNode | (unique, 0x10000184, 8) (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f943c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6f9440 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f9440 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f9440 | 38 |
| expr_77 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x4a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f9440 | 39 |
| expr_79 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f9440 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f9440 | 41 |
| expr_83 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f9440 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f9440 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6f9448 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f9448 | 45 |
| expr_91 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f9448 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f944c | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x6f944c | 48 |
| expr_97 | ExprNode | None (ram, 0x6f9464, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f9454 | 49 |
| expr_99 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4) | — | — |
| stmt_100 | StmtNode | return | 0x6f9460 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f9460 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f9460 | 52 |
| expr_105 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f9460 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f9460 | 54 |
| expr_109 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4) | — | — |
| stmt_110 | StmtNode | return | 0x6f9460 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f9460 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f9460 | 57 |
| expr_115 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4) | — | — |
| stmt_116 | StmtNode | return | 0x6f9460 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6f9464 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f9464 | 60 |
| expr_121 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f9464 | 61 |
| expr_123 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f9464 | 62 |
| expr_125 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f9464 | 63 |
| expr_127 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f9464 | 64 |
| expr_129 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6f9468 | 65 |
| expr_131 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f9468 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6f9470 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f9470 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6f9474 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f9474 | 70 |
| expr_141 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x6d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f947c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x6f9480 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_146 | StmtNode | assignment | 0x6f9480 | 73 |
| expr_147 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x77, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f9484 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x6f9484 | 75 |
| expr_151 | ExprNode | None (ram, 0x6f9454, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | store | 0x6f948c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f948c | 77 |
| expr_155 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x7d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f948c | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6f9490 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f9490 | 80 |
| expr_161 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f9490 | 81 |
| expr_163 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f9490 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013c, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f9494 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f9498 | 84 |
| expr_169 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f9498 | 85 |
| expr_171 | ExprNode | (unique, 0x10000194, 8) (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f9498 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6f949c | 87 |
| expr_175 | ExprNode | None (ram, 0x6f9440, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f93f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f93f0 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f93f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8), (const, 0x28, 8) | inferred |
| 3 | 0x6f93f8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f93f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9434, 1) |  | (ram, 0x6f9434, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6f9408 | (unique, 0x31300, 1) = int_equal((ram, 0xa82090, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xa82090, 4), (const, 0x0, 4) | inferred |
| 6 | 0x6f9408 | if ((unique, 0x31300, 1)) goto (ram, 0x6f941c, 1) |  | (ram, 0x6f941c, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x6f940c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x6f940c | (unique, 0x1000004c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f940c | (unique, 0x1000005c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f940c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005c, 8), (const, 0x4b, 8) | inferred |
| 11 | 0x6f9410 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x6f9410 | (unique, 0x10000074, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f9410 | (unique, 0x10000084, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f9410 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000084, 8), (const, 0x4b, 8) | inferred |
| 15 | 0x6f9414 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 16 | 0x6f9418 | if ((register, 0x108, 1)) goto (ram, 0x6f9434, 1) |  | (ram, 0x6f9434, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6f941c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x6f941c | (unique, 0x1000009c, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000009c, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 19 | 0x6f941c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009c, 8), (const, 0x1, 8) | inferred |
| 20 | 0x6f9420 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000027, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000027, 1), (const, 0x0, 1) | inferred |
| 21 | 0x6f9420 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f9448, 1) |  | (ram, 0x6f9448, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x6f9420 | (unique, 0x10000027, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000027, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 23 | 0x6f942c | (register, 0x4000, 1) = (ram, 0x6ef6ec, 8)((unique, 0x1000017c, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6ef6ec, 8), (unique, 0x1000017c, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x6f942c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x3f, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x3f, 4) | inferred |
| 25 | 0x6f942c | (unique, 0x1000017c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x6f9430 | if ((register, 0x4000, 1)) goto (ram, 0x6f9448, 1) |  | (ram, 0x6f9448, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x6f9434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6f9434 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 29 | 0x6f9434 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6f9434 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6f9434 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c4, 8), (const, 0x28, 8) | inferred |
| 32 | 0x6f9438 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x6f943c | (unique, 0x1000018c, 8) = int_or((unique, 0x10000184, 8), (const, 0x1, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x1, 8) | inferred |
| 34 | 0x6f943c | (unique, 0x10000184, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000184, 8) | (register, 0x4040, 8) | inferred |
| 35 | 0x6f943c | (register, 0x4040, 8) = cast((unique, 0x1000018c, 8)) | (register, 0x4040, 8) | (unique, 0x1000018c, 8) | inferred |
| 36 | 0x6f9440 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 37 | 0x6f9440 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 38 | 0x6f9440 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x4a, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x4a, 4) | inferred |
| 39 | 0x6f9440 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 40 | 0x6f9440 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 41 | 0x6f9440 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6f9440 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6f9440 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8), (const, 0x28, 8) | inferred |
| 44 | 0x6f9448 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x6f9448 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 46 | 0x6f9448 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 47 | 0x6f944c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 48 | 0x6f944c | if ((unique, 0x31500, 1)) goto (ram, 0x6f9464, 1) |  | (ram, 0x6f9464, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x6f9454 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 50 | 0x6f9460 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x6f9460 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 52 | 0x6f9460 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 53 | 0x6f9460 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x6f9460 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 55 | 0x6f9460 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x6f9460 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x6f9460 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 58 | 0x6f9460 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 59 | 0x6f9464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 60 | 0x6f9464 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6f9464 | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6f9464 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6f9464 | (unique, 0x10000164, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6f9464 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6f9468 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6f9468 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 67 | 0x6f9470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6f9470 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6f9474 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x6f9474 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x6d, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x6d, 4) | inferred |
| 71 | 0x6f947c | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6f9480 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 73 | 0x6f9480 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x77, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x77, 4) | inferred |
| 74 | 0x6f9484 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6f9484 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9454, 1) |  | (ram, 0x6f9454, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x6f948c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 77 | 0x6f948c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x7d, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x7d, 4) | inferred |
| 78 | 0x6f948c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 79 | 0x6f9490 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x6f9490 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6f9490 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6f9490 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013c, 8), (const, 0x28, 8) | inferred |
| 83 | 0x6f9494 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x6f9498 | (unique, 0x1000019c, 8) = int_and((unique, 0x10000194, 8), (const, 0xfffffffffffffffe, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 85 | 0x6f9498 | (unique, 0x10000194, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000194, 8) | (register, 0x4040, 8) | inferred |
| 86 | 0x6f9498 | (register, 0x4040, 8) = cast((unique, 0x1000019c, 8)) | (register, 0x4040, 8) | (unique, 0x1000019c, 8) | inferred |
| 87 | 0x6f949c | branch((ram, 0x6f9440, 1)) |  | (ram, 0x6f9440, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6f93dc\n0x6f93f8"]
    BB1["Block 1\n0x6f93fc\n0x6f9408"]
    BB2["Block 2\n0x6f940c\n0x6f9418"]
    BB3["Block 3\n0x6f941c\n0x6f9420"]
    BB4["Block 4\n0x6f9424\n0x6f9430"]
    BB5["Block 5\n0x6f9434\n0x6f943c"]
    BB6["Block 6\n0x6f9448\n0x6f944c"]
    BB7["Block 7\n0x6f9450\n0x6f9460"]
    BB8["Block 8\n0x6f9464\n0x6f9484"]
    BB9["Block 9\n0x6f9454\n0x6f9460"]
    BB10["Block 10\n0x6f9488\n0x6f949c"]
    BB11["Block 11\n0x6f9440\n0x6f9460"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f93dc | 0x6f93f8 | 0 | 2 |
| 1 | 0x6f93fc | 0x6f9408 | 1 | 2 |
| 2 | 0x6f940c | 0x6f9418 | 1 | 2 |
| 3 | 0x6f941c | 0x6f9420 | 2 | 2 |
| 4 | 0x6f9424 | 0x6f9430 | 1 | 2 |
| 5 | 0x6f9434 | 0x6f943c | 3 | 1 |
| 6 | 0x6f9448 | 0x6f944c | 2 | 2 |
| 7 | 0x6f9450 | 0x6f9460 | 1 | 0 |
| 8 | 0x6f9464 | 0x6f9484 | 1 | 2 |
| 9 | 0x6f9454 | 0x6f9460 | 1 | 0 |
| 10 | 0x6f9488 | 0x6f949c | 1 | 1 |
| 11 | 0x6f9440 | 0x6f9460 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6f93dc\n0x6f93fb"]
    BB1["Block 1\n0x6f93fc\n0x6f940b"]
    BB2["Block 2\n0x6f940c\n0x6f941b"]
    BB3["Block 3\n0x6f941c\n0x6f9423"]
    BB4["Block 4\n0x6f9424\n0x6f9433"]
    BB5["Block 5\n0x6f9434\n0x6f943f"]
    BB6["Block 6\n0x6f9440\n0x6f9447"]
    BB7["Block 7\n0x6f9448\n0x6f944f"]
    BB8["Block 8\n0x6f9450\n0x6f9453"]
    BB9["Block 9\n0x6f9454\n0x6f9463"]
    BB10["Block 10\n0x6f9464\n0x6f9487"]
    BB11["Block 11\n0x6f9488\n0x6f949f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f93dc | 0x6f93fb | 8 |
| 1 | 0x6f93fc | 0x6f940b | 4 |
| 2 | 0x6f940c | 0x6f941b | 4 |
| 3 | 0x6f941c | 0x6f9423 | 2 |
| 4 | 0x6f9424 | 0x6f9433 | 4 |
| 5 | 0x6f9434 | 0x6f943f | 3 |
| 6 | 0x6f9440 | 0x6f9447 | 2 |
| 7 | 0x6f9448 | 0x6f944f | 2 |
| 8 | 0x6f9450 | 0x6f9453 | 1 |
| 9 | 0x6f9454 | 0x6f9463 | 4 |
| 10 | 0x6f9464 | 0x6f9487 | 9 |
| 11 | 0x6f9488 | 0x6f949f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitUntilLeaderAreaCodesMa... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ef6ec, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessPed -->|"call"| FindActiveTaskByType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x31c7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x6ef6ec` | `0x6f942c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f9474` | Yes | No |  |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6f9480` | No | Yes | FindActiveTaskByType |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f490` | — | — | DATA | No | Yes |
| `0x31c7cc` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::ProcessPed | CTaskSimpleWaitUntilLeaderAreaCodesMatch | COMPUTED_CALL | Yes | Yes |
| `0x87ff70` | — | — | INDIRECTION | No | Yes |
| `0x8ef8a8` | — | — | DATA | No | Yes |
| `0x935ce8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleWaitUntilLeaderAreaCodesMatch::ProcessPed | CTaskSimpleWaitUntilLeaderAreaCodesMatch | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleWaitUntilLeaderAreaCodesMatch`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilLeaderAreaCodesMatch {
        CTaskSimpleWaitUntilAreaCodesMatch super_CTaskSimpleWaitUntilAreaCodesMatch
        bool m_bGrabbedStartPos
        CVector m_vStartPos
        bool m_b
        ProcessPed()
        CreateTask()
        CreateTask()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935c90`
