# Function: `ManageAllPopulation`

> **Qualified Name:** `CPopulation::ManageAllPopulation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cdca0` |
| **Signature** | `void ManageAllPopulation(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x6cdca0` .. `0x6cded3` |

## Function Metadata

**Comment:**

Population.cpp:736
DWARF DIE: e41445
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cdca0
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void ManageAllPopulation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCentreOfWorld @ 0x32dae0 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetTaskHold @ 0x31f5d0 | CPedIntelligence
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ManageObject @ 0x6cd398 | CPopulation
 * CALLEE: ConvertToRealObject @ 0x6cd844 | CPopulation
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CDummyPool * | CDummyPool
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: float | float
 * TYPE: eVisibleArea | eVisibleArea
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:736
   DWARF DIE: e41445
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::ManageAllPopulation(void)

{
  uint8 *puVar1;
  long lVar2;
  CObjectPool *pCVar3;
  CDummyPool *pCVar4;
  RwReal RVar5;
  RwReal RVar6;
  RwReal RVar7;
  int iVar8;
  CVector *pCVar9;
  CPlayerPed *pCVar10;
  CTaskSimpleHoldEntity *pCVar11;
  CEntity *pCVar12;
  long lVar13;
  StorageType *pauVar14;
  StorageType *pauVar15;
  eVisibleArea eVar16;
  long lVar17;
  float fVar18;
  RwV3d local_80;
  
                    /* Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CObject * pObjHeld@[???]
                       Unresolved local var: CObjectPool * objectPool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVector vecCentre@[???]
                       Unresolved local var: CDummyPool * dummyPool@[???] */
  pCVar9 = FindPlayerCentreOfWorld((uint)CWorld::PlayerInFocus);
  local_80.z = (pCVar9->super_RwV3d).z;
  local_80.x = (pCVar9->super_RwV3d).x;
  local_80.y = (pCVar9->super_RwV3d).y;
  pCVar10 = FindPlayerPed(0);
  pCVar11 = CPedIntelligence::GetTaskHold((pCVar10->super_CPed).m_pPedIntelligence,false);
  pCVar12 = (CEntity *)0x0;
  if (pCVar11 != (CTaskSimpleHoldEntity *)0x0) {
    iVar8 = (*(pCVar11->super_CTaskSimple).super_CTask._vptr_CTask[5])(pCVar11);
    if (iVar8 == 0x133) {
      pCVar12 = pCVar11->m_pHoldEntity;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if (((byte)pCVar12->m_info & 7) != 4) {
        pCVar12 = (CEntity *)0x0;
      }
    }
    else {
      pCVar12 = (CEntity *)0x0;
    }
  }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  pCVar3 = CPools::ms_pObjectPool;
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
  iVar8 = CPools::ms_pObjectPool->m_nSize;
  if (iVar8 != 0) {
    lVar13 = (long)iVar8;
    lVar2 = lVar13 * 0x220;
    do {
      lVar17 = lVar2 + -0x220;
      lVar13 = lVar13 + -1;
                    /* Begin: lexical_block_5
                       Unresolved local var: CObject * pObject@[???]
                       Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (((-1 < (char)pCVar3->m_aFlags[lVar13]) &&
          (pauVar14 = pCVar3->m_aStorage, (StorageType *)-lVar17 != pauVar14)) &&
         ((long)pCVar12 - (long)pauVar14 != lVar17)) {
        ManageObject((CObject *)(pauVar14[-1] + lVar2),(CVector *)&local_80);
      }
      iVar8 = iVar8 + -1;
      lVar2 = lVar17;
    } while (iVar8 != 0);
  }
                    /* Begin: inline CDummyPool * GetDummyPool(void) */
  RVar7 = local_80.z;
  pCVar4 = CPools::ms_pDummyPool;
                    /* Begin: inline int32 GetSize(CPool<CDummy,_CDummy> * this) */
  iVar8 = CPools::ms_pDummyPool->m_nSize;
  if (iVar8 != 0) {
    RVar5 = local_80.x;
    RVar6 = local_80.y;
    lVar13 = (long)iVar8;
    lVar2 = lVar13 * 0x60;
    do {
      lVar13 = lVar13 + -1;
                    /* Begin: lexical_block_8
                       Unresolved local var: CDummy * pDummy@[???]
                       Begin: inline CDummy * GetSlot(CPool<CDummy,_CDummy> * this, int32 index) */
      if (-1 < (char)pCVar4->m_aFlags[lVar13]) {
        pauVar15 = pCVar4->m_aStorage;
                    /* Begin: inline void ManageDummy(CDummy * pDummy, CVector * vecCentre)
                       Begin: inline bool IsInCurrentArea(CEntity * this) */
        if (((pauVar15[-1] + lVar2 != (uint8 *)0x0) &&
            ((eVar16 = (eVisibleArea)(pauVar15[-1] + lVar2)[0x4b], eVar16 == AREA_EVERYWHERE ||
             (CGame::currArea == eVar16)))) && ((char)pauVar15[-1][lVar2 + 0x28] < '\0')) {
                    /* Begin: lexical_block_8_1_1
                       Unresolved local var: float fDistance@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar1 = pauVar15[-1] + lVar2 + 8;
          if (*(long *)(pauVar15[-1] + lVar2 + 0x18) != 0) {
            puVar1 = (uint8 *)(*(long *)(pauVar15[-1] + lVar2 + 0x18) + 0x30);
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float FindDummyDistForModel(Int32 ModelIndex) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
          fVar18 = 750.0;
          if ((uint)MI_SAMSITE != (int)*(short *)(pauVar15[-1] + lVar2 + 0x32)) {
            fVar18 = *(float *)(&DAT_0085dba8 +
                               (ulong)((uint)MI_SAMSITE2 ==
                                      (int)*(short *)(pauVar15[-1] + lVar2 + 0x32)) * 4);
          }
          if (SQRT((*(float *)(puVar1 + 4) - RVar6) * (*(float *)(puVar1 + 4) - RVar6) +
                   (*(float *)puVar1 - RVar5) * (*(float *)puVar1 - RVar5) +
                   (*(float *)(puVar1 + 8) - RVar7) * (*(float *)(puVar1 + 8) - RVar7)) < fVar18) {
            ConvertToRealObject((CDummyObject *)(pauVar15[-1] + lVar2));
          }
        }
      }
      iVar8 = iVar8 + -1;
      lVar2 = lVar2 + -0x60;
    } while (iVar8 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cdca0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6cdcd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dae0, 8), (register, 0x4000, 4)` | Direct function call |
| 2 | `0x6cdcd0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x6cdcd0` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6cdcd0` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6cdcd0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6cdcd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6cdcd0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6cdcd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6cdcd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x6cdcd4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6cdcd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6cdcdc` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6cdcdc` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6cdcdc` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6cdcdc` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6cdcdc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 17 | `0x6cdcdc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8)` | Load value from memory address |
| 18 | `0x6cdcdc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8)` | Load value from memory address |
| 19 | `0x6cdce8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 20 | `0x6cdce8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6cdce8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6cdce8` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6cdce8` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6cdce8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6cdce8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6cdce8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6cdce8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6cdcec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6cdcec` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6cdcec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012c, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6cdcf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 32 | `0x6cdcf4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6cdcf4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6cdcf4` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6cdcf4` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6cdcf4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6cdcf4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6cdcf4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6cdcf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6cdcfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x6cdcfc` | **CBRANCH** | `` | `(ram, 0x6cdd34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6cdcfc` | **COPY** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x6cdd00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000294, 8)` | Load value from memory address |
| 44 | `0x6cdd00` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6cdd00` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6cdd00` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6cdd08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6cdd08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6cdd0c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x6cdd0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6cdd0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6cdd0c` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6cdd0c` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6cdd0c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6cdd0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6cdd0c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6cdd0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6cdd10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x133, 4)` | Integer equality comparison (==) |
| 59 | `0x6cdd14` | **CBRANCH** | `` | `(ram, 0x6cdd30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6cdd18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6cdd18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6cdd1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x6cdd1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6cdd20` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000314, 1), (const, 0x7, 1)` | Bitwise AND |
| 65 | `0x6cdd20` | **CAST** | `(unique, 0x10000314, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 66 | `0x6cdd24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 67 | `0x6cdd28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6cdd28` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x6cdd30` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x6cdd34` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100000fc, 8), (register, 0x4098, 8), (register, 0x4040, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6cdd34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6cdd34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6cdd34` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6cdd34` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6cdd34` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6cdd34` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6cdd34` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6cdd34` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6cdd34` | **COPY** | `(unique, 0x100002c4, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 80 | `0x6cdd40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x6cdd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6cdd44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x6cdd44` | **CBRANCH** | `` | `(ram, 0x6cdda0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6cdd48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x6cdd50` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x100000cb, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 86 | `0x6cdd54` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x220, 8)` | Integer multiplication |
| 87 | `0x6cdd58` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x100000d3, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 88 | `0x6cdd58` | **COPY** | `(unique, 0x100002f4, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 89 | `0x6cdd5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x6cdd5c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6cdd5c` | **MULTIEQUAL** | `(unique, 0x100000cb, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6cdd5c` | **MULTIEQUAL** | `(unique, 0x100000d3, 8)` | `(unique, 0x100002f4, 8), (unique, 0x100002fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6cdd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6cdd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6cdd5c` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6cdd5c` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6cdd5c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6cdd5c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6cdd5c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6cdd5c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6cdd5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6cdd60` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x6cdd60` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x6cdd64` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000315, 1)` | Signed integer less-than (<) |
| 105 | `0x6cdd64` | **CBRANCH** | `` | `(ram, 0x6cdd90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6cdd64` | **CAST** | `(unique, 0x10000315, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 107 | `0x6cdd68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 108 | `0x6cdd68` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6cdd70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000056, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 110 | `0x6cdd70` | **INT_2COMP** | `(unique, 0x10000316, 8)` | `(register, 0x40b8, 8)` | Two's complement negation (unary minus) |
| 111 | `0x6cdd70` | **CAST** | `(unique, 0x10000056, 8)` | `(unique, 0x10000316, 8)` | Type cast without changing bit representation |
| 112 | `0x6cdd74` | **CBRANCH** | `` | `(ram, 0x6cdd90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6cdd78` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000031e, 8), (unique, 0x10000326, 8)` | Integer subtraction |
| 114 | `0x6cdd78` | **CAST** | `(unique, 0x1000031e, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 115 | `0x6cdd78` | **CAST** | `(unique, 0x10000326, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 116 | `0x6cdd7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x40b8, 8)` | Integer inequality comparison (!=) |
| 117 | `0x6cdd80` | **CBRANCH** | `` | `(ram, 0x6cdd90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6cdd84` | **PTRADD** | `(unique, 0x100001ac, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6cdd84` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6cdd84` | **PTRADD** | `(unique, 0x1000032e, 8)` | `(unique, 0x100001b4, 8), (unique, 0x100000d3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6cdd84` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000032e, 8)` | Type cast without changing bit representation |
| 122 | `0x6cdd8c` | **CALL** | `` | `(ram, 0x6cd398, 8), (unique, 0x24100, 8), (unique, 0x10000336, 8)` | Direct function call |
| 123 | `0x6cdd8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6cdd8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6cdd8c` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6cdd8c` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6cdd8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6cdd8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6cdd8c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6cdd8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6cdd8c` | **CAST** | `(unique, 0x10000336, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 132 | `0x6cdd90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6cdd90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6cdd90` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6cdd90` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x6cdd90` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x6cdd90` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x6cdd90` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x6cdd90` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6cdd94` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 141 | `0x6cdd9c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x6cdd9c` | **CBRANCH** | `` | `(ram, 0x6cdd5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6cdd9c` | **COPY** | `(unique, 0x100002fc, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 144 | `0x6cdda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6cdda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6cdda0` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6cdda0` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6cdda0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6cdda0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6cdda0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6cdda0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6cdda0` | **COPY** | `(unique, 0x100002cc, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 153 | `0x6cdda0` | **COPY** | `(unique, 0x100002dc, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 154 | `0x6cddac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x6cddac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6cddb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 157 | `0x6cddb0` | **CBRANCH** | `` | `(ram, 0x6cdeb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6cddc4` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x6cddc4` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x6cddc4` | **COPY** | `(unique, 0x100002d4, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 161 | `0x6cddc4` | **COPY** | `(unique, 0x100002d8, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 162 | `0x6cddd0` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x443b8000, 4)` | Direct copy/assignment of a value |
| 163 | `0x6cdddc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 164 | `0x6cdde4` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x100000db, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 165 | `0x6cdde8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer multiplication |
| 166 | `0x6cddf0` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x100000e3, 8), (const, 0xffffffffffffffa0, 8)` | Integer addition |
| 167 | `0x6cddf4` | **COPY** | `(unique, 0x10000304, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 168 | `0x6cddf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x6cddf8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6cddf8` | **MULTIEQUAL** | `(unique, 0x100000db, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6cddf8` | **MULTIEQUAL** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000304, 8), (unique, 0x1000030c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6cddf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6cddf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6cddf8` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6cddf8` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6cddf8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6cddf8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6cddf8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6cddf8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6cddf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6cddfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x6cddfc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 183 | `0x6cde00` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000033e, 1)` | Signed integer less-than (<) |
| 184 | `0x6cde00` | **CBRANCH** | `` | `(ram, 0x6cdea0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6cde00` | **CAST** | `(unique, 0x1000033e, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 186 | `0x6cde04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 187 | `0x6cde04` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6cde08` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x6cde08` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6cde08` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001cc, 8), (unique, 0x100000e3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x6cde0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 192 | `0x6cde0c` | **CBRANCH** | `` | `(ram, 0x6cdea0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 193 | `0x6cde10` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x6cde10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 195 | `0x6cde14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 196 | `0x6cde14` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 197 | `0x6cde18` | **CBRANCH** | `` | `(ram, 0x6cde28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6cde20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 199 | `0x6cde24` | **CBRANCH** | `` | `(ram, 0x6cdea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x6cde2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 201 | `0x6cde2c` | **INT_ADD** | `(unique, 0x100001fc, 8)` | `(unique, 0x100000e3, 8), (const, 0x28, 8)` | Integer addition |
| 202 | `0x6cde2c` | **PTRADD** | `(unique, 0x10000204, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x6cde2c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6cde2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020c, 8), (unique, 0x100001fc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x6cde30` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000033f, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 206 | `0x6cde30` | **CBRANCH** | `` | `(ram, 0x6cdea0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6cde30` | **CAST** | `(unique, 0x1000033f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 208 | `0x6cde34` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 209 | `0x6cde34` | **INT_ADD** | `(unique, 0x1000021c, 8)` | `(unique, 0x100000e3, 8), (const, 0x18, 8)` | Integer addition |
| 210 | `0x6cde34` | **PTRADD** | `(unique, 0x10000224, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x6cde34` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6cde34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000022c, 8), (unique, 0x1000021c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x6cde34` | **CAST** | `(unique, 0x10000340, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 214 | `0x6cde38` | **INT_ADD** | `(unique, 0x1000023c, 8)` | `(unique, 0x100000e3, 8), (const, 0x8, 8)` | Integer addition |
| 215 | `0x6cde38` | **PTRADD** | `(unique, 0x10000244, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x6cde38` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6cde38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000024c, 8), (unique, 0x1000023c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x6cde3c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000348, 8)` | Load value from memory address |
| 219 | `0x6cde3c` | **INT_ADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x100000e3, 8), (const, 0x32, 8)` | Integer addition |
| 220 | `0x6cde3c` | **PTRADD** | `(unique, 0x10000264, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x6cde3c` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6cde3c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000026c, 8), (unique, 0x1000025c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x6cde3c` | **CAST** | `(unique, 0x10000348, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 224 | `0x6cde40` | **INT_ADD** | `(unique, 0x10000350, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 225 | `0x6cde40` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000350, 8)` | Type cast without changing bit representation |
| 226 | `0x6cde44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x6cde48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x6cde48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002e0, 8), (unique, 0x100002e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6cde48` | **COPY** | `(unique, 0x100002e0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 230 | `0x6cde48` | **COPY** | `(unique, 0x100002e8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 231 | `0x6cde4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000358, 8)` | Load value from memory address |
| 232 | `0x6cde4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000360, 8)` | Load value from memory address |
| 233 | `0x6cde4c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x6cde4c` | **CAST** | `(unique, 0x10000358, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 235 | `0x6cde4c` | **CAST** | `(unique, 0x10000360, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 236 | `0x6cde50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000368, 8)` | Load value from memory address |
| 237 | `0x6cde50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x6cde50` | **CAST** | `(unique, 0x10000368, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 239 | `0x6cde58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100002d8, 4)` | Floating-point subtraction |
| 240 | `0x6cde5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100002d4, 4)` | Floating-point subtraction |
| 241 | `0x6cde60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 242 | `0x6cde64` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x100002dc, 4)` | Floating-point subtraction |
| 243 | `0x6cde68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 244 | `0x6cde68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 245 | `0x6cde6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 246 | `0x6cde6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 247 | `0x6cde70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 248 | `0x6cde70` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 249 | `0x6cde70` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9862ac, 2)` | Zero-extend integer to a larger bit-width |
| 250 | `0x6cde74` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 251 | `0x6cde7c` | **CBRANCH** | `` | `(ram, 0x6cde90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x6cde7c` | **COPY** | `(unique, 0x100002f0, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 253 | `0x6cde84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 254 | `0x6cde84` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9862ae, 2)` | Zero-extend integer to a larger bit-width |
| 255 | `0x6cde88` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 256 | `0x6cde8c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 257 | `0x6cde8c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000104, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x6cde8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000370, 8)` | Load value from memory address |
| 259 | `0x6cde8c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0x85dba8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6cde8c` | **CAST** | `(unique, 0x10000370, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 261 | `0x6cde90` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100002f0, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6cde90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 263 | `0x6cde94` | **CBRANCH** | `` | `(ram, 0x6cdea0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 264 | `0x6cde98` | **PTRADD** | `(unique, 0x1000027c, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x6cde98` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6cde98` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000284, 8), (unique, 0x100000e3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x6cde9c` | **CALL** | `` | `(ram, 0x6cd844, 8), (unique, 0x10000378, 8)` | Direct function call |
| 268 | `0x6cde9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6cde9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6cde9c` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6cde9c` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6cde9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6cde9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6cde9c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6cde9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6cde9c` | **CAST** | `(unique, 0x10000378, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 277 | `0x6cdea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6cdea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6cdea0` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6cdea0` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6cdea0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6cdea0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6cdea0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6cdea0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6cdea4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 286 | `0x6cdeac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 287 | `0x6cdeac` | **CBRANCH** | `` | `(ram, 0x6cddf8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 288 | `0x6cdeac` | **COPY** | `(unique, 0x1000030c, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 289 | `0x6cdeb0` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6cdeb0` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6cdeb0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6cdeb0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6cdeb0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6cdeb0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6cded0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 296 | `0x6cded0` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 297 | `0x6cded0` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 298 | `0x6cded0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 299 | `0x6cded0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 300 | `0x6cded0` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 301 | `0x6cded0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x100000d3, 8) | ? | — | 132 | 1806 | 1674 |
| lVar2 | (unique, 0x100000e3, 8) | ? | — | 237 | 1832 | 1595 |
| lVar2 | (unique, 0x100002f4, 8) | ? | — | 1462 | 1850 | 388 |
| lVar2 | (unique, 0x100002fc, 8) | ? | — | 1462 | 1851 | 389 |
| lVar2 | (unique, 0x10000304, 8) | ? | — | 1466 | 1852 | 386 |
| lVar2 | (unique, 0x1000030c, 8) | ? | — | 1466 | 1853 | 387 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 660 | 1866 | 1206 |
| puVar1 | (unique, 0x100002e0, 8) | ? | — | 660 | 1847 | 1187 |
| puVar1 | (unique, 0x100002e8, 8) | ? | — | 660 | 1848 | 1188 |
| RVar6 | (unique, 0x100002d8, 4) | ? | — | 366 | 1845 | 1479 |
| RVar5 | (unique, 0x100002d4, 4) | ? | — | 371 | 1844 | 1473 |
| pCVar4 | (unique, 0x100002cc, 8) | ? | — | 1797 | 1843 | 46 |
| pCVar3 | (unique, 0x100002c4, 8) | ? | — | 1794 | 1842 | 48 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 66 | 1788 | 1722 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 53 | 1837 | 1784 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 124 | 1411 | 1287 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 192 | 1422 | 1230 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 181 | 1411 | 1230 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 453 | 1422 | 969 |
| iVar8 | (register, 0x4000, 4) | ? | — | 83 | 89 | 6 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 453 | 1422 | 969 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 181 | 1411 | 1230 |
| RVar7 | (unique, 0x100002dc, 4) | ? | — | 381 | 1846 | 1465 |
| pauVar14 | (register, 0x4040, 8) | ? | — | 147 | 1858 | 1711 |
| lVar13 | (unique, 0x100000cb, 8) | ? | — | 130 | 1461 | 1331 |
| lVar13 | (unique, 0x100000db, 8) | ? | — | 234 | 1465 | 1231 |
| lVar13 | (register, 0x4040, 8) | ? | — | 128 | 1461 | 1333 |
| lVar13 | (register, 0x4040, 8) | ? | — | 230 | 1465 | 1235 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 130 | 1461 | 1331 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 234 | 1465 | 1231 |
| pCVar12 | (unique, 0x3b500, 8) | ? | — | 115 | 980 | 865 |
| pCVar12 | (unique, 0x100000fc, 8) | ? | — | 980 | 1698 | 718 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 97 | 1792 | 1695 |
| pCVar12 | (register, 0x4098, 8) | ? | — | 980 | 1857 | 877 |
| pCVar12 | (register, 0x4098, 8) | ? | — | 517 | 980 | 463 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 72 | 1791 | 1719 |
| fVar18 | (unique, 0x100002f0, 4) | ? | — | 1433 | 1849 | 416 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1433 | 1451 | 18 |
| fVar18 | (register, 0x5020, 4) | ? | — | 424 | 1433 | 1009 |
| lVar17 | (register, 0x40b8, 8) | ? | — | 132 | 1851 | 1719 |
| eVar16 | (register, 0x4048, 4) | ? | — | 277 | 904 | 627 |
| local_80 | (register, 0x4040, 8) | ? | — | 1472 | 1839 | 367 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1472 | 1473 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1473 | 1483 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1474 | 1483 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1481 | 1483 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1475 | 1482 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1475 | 1478 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1478 | 1482 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1469 | 1481 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1476 | 1480 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1476 | 1477 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1477 | 1480 | 3 |
| pauVar15 | (register, 0x4040, 8) | ? | — | 259 | 1830 | 1571 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (unique, 0x100000d3, 8) | 0x6cdd5c | INT_ADD@0x6cdd58, PTRADD@0x6cdd84 |
| lVar2 | (unique, 0x100000e3, 8) | 0x6cddf8 | INT_ADD@0x6cddf0, PTRADD@0x6cde08, INT_ADD@0x6cde2c, INT_ADD@0x6cde34, INT_ADD@0x6cde38... |
| puVar1 | (unique, 0x3b500, 8) | 0x6cde48 | CAST@0x6cde4c, PTRADD@0x6cde4c, PTRADD@0x6cde50 |
| iVar8 | (register, 0x40a0, 4) | 0x6cddf8 | INT_ADD@0x6cdea4 |
| iVar8 | (register, 0x40a8, 4) | 0x6cdd5c | INT_ADD@0x6cdd94 |
| lVar13 | (unique, 0x100000cb, 8) | 0x6cdd5c | INT_ADD@0x6cdd50 |
| lVar13 | (unique, 0x100000db, 8) | 0x6cddf8 | INT_ADD@0x6cdde4 |
| pCVar12 | (register, 0x4098, 8) | 0x6cdd34 | CAST@0x6cdd78 |
| fVar18 | (register, 0x5020, 4) | 0x6cde90 | FLOAT_LESS@0x6cde90 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6cdd34 | MULTIEQUAL@0x6cdd5c, MULTIEQUAL@0x6cdda0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6cdd5c | INDIRECT@0x6cdd8c, MULTIEQUAL@0x6cdd90, MULTIEQUAL@0x6cdd90, MULTIEQUAL@0x6cdd90 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6cdd90 | MULTIEQUAL@0x6cdd5c, MULTIEQUAL@0x6cdda0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6cdda0 | SUBPIECE@0x6cddc4, SUBPIECE@0x6cddc4, MULTIEQUAL@0x6cddf8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6cddf8 | INDIRECT@0x6cde9c, MULTIEQUAL@0x6cdea0, MULTIEQUAL@0x6cdea0, MULTIEQUAL@0x6cdea0, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6cdea0 | MULTIEQUAL@0x6cddf8 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 160

## Decompiler AST

Nodes: 632 | Edges: 631

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cdca0 | — |
| block_1 | BlockNode | B1 | 0x6cdd00 | — |
| block_2 | BlockNode | B2 | 0x6cdd30 | — |
| block_3 | BlockNode | B3 | 0x6cdd18 | — |
| block_4 | BlockNode | B4 | 0x6cdd28 | — |
| block_5 | BlockNode | B5 | 0x6cdd34 | — |
| block_6 | BlockNode | B6 | 0x6cdd48 | — |
| block_7 | BlockNode | B7 | 0x6cdd5c | — |
| block_8 | BlockNode | B8 | 0x6cdd68 | — |
| block_9 | BlockNode | B9 | 0x6cdd78 | — |
| block_10 | BlockNode | B10 | 0x6cdd84 | — |
| block_11 | BlockNode | B11 | 0x6cdd90 | — |
| block_12 | BlockNode | B12 | 0x6cdda0 | — |
| block_13 | BlockNode | B13 | 0x6cddb4 | — |
| block_14 | BlockNode | B14 | 0x6cddf8 | — |
| block_15 | BlockNode | B15 | 0x6cde04 | — |
| block_16 | BlockNode | B16 | 0x6cde10 | — |
| block_17 | BlockNode | B17 | 0x6cde1c | — |
| block_18 | BlockNode | B18 | 0x6cde28 | — |
| block_19 | BlockNode | B19 | 0x6cde34 | — |
| block_20 | BlockNode | B20 | 0x6cde48 | — |
| block_21 | BlockNode | B21 | 0x6cde48 | — |
| block_22 | BlockNode | B22 | 0x6cde80 | — |
| block_23 | BlockNode | B23 | 0x6cde90 | — |
| block_24 | BlockNode | B24 | 0x6cde98 | — |
| block_25 | BlockNode | B25 | 0x6cdea0 | — |
| block_26 | BlockNode | B26 | 0x6cdeb0 | — |
| stmt_0 | StmtNode | assignment | 0x6cdca0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6cdcd0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32dae0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cdcd0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cdcd0 | 3 |
| expr_7 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x35, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cdcd0 | 4 |
| expr_9 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x35, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cdcd0 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x35, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cdcd0 | 6 |
| expr_13 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cdcd0 | 7 |
| expr_15 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cdcd0 | 8 |
| expr_17 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x35, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6cdcd4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cdcd4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cdcd4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cdcdc | 12 |
| expr_25 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cdcdc | 13 |
| expr_27 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cdcdc | 14 |
| expr_29 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cdcdc | 15 |
| expr_31 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002b4, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cdcdc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | load | 0x6cdcdc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002ac, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6cdcdc | 18 |
| expr_37 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100002bc, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6cdce8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cdce8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cdce8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6cdce8 | 22 |
| expr_45 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cdce8 | 23 |
| expr_47 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cdce8 | 24 |
| expr_49 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cdce8 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cdce8 | 26 |
| expr_53 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x42, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cdce8 | 27 |
| expr_55 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | load | 0x6cdcec | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cdcec | 29 |
| expr_59 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cdcec | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012c, 8), (const, 0x538, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6cdcf4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cdcf4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cdcf4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x48, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cdcf4 | 34 |
| expr_69 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x48, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cdcf4 | 35 |
| expr_71 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x48, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cdcf4 | 36 |
| expr_73 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x48, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cdcf4 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x48, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cdcf4 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x48, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cdcf4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x48, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cdcfc | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6cdcfc | 41 |
| expr_83 | ExprNode | None (ram, 0x6cdd34, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cdcfc | 42 |
| expr_85 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6cdd00 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000294, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6cdd00 | 44 |
| expr_89 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6cdd00 | 45 |
| expr_91 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6cdd00 | 46 |
| expr_93 | ExprNode | (unique, 0x10000294, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6cdd08 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6cdd08 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x6cdd0c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cdd0c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x53, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cdd0c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x53, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cdd0c | 52 |
| expr_105 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x53, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cdd0c | 53 |
| expr_107 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x53, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cdd0c | 54 |
| expr_109 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x53, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cdd0c | 55 |
| expr_111 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x53, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6cdd0c | 56 |
| expr_113 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x53, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6cdd0c | 57 |
| expr_115 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x53, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cdd10 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x133, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x6cdd14 | 59 |
| expr_119 | ExprNode | None (ram, 0x6cdd30, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6cdd18 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cdd18 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6cdd1c | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cdd1c | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cdd20 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000314, 1), (const, 0x7, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6cdd20 | 65 |
| expr_131 | ExprNode | (unique, 0x10000314, 1) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cdd24 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x6cdd28 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cdd28 | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6cdd30 | 69 |
| expr_139 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cdd34 | 70 |
| expr_141 | ExprNode | (register, 0x4098, 8) (unique, 0x100000fc, 8), (register, 0x4098, 8), (regist... | — | — |
| stmt_142 | StmtNode | assignment | 0x6cdd34 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x6cdd34 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x6cdd34 | 73 |
| expr_147 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2)... | — | — |
| stmt_148 | StmtNode | assignment | 0x6cdd34 | 74 |
| expr_149 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2)... | — | — |
| stmt_150 | StmtNode | assignment | 0x6cdd34 | 75 |
| expr_151 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_152 | StmtNode | assignment | 0x6cdd34 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_154 | StmtNode | assignment | 0x6cdd34 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)... | — | — |
| stmt_156 | StmtNode | assignment | 0x6cdd34 | 78 |
| expr_157 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_158 | StmtNode | assignment | 0x6cdd34 | 79 |
| expr_159 | ExprNode | (unique, 0x100002c4, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6cdd40 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cdd40 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cdd44 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x6cdd44 | 83 |
| expr_167 | ExprNode | None (ram, 0x6cdda0, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cdd48 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6cdd50 | 85 |
| expr_171 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000cb, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cdd54 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x220, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6cdd58 | 87 |
| expr_175 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000d3, 8), (const, 0xfffffffffffffde0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6cdd58 | 88 |
| expr_177 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6cdd5c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6cdd5c | 90 |
| expr_181 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6cdd5c | 91 |
| expr_183 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6cdd5c | 92 |
| expr_185 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100002f4, 8), (unique, 0x100002fc, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cdd5c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x6cdd5c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x6cdd5c | 95 |
| expr_191 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cdd5c | 96 |
| expr_193 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cdd5c | 97 |
| expr_195 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6cdd5c | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6cdd5c | 99 |
| expr_199 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6cdd5c | 100 |
| expr_201 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6cdd5c | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c4, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6cdd60 | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_206 | StmtNode | load | 0x6cdd60 | 103 |
| expr_207 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6cdd64 | 104 |
| expr_209 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000315, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x6cdd64 | 105 |
| expr_211 | ExprNode | None (ram, 0x6cdd90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6cdd64 | 106 |
| expr_213 | ExprNode | (unique, 0x10000315, 1) (unique, 0x4b700, 1) | — | — |
| stmt_214 | StmtNode | load | 0x6cdd68 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6cdd68 | 108 |
| expr_217 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6cdd70 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x10000056, 8), (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6cdd70 | 110 |
| expr_221 | ExprNode | (unique, 0x10000316, 8) (register, 0x40b8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6cdd70 | 111 |
| expr_223 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000316, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x6cdd74 | 112 |
| expr_225 | ExprNode | None (ram, 0x6cdd90, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6cdd78 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (unique, 0x1000031e, 8), (unique, 0x10000326, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6cdd78 | 114 |
| expr_229 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4098, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6cdd78 | 115 |
| expr_231 | ExprNode | (unique, 0x10000326, 8) (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6cdd7c | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x40b8, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x6cdd80 | 117 |
| expr_235 | ExprNode | None (ram, 0x6cdd90, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6cdd84 | 118 |
| expr_237 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_238 | StmtNode | assignment | 0x6cdd84 | 119 |
| expr_239 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6cdd84 | 120 |
| expr_241 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x100001b4, 8), (unique, 0x100000d3, 8), (co... | — | — |
| stmt_242 | StmtNode | assignment | 0x6cdd84 | 121 |
| expr_243 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000032e, 8) | — | — |
| stmt_244 | StmtNode | call | 0x6cdd8c | 122 |
| expr_245 | ExprNode | None (ram, 0x6cd398, 8), (unique, 0x24100, 8), (unique, 0x10000336, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6cdd8c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6cdd8c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6cdd8c | 125 |
| expr_251 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0xb3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6cdd8c | 126 |
| expr_253 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0xb3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6cdd8c | 127 |
| expr_255 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xb3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6cdd8c | 128 |
| expr_257 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6cdd8c | 129 |
| expr_259 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0xb3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6cdd8c | 130 |
| expr_261 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6cdd8c | 131 |
| expr_263 | ExprNode | (unique, 0x10000336, 8) (register, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6cdd90 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x6cdd90 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x6cdd90 | 134 |
| expr_269 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2)... | — | — |
| stmt_270 | StmtNode | assignment | 0x6cdd90 | 135 |
| expr_271 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2)... | — | — |
| stmt_272 | StmtNode | assignment | 0x6cdd90 | 136 |
| expr_273 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_274 | StmtNode | assignment | 0x6cdd90 | 137 |
| expr_275 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_276 | StmtNode | assignment | 0x6cdd90 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)... | — | — |
| stmt_278 | StmtNode | assignment | 0x6cdd90 | 139 |
| expr_279 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_280 | StmtNode | assignment | 0x6cdd94 | 140 |
| expr_281 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6cdd9c | 141 |
| expr_283 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x6cdd9c | 142 |
| expr_285 | ExprNode | None (ram, 0x6cdd5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6cdd9c | 143 |
| expr_287 | ExprNode | (unique, 0x100002fc, 8) (register, 0x40b8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6cdda0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x6cdda0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x6cdda0 | 146 |
| expr_293 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x6cdda0 | 147 |
| expr_295 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x6cdda0 | 148 |
| expr_297 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6cdda0 | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6cdda0 | 150 |
| expr_301 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6cdda0 | 151 |
| expr_303 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6cdda0 | 152 |
| expr_305 | ExprNode | (unique, 0x100002cc, 8) (ram, 0xcc3bd8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6cdda0 | 153 |
| expr_307 | ExprNode | (unique, 0x100002dc, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_308 | StmtNode | load | 0x6cddac | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6cddac | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd8, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6cddb0 | 156 |
| expr_313 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x6cddb0 | 157 |
| expr_315 | ExprNode | None (ram, 0x6cdeb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6cddc4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6cddc4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6cddc4 | 160 |
| expr_321 | ExprNode | (unique, 0x100002d4, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6cddc4 | 161 |
| expr_323 | ExprNode | (unique, 0x100002d8, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6cddd0 | 162 |
| expr_325 | ExprNode | (register, 0x5160, 4) (const, 0x443b8000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6cdddc | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6cdde4 | 164 |
| expr_329 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000db, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6cdde8 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6cddf0 | 166 |
| expr_333 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000e3, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6cddf4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000304, 8) (register, 0x4040, 8) | — | — |
| stmt_336 | StmtNode | load | 0x6cddf8 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6cddf8 | 169 |
| expr_339 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6cddf8 | 170 |
| expr_341 | ExprNode | (unique, 0x100000db, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6cddf8 | 171 |
| expr_343 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000304, 8), (unique, 0x1000030c, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6cddf8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x6cddf8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x6cddf8 | 174 |
| expr_349 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x6cddf8 | 175 |
| expr_351 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x6cddf8 | 176 |
| expr_353 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6cddf8 | 177 |
| expr_355 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6cddf8 | 178 |
| expr_357 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6cddf8 | 179 |
| expr_359 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6cddf8 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cc, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6cddfc | 181 |
| expr_363 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_364 | StmtNode | load | 0x6cddfc | 182 |
| expr_365 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6cde00 | 183 |
| expr_367 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000033e, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x6cde00 | 184 |
| expr_369 | ExprNode | None (ram, 0x6cdea0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6cde00 | 185 |
| expr_371 | ExprNode | (unique, 0x1000033e, 1) (unique, 0x4b700, 1) | — | — |
| stmt_372 | StmtNode | load | 0x6cde04 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6cde04 | 187 |
| expr_375 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x100002cc, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6cde08 | 188 |
| expr_377 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_378 | StmtNode | assignment | 0x6cde08 | 189 |
| expr_379 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6cde08 | 190 |
| expr_381 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001cc, 8), (unique, 0x100000e3, 8), (const... | — | — |
| stmt_382 | StmtNode | assignment | 0x6cde0c | 191 |
| expr_383 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x6cde0c | 192 |
| expr_385 | ExprNode | None (ram, 0x6cdea0, 1), (unique, 0x31600, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x6cde10 | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x4b, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | load | 0x6cde10 | 194 |
| expr_389 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6cde14 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0xd, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6cde14 | 196 |
| expr_393 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x6cde18 | 197 |
| expr_395 | ExprNode | None (ram, 0x6cde28, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6cde20 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4048, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x6cde24 | 199 |
| expr_399 | ExprNode | None (ram, 0x6cdea0, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | load | 0x6cde2c | 200 |
| expr_401 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6cde2c | 201 |
| expr_403 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100000e3, 8), (const, 0x28, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6cde2c | 202 |
| expr_405 | ExprNode | (unique, 0x10000204, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_406 | StmtNode | assignment | 0x6cde2c | 203 |
| expr_407 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6cde2c | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020c, 8), (unique, 0x100001fc, 8), (const,... | — | — |
| stmt_410 | StmtNode | assignment | 0x6cde30 | 205 |
| expr_411 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000033f, 1), (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x6cde30 | 206 |
| expr_413 | ExprNode | None (ram, 0x6cdea0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6cde30 | 207 |
| expr_415 | ExprNode | (unique, 0x1000033f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_416 | StmtNode | load | 0x6cde34 | 208 |
| expr_417 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000340, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6cde34 | 209 |
| expr_419 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100000e3, 8), (const, 0x18, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6cde34 | 210 |
| expr_421 | ExprNode | (unique, 0x10000224, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_422 | StmtNode | assignment | 0x6cde34 | 211 |
| expr_423 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6cde34 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022c, 8), (unique, 0x1000021c, 8), (const,... | — | — |
| stmt_426 | StmtNode | assignment | 0x6cde34 | 213 |
| expr_427 | ExprNode | (unique, 0x10000340, 8) (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6cde38 | 214 |
| expr_429 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x100000e3, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6cde38 | 215 |
| expr_431 | ExprNode | (unique, 0x10000244, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_432 | StmtNode | assignment | 0x6cde38 | 216 |
| expr_433 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6cde38 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024c, 8), (unique, 0x1000023c, 8), (const... | — | — |
| stmt_436 | StmtNode | load | 0x6cde3c | 218 |
| expr_437 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000348, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6cde3c | 219 |
| expr_439 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100000e3, 8), (const, 0x32, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6cde3c | 220 |
| expr_441 | ExprNode | (unique, 0x10000264, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_442 | StmtNode | assignment | 0x6cde3c | 221 |
| expr_443 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6cde3c | 222 |
| expr_445 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000026c, 8), (unique, 0x1000025c, 8), (const,... | — | — |
| stmt_446 | StmtNode | assignment | 0x6cde3c | 223 |
| expr_447 | ExprNode | (unique, 0x10000348, 8) (unique, 0xbe00, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6cde40 | 224 |
| expr_449 | ExprNode | (unique, 0x10000350, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6cde40 | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000350, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6cde44 | 226 |
| expr_453 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | branch | 0x6cde48 | 227 |
| expr_455 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x6cde48 | 228 |
| expr_457 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002e0, 8), (unique, 0x100002e8, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6cde48 | 229 |
| expr_459 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6cde48 | 230 |
| expr_461 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_462 | StmtNode | load | 0x6cde4c | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000358, 8) | — | — |
| stmt_464 | StmtNode | load | 0x6cde4c | 232 |
| expr_465 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000360, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6cde4c | 233 |
| expr_467 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6cde4c | 234 |
| expr_469 | ExprNode | (unique, 0x10000358, 8) (unique, 0x3b500, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x6cde4c | 235 |
| expr_471 | ExprNode | (unique, 0x10000360, 8) (unique, 0x1a2300, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cdca0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x6cdcd0 | (register, 0x4000, 8) = (ram, 0x32dae0, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32dae0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x6cdcd0 | (register, 0x4000, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4000, 4) | (ram, 0xcdcae8, 1) | inferred |
| 3 | 0x6cdcd0 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x35, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x35, 4) | inferred |
| 4 | 0x6cdcd0 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x35, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x35, 4) | inferred |
| 5 | 0x6cdcd0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x35, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x35, 4) | inferred |
| 6 | 0x6cdcd0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x35, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x35, 4) | inferred |
| 7 | 0x6cdcd0 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x35, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x35, 4) | inferred |
| 8 | 0x6cdcd0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x35, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x35, 4) | inferred |
| 9 | 0x6cdcd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x6cdcd4 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6cdcd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6cdcdc | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6cdcdc | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6cdcdc | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6cdcdc | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x4, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100002b4, 8), (const, 0x4, 8) | inferred |
| 16 | 0x6cdcdc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 17 | 0x6cdcdc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002ac, 8) | exact |
| 18 | 0x6cdcdc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002bc, 8) | exact |
| 19 | 0x6cdce8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 20 | 0x6cdce8 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4040, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (const, 0x42, 4) | inferred |
| 21 | 0x6cdce8 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0x42, 4) | inferred |
| 22 | 0x6cdce8 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x42, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x42, 4) | inferred |
| 23 | 0x6cdce8 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x42, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x42, 4) | inferred |
| 24 | 0x6cdce8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x42, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x42, 4) | inferred |
| 25 | 0x6cdce8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x42, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x42, 4) | inferred |
| 26 | 0x6cdce8 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x42, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x42, 4) | inferred |
| 27 | 0x6cdce8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x42, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x42, 4) | inferred |
| 28 | 0x6cdcec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6cdcec | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6cdcec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012c, 8), (const, 0x538, 8) | inferred |
| 31 | 0x6cdcf4 | (register, 0x4000, 8) = (ram, 0x31f5d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 32 | 0x6cdcf4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x48, 4) | inferred |
| 33 | 0x6cdcf4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x48, 4) | inferred |
| 34 | 0x6cdcf4 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x48, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x48, 4) | inferred |
| 35 | 0x6cdcf4 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x48, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x48, 4) | inferred |
| 36 | 0x6cdcf4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x48, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x48, 4) | inferred |
| 37 | 0x6cdcf4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x48, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x48, 4) | inferred |
| 38 | 0x6cdcf4 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x48, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x48, 4) | inferred |
| 39 | 0x6cdcf4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x48, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x48, 4) | inferred |
| 40 | 0x6cdcfc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6cdcfc | if ((unique, 0x31600, 1)) goto (ram, 0x6cdd34, 1) |  | (ram, 0x6cdd34, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x6cdcfc | (unique, 0x100000fc, 8) = copy((const, 0x0, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x6cdd00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000294, 8) | exact |
| 44 | 0x6cdd00 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6cdd00 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6cdd00 | (unique, 0x10000294, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6cdd08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6cdd08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6cdd0c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x6cdd0c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x53, 4) | inferred |
| 51 | 0x6cdd0c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x53, 4) | inferred |
| 52 | 0x6cdd0c | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x53, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x53, 4) | inferred |
| 53 | 0x6cdd0c | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x53, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x53, 4) | inferred |
| 54 | 0x6cdd0c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x53, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x53, 4) | inferred |
| 55 | 0x6cdd0c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x53, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x53, 4) | inferred |
| 56 | 0x6cdd0c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x53, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x53, 4) | inferred |
| 57 | 0x6cdd0c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x53, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x53, 4) | inferred |
| 58 | 0x6cdd10 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x133, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x133, 4) | inferred |
| 59 | 0x6cdd14 | if ((register, 0x108, 1)) goto (ram, 0x6cdd30, 1) |  | (ram, 0x6cdd30, 1), (register, 0x108, 1) | inferred |
| 60 | 0x6cdd18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6cdd18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 62 | 0x6cdd1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x6cdd1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 64 | 0x6cdd20 | (unique, 0x24300, 1) = int_and((unique, 0x10000314, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000314, 1), (const, 0x7, 1) | inferred |
| 65 | 0x6cdd20 | (unique, 0x10000314, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000314, 1) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x6cdd24 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 67 | 0x6cdd28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 68 | 0x6cdd28 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x6cdd30 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x6cdd34 | (register, 0x4098, 8) = phi((unique, 0x100000fc, 8), (register, 0x4098, 8), (register, 0x4040, 8), (unique, 0x3b500, 8)) | (register, 0x4098, 8) | (unique, 0x100000fc, 8), (register, 0x4098, 8), (register, 0x4040, ... | inferred |
| 71 | 0x6cdd34 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 72 | 0x6cdd34 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 73 | 0x6cdd34 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0... | inferred |
| 74 | 0x6cdd34 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0... | inferred |
| 75 | 0x6cdd34 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 76 | 0x6cdd34 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 77 | 0x6cdd34 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0... | inferred |
| 78 | 0x6cdd34 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 79 | 0x6cdd34 | (unique, 0x100002c4, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x100002c4, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 80 | 0x6cdd40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x6cdd40 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 82 | 0x6cdd44 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x6cdd44 | if ((unique, 0x31500, 1)) goto (ram, 0x6cdda0, 1) |  | (ram, 0x6cdda0, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x6cdd48 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 85 | 0x6cdd50 | (register, 0x40b0, 8) = (unique, 0x100000cb, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x100000cb, 8), (const, 0xffffffffffffffff, 8) | exact |
| 86 | 0x6cdd54 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x220, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 87 | 0x6cdd58 | (register, 0x40b8, 8) = (unique, 0x100000d3, 8) + (const, 0xfffffffffffffde0, 8) | (register, 0x40b8, 8) | (unique, 0x100000d3, 8), (const, 0xfffffffffffffde0, 8) | exact |
| 88 | 0x6cdd58 | (unique, 0x100002f4, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002f4, 8) | (register, 0x4040, 8) | inferred |
| 89 | 0x6cdd5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x6cdd5c | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 91 | 0x6cdd5c | (unique, 0x100000cb, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 92 | 0x6cdd5c | (unique, 0x100000d3, 8) = phi((unique, 0x100002f4, 8), (unique, 0x100002fc, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100002f4, 8), (unique, 0x100002fc, 8) | inferred |
| 93 | 0x6cdd5c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 94 | 0x6cdd5c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 95 | 0x6cdd5c | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 96 | 0x6cdd5c | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 97 | 0x6cdd5c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 98 | 0x6cdd5c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 99 | 0x6cdd5c | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 100 | 0x6cdd5c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 101 | 0x6cdd5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c4, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6cdd60 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 103 | 0x6cdd60 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x6cdd64 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000315, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000315, 1) | inferred |
| 105 | 0x6cdd64 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cdd90, 1) |  | (ram, 0x6cdd90, 1), (unique, 0x30c00, 1) | inferred |
| 106 | 0x6cdd64 | (unique, 0x10000315, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000315, 1) | (unique, 0x4b700, 1) | inferred |
| 107 | 0x6cdd68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 108 | 0x6cdd68 | (unique, 0x10000164, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6cdd70 | (register, 0x108, 1) = int_notequal((unique, 0x10000056, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (unique, 0x10000056, 8), (register, 0x4040, 8) | inferred |
| 110 | 0x6cdd70 | (unique, 0x10000316, 8) = int_2comp((register, 0x40b8, 8)) | (unique, 0x10000316, 8) | (register, 0x40b8, 8) | inferred |
| 111 | 0x6cdd70 | (unique, 0x10000056, 8) = cast((unique, 0x10000316, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000316, 8) | inferred |
| 112 | 0x6cdd74 | if ((register, 0x108, 1)) goto (ram, 0x6cdd90, 1) |  | (ram, 0x6cdd90, 1), (register, 0x108, 1) | inferred |
| 113 | 0x6cdd78 | (register, 0x4048, 8) = (unique, 0x1000031e, 8) - (unique, 0x10000326, 8) | (register, 0x4048, 8) | (unique, 0x1000031e, 8), (unique, 0x10000326, 8) | exact |
| 114 | 0x6cdd78 | (unique, 0x1000031e, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000031e, 8) | (register, 0x4098, 8) | inferred |
| 115 | 0x6cdd78 | (unique, 0x10000326, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000326, 8) | (register, 0x4040, 8) | inferred |
| 116 | 0x6cdd7c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x40b8, 8) | inferred |
| 117 | 0x6cdd80 | if ((register, 0x108, 1)) goto (ram, 0x6cdd90, 1) |  | (ram, 0x6cdd90, 1), (register, 0x108, 1) | inferred |
| 118 | 0x6cdd84 | (unique, 0x100001ac, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x100001ac, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 119 | 0x6cdd84 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6cdd84 | (unique, 0x1000032e, 8) = ptradd((unique, 0x100001b4, 8), (unique, 0x100000d3, 8), (const, 0x1, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100001b4, 8), (unique, 0x100000d3, 8), (const, 0x1, 8) | inferred |
| 121 | 0x6cdd84 | (unique, 0x24100, 8) = cast((unique, 0x1000032e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000032e, 8) | inferred |
| 122 | 0x6cdd8c | (ram, 0x6cd398, 8)((unique, 0x24100, 8), (unique, 0x10000336, 8)) |  | (ram, 0x6cd398, 8), (unique, 0x24100, 8), (unique, 0x10000336, 8) | inferred |
| 123 | 0x6cdd8c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb3, 4) | inferred |
| 124 | 0x6cdd8c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb3, 4) | inferred |
| 125 | 0x6cdd8c | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0xb3, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0xb3, 4) | inferred |
| 126 | 0x6cdd8c | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0xb3, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0xb3, 4) | inferred |
| 127 | 0x6cdd8c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb3, 4) | inferred |
| 128 | 0x6cdd8c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb3, 4) | inferred |
| 129 | 0x6cdd8c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xb3, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xb3, 4) | inferred |
| 130 | 0x6cdd8c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb3, 4) | inferred |
| 131 | 0x6cdd8c | (unique, 0x10000336, 8) = cast((register, 0x8, 8)) | (unique, 0x10000336, 8) | (register, 0x8, 8) | inferred |
| 132 | 0x6cdd90 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 133 | 0x6cdd90 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 134 | 0x6cdd90 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0... | inferred |
| 135 | 0x6cdd90 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0... | inferred |
| 136 | 0x6cdd90 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 137 | 0x6cdd90 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 138 | 0x6cdd90 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0... | inferred |
| 139 | 0x6cdd90 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 140 | 0x6cdd94 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 141 | 0x6cdd9c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 142 | 0x6cdd9c | if ((unique, 0x31300, 1)) goto (ram, 0x6cdd5c, 1) |  | (ram, 0x6cdd5c, 1), (unique, 0x31300, 1) | inferred |
| 143 | 0x6cdd9c | (unique, 0x100002fc, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100002fc, 8) | (register, 0x40b8, 8) | inferred |
| 144 | 0x6cdda0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 145 | 0x6cdda0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 146 | 0x6cdda0 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 147 | 0x6cdda0 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 148 | 0x6cdda0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 149 | 0x6cdda0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 150 | 0x6cdda0 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 151 | 0x6cdda0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 152 | 0x6cdda0 | (unique, 0x100002cc, 8) = copy((ram, 0xcc3bd8, 8)) | (unique, 0x100002cc, 8) | (ram, 0xcc3bd8, 8) | inferred |
| 153 | 0x6cdda0 | (unique, 0x100002dc, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x100002dc, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 154 | 0x6cddac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x6cddac | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd8, 8), (const, 0x10, 8) | inferred |
| 156 | 0x6cddb0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 157 | 0x6cddb0 | if ((unique, 0x31500, 1)) goto (ram, 0x6cdeb0, 1) |  | (ram, 0x6cdeb0, 1), (unique, 0x31500, 1) | inferred |
| 158 | 0x6cddc4 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6cddc4 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 160 | 0x6cddc4 | (unique, 0x100002d4, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x100002d4, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 161 | 0x6cddc4 | (unique, 0x100002d8, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x100002d8, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 162 | 0x6cddd0 | (register, 0x5160, 4) = copy((const, 0x443b8000, 4)) | (register, 0x5160, 4) | (const, 0x443b8000, 4) | inferred |
| 163 | 0x6cdddc | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 164 | 0x6cdde4 | (register, 0x40b0, 8) = (unique, 0x100000db, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x100000db, 8), (const, 0xffffffffffffffff, 8) | exact |
| 165 | 0x6cdde8 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x60, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 166 | 0x6cddf0 | (register, 0x40b8, 8) = (unique, 0x100000e3, 8) + (const, 0xffffffffffffffa0, 8) | (register, 0x40b8, 8) | (unique, 0x100000e3, 8), (const, 0xffffffffffffffa0, 8) | exact |
| 167 | 0x6cddf4 | (unique, 0x10000304, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000304, 8) | (register, 0x4040, 8) | inferred |
| 168 | 0x6cddf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x6cddf8 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 170 | 0x6cddf8 | (unique, 0x100000db, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x100000db, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 171 | 0x6cddf8 | (unique, 0x100000e3, 8) = phi((unique, 0x10000304, 8), (unique, 0x1000030c, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000304, 8), (unique, 0x1000030c, 8) | inferred |
| 172 | 0x6cddf8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 173 | 0x6cddf8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 174 | 0x6cddf8 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 175 | 0x6cddf8 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 176 | 0x6cddf8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 177 | 0x6cddf8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 178 | 0x6cddf8 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 179 | 0x6cddf8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 180 | 0x6cddf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cc, 8), (const, 0x8, 8) | inferred |
| 181 | 0x6cddfc | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 182 | 0x6cddfc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 183 | 0x6cde00 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000033e, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000033e, 1) | inferred |
| 184 | 0x6cde00 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cdea0, 1) |  | (ram, 0x6cdea0, 1), (unique, 0x30c00, 1) | inferred |
| 185 | 0x6cde00 | (unique, 0x1000033e, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000033e, 1) | (unique, 0x4b700, 1) | inferred |
| 186 | 0x6cde04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 187 | 0x6cde04 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6cde08 | (unique, 0x100001c4, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x100001c4, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 189 | 0x6cde08 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6cde08 | (unique, 0x24100, 8) = ptradd((unique, 0x100001cc, 8), (unique, 0x100000e3, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001cc, 8), (unique, 0x100000e3, 8), (const, 0x1, 8) | inferred |
| 191 | 0x6cde0c | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6cde0c | if ((unique, 0x31600, 1)) goto (ram, 0x6cdea0, 1) |  | (ram, 0x6cdea0, 1), (unique, 0x31600, 1) | inferred |
| 193 | 0x6cde10 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x4b, 8), (const, 0x1, 8) | inferred |
| 194 | 0x6cde10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 195 | 0x6cde14 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0xd, 4) | inferred |
| 196 | 0x6cde14 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 197 | 0x6cde18 | if ((register, 0x108, 1)) goto (ram, 0x6cde28, 1) |  | (ram, 0x6cde28, 1), (register, 0x108, 1) | inferred |
| 198 | 0x6cde20 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4048, 4) | inferred |
| 199 | 0x6cde24 | if ((register, 0x108, 1)) goto (ram, 0x6cdea0, 1) |  | (ram, 0x6cdea0, 1), (register, 0x108, 1) | inferred |
| 200 | 0x6cde2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 201 | 0x6cde2c | (unique, 0x100001fc, 8) = (unique, 0x100000e3, 8) + (const, 0x28, 8) | (unique, 0x100001fc, 8) | (unique, 0x100000e3, 8), (const, 0x28, 8) | exact |
| 202 | 0x6cde2c | (unique, 0x10000204, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x10000204, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 203 | 0x6cde2c | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6cde2c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000020c, 8), (unique, 0x100001fc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020c, 8), (unique, 0x100001fc, 8), (const, 0x1, 8) | inferred |
| 205 | 0x6cde30 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000033f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000033f, 1), (const, 0x0, 1) | inferred |
| 206 | 0x6cde30 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cdea0, 1) |  | (ram, 0x6cdea0, 1), (unique, 0x30c00, 1) | inferred |
| 207 | 0x6cde30 | (unique, 0x1000033f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000033f, 1) | (unique, 0x4a100, 1) | inferred |
| 208 | 0x6cde34 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 209 | 0x6cde34 | (unique, 0x1000021c, 8) = (unique, 0x100000e3, 8) + (const, 0x18, 8) | (unique, 0x1000021c, 8) | (unique, 0x100000e3, 8), (const, 0x18, 8) | exact |
| 210 | 0x6cde34 | (unique, 0x10000224, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x10000224, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 211 | 0x6cde34 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6cde34 | (unique, 0xc200, 8) = ptradd((unique, 0x1000022c, 8), (unique, 0x1000021c, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022c, 8), (unique, 0x1000021c, 8), (const, 0x1, 8) | inferred |
| 213 | 0x6cde34 | (unique, 0x10000340, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000340, 8) | (unique, 0xc200, 8) | inferred |
| 214 | 0x6cde38 | (unique, 0x1000023c, 8) = (unique, 0x100000e3, 8) + (const, 0x8, 8) | (unique, 0x1000023c, 8) | (unique, 0x100000e3, 8), (const, 0x8, 8) | exact |
| 215 | 0x6cde38 | (unique, 0x10000244, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x10000244, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 216 | 0x6cde38 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6cde38 | (unique, 0x23700, 8) = ptradd((unique, 0x1000024c, 8), (unique, 0x1000023c, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024c, 8), (unique, 0x1000023c, 8), (const, 0x1, 8) | inferred |
| 218 | 0x6cde3c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000348, 8) | exact |
| 219 | 0x6cde3c | (unique, 0x1000025c, 8) = (unique, 0x100000e3, 8) + (const, 0x32, 8) | (unique, 0x1000025c, 8) | (unique, 0x100000e3, 8), (const, 0x32, 8) | exact |
| 220 | 0x6cde3c | (unique, 0x10000264, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x10000264, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 221 | 0x6cde3c | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 222 | 0x6cde3c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000026c, 8), (unique, 0x1000025c, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000026c, 8), (unique, 0x1000025c, 8), (const, 0x1, 8) | inferred |
| 223 | 0x6cde3c | (unique, 0x10000348, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000348, 8) | (unique, 0xbe00, 8) | inferred |
| 224 | 0x6cde40 | (unique, 0x10000350, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x10000350, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 225 | 0x6cde40 | (unique, 0x23700, 8) = cast((unique, 0x10000350, 8)) | (unique, 0x23700, 8) | (unique, 0x10000350, 8) | inferred |
| 226 | 0x6cde44 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 227 | 0x6cde48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 228 | 0x6cde48 | (unique, 0x3b500, 8) = phi((unique, 0x100002e0, 8), (unique, 0x100002e8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002e0, 8), (unique, 0x100002e8, 8) | inferred |
| 229 | 0x6cde48 | (unique, 0x100002e0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002e0, 8) | (unique, 0x23700, 8) | inferred |
| 230 | 0x6cde48 | (unique, 0x100002e8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002e8, 8) | (unique, 0x23700, 8) | inferred |
| 231 | 0x6cde4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000358, 8) | exact |
| 232 | 0x6cde4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000360, 8) | exact |
| 233 | 0x6cde4c | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 234 | 0x6cde4c | (unique, 0x10000358, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000358, 8) | (unique, 0x3b500, 8) | inferred |
| 235 | 0x6cde4c | (unique, 0x10000360, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000360, 8) | (unique, 0x1a2300, 8) | inferred |
| 236 | 0x6cde50 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000368, 8) | exact |
| 237 | 0x6cde50 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 238 | 0x6cde50 | (unique, 0x10000368, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000368, 8) | (unique, 0xc000, 8) | inferred |
| 239 | 0x6cde58 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x100002d8, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100002d8, 4) | inferred |
| 240 | 0x6cde5c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x100002d4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100002d4, 4) | inferred |
| 241 | 0x6cde60 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 242 | 0x6cde64 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x100002dc, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x100002dc, 4) | inferred |
| 243 | 0x6cde68 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x6cde68 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 245 | 0x6cde6c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 246 | 0x6cde6c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 247 | 0x6cde70 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 248 | 0x6cde70 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 249 | 0x6cde70 | (register, 0x4050, 4) = int_zext((ram, 0x9862ac, 2)) | (register, 0x4050, 4) | (ram, 0x9862ac, 2) | inferred |
| 250 | 0x6cde74 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 251 | 0x6cde7c | if ((register, 0x108, 1)) goto (ram, 0x6cde90, 1) |  | (ram, 0x6cde90, 1), (register, 0x108, 1) | inferred |
| 252 | 0x6cde7c | (unique, 0x100002f0, 4) = copy((register, 0x5160, 4)) | (unique, 0x100002f0, 4) | (register, 0x5160, 4) | inferred |
| 253 | 0x6cde84 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 254 | 0x6cde84 | (register, 0x4050, 4) = int_zext((ram, 0x9862ae, 2)) | (register, 0x4050, 4) | (ram, 0x9862ae, 2) | inferred |
| 255 | 0x6cde88 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 256 | 0x6cde8c | (unique, 0x1a5400, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 257 | 0x6cde8c | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000104, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000104, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 258 | 0x6cde8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000370, 8) | exact |
| 259 | 0x6cde8c | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0x85dba8, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0x85dba8, 8) | inferred |
| 260 | 0x6cde8c | (unique, 0x10000370, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000370, 8) | (unique, 0x1a5600, 8) | inferred |
| 261 | 0x6cde90 | (register, 0x5020, 4) = phi((unique, 0x100002f0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100002f0, 4), (register, 0x5020, 4) | inferred |
| 262 | 0x6cde90 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 263 | 0x6cde94 | if ((register, 0x100, 1)) goto (ram, 0x6cdea0, 1) |  | (ram, 0x6cdea0, 1), (register, 0x100, 1) | inferred |
| 264 | 0x6cde98 | (unique, 0x1000027c, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x1000027c, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 265 | 0x6cde98 | (unique, 0x10000284, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 266 | 0x6cde98 | (unique, 0x24100, 8) = ptradd((unique, 0x10000284, 8), (unique, 0x100000e3, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000284, 8), (unique, 0x100000e3, 8), (const, 0x1, 8) | inferred |
| 267 | 0x6cde9c | (ram, 0x6cd844, 8)((unique, 0x10000378, 8)) |  | (ram, 0x6cd844, 8), (unique, 0x10000378, 8) | inferred |
| 268 | 0x6cde9c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1c3, 4) | inferred |
| 269 | 0x6cde9c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c3, 4) | inferred |
| 270 | 0x6cde9c | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x1c3, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x1c3, 4) | inferred |
| 271 | 0x6cde9c | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x1c3, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x1c3, 4) | inferred |
| 272 | 0x6cde9c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1c3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1c3, 4) | inferred |
| 273 | 0x6cde9c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1c3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1c3, 4) | inferred |
| 274 | 0x6cde9c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x1c3, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x1c3, 4) | inferred |
| 275 | 0x6cde9c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c3, 4) | inferred |
| 276 | 0x6cde9c | (unique, 0x10000378, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000378, 8) | (unique, 0x24100, 8) | inferred |
| 277 | 0x6cdea0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 278 | 0x6cdea0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 279 | 0x6cdea0 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0... | inferred |
| 280 | 0x6cdea0 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0... | inferred |
| 281 | 0x6cdea0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 282 | 0x6cdea0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 283 | 0x6cdea0 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0... | inferred |
| 284 | 0x6cdea0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 285 | 0x6cdea4 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 286 | 0x6cdeac | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 287 | 0x6cdeac | if ((unique, 0x31300, 1)) goto (ram, 0x6cddf8, 1) |  | (ram, 0x6cddf8, 1), (unique, 0x31300, 1) | inferred |
| 288 | 0x6cdeac | (unique, 0x1000030c, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000030c, 8) | (register, 0x40b8, 8) | inferred |
| 289 | 0x6cdeb0 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 290 | 0x6cdeb0 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 291 | 0x6cdeb0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 292 | 0x6cdeb0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 293 | 0x6cdeb0 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 294 | 0x6cdeb0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 295 | 0x6cded0 | return  |  | (const, 0x0, 8) | inferred |
| 296 | 0x6cded0 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 297 | 0x6cded0 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 298 | 0x6cded0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 299 | 0x6cded0 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 300 | 0x6cded0 | (ram, 0xcc3bd8, 8) = copy((ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8) | inferred |
| 301 | 0x6cded0 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6cdca0\n0x6cdcfc"]
    BB1["Block 1\n0x6cdd00\n0x6cdd14"]
    BB2["Block 2\n0x6cdd30\n0x6cdd30"]
    BB3["Block 3\n0x6cdd18\n0x6cdd28"]
    BB4["Block 4\n0x6cdd28\n0x6cdd28"]
    BB5["Block 5\n0x6cdd34\n0x6cdd44"]
    BB6["Block 6\n0x6cdd48\n0x6cdd58"]
    BB7["Block 7\n0x6cdd5c\n0x6cdd64"]
    BB8["Block 8\n0x6cdd68\n0x6cdd74"]
    BB9["Block 9\n0x6cdd78\n0x6cdd80"]
    BB10["Block 10\n0x6cdd84\n0x6cdd8c"]
    BB11["Block 11\n0x6cdd90\n0x6cdd9c"]
    BB12["Block 12\n0x6cdda0\n0x6cddb0"]
    BB13["Block 13\n0x6cddb4\n0x6cddf4"]
    BB14["Block 14\n0x6cddf8\n0x6cde00"]
    BB15["Block 15\n0x6cde04\n0x6cde0c"]
    BB16["Block 16\n0x6cde10\n0x6cde18"]
    BB17["Block 17\n0x6cde1c\n0x6cde24"]
    BB18["Block 18\n0x6cde28\n0x6cde30"]
    BB19["Block 19\n0x6cde34\n0x6cde48"]
    BB20["Block 20\n0x6cde48\n0x6cde48"]
    BB21["Block 21\n0x6cde48\n0x6cde7c"]
    BB22["Block 22\n0x6cde80\n0x6cde8c"]
    BB23["Block 23\n0x6cde90\n0x6cde94"]
    BB24["Block 24\n0x6cde98\n0x6cde9c"]
    BB25["Block 25\n0x6cdea0\n0x6cdeac"]
    BB26["Block 26\n0x6cdeb0\n0x6cded0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cdca0 | 0x6cdcfc | 0 | 2 |
| 1 | 0x6cdd00 | 0x6cdd14 | 1 | 2 |
| 2 | 0x6cdd30 | 0x6cdd30 | 1 | 1 |
| 3 | 0x6cdd18 | 0x6cdd28 | 1 | 2 |
| 4 | 0x6cdd28 | 0x6cdd28 | 1 | 1 |
| 5 | 0x6cdd34 | 0x6cdd44 | 4 | 2 |
| 6 | 0x6cdd48 | 0x6cdd58 | 1 | 1 |
| 7 | 0x6cdd5c | 0x6cdd64 | 2 | 2 |
| 8 | 0x6cdd68 | 0x6cdd74 | 1 | 2 |
| 9 | 0x6cdd78 | 0x6cdd80 | 1 | 2 |
| 10 | 0x6cdd84 | 0x6cdd8c | 1 | 1 |
| 11 | 0x6cdd90 | 0x6cdd9c | 4 | 2 |
| 12 | 0x6cdda0 | 0x6cddb0 | 2 | 2 |
| 13 | 0x6cddb4 | 0x6cddf4 | 1 | 1 |
| 14 | 0x6cddf8 | 0x6cde00 | 2 | 2 |
| 15 | 0x6cde04 | 0x6cde0c | 1 | 2 |
| 16 | 0x6cde10 | 0x6cde18 | 1 | 2 |
| 17 | 0x6cde1c | 0x6cde24 | 1 | 2 |
| 18 | 0x6cde28 | 0x6cde30 | 2 | 2 |
| 19 | 0x6cde34 | 0x6cde48 | 1 | 2 |
| 20 | 0x6cde48 | 0x6cde48 | 1 | 1 |
| 21 | 0x6cde48 | 0x6cde7c | 2 | 2 |
| 22 | 0x6cde80 | 0x6cde8c | 1 | 1 |
| 23 | 0x6cde90 | 0x6cde94 | 2 | 2 |
| 24 | 0x6cde98 | 0x6cde9c | 1 | 1 |
| 25 | 0x6cdea0 | 0x6cdeac | 6 | 2 |
| 26 | 0x6cdeb0 | 0x6cded0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6cdca0\n0x6cdcff"]
    BB1["Block 1\n0x6cdd00\n0x6cdd17"]
    BB2["Block 2\n0x6cdd18\n0x6cdd2f"]
    BB3["Block 3\n0x6cdd30\n0x6cdd33"]
    BB4["Block 4\n0x6cdd34\n0x6cdd47"]
    BB5["Block 5\n0x6cdd48\n0x6cdd5b"]
    BB6["Block 6\n0x6cdd5c\n0x6cdd67"]
    BB7["Block 7\n0x6cdd68\n0x6cdd77"]
    BB8["Block 8\n0x6cdd78\n0x6cdd83"]
    BB9["Block 9\n0x6cdd84\n0x6cdd8f"]
    BB10["Block 10\n0x6cdd90\n0x6cdd9f"]
    BB11["Block 11\n0x6cdda0\n0x6cddb3"]
    BB12["Block 12\n0x6cddb4\n0x6cddf7"]
    BB13["Block 13\n0x6cddf8\n0x6cde03"]
    BB14["Block 14\n0x6cde04\n0x6cde0f"]
    BB15["Block 15\n0x6cde10\n0x6cde1b"]
    BB16["Block 16\n0x6cde1c\n0x6cde27"]
    BB17["Block 17\n0x6cde28\n0x6cde33"]
    BB18["Block 18\n0x6cde34\n0x6cde7f"]
    BB19["Block 19\n0x6cde80\n0x6cde8f"]
    BB20["Block 20\n0x6cde90\n0x6cde97"]
    BB21["Block 21\n0x6cde98\n0x6cde9f"]
    BB22["Block 22\n0x6cdea0\n0x6cdeaf"]
    BB23["Block 23\n0x6cdeb0\n0x6cded3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB13
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cdca0 | 0x6cdcff | 24 |
| 1 | 0x6cdd00 | 0x6cdd17 | 6 |
| 2 | 0x6cdd18 | 0x6cdd2f | 6 |
| 3 | 0x6cdd30 | 0x6cdd33 | 1 |
| 4 | 0x6cdd34 | 0x6cdd47 | 5 |
| 5 | 0x6cdd48 | 0x6cdd5b | 5 |
| 6 | 0x6cdd5c | 0x6cdd67 | 3 |
| 7 | 0x6cdd68 | 0x6cdd77 | 4 |
| 8 | 0x6cdd78 | 0x6cdd83 | 3 |
| 9 | 0x6cdd84 | 0x6cdd8f | 3 |
| 10 | 0x6cdd90 | 0x6cdd9f | 4 |
| 11 | 0x6cdda0 | 0x6cddb3 | 5 |
| 12 | 0x6cddb4 | 0x6cddf7 | 17 |
| 13 | 0x6cddf8 | 0x6cde03 | 3 |
| 14 | 0x6cde04 | 0x6cde0f | 3 |
| 15 | 0x6cde10 | 0x6cde1b | 3 |
| 16 | 0x6cde1c | 0x6cde27 | 3 |
| 17 | 0x6cde28 | 0x6cde33 | 3 |
| 18 | 0x6cde34 | 0x6cde7f | 19 |
| 19 | 0x6cde80 | 0x6cde8f | 4 |
| 20 | 0x6cde90 | 0x6cde97 | 2 |
| 21 | 0x6cde98 | 0x6cde9f | 2 |
| 22 | 0x6cdea0 | 0x6cdeaf | 4 |
| 23 | 0x6cdeb0 | 0x6cded3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 5 | 12 |
| 12 | 13 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dae0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31f5d0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6cd398, 8) |
| call_arg | callee: (ram, 0x6cd844, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ManageAllPopulation["ManageAllPopulation"]
    ManageAllPopulation_caller["ManageAllPopulation"]
    ManageAllPopulation_caller --> ManageAllPopulation
    FindPlayerCentreOfWorld_callee["FindPlayerCentreOfWorld"]
    ManageAllPopulation -->|"call"| FindPlayerCentreOfWorld_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ManageAllPopulation -->|"call"| FindPlayerPed_callee
    GetTaskHold_callee["GetTaskHold"]
    ManageAllPopulation -->|"call"| GetTaskHold_callee
    None_callee[""]
    ManageAllPopulation --->|"indirect"| None_callee
    ManageObject_callee["ManageObject"]
    ManageAllPopulation -->|"call"| ManageObject_callee
    ConvertToRealObject_callee["ConvertToRealObject"]
    ManageAllPopulation -->|"call"| ConvertToRealObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ManageAllPopulation` | `CPopulation` | `0x3198a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCentreOfWorld` | `—` | `0x32dae0` | `0x6cdcd0` | No | Yes | FindPlayerCentreOfWorld |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6cdce8` | No | Yes | FindPlayerPed |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x6cdcf4` | No | Yes | GetTaskHold |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6cdd0c` | Yes | No |  |
| `ManageObject` | `CPopulation` | `0x6cd398` | `0x6cdd8c` | No | No |  |
| `ConvertToRealObject` | `CPopulation` | `0x6cd844` | `0x6cde9c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dd00` | — | — | DATA | No | Yes |
| `0x3198ac` | CPopulation::ManageAllPopulation | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e3d8` | — | — | INDIRECTION | No | Yes |
| `0x8e8760` | — | — | DATA | No | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

