# Function: `ProcessStaticCounter`

> **Qualified Name:** `CPedIntelligence::ProcessStaticCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bd6e8` |
| **Signature** | `void ProcessStaticCounter(CPedIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x6bd6e8` .. `0x6bd87b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4919
DWARF DIE: de8b85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessStaticCounter(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bd6e8
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void ProcessStaticCounter(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4919
   DWARF DIE: de8b85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessStaticCounter(CPedIntelligence * this) */

void __thiscall CPedIntelligence::ProcessStaticCounter(CPedIntelligence *this)

{
  uint uVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  RwReal RVar4;
  bool8 bVar5;
  CTask *pCVar6;
  CPed *pCVar7;
  uint32 uVar8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  
                    /* Unresolved local var: CTask * pTaskSimplest@[???] */
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
  pCVar6 = CTaskManager::GetSimplestActiveTask(&this->m_taskManager);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int ePedMoveState@[???]
                       Unresolved local var: CTaskSimpleGoToPoint * pTaskSimpleGoToPoint@[???] */
                    /* Begin: inline int GetMoveStateFromGoToTask(CPedIntelligence * this)
                       Unresolved local var: CTask * pSimplestTask@[???]
                       Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
                    /* Begin: lexical_block_1_1_1
                       Unresolved local var: CTaskSimpleGoTo * taskGoTo@[???] */
  if ((((pCVar6 == (CTask *)0x0) || (bVar5 = CTask::IsGoToTask(pCVar6), bVar5 == '\0')) ||
      (pCVar6 = CTaskManager::GetSimplestActiveTask
                          (&this->m_pPed->m_pPedIntelligence->m_taskManager), pCVar6 == (CTask *)0x0
      )) || (((bVar5 = CTask::IsGoToTask(pCVar6), bVar5 == '\0' ||
              (7 < *(uint *)&pCVar6[1]._vptr_CTask)) ||
             ((1 << (ulong)(*(uint *)&pCVar6[1]._vptr_CTask & 0x1f) & 0xd0U) == 0)))) {
    uVar8 = 4;
    if (this->m_iNumFramesWithoutCollision != 0xfffffffe) {
      uVar8 = this->m_iNumFramesWithoutCollision + 1;
    }
    this->m_iNumFramesWithoutCollision = uVar8;
LAB_006bd7b8:
    this->m_iStaticCounter = 0;
    return;
  }
  pCVar7 = this->m_pPed;
  if ((pCVar7->super_CPhysical).m_pDamageEntity == (CEntity *)0x0) {
    uVar1 = this->m_iNumFramesWithoutCollision + 1;
    if (uVar1 != 0xffffffff) {
      this->m_iNumFramesWithoutCollision = uVar1;
      if (4 < uVar1) goto LAB_006bd7b8;
      goto LAB_006bd7f4;
    }
    uVar8 = 4;
  }
  else if (this->m_iNumFramesWithoutCollision < 5) {
    uVar8 = 0;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    uVar8 = 0;
    pCVar3 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar9->tx;
    }
    (this->m_vPedPositionAtFirstCollision).super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z;
    RVar4 = (pCVar3->m_translate).super_RwV3d.y;
    (this->m_vPedPositionAtFirstCollision).super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x;
    (this->m_vPedPositionAtFirstCollision).super_RwV3d.y = RVar4;
  }
  this->m_iNumFramesWithoutCollision = uVar8;
LAB_006bd7f4:
                    /* Begin: lexical_block_1_4
                       Unresolved local var: float fMagSqr@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar13 = (this->m_vPedPositionAtFirstCollision).super_RwV3d.y;
  uVar14 = (this->m_vPedPositionAtFirstCollision).super_RwV3d.z;
  pCVar2 = pCVar3;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar9->tx;
  }
  uVar15 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
  fVar10 = (pCVar2->m_translate).super_RwV3d.x -
           (this->m_vPedPositionAtFirstCollision).super_RwV3d.x;
  fVar11 = (float)uVar15 - (float)uVar13;
  fVar12 = (float)((ulong)uVar15 >> 0x20) - (float)uVar14;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (0.0625 <= fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12) {
    this->m_iStaticCounter = 0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar9->tx;
    }
    (this->m_vPedPositionAtFirstCollision).super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z;
    RVar4 = (pCVar3->m_translate).super_RwV3d.y;
    (this->m_vPedPositionAtFirstCollision).super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x;
    (this->m_vPedPositionAtFirstCollision).super_RwV3d.y = RVar4;
  }
  else {
    this->m_iStaticCounter = this->m_iStaticCounter + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bd6f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bd6fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6bd700` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6bd700` | **CBRANCH** | `` | `(ram, 0x6bd7a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6bd704` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x6bd70c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x6bd70c` | **CBRANCH** | `` | `(ram, 0x6bd7a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6bd710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 8 | `0x6bd710` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6bd714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6bd714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6bd718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6bd71c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x6bd724` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x6bd724` | **CBRANCH** | `` | `(ram, 0x6bd7a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6bd72c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x6bd734` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x6bd734` | **CBRANCH** | `` | `(ram, 0x6bd7a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6bd738` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8)` | Load value from memory address |
| 19 | `0x6bd738` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6bd738` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6bd738` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 22 | `0x6bd740` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 23 | `0x6bd740` | **CBRANCH** | `` | `(ram, 0x6bd7a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6bd748` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 25 | `0x6bd748` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x6bd748` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 27 | `0x6bd750` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xd0, 4)` | Bitwise AND |
| 28 | `0x6bd754` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x6bd754` | **CBRANCH** | `` | `(ram, 0x6bd7a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6bd758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 31 | `0x6bd758` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6bd75c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x6bd75c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6bd760` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6bd760` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6bd760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6bd764` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x6bd764` | **CBRANCH** | `` | `(ram, 0x6bd7c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6bd768` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 40 | `0x6bd76c` | **CBRANCH** | `` | `(ram, 0x6bd7e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6bd770` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6bd770` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6bd770` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6bd770` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6bd770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6bd774` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6bd774` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6bd774` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6bd774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000302, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6bd778` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x6bd77c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6bd780` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x6bd784` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6bd784` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004a3, 8), (unique, 0x100004ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6bd784` | **COPY** | `(unique, 0x100004a3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 56 | `0x6bd784` | **COPY** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004cb, 8)` | Direct copy/assignment of a value |
| 57 | `0x6bd784` | **CAST** | `(unique, 0x100004cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x6bd788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x6bd788` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6bd788` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6bd788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000262, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6bd78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x6bd78c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6bd78c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6bd78c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6bd790` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6bd790` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6bd790` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6bd790` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6bd790` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6bd790` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6bd790` | **LOAD** | `(unique, 0x100003bb, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8)` | Load value from memory address |
| 73 | `0x6bd790` | **LOAD** | `(unique, 0x100003bf, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8)` | Load value from memory address |
| 74 | `0x6bd798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8), (unique, 0x100003bb, 4)` | Store value to memory address |
| 75 | `0x6bd798` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4000, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6bd798` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6bd798` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6bd798` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6bd798` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6bd798` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6bd798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8), (unique, 0x100003bf, 4)` | Store value to memory address |
| 82 | `0x6bd79c` | **BRANCH** | `` | `(ram, 0x6bd7f0, 1)` | Unconditional jump to target address |
| 83 | `0x6bd7a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x6bd7a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6bd7ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 86 | `0x6bd7b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6bd7b0` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 88 | `0x6bd7b0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4048, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6bd7b0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 90 | `0x6bd7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 91 | `0x6bd7b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6bd7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x6bd7b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6bd7c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x6bd7c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x6bd7c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 97 | `0x6bd7cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 98 | `0x6bd7d0` | **CBRANCH** | `` | `(ram, 0x6bd7ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6bd7d4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 100 | `0x6bd7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 101 | `0x6bd7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6bd7dc` | **CBRANCH** | `` | `(ram, 0x6bd7b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6bd7e4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x6bd7e8` | **BRANCH** | `` | `(ram, 0x6bd7f0, 1)` | Unconditional jump to target address |
| 105 | `0x6bd7ec` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 106 | `0x6bd7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 107 | `0x6bd7f0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6bd7f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6bd7f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x6bd7f4` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6bd7f4` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6bd7f4` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6bd7f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6bd7f8` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6bd7f8` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6bd7f8` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6bd7f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000032a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6bd7fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 119 | `0x6bd7fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6bd7fc` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6bd7fc` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6bd800` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x4000, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6bd800` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6bd800` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6bd800` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4000, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6bd800` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6bd800` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6bd800` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000403, 8)` | Load value from memory address |
| 129 | `0x6bd800` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8)` | Load value from memory address |
| 130 | `0x6bd804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6bd808` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x6bd80c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6bd80c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004b3, 8), (unique, 0x100004bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6bd80c` | **COPY** | `(unique, 0x100004b3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 135 | `0x6bd80c` | **COPY** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004d3, 8)` | Direct copy/assignment of a value |
| 136 | `0x6bd80c` | **CAST** | `(unique, 0x100004d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 137 | `0x6bd810` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8)` | Load value from memory address |
| 138 | `0x6bd810` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6bd810` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6bd810` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6bd814` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100004db, 8)` | Load value from memory address |
| 142 | `0x6bd814` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6bd814` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6bd814` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6bd814` | **CAST** | `(unique, 0x100004db, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 146 | `0x6bd81c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 147 | `0x6bd820` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x100004e3, 4)` | Floating-point subtraction |
| 148 | `0x6bd820` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (unique, 0x100004ef, 4)` | Floating-point subtraction |
| 149 | `0x6bd820` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x6bd820` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000423, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x6bd820` | **INT_RIGHT** | `(unique, 0x10000423, 8)` | `(unique, 0x100004e7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x6bd820` | **CAST** | `(unique, 0x100004e3, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 153 | `0x6bd820` | **CAST** | `(unique, 0x100004e7, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 154 | `0x6bd820` | **CAST** | `(unique, 0x100004ef, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 155 | `0x6bd828` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 156 | `0x6bd828` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 157 | `0x6bd82c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 158 | `0x6bd82c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x6bd834` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 160 | `0x6bd838` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 161 | `0x6bd83c` | **CBRANCH** | `` | `(ram, 0x6bd850, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 162 | `0x6bd840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x6bd840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6bd844` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 165 | `0x6bd848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 166 | `0x6bd848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6bd84c` | **BRANCH** | `` | `(ram, 0x6bd7bc, 1)` | Unconditional jump to target address |
| 168 | `0x6bd850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 169 | `0x6bd850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6bd854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x6bd854` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6bd854` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6bd854` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6bd854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6bd858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6bd85c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x6bd860` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6bd860` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000493, 8), (unique, 0x1000049b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6bd860` | **COPY** | `(unique, 0x10000493, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 180 | `0x6bd860` | **COPY** | `(unique, 0x1000049b, 8)` | `(unique, 0x100004f3, 8)` | Direct copy/assignment of a value |
| 181 | `0x6bd860` | **CAST** | `(unique, 0x100004f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 182 | `0x6bd864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x6bd864` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6bd864` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6bd864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6bd86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 187 | `0x6bd86c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6bd86c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6bd86c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000222, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6bd870` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6bd870` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6bd870` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6bd870` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6bd870` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6bd870` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x1000044b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6bd870` | **LOAD** | `(unique, 0x1000045b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8)` | Load value from memory address |
| 197 | `0x6bd870` | **LOAD** | `(unique, 0x1000045f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000453, 8)` | Load value from memory address |
| 198 | `0x6bd874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000473, 8), (unique, 0x1000045b, 4)` | Store value to memory address |
| 199 | `0x6bd874` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6bd874` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6bd874` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6bd874` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4000, 8), (const, 0x41c, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6bd874` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x1000047b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6bd874` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6bd874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x1000045f, 4)` | Store value to memory address |
| 206 | `0x6bd878` | **BRANCH** | `` | `(ram, 0x6bd7bc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (register, 0x4040, 8) | ? | — | 87 | 954 | 867 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 28 | 32 | 4 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 49 | 902 | 853 |
| bVar5 | (register, 0x4000, 1) | ? | — | 32 | 35 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 55 | 58 | 3 |
| RVar4 | (unique, 0x100003bf, 4) | ? | — | 1013 | 1020 | 7 |
| RVar4 | (unique, 0x1000045f, 4) | ? | — | 1038 | 1045 | 7 |
| fVar11 | (register, 0x5020, 4) | ? | — | 216 | 227 | 11 |
| fVar10 | (register, 0x5000, 4) | ? | — | 211 | 232 | 21 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 290 | 956 | 666 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 108 | 937 | 829 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 159 | 950 | 791 |
| uVar8 | (unique, 0x3c500, 4) | ? | — | 394 | 499 | 105 |
| uVar8 | (unique, 0x3c500, 4) | ? | — | 391 | 499 | 108 |
| uVar8 | (register, 0x4048, 4) | ? | — | 499 | 654 | 155 |
| uVar8 | (register, 0x4048, 4) | ? | — | 157 | 845 | 688 |
| uVar8 | (register, 0x4048, 4) | ? | — | 844 | 845 | 1 |
| uVar8 | (register, 0x4048, 4) | ? | — | 845 | 847 | 2 |
| uVar8 | (register, 0x4048, 4) | ? | — | 845 | 846 | 1 |
| this | (register, 0x4000, 8) | ? | — | 900 | 1042 | 142 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 1002 | 1050 | 48 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 495 | 1009 | 514 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 493 | 1034 | 541 |
| pCVar3 | (unique, 0x10000493, 8) | ? | — | 493 | 1046 | 553 |
| pCVar3 | (unique, 0x1000049b, 8) | ? | — | 493 | 1047 | 554 |
| pCVar3 | (unique, 0x100004a3, 8) | ? | — | 495 | 1048 | 553 |
| pCVar3 | (unique, 0x100004ab, 8) | ? | — | 495 | 1049 | 554 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 497 | 952 | 455 |
| pCVar2 | (unique, 0x100004b3, 8) | ? | — | 497 | 1050 | 553 |
| pCVar2 | (unique, 0x100004bb, 8) | ? | — | 497 | 1051 | 554 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 335 | 361 | 26 |
| uVar15 | (register, 0x5060, 8) | ? | — | 206 | 1057 | 851 |
| uVar14 | (register, 0x5044, 4) | ? | — | 1029 | 1058 | 29 |
| uVar13 | (register, 0x5040, 4) | ? | — | 1028 | 1056 | 28 |
| fVar12 | (register, 0x5024, 4) | ? | — | 217 | 228 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (unique, 0x3c500, 4) | 0x6bd7b0 | STORE@0x6bd7b4 |
| uVar8 | (register, 0x4048, 4) | 0x6bd7f0 | STORE@0x6bd7f0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6bd784 | PTRSUB@0x6bd788, PTRSUB@0x6bd790, PTRSUB@0x6bd790 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6bd860 | PTRSUB@0x6bd864, PTRSUB@0x6bd870, PTRSUB@0x6bd870 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6bd80c | PTRSUB@0x6bd810, PTRSUB@0x6bd814 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 112

## Decompiler AST

Nodes: 443 | Edges: 442

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bd6e8 | — |
| block_1 | BlockNode | B1 | 0x6bd704 | — |
| block_2 | BlockNode | B2 | 0x6bd710 | — |
| block_3 | BlockNode | B3 | 0x6bd728 | — |
| block_4 | BlockNode | B4 | 0x6bd738 | — |
| block_5 | BlockNode | B5 | 0x6bd744 | — |
| block_6 | BlockNode | B6 | 0x6bd7a0 | — |
| block_7 | BlockNode | B7 | 0x6bd7b0 | — |
| block_8 | BlockNode | B8 | 0x6bd7b0 | — |
| block_9 | BlockNode | B9 | 0x6bd758 | — |
| block_10 | BlockNode | B10 | 0x6bd7c8 | — |
| block_11 | BlockNode | B11 | 0x6bd7ec | — |
| block_12 | BlockNode | B12 | 0x6bd7d4 | — |
| block_13 | BlockNode | B13 | 0x6bd7b8 | — |
| block_14 | BlockNode | B14 | 0x6bd768 | — |
| block_15 | BlockNode | B15 | 0x6bd7e4 | — |
| block_16 | BlockNode | B16 | 0x6bd770 | — |
| block_17 | BlockNode | B17 | 0x6bd784 | — |
| block_18 | BlockNode | B18 | 0x6bd784 | — |
| block_19 | BlockNode | B19 | 0x6bd7f0 | — |
| block_20 | BlockNode | B20 | 0x6bd7f4 | — |
| block_21 | BlockNode | B21 | 0x6bd80c | — |
| block_22 | BlockNode | B22 | 0x6bd80c | — |
| block_23 | BlockNode | B23 | 0x6bd850 | — |
| block_24 | BlockNode | B24 | 0x6bd860 | — |
| block_25 | BlockNode | B25 | 0x6bd860 | — |
| block_26 | BlockNode | B26 | 0x6bd840 | — |
| block_27 | BlockNode | B27 | 0x6bd7bc | — |
| stmt_0 | StmtNode | assignment | 0x6bd6f8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6bd6fc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bd700 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6bd700 | 3 |
| expr_7 | ExprNode | None (ram, 0x6bd7a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6bd704 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bd70c | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6bd70c | 6 |
| expr_13 | ExprNode | None (ram, 0x6bd7a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6bd710 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bd710 | 8 |
| expr_17 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6bd714 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bd714 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bd718 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6bd71c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bd724 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6bd724 | 14 |
| expr_29 | ExprNode | None (ram, 0x6bd7a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x6bd72c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bd734 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x6bd734 | 17 |
| expr_35 | ExprNode | None (ram, 0x6bd7a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6bd738 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004c3, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bd738 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bd738 | 20 |
| expr_41 | ExprNode | (unique, 0x10000062, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bd738 | 21 |
| expr_43 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x10000062, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bd740 | 22 |
| expr_45 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6bd740 | 23 |
| expr_47 | ExprNode | None (ram, 0x6bd7a0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bd748 | 24 |
| expr_49 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bd748 | 25 |
| expr_51 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bd748 | 26 |
| expr_53 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bd750 | 27 |
| expr_55 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xd0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bd754 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6bd754 | 29 |
| expr_59 | ExprNode | None (ram, 0x6bd7a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6bd758 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bd758 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6bd75c | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bd75c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6bd760 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6bd760 | 35 |
| expr_71 | ExprNode | (unique, 0x10000142, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bd760 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8), (const, 0x128, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bd764 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6bd764 | 38 |
| expr_77 | ExprNode | None (ram, 0x6bd7c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bd768 | 39 |
| expr_79 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6bd76c | 40 |
| expr_81 | ExprNode | None (ram, 0x6bd7e4, 1), (register, 0x105, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6bd770 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bd770 | 42 |
| expr_85 | ExprNode | (unique, 0x10000152, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bd770 | 43 |
| expr_87 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bd770 | 44 |
| expr_89 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bd770 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f2, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bd774 | 46 |
| expr_93 | ExprNode | (unique, 0x10000162, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bd774 | 47 |
| expr_95 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bd774 | 48 |
| expr_97 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bd774 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000302, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bd778 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bd77c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6bd780 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6bd784 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6bd784 | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004a3, 8), (unique, 0x100004ab, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6bd784 | 55 |
| expr_111 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bd784 | 56 |
| expr_113 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100004cb, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bd784 | 57 |
| expr_115 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6bd788 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6bd788 | 59 |
| expr_119 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bd788 | 60 |
| expr_121 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bd788 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000262, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6bd78c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6bd78c | 63 |
| expr_127 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x41c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6bd78c | 64 |
| expr_129 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bd78c | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018a, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6bd790 | 66 |
| expr_133 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6bd790 | 67 |
| expr_135 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6bd790 | 68 |
| expr_137 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000393, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6bd790 | 69 |
| expr_139 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bd790 | 70 |
| expr_141 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100003a3, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6bd790 | 71 |
| expr_143 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100003ab, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6bd790 | 72 |
| expr_145 | ExprNode | (unique, 0x100003bb, 4) (const, 0x1b1, 4), (unique, 0x1000039b, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6bd790 | 73 |
| expr_147 | ExprNode | (unique, 0x100003bf, 4) (const, 0x1b1, 4), (unique, 0x100003b3, 8) | — | — |
| stmt_148 | StmtNode | store | 0x6bd798 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d3, 8), (unique, 0x100003bb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6bd798 | 75 |
| expr_151 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4000, 8), (const, 0x41c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6bd798 | 76 |
| expr_153 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100003c3, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bd798 | 77 |
| expr_155 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003cb, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6bd798 | 78 |
| expr_157 | ExprNode | (unique, 0x100003db, 8) (register, 0x4000, 8), (const, 0x41c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6bd798 | 79 |
| expr_159 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003db, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6bd798 | 80 |
| expr_161 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100003e3, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6bd798 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003eb, 8), (unique, 0x100003bf, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x6bd79c | 82 |
| expr_165 | ExprNode | None (ram, 0x6bd7f0, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6bd7a0 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bd7a0 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6bd7ac | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x6bd7b0 | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6bd7b0 | 87 |
| expr_175 | ExprNode | (unique, 0x3c500, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6bd7b0 | 88 |
| expr_177 | ExprNode | (unique, 0x3c500, 4) (register, 0x4048, 4), (unique, 0x3c500, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6bd7b0 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | store | 0x6bd7b4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6bd7b4 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_184 | StmtNode | store | 0x6bd7b8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6bd7b8 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x414, 8) | — | — |
| stmt_188 | StmtNode | return | 0x6bd7c4 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | return | 0x6bd7c4 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6bd7c8 | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6bd7cc | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x6bd7d0 | 98 |
| expr_197 | ExprNode | None (ram, 0x6bd7ec, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6bd7d4 | 99 |
| expr_199 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (unique, 0x22f00, 4) | — | — |
| stmt_200 | StmtNode | store | 0x6bd7d8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6bd7d8 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x6bd7dc | 102 |
| expr_205 | ExprNode | None (ram, 0x6bd7b8, 1), (register, 0x105, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6bd7e4 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x6bd7e8 | 104 |
| expr_209 | ExprNode | None (ram, 0x6bd7f0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6bd7ec | 105 |
| expr_211 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_212 | StmtNode | store | 0x6bd7f0 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6bd7f0 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x6bd7f0 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6bd7f4 | 109 |
| expr_219 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6bd7f4 | 110 |
| expr_221 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6bd7f4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000282, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6bd7f4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6bd7f4 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031a, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6bd7f8 | 114 |
| expr_229 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6bd7f8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6bd7f8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6bd7f8 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000032a, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | load | 0x6bd7fc | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6bd7fc | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x41c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6bd7fc | 120 |
| expr_241 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6bd7fc | 121 |
| expr_243 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6bd800 | 122 |
| expr_245 | ExprNode | (unique, 0x100003f3, 8) (register, 0x4000, 8), (const, 0x41c, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6bd800 | 123 |
| expr_247 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6bd800 | 124 |
| expr_249 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003fb, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6bd800 | 125 |
| expr_251 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4000, 8), (const, 0x41c, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6bd800 | 126 |
| expr_253 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6bd800 | 127 |
| expr_255 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x10000413, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6bd800 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000403, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6bd800 | 129 |
| expr_259 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000041b, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6bd804 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6bd808 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x6bd80c | 132 |
| expr_265 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6bd80c | 133 |
| expr_267 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004b3, 8), (unique, 0x100004bb, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6bd80c | 134 |
| expr_269 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6bd80c | 135 |
| expr_271 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100004d3, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6bd80c | 136 |
| expr_273 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6bd810 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000033a, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6bd810 | 138 |
| expr_277 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6bd810 | 139 |
| expr_279 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6bd810 | 140 |
| expr_281 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6bd814 | 141 |
| expr_283 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100004db, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6bd814 | 142 |
| expr_285 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6bd814 | 143 |
| expr_287 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6bd814 | 144 |
| expr_289 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002b2, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6bd814 | 145 |
| expr_291 | ExprNode | (unique, 0x100004db, 8) (unique, 0xcb00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6bd81c | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6bd820 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x100004e3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6bd820 | 148 |
| expr_297 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (unique, 0x100004ef, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6bd820 | 149 |
| expr_299 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6bd820 | 150 |
| expr_301 | ExprNode | (register, 0x5064, 4) (unique, 0x10000423, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6bd820 | 151 |
| expr_303 | ExprNode | (unique, 0x10000423, 8) (unique, 0x100004e7, 8), (const, 0x20, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6bd820 | 152 |
| expr_305 | ExprNode | (unique, 0x100004e3, 4) (register, 0x5040, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6bd820 | 153 |
| expr_307 | ExprNode | (unique, 0x100004e7, 8) (register, 0x5060, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6bd820 | 154 |
| expr_309 | ExprNode | (unique, 0x100004ef, 4) (register, 0x5044, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6bd828 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6bd828 | 156 |
| expr_313 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6bd82c | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6bd82c | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6bd834 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6bd838 | 160 |
| expr_321 | ExprNode | (register, 0x100, 1) (const, 0x3d800000, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x6bd83c | 161 |
| expr_323 | ExprNode | None (ram, 0x6bd850, 1), (register, 0x100, 1) | — | — |
| stmt_324 | StmtNode | load | 0x6bd840 | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6bd840 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x414, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6bd844 | 164 |
| expr_329 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | store | 0x6bd848 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6bd848 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x414, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x6bd84c | 167 |
| expr_335 | ExprNode | None (ram, 0x6bd7bc, 1) | — | — |
| stmt_336 | StmtNode | store | 0x6bd850 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6bd850 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x414, 8) | — | — |
| stmt_340 | StmtNode | load | 0x6bd854 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6bd854 | 171 |
| expr_343 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6bd854 | 172 |
| expr_345 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6bd854 | 173 |
| expr_347 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6bd854 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034a, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6bd858 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6bd85c | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x6bd860 | 177 |
| expr_355 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6bd860 | 178 |
| expr_357 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000493, 8), (unique, 0x1000049b, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6bd860 | 179 |
| expr_359 | ExprNode | (unique, 0x10000493, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6bd860 | 180 |
| expr_361 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x100004f3, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6bd860 | 181 |
| expr_363 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | load | 0x6bd864 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6bd864 | 183 |
| expr_367 | ExprNode | (unique, 0x10000212, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6bd864 | 184 |
| expr_369 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6bd864 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d2, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | store | 0x6bd86c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6bd86c | 187 |
| expr_375 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x41c, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6bd86c | 188 |
| expr_377 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6bd86c | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000222, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6bd870 | 190 |
| expr_381 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6bd870 | 191 |
| expr_383 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000042b, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6bd870 | 192 |
| expr_385 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000433, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6bd870 | 193 |
| expr_387 | ExprNode | (unique, 0x10000443, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6bd870 | 194 |
| expr_389 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000443, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6bd870 | 195 |
| expr_391 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000044b, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | load | 0x6bd870 | 196 |
| expr_393 | ExprNode | (unique, 0x1000045b, 4) (const, 0x1b1, 4), (unique, 0x1000043b, 8) | — | — |
| stmt_394 | StmtNode | load | 0x6bd870 | 197 |
| expr_395 | ExprNode | (unique, 0x1000045f, 4) (const, 0x1b1, 4), (unique, 0x10000453, 8) | — | — |
| stmt_396 | StmtNode | store | 0x6bd874 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000473, 8), (unique, 0x1000045b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6bd874 | 199 |
| expr_399 | ExprNode | (unique, 0x10000463, 8) (register, 0x4000, 8), (const, 0x41c, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6bd874 | 200 |
| expr_401 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000463, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6bd874 | 201 |
| expr_403 | ExprNode | (unique, 0x10000473, 8) (unique, 0x1000046b, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6bd874 | 202 |
| expr_405 | ExprNode | (unique, 0x1000047b, 8) (register, 0x4000, 8), (const, 0x41c, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6bd874 | 203 |
| expr_407 | ExprNode | (unique, 0x10000483, 8) (unique, 0x1000047b, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6bd874 | 204 |
| expr_409 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000483, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | store | 0x6bd874 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x1000045f, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x6bd878 | 206 |
| expr_413 | ExprNode | None (ram, 0x6bd7bc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bd6f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6bd6fc | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6bd700 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bd700 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd7a0, 1) |  | (ram, 0x6bd7a0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6bd704 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x6bd70c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 6 | 0x6bd70c | if ((unique, 0x31500, 1)) goto (ram, 0x6bd7a0, 1) |  | (ram, 0x6bd7a0, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x6bd710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 8 | 0x6bd710 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6bd714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6bd714 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 11 | 0x6bd718 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6bd71c | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x6bd724 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6bd724 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd7a0, 1) |  | (ram, 0x6bd7a0, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x6bd72c | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x6bd734 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 17 | 0x6bd734 | if ((unique, 0x31500, 1)) goto (ram, 0x6bd7a0, 1) |  | (ram, 0x6bd7a0, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x6bd738 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004c3, 8) | exact |
| 19 | 0x6bd738 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6bd738 | (unique, 0x10000062, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6bd738 | (unique, 0x100004c3, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x100004c3, 8) | (unique, 0x10000062, 8) | inferred |
| 22 | 0x6bd740 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x6bd740 | if ((unique, 0x1d00, 1)) goto (ram, 0x6bd7a0, 1) |  | (ram, 0x6bd7a0, 1), (unique, 0x1d00, 1) | inferred |
| 24 | 0x6bd748 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 25 | 0x6bd748 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 26 | 0x6bd748 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 27 | 0x6bd750 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xd0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xd0, 4) | inferred |
| 28 | 0x6bd754 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 29 | 0x6bd754 | if ((unique, 0x31500, 1)) goto (ram, 0x6bd7a0, 1) |  | (ram, 0x6bd7a0, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x6bd758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 31 | 0x6bd758 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6bd75c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x6bd75c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 34 | 0x6bd760 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6bd760 | (unique, 0x10000142, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6bd760 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8), (const, 0x128, 8) | inferred |
| 37 | 0x6bd764 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6bd764 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd7c8, 1) |  | (ram, 0x6bd7c8, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6bd768 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 40 | 0x6bd76c | if ((register, 0x105, 1)) goto (ram, 0x6bd7e4, 1) |  | (ram, 0x6bd7e4, 1), (register, 0x105, 1) | inferred |
| 41 | 0x6bd770 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6bd770 | (unique, 0x10000152, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6bd770 | (unique, 0x10000242, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6bd770 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6bd770 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f2, 8), (const, 0x18, 8) | inferred |
| 46 | 0x6bd774 | (unique, 0x10000162, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6bd774 | (unique, 0x10000252, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6bd774 | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6bd774 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000302, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6bd778 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x6bd77c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 52 | 0x6bd780 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6bd784 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 54 | 0x6bd784 | (unique, 0x3b500, 8) = phi((unique, 0x100004a3, 8), (unique, 0x100004ab, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004a3, 8), (unique, 0x100004ab, 8) | inferred |
| 55 | 0x6bd784 | (unique, 0x100004a3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004a3, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x6bd784 | (unique, 0x100004ab, 8) = copy((unique, 0x100004cb, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100004cb, 8) | inferred |
| 57 | 0x6bd784 | (unique, 0x100004cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004cb, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x6bd788 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x6bd788 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6bd788 | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6bd788 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000262, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6bd78c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x6bd78c | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x41c, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x41c, 8) | inferred |
| 64 | 0x6bd78c | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6bd78c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018a, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6bd790 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6bd790 | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6bd790 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6bd790 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6bd790 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6bd790 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x4, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003ab, 8), (const, 0x4, 8) | inferred |
| 72 | 0x6bd790 | (unique, 0x100003bb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003bb, 4) | (const, 0x1b1, 4), (unique, 0x1000039b, 8) | exact |
| 73 | 0x6bd790 | (unique, 0x100003bf, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003bf, 4) | (const, 0x1b1, 4), (unique, 0x100003b3, 8) | exact |
| 74 | 0x6bd798 | *((unique, 0x100003d3, 8)) = (unique, 0x100003bb, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d3, 8), (unique, 0x100003bb, 4) | exact |
| 75 | 0x6bd798 | (unique, 0x100003c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x41c, 8)) | (unique, 0x100003c3, 8) | (register, 0x4000, 8), (const, 0x41c, 8) | inferred |
| 76 | 0x6bd798 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6bd798 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6bd798 | (unique, 0x100003db, 8) = ptrsub((register, 0x4000, 8), (const, 0x41c, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8), (const, 0x41c, 8) | inferred |
| 79 | 0x6bd798 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6bd798 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x4, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100003e3, 8), (const, 0x4, 8) | inferred |
| 81 | 0x6bd798 | *((unique, 0x100003eb, 8)) = (unique, 0x100003bf, 4) |  | (const, 0x1b1, 4), (unique, 0x100003eb, 8), (unique, 0x100003bf, 4) | exact |
| 82 | 0x6bd79c | branch((ram, 0x6bd7f0, 1)) |  | (ram, 0x6bd7f0, 1) | inferred |
| 83 | 0x6bd7a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x6bd7a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 85 | 0x6bd7ac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 86 | 0x6bd7b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 87 | 0x6bd7b0 | (unique, 0x3c500, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 88 | 0x6bd7b0 | (unique, 0x3c500, 4) = phi((register, 0x4048, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4048, 4), (unique, 0x3c500, 4) | inferred |
| 89 | 0x6bd7b0 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 90 | 0x6bd7b4 | *((unique, 0xc000, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4) | exact |
| 91 | 0x6bd7b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 92 | 0x6bd7b8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 93 | 0x6bd7b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x414, 8) | inferred |
| 94 | 0x6bd7c4 | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x6bd7c4 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x6bd7c8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 97 | 0x6bd7cc | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0xffffffff, 4) | inferred |
| 98 | 0x6bd7d0 | if ((register, 0x108, 1)) goto (ram, 0x6bd7ec, 1) |  | (ram, 0x6bd7ec, 1), (register, 0x108, 1) | inferred |
| 99 | 0x6bd7d4 | (register, 0x105, 1) = int_less((const, 0x4, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (unique, 0x22f00, 4) | inferred |
| 100 | 0x6bd7d8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 101 | 0x6bd7d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 102 | 0x6bd7dc | if ((register, 0x105, 1)) goto (ram, 0x6bd7b8, 1) |  | (ram, 0x6bd7b8, 1), (register, 0x105, 1) | inferred |
| 103 | 0x6bd7e4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x6bd7e8 | branch((ram, 0x6bd7f0, 1)) |  | (ram, 0x6bd7f0, 1) | inferred |
| 105 | 0x6bd7ec | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 106 | 0x6bd7f0 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 107 | 0x6bd7f0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 108 | 0x6bd7f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 109 | 0x6bd7f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x6bd7f4 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6bd7f4 | (unique, 0x10000282, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6bd7f4 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6bd7f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031a, 8), (const, 0x18, 8) | inferred |
| 114 | 0x6bd7f8 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6bd7f8 | (unique, 0x10000292, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6bd7f8 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6bd7f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000032a, 8), (const, 0x8, 8) | inferred |
| 118 | 0x6bd7fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 119 | 0x6bd7fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x41c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x41c, 8) | inferred |
| 120 | 0x6bd7fc | (unique, 0x100000d2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6bd7fc | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6bd800 | (unique, 0x100003f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x41c, 8)) | (unique, 0x100003f3, 8) | (register, 0x4000, 8), (const, 0x41c, 8) | inferred |
| 123 | 0x6bd800 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6bd800 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x4, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003fb, 8), (const, 0x4, 8) | inferred |
| 125 | 0x6bd800 | (unique, 0x1000040b, 8) = ptrsub((register, 0x4000, 8), (const, 0x41c, 8)) | (unique, 0x1000040b, 8) | (register, 0x4000, 8), (const, 0x41c, 8) | inferred |
| 126 | 0x6bd800 | (unique, 0x10000413, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6bd800 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x8, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8), (const, 0x8, 8) | inferred |
| 128 | 0x6bd800 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000403, 8) | exact |
| 129 | 0x6bd800 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000041b, 8) | exact |
| 130 | 0x6bd804 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 131 | 0x6bd808 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6bd80c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 133 | 0x6bd80c | (unique, 0x3b500, 8) = phi((unique, 0x100004b3, 8), (unique, 0x100004bb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004b3, 8), (unique, 0x100004bb, 8) | inferred |
| 134 | 0x6bd80c | (unique, 0x100004b3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004b3, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x6bd80c | (unique, 0x100004bb, 8) = copy((unique, 0x100004d3, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100004d3, 8) | inferred |
| 136 | 0x6bd80c | (unique, 0x100004d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004d3, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x6bd810 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000033a, 8) | exact |
| 138 | 0x6bd810 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6bd810 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6bd810 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6bd814 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100004db, 8) | exact |
| 142 | 0x6bd814 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6bd814 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6bd814 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002b2, 8), (const, 0x4, 8) | inferred |
| 145 | 0x6bd814 | (unique, 0x100004db, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004db, 8) | (unique, 0xcb00, 8) | inferred |
| 146 | 0x6bd81c | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x6bd820 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (unique, 0x100004e3, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x100004e3, 4) | inferred |
| 148 | 0x6bd820 | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (unique, 0x100004ef, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (unique, 0x100004ef, 4) | inferred |
| 149 | 0x6bd820 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 150 | 0x6bd820 | (register, 0x5064, 4) = subpiece((unique, 0x10000423, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000423, 8), (const, 0x0, 4) | inferred |
| 151 | 0x6bd820 | (unique, 0x10000423, 8) = int_right((unique, 0x100004e7, 8), (const, 0x20, 4)) | (unique, 0x10000423, 8) | (unique, 0x100004e7, 8), (const, 0x20, 4) | inferred |
| 152 | 0x6bd820 | (unique, 0x100004e3, 4) = cast((register, 0x5040, 4)) | (unique, 0x100004e3, 4) | (register, 0x5040, 4) | inferred |
| 153 | 0x6bd820 | (unique, 0x100004e7, 8) = cast((register, 0x5060, 8)) | (unique, 0x100004e7, 8) | (register, 0x5060, 8) | inferred |
| 154 | 0x6bd820 | (unique, 0x100004ef, 4) = cast((register, 0x5044, 4)) | (unique, 0x100004ef, 4) | (register, 0x5044, 4) | inferred |
| 155 | 0x6bd828 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x6bd828 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 157 | 0x6bd82c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x6bd82c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x6bd834 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 160 | 0x6bd838 | (register, 0x100, 1) = float_lessequal((const, 0x3d800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3d800000, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x6bd83c | if ((register, 0x100, 1)) goto (ram, 0x6bd850, 1) |  | (ram, 0x6bd850, 1), (register, 0x100, 1) | inferred |
| 162 | 0x6bd840 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x6bd840 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x414, 8) | inferred |
| 164 | 0x6bd844 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 165 | 0x6bd848 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 166 | 0x6bd848 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x414, 8) | inferred |
| 167 | 0x6bd84c | branch((ram, 0x6bd7bc, 1)) |  | (ram, 0x6bd7bc, 1) | inferred |
| 168 | 0x6bd850 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 169 | 0x6bd850 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x414, 8) | inferred |
| 170 | 0x6bd854 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x6bd854 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6bd854 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6bd854 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6bd854 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034a, 8), (const, 0x18, 8) | inferred |
| 175 | 0x6bd858 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 176 | 0x6bd85c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6bd860 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 178 | 0x6bd860 | (unique, 0x3b500, 8) = phi((unique, 0x10000493, 8), (unique, 0x1000049b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000493, 8), (unique, 0x1000049b, 8) | inferred |
| 179 | 0x6bd860 | (unique, 0x10000493, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000493, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x6bd860 | (unique, 0x1000049b, 8) = copy((unique, 0x100004f3, 8)) | (unique, 0x1000049b, 8) | (unique, 0x100004f3, 8) | inferred |
| 181 | 0x6bd860 | (unique, 0x100004f3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004f3, 8) | (unique, 0x23700, 8) | inferred |
| 182 | 0x6bd864 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x6bd864 | (unique, 0x10000212, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6bd864 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6bd864 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d2, 8), (const, 0x8, 8) | inferred |
| 186 | 0x6bd86c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 187 | 0x6bd86c | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x41c, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x41c, 8) | inferred |
| 188 | 0x6bd86c | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6bd86c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000222, 8), (const, 0x8, 8) | inferred |
| 190 | 0x6bd870 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6bd870 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6bd870 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6bd870 | (unique, 0x10000443, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6bd870 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6bd870 | (unique, 0x10000453, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x4, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000044b, 8), (const, 0x4, 8) | inferred |
| 196 | 0x6bd870 | (unique, 0x1000045b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000045b, 4) | (const, 0x1b1, 4), (unique, 0x1000043b, 8) | exact |
| 197 | 0x6bd870 | (unique, 0x1000045f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000045f, 4) | (const, 0x1b1, 4), (unique, 0x10000453, 8) | exact |
| 198 | 0x6bd874 | *((unique, 0x10000473, 8)) = (unique, 0x1000045b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000473, 8), (unique, 0x1000045b, 4) | exact |
| 199 | 0x6bd874 | (unique, 0x10000463, 8) = ptrsub((register, 0x4000, 8), (const, 0x41c, 8)) | (unique, 0x10000463, 8) | (register, 0x4000, 8), (const, 0x41c, 8) | inferred |
| 200 | 0x6bd874 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6bd874 | (unique, 0x10000473, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x1000046b, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6bd874 | (unique, 0x1000047b, 8) = ptrsub((register, 0x4000, 8), (const, 0x41c, 8)) | (unique, 0x1000047b, 8) | (register, 0x4000, 8), (const, 0x41c, 8) | inferred |
| 203 | 0x6bd874 | (unique, 0x10000483, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0x1000047b, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6bd874 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x4, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000483, 8), (const, 0x4, 8) | inferred |
| 205 | 0x6bd874 | *((unique, 0x1000048b, 8)) = (unique, 0x1000045f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x1000045f, 4) | exact |
| 206 | 0x6bd878 | branch((ram, 0x6bd7bc, 1)) |  | (ram, 0x6bd7bc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x6bd6e8\n0x6bd700"]
    BB1["Block 1\n0x6bd704\n0x6bd70c"]
    BB2["Block 2\n0x6bd710\n0x6bd724"]
    BB3["Block 3\n0x6bd728\n0x6bd734"]
    BB4["Block 4\n0x6bd738\n0x6bd740"]
    BB5["Block 5\n0x6bd744\n0x6bd754"]
    BB6["Block 6\n0x6bd7a0\n0x6bd7b0"]
    BB7["Block 7\n0x6bd7b0\n0x6bd7b0"]
    BB8["Block 8\n0x6bd7b0\n0x6bd7b4"]
    BB9["Block 9\n0x6bd758\n0x6bd764"]
    BB10["Block 10\n0x6bd7c8\n0x6bd7d0"]
    BB11["Block 11\n0x6bd7ec\n0x6bd7ec"]
    BB12["Block 12\n0x6bd7d4\n0x6bd7dc"]
    BB13["Block 13\n0x6bd7b8\n0x6bd7c4"]
    BB14["Block 14\n0x6bd768\n0x6bd76c"]
    BB15["Block 15\n0x6bd7e4\n0x6bd7e8"]
    BB16["Block 16\n0x6bd770\n0x6bd784"]
    BB17["Block 17\n0x6bd784\n0x6bd784"]
    BB18["Block 18\n0x6bd784\n0x6bd79c"]
    BB19["Block 19\n0x6bd7f0\n0x6bd7f0"]
    BB20["Block 20\n0x6bd7f4\n0x6bd80c"]
    BB21["Block 21\n0x6bd80c\n0x6bd80c"]
    BB22["Block 22\n0x6bd80c\n0x6bd83c"]
    BB23["Block 23\n0x6bd850\n0x6bd860"]
    BB24["Block 24\n0x6bd860\n0x6bd860"]
    BB25["Block 25\n0x6bd860\n0x6bd878"]
    BB26["Block 26\n0x6bd840\n0x6bd84c"]
    BB27["Block 27\n0x6bd7bc\n0x6bd7c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bd6e8 | 0x6bd700 | 0 | 2 |
| 1 | 0x6bd704 | 0x6bd70c | 1 | 2 |
| 2 | 0x6bd710 | 0x6bd724 | 1 | 2 |
| 3 | 0x6bd728 | 0x6bd734 | 1 | 2 |
| 4 | 0x6bd738 | 0x6bd740 | 1 | 2 |
| 5 | 0x6bd744 | 0x6bd754 | 1 | 2 |
| 6 | 0x6bd7a0 | 0x6bd7b0 | 6 | 2 |
| 7 | 0x6bd7b0 | 0x6bd7b0 | 1 | 1 |
| 8 | 0x6bd7b0 | 0x6bd7b4 | 2 | 1 |
| 9 | 0x6bd758 | 0x6bd764 | 1 | 2 |
| 10 | 0x6bd7c8 | 0x6bd7d0 | 1 | 2 |
| 11 | 0x6bd7ec | 0x6bd7ec | 1 | 1 |
| 12 | 0x6bd7d4 | 0x6bd7dc | 1 | 2 |
| 13 | 0x6bd7b8 | 0x6bd7c4 | 2 | 0 |
| 14 | 0x6bd768 | 0x6bd76c | 1 | 2 |
| 15 | 0x6bd7e4 | 0x6bd7e8 | 1 | 1 |
| 16 | 0x6bd770 | 0x6bd784 | 1 | 2 |
| 17 | 0x6bd784 | 0x6bd784 | 1 | 1 |
| 18 | 0x6bd784 | 0x6bd79c | 2 | 1 |
| 19 | 0x6bd7f0 | 0x6bd7f0 | 3 | 1 |
| 20 | 0x6bd7f4 | 0x6bd80c | 2 | 2 |
| 21 | 0x6bd80c | 0x6bd80c | 1 | 1 |
| 22 | 0x6bd80c | 0x6bd83c | 2 | 2 |
| 23 | 0x6bd850 | 0x6bd860 | 1 | 2 |
| 24 | 0x6bd860 | 0x6bd860 | 1 | 1 |
| 25 | 0x6bd860 | 0x6bd878 | 2 | 1 |
| 26 | 0x6bd840 | 0x6bd84c | 1 | 1 |
| 27 | 0x6bd7bc | 0x6bd7c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6bd6e8\n0x6bd703"]
    BB1["Block 1\n0x6bd704\n0x6bd70f"]
    BB2["Block 2\n0x6bd710\n0x6bd727"]
    BB3["Block 3\n0x6bd728\n0x6bd737"]
    BB4["Block 4\n0x6bd738\n0x6bd743"]
    BB5["Block 5\n0x6bd744\n0x6bd757"]
    BB6["Block 6\n0x6bd758\n0x6bd767"]
    BB7["Block 7\n0x6bd768\n0x6bd76f"]
    BB8["Block 8\n0x6bd770\n0x6bd79f"]
    BB9["Block 9\n0x6bd7a0\n0x6bd7b7"]
    BB10["Block 10\n0x6bd7b8\n0x6bd7bb"]
    BB11["Block 11\n0x6bd7bc\n0x6bd7c7"]
    BB12["Block 12\n0x6bd7c8\n0x6bd7d3"]
    BB13["Block 13\n0x6bd7d4\n0x6bd7df"]
    BB14["Block 14\n0x6bd7e0\n0x6bd7e3"]
    BB15["Block 15\n0x6bd7e4\n0x6bd7eb"]
    BB16["Block 16\n0x6bd7ec\n0x6bd7ef"]
    BB17["Block 17\n0x6bd7f0\n0x6bd7f3"]
    BB18["Block 18\n0x6bd7f4\n0x6bd83f"]
    BB19["Block 19\n0x6bd840\n0x6bd84f"]
    BB20["Block 20\n0x6bd850\n0x6bd87b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB11
    BB20 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bd6e8 | 0x6bd703 | 7 |
| 1 | 0x6bd704 | 0x6bd70f | 3 |
| 2 | 0x6bd710 | 0x6bd727 | 6 |
| 3 | 0x6bd728 | 0x6bd737 | 4 |
| 4 | 0x6bd738 | 0x6bd743 | 3 |
| 5 | 0x6bd744 | 0x6bd757 | 5 |
| 6 | 0x6bd758 | 0x6bd767 | 4 |
| 7 | 0x6bd768 | 0x6bd76f | 2 |
| 8 | 0x6bd770 | 0x6bd79f | 12 |
| 9 | 0x6bd7a0 | 0x6bd7b7 | 6 |
| 10 | 0x6bd7b8 | 0x6bd7bb | 1 |
| 11 | 0x6bd7bc | 0x6bd7c7 | 3 |
| 12 | 0x6bd7c8 | 0x6bd7d3 | 3 |
| 13 | 0x6bd7d4 | 0x6bd7df | 3 |
| 14 | 0x6bd7e0 | 0x6bd7e3 | 1 |
| 15 | 0x6bd7e4 | 0x6bd7eb | 2 |
| 16 | 0x6bd7ec | 0x6bd7ef | 1 |
| 17 | 0x6bd7f0 | 0x6bd7f3 | 1 |
| 18 | 0x6bd7f4 | 0x6bd83f | 19 |
| 19 | 0x6bd840 | 0x6bd84f | 4 |
| 20 | 0x6bd850 | 0x6bd87b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 14 |
| 14 | 15 |
| 14 | 16 |
| 22 | 23 |
| 22 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003d3, 8) |
| global_write | addr: (unique, 0x100003eb, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000473, 8) |
| global_write | addr: (unique, 0x1000048b, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessStaticCounter["ProcessStaticCounter"]
    ProcessFirst_caller["ProcessFirst"]
    ProcessFirst_caller --> ProcessStaticCounter
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ProcessStaticCounter -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ProcessStaticCounter -->|"call"| IsGoToTask_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ProcessStaticCounter -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ProcessStaticCounter -->|"call"| IsGoToTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessFirst` | `CPedIntelligence` | `0x6bd5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6bd6fc` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6bd704` | No | Yes | IsGoToTask |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6bd71c` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6bd72c` | No | Yes | IsGoToTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dbd8` | — | — | INDIRECTION | No | Yes |
| `0x8e6780` | — | — | DATA | No | Yes |
| `0x6bd5f4` | CPedIntelligence::ProcessFirst | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::ProcessStaticCounter | CPedIntelligence | WRITE | Yes | Yes |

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

