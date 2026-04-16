# Function: `ManagePopulation`

> **Qualified Name:** `CPopulation::ManagePopulation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cb840` |
| **Signature** | `void ManagePopulation(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 165 |
| **Body Range** | `0x6cb840` .. `0x6cbad3` |

## Function Metadata

**Comment:**

Population.cpp:783
DWARF DIE: e38a06
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cb840
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void ManagePopulation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCentreOfWorld @ 0x32dae0 | (global)
 * CALLEE: ManageObject @ 0x6cd398 | CPopulation
 * CALLEE: ConvertToRealObject @ 0x6cd844 | CPopulation
 * CALLEE: ManagePed @ 0x6cd970 | CPopulation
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
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CObject * | CObject
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CDummyPool * | CDummyPool
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: CPedPool * | CPedPool
 * TYPE: int | int
 * TYPE: uint8 * | uint8
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: eVisibleArea | eVisibleArea
 * TYPE: StorageType * | StorageType
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:783
   DWARF DIE: e38a06
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::ManagePopulation(void)

{
  CObject *pObj;
  CPed *pPed;
  uint uVar1;
  uint8 *puVar2;
  int iVar3;
  int iVar4;
  CPedPool *pCVar5;
  CObjectPool *pCVar6;
  CDummyPool *pCVar7;
  RwReal RVar8;
  RwReal RVar9;
  RwReal RVar10;
  CVector *pCVar11;
  StorageType *pauVar12;
  eVisibleArea eVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  float fVar17;
  RwV3d local_90;
  
  pCVar7 = CPools::ms_pDummyPool;
  pCVar6 = CPools::ms_pObjectPool;
  pCVar5 = CPools::ms_pPedPool;
                    /* Unresolved local var: CDummyPool * pDummyPool@[???]
                       Unresolved local var: CPedPool * pPedPool@[???]
                       Unresolved local var: CObjectPool * pObjPool@[???]
                       Unresolved local var: int32 PoolSize@[???]
                       Unresolved local var: Int32 CurrSlot@[???]
                       Unresolved local var: CVector vecCentre@[???]
                       Unresolved local var: CVector vecTargetObject@[???]
                       Unresolved local var: CVector vecResetDist@[???]
                       Unresolved local var: CVector vecTargetPed@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CDummy * pDummy@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: Int16 Batch@[???] */
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CDummyPool * GetDummyPool(void) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  uVar1 = CTimer::m_FrameCounter & 0x1f;
  pCVar11 = FindPlayerCentreOfWorld((uint)CWorld::PlayerInFocus);
  local_90.z = (pCVar11->super_RwV3d).z;
  local_90.x = (pCVar11->super_RwV3d).x;
  local_90.y = (pCVar11->super_RwV3d).y;
  iVar3 = pCVar6->m_nSize * uVar1;
  iVar4 = pCVar6->m_nSize * (uVar1 + 1);
  iVar14 = iVar3 + 0x1f;
  if (-1 < iVar3) {
    iVar14 = iVar3;
  }
  iVar3 = iVar4 + 0x1f;
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  iVar14 = iVar14 >> 5;
  if (iVar14 < iVar3 >> 5) {
    lVar15 = (long)iVar14;
    lVar16 = (lVar15 + (long)iVar14 * 0x10) * 0x20;
    do {
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if ((-1 < (char)pCVar6->m_aFlags[lVar15]) &&
         (pObj = (CObject *)(*pCVar6->m_aStorage + lVar16), pObj != (CObject *)0x0)) {
        ManageObject(pObj,(CVector *)&local_90);
      }
      lVar15 = lVar15 + 1;
      lVar16 = lVar16 + 0x220;
    } while (iVar3 >> 5 != lVar15);
  }
  RVar10 = local_90.z;
  iVar3 = pCVar7->m_nSize * uVar1;
  iVar4 = pCVar7->m_nSize * (uVar1 + 1);
  iVar14 = iVar3 + 0x1f;
  if (-1 < iVar3) {
    iVar14 = iVar3;
  }
  iVar3 = iVar4 + 0x1f;
  if (-1 < iVar4) {
    iVar3 = iVar4;
  }
  iVar14 = iVar14 >> 5;
  if (iVar14 < iVar3 >> 5) {
    RVar8 = local_90.x;
    RVar9 = local_90.y;
    lVar15 = (long)iVar14;
    lVar16 = (lVar15 + (long)iVar14 * 2) * 0x20;
    do {
                    /* Begin: inline CDummy * GetSlot(CPool<CDummy,_CDummy> * this, int32 index) */
      if (-1 < (char)pCVar7->m_aFlags[lVar15]) {
        pauVar12 = pCVar7->m_aStorage;
                    /* Begin: inline void ManageDummy(CDummy * pDummy, CVector * vecCentre)
                       Begin: inline bool IsInCurrentArea(CEntity * this) */
        if ((*pauVar12 + lVar16 != (uint8 *)0x0) &&
           (((eVar13 = (eVisibleArea)(*pauVar12 + lVar16)[0x4b], eVar13 == AREA_EVERYWHERE ||
             (CGame::currArea == eVar13)) && ((char)(*pauVar12)[lVar16 + 0x28] < '\0')))) {
                    /* Begin: lexical_block_7_1
                       Unresolved local var: float fDistance@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar2 = *pauVar12 + lVar16 + 8;
          if (*(long *)(*pauVar12 + lVar16 + 0x18) != 0) {
            puVar2 = (uint8 *)(*(long *)(*pauVar12 + lVar16 + 0x18) + 0x30);
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float FindDummyDistForModel(Int32 ModelIndex) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
          fVar17 = 750.0;
          if ((uint)MI_SAMSITE != (int)*(short *)(*pauVar12 + lVar16 + 0x32)) {
            fVar17 = *(float *)(&DAT_0085dba8 +
                               (ulong)((uint)MI_SAMSITE2 ==
                                      (int)*(short *)(*pauVar12 + lVar16 + 0x32)) * 4);
          }
          if (SQRT((*(float *)(puVar2 + 4) - RVar9) * (*(float *)(puVar2 + 4) - RVar9) +
                   (*(float *)puVar2 - RVar8) * (*(float *)puVar2 - RVar8) +
                   (*(float *)(puVar2 + 8) - RVar10) * (*(float *)(puVar2 + 8) - RVar10)) < fVar17)
          {
            ConvertToRealObject((CDummyObject *)(*pauVar12 + lVar16));
          }
        }
      }
      lVar15 = lVar15 + 1;
      lVar16 = lVar16 + 0x60;
    } while (iVar3 >> 5 != lVar15);
  }
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
  iVar14 = pCVar5->m_nSize;
  if (iVar14 != 0) {
    lVar15 = (long)iVar14;
    lVar16 = lVar15 * 0x9c8;
    do {
      lVar15 = lVar15 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if ((-1 < (char)pCVar5->m_aFlags[lVar15]) &&
         (pPed = (CPed *)(pCVar5->m_aStorage[-1] + lVar16), pPed != (CPed *)0x0)) {
        ManagePed(pPed,(CVector *)&local_90);
      }
      iVar14 = iVar14 + -1;
      lVar16 = lVar16 + -0x9c8;
    } while (iVar14 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cb840` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6cb840` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6cb840` | **COPY** | `(unique, 0x1000021e, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3 | `0x6cb840` | **COPY** | `(unique, 0x10000226, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 4 | `0x6cb840` | **COPY** | `(unique, 0x1000022e, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 5 | `0x6cb8a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f, 4)` | Bitwise AND |
| 6 | `0x6cb8a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dae0, 8), (register, 0x4000, 4)` | Direct function call |
| 7 | `0x6cb8a8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x6cb8a8` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6cb8a8` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6cb8a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6cb8a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6cb8a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6cb8a8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6cb8a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6cb8a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6cb8ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6cb8ac` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6cb8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6cb8b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x6cb8b8` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6cb8b8` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6cb8b8` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6cb8b8` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x1000020e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6cb8b8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 25 | `0x6cb8b8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 26 | `0x6cb8b8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 27 | `0x6cb8c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x6cb8c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000226, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6cb8c4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | Integer multiplication |
| 30 | `0x6cb8c8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 31 | `0x6cb8cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x1f, 4)` | Integer addition |
| 32 | `0x6cb8d0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 33 | `0x6cb8d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6cb8d4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000025a, 4), (unique, 0x1000025e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6cb8d4` | **COPY** | `(unique, 0x1000025a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 36 | `0x6cb8d4` | **COPY** | `(unique, 0x1000025e, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 37 | `0x6cb8d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x1f, 4)` | Integer addition |
| 38 | `0x6cb8dc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 39 | `0x6cb8e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6cb8e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000252, 4), (unique, 0x10000256, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6cb8e0` | **COPY** | `(unique, 0x10000252, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 42 | `0x6cb8e0` | **COPY** | `(unique, 0x10000256, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 43 | `0x6cb8e4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 44 | `0x6cb8e8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 45 | `0x6cb8f0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x26500, 4), (unique, 0x26500, 4)` | Signed integer less-than (<) |
| 46 | `0x6cb8f0` | **CBRANCH** | `` | `(ram, 0x6cb934, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6cb8f4` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x6cb8f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x6cb8f8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x10, 8)` | Integer multiplication |
| 50 | `0x6cb8f8` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40c0, 8), (unique, 0xb900, 8)` | Integer addition |
| 51 | `0x6cb8fc` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x6cb900` | **INT_MULT** | `(register, 0x40d0, 8)` | `(unique, 0x22800, 8), (const, 0x20, 8)` | Integer multiplication |
| 53 | `0x6cb904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6cb904` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6cb904` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6cb904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6cb904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6cb904` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6cb904` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6cb904` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6cb904` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6cb904` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6cb904` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6cb904` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6cb904` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6cb904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000226, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6cb908` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6cb908` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x6cb90c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000286, 1)` | Signed integer less-than (<) |
| 70 | `0x6cb90c` | **CBRANCH** | `` | `(ram, 0x6cb924, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6cb90c` | **CAST** | `(unique, 0x10000286, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 72 | `0x6cb910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 73 | `0x6cb910` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6cb914` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6cb914` | **PTRADD** | `(unique, 0x10000287, 8)` | `(unique, 0x10000156, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6cb914` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000287, 8)` | Type cast without changing bit representation |
| 77 | `0x6cb918` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x6cb918` | **CBRANCH** | `` | `(ram, 0x6cb924, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6cb920` | **CALL** | `` | `(ram, 0x6cd398, 8), (unique, 0x24100, 8), (unique, 0x1000028f, 8)` | Direct function call |
| 80 | `0x6cb920` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6cb920` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6cb920` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6cb920` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6cb920` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6cb920` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6cb920` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6cb920` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6cb920` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6cb920` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6cb920` | **CAST** | `(unique, 0x1000028f, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 91 | `0x6cb924` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 92 | `0x6cb924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6cb924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6cb924` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6cb924` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6cb924` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6cb924` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6cb924` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6cb924` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6cb924` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6cb924` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6cb928` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 103 | `0x6cb92c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x220, 8)` | Integer addition |
| 104 | `0x6cb930` | **CBRANCH** | `` | `(ram, 0x6cb904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6cb934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x6cb934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6cb934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6cb934` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6cb934` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6cb934` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6cb934` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6cb934` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6cb934` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6cb934` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6cb934` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6cb934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6cb934` | **COPY** | `(unique, 0x1000023e, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 118 | `0x6cb938` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | Integer multiplication |
| 119 | `0x6cb93c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 120 | `0x6cb940` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x1f, 4)` | Integer addition |
| 121 | `0x6cb944` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 122 | `0x6cb948` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x1f, 4)` | Integer addition |
| 123 | `0x6cb94c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6cb94c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000024a, 4), (unique, 0x1000024e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6cb94c` | **COPY** | `(unique, 0x1000024a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 126 | `0x6cb94c` | **COPY** | `(unique, 0x1000024e, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 127 | `0x6cb950` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 128 | `0x6cb954` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6cb954` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000242, 4), (unique, 0x10000246, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6cb954` | **COPY** | `(unique, 0x10000242, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 131 | `0x6cb954` | **COPY** | `(unique, 0x10000246, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 132 | `0x6cb958` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 133 | `0x6cb95c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 134 | `0x6cb964` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x26500, 4), (unique, 0x26500, 4)` | Signed integer less-than (<) |
| 135 | `0x6cb964` | **CBRANCH** | `` | `(ram, 0x6cba60, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6cb968` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x6cb97c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 138 | `0x6cb97c` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x6cb97c` | **COPY** | `(unique, 0x10000236, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 140 | `0x6cb97c` | **COPY** | `(unique, 0x1000023a, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 141 | `0x6cb988` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x443b8000, 4)` | Direct copy/assignment of a value |
| 142 | `0x6cb994` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x6cb998` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x6cb998` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 145 | `0x6cb998` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40a8, 8), (unique, 0xb900, 8)` | Integer addition |
| 146 | `0x6cb9a0` | **INT_MULT** | `(register, 0x40c0, 8)` | `(unique, 0x22800, 8), (const, 0x20, 8)` | Integer multiplication |
| 147 | `0x6cb9a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x6cb9a8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6cb9a8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6cb9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6cb9a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6cb9a8` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6cb9a8` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6cb9a8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6cb9a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6cb9a8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6cb9a8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6cb9a8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6cb9a8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6cb9a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6cb9ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x6cb9ac` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 163 | `0x6cb9b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000297, 1)` | Signed integer less-than (<) |
| 164 | `0x6cb9b0` | **CBRANCH** | `` | `(ram, 0x6cba50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6cb9b0` | **CAST** | `(unique, 0x10000297, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 166 | `0x6cb9b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8)` | Load value from memory address |
| 167 | `0x6cb9b4` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6cb9b8` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6cb9b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000166, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6cb9bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x6cb9bc` | **CBRANCH** | `` | `(ram, 0x6cba50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6cb9c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x6cb9c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x6cb9c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 175 | `0x6cb9c4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 176 | `0x6cb9c8` | **CBRANCH** | `` | `(ram, 0x6cb9d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6cb9d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 178 | `0x6cb9d4` | **CBRANCH** | `` | `(ram, 0x6cba50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x6cb9dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x6cb9dc` | **INT_ADD** | `(unique, 0x10000176, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Integer addition |
| 181 | `0x6cb9dc` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6cb9dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000196, 8), (unique, 0x10000176, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x6cb9e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000298, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 184 | `0x6cb9e0` | **CBRANCH** | `` | `(ram, 0x6cba50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6cb9e0` | **CAST** | `(unique, 0x10000298, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 186 | `0x6cb9e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 187 | `0x6cb9e4` | **INT_ADD** | `(unique, 0x1000017e, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Integer addition |
| 188 | `0x6cb9e4` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6cb9e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8), (unique, 0x1000017e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x6cb9e4` | **CAST** | `(unique, 0x10000299, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 191 | `0x6cb9e8` | **INT_ADD** | `(unique, 0x10000186, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 192 | `0x6cb9e8` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6cb9e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b6, 8), (unique, 0x10000186, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x6cb9ec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 195 | `0x6cb9ec` | **INT_ADD** | `(unique, 0x1000018e, 8)` | `(register, 0x40c0, 8), (const, 0x32, 8)` | Integer addition |
| 196 | `0x6cb9ec` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6cb9ec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c6, 8), (unique, 0x1000018e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x6cb9ec` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 199 | `0x6cb9f0` | **INT_ADD** | `(unique, 0x100002a9, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 200 | `0x6cb9f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002a9, 8)` | Type cast without changing bit representation |
| 201 | `0x6cb9f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x6cb9f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x6cb9f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000262, 8), (unique, 0x1000026a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6cb9f8` | **COPY** | `(unique, 0x10000262, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 205 | `0x6cb9f8` | **COPY** | `(unique, 0x1000026a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 206 | `0x6cb9fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 207 | `0x6cb9fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8)` | Load value from memory address |
| 208 | `0x6cb9fc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x6cb9fc` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 210 | `0x6cb9fc` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 211 | `0x6cba00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 212 | `0x6cba00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x6cba00` | **CAST** | `(unique, 0x100002c1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 214 | `0x6cba08` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000023a, 4)` | Floating-point subtraction |
| 215 | `0x6cba0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000236, 4)` | Floating-point subtraction |
| 216 | `0x6cba10` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 217 | `0x6cba14` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x1000023e, 4)` | Floating-point subtraction |
| 218 | `0x6cba18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 219 | `0x6cba18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 220 | `0x6cba1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 221 | `0x6cba1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 222 | `0x6cba20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 223 | `0x6cba20` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 224 | `0x6cba20` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9862ac, 2)` | Zero-extend integer to a larger bit-width |
| 225 | `0x6cba24` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 226 | `0x6cba2c` | **CBRANCH** | `` | `(ram, 0x6cba40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6cba2c` | **COPY** | `(unique, 0x10000272, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 228 | `0x6cba34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 229 | `0x6cba34` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9862ae, 2)` | Zero-extend integer to a larger bit-width |
| 230 | `0x6cba38` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 231 | `0x6cba3c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 232 | `0x6cba3c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000c6, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x6cba3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 234 | `0x6cba3c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0x85dba8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6cba3c` | **CAST** | `(unique, 0x100002c9, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 236 | `0x6cba40` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000272, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6cba40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 238 | `0x6cba44` | **CBRANCH** | `` | `(ram, 0x6cba50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 239 | `0x6cba48` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6cba48` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001d6, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x6cba4c` | **CALL** | `` | `(ram, 0x6cd844, 8), (unique, 0x100002d1, 8)` | Direct function call |
| 242 | `0x6cba4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6cba4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6cba4c` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6cba4c` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6cba4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6cba4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6cba4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6cba4c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6cba4c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6cba4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6cba4c` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 253 | `0x6cba50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 254 | `0x6cba50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6cba50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6cba50` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6cba50` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6cba50` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6cba50` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6cba50` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6cba50` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6cba50` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6cba50` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x6cba54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 265 | `0x6cba58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x60, 8)` | Integer addition |
| 266 | `0x6cba5c` | **CBRANCH** | `` | `(ram, 0x6cb9a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 267 | `0x6cba60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x6cba60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x6cba60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x6cba60` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x6cba60` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6cba60` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x6cba60` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x6cba60` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6cba60` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6cba60` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6cba60` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6cba60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6cba64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 280 | `0x6cba64` | **CBRANCH** | `` | `(ram, 0x6cbaac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 281 | `0x6cba68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 282 | `0x6cba70` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x100000a1, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 283 | `0x6cba74` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 284 | `0x6cba78` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x100000a9, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 285 | `0x6cba78` | **COPY** | `(unique, 0x10000276, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 286 | `0x6cba7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x6cba7c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6cba7c` | **MULTIEQUAL** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6cba7c` | **MULTIEQUAL** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000276, 8), (unique, 0x1000027e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6cba7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6cba7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6cba7c` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6cba7c` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6cba7c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6cba7c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6cba7c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6cba7c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6cba7c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x6cba7c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6cba7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6cba80` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x6cba80` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 303 | `0x6cba84` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100002d9, 1)` | Signed integer less-than (<) |
| 304 | `0x6cba84` | **CBRANCH** | `` | `(ram, 0x6cba9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 305 | `0x6cba84` | **CAST** | `(unique, 0x100002d9, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 306 | `0x6cba88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 307 | `0x6cba88` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6cba8c` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x6cba8c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6cba8c` | **PTRADD** | `(unique, 0x100002da, 8)` | `(unique, 0x100001ee, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x6cba8c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002da, 8)` | Type cast without changing bit representation |
| 312 | `0x6cba90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 313 | `0x6cba90` | **CBRANCH** | `` | `(ram, 0x6cba9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 314 | `0x6cba98` | **CALL** | `` | `(ram, 0x6cd970, 8), (unique, 0x24100, 8), (unique, 0x100002e2, 8)` | Direct function call |
| 315 | `0x6cba98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6cba98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6cba98` | **INDIRECT** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6cba98` | **INDIRECT** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6cba98` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6cba98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6cba98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6cba98` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6cba98` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6cba98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6cba98` | **CAST** | `(unique, 0x100002e2, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 326 | `0x6cba9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x6cba9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x6cba9c` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x6cba9c` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x6cba9c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6cba9c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6cba9c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6cba9c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6cba9c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6cba9c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6cbaa0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 337 | `0x6cbaa8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 338 | `0x6cbaa8` | **CBRANCH** | `` | `(ram, 0x6cba7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 339 | `0x6cbaa8` | **COPY** | `(unique, 0x1000027e, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 340 | `0x6cbaac` | **MULTIEQUAL** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2), (ram, 0x9862ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6cbaac` | **MULTIEQUAL** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2), (ram, 0x9862ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6cbaac` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6cbaac` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6cbaac` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6cbaac` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6cbaac` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6cbaac` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6cbad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 349 | `0x6cbad0` | **COPY** | `(ram, 0x9862ac, 2)` | `(ram, 0x9862ac, 2)` | Direct copy/assignment of a value |
| 350 | `0x6cbad0` | **COPY** | `(ram, 0x9862ae, 2)` | `(ram, 0x9862ae, 2)` | Direct copy/assignment of a value |
| 351 | `0x6cbad0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 352 | `0x6cbad0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 353 | `0x6cbad0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 354 | `0x6cbad0` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 355 | `0x6cbad0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 356 | `0x6cbad0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (register, 0x4040, 8) | ? | — | 1748 | 2136 | 388 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1738 | 1749 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1738 | 1747 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1747 | 1749 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1735 | 1748 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1739 | 1746 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1739 | 1741 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1741 | 1746 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1744 | 1745 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1740 | 1744 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1740 | 1742 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1742 | 1744 | 2 |
| fVar17 | (unique, 0x10000272, 4) | ? | — | 1694 | 2155 | 461 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1694 | 1710 | 16 |
| fVar17 | (register, 0x5020, 4) | ? | — | 526 | 1694 | 1168 |
| pPed | (unique, 0x24100, 8) | ? | — | 611 | 2172 | 1561 |
| pObj | (unique, 0x24100, 8) | ? | — | 196 | 2159 | 1963 |
| RVar8 | (unique, 0x10000236, 4) | ? | — | 473 | 2142 | 1669 |
| pCVar7 | (unique, 0x1000022e, 8) | ? | — | 2102 | 2141 | 39 |
| pCVar6 | (unique, 0x10000226, 8) | ? | — | 2099 | 2140 | 41 |
| pCVar5 | (unique, 0x1000021e, 8) | ? | — | 2107 | 2139 | 32 |
| iVar4 | (unique, 0x55e00, 4) | ? | — | 100 | 2150 | 2050 |
| iVar4 | (unique, 0x55e00, 4) | ? | — | 231 | 2146 | 1915 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 148 | 856 | 708 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 279 | 854 | 575 |
| iVar3 | (unique, 0x55e00, 4) | ? | — | 98 | 2152 | 2054 |
| iVar3 | (unique, 0x55e00, 4) | ? | — | 229 | 2148 | 1919 |
| iVar3 | (unique, 0x10000242, 4) | ? | — | 854 | 2145 | 1291 |
| iVar3 | (unique, 0x10000246, 4) | ? | — | 854 | 2146 | 1292 |
| iVar3 | (unique, 0x10000252, 4) | ? | — | 856 | 2149 | 1293 |
| iVar3 | (unique, 0x10000256, 4) | ? | — | 856 | 2150 | 1294 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 858 | 2166 | 1308 |
| puVar2 | (unique, 0x10000262, 8) | ? | — | 858 | 2153 | 1295 |
| puVar2 | (unique, 0x1000026a, 8) | ? | — | 858 | 2154 | 1296 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 72 | 229 | 157 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 220 | 1255 | 1035 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 573 | 1248 | 675 |
| lVar16 | (unique, 0x100000a9, 8) | ? | — | 588 | 2131 | 1543 |
| lVar16 | (unique, 0x10000276, 8) | ? | — | 1732 | 2156 | 424 |
| lVar16 | (unique, 0x1000027e, 8) | ? | — | 1732 | 2157 | 425 |
| lVar16 | (register, 0x40c0, 8) | ? | — | 573 | 2128 | 1555 |
| lVar16 | (register, 0x40c0, 8) | ? | — | 339 | 1248 | 909 |
| lVar16 | (register, 0x40d0, 8) | ? | — | 220 | 2112 | 1892 |
| lVar16 | (register, 0x40d0, 8) | ? | — | 173 | 1255 | 1082 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 204 | 1250 | 1046 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 557 | 1240 | 683 |
| lVar15 | (unique, 0x100000a1, 8) | ? | — | 586 | 1731 | 1145 |
| lVar15 | (register, 0x4040, 8) | ? | — | 584 | 1731 | 1147 |
| lVar15 | (register, 0x40a8, 8) | ? | — | 352 | 1240 | 888 |
| lVar15 | (register, 0x40a8, 8) | ? | — | 327 | 1240 | 913 |
| lVar15 | (register, 0x40a8, 8) | ? | — | 586 | 1731 | 1145 |
| lVar15 | (register, 0x40c0, 8) | ? | — | 179 | 1250 | 1071 |
| lVar15 | (register, 0x40c0, 8) | ? | — | 161 | 1250 | 1089 |
| iVar14 | (unique, 0x26500, 4) | ? | — | 146 | 162 | 16 |
| iVar14 | (unique, 0x26500, 4) | ? | — | 277 | 328 | 51 |
| iVar14 | (unique, 0x3b200, 4) | ? | — | 146 | 857 | 711 |
| iVar14 | (unique, 0x3b200, 4) | ? | — | 277 | 855 | 578 |
| iVar14 | (unique, 0x48f00, 4) | ? | — | 580 | 1715 | 1135 |
| iVar14 | (unique, 0x78c00, 4) | ? | — | 617 | 1715 | 1098 |
| iVar14 | (unique, 0x1000024a, 4) | ? | — | 855 | 2147 | 1292 |
| iVar14 | (unique, 0x1000024e, 4) | ? | — | 855 | 2148 | 1293 |
| iVar14 | (unique, 0x1000025a, 4) | ? | — | 857 | 2151 | 1294 |
| iVar14 | (unique, 0x1000025e, 4) | ? | — | 857 | 2152 | 1295 |
| iVar14 | (register, 0x40a0, 4) | ? | — | 617 | 1715 | 1098 |
| eVar13 | (register, 0x4048, 4) | ? | — | 379 | 1135 | 756 |
| pauVar12 | (register, 0x4040, 8) | ? | — | 361 | 2127 | 1766 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 78 | 2134 | 2056 |
| RVar10 | (unique, 0x1000023e, 4) | ? | — | 483 | 2144 | 1661 |
| RVar9 | (unique, 0x1000023a, 4) | ? | — | 468 | 2143 | 1675 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6cb904 | INDIRECT@0x6cb920, MULTIEQUAL@0x6cb924, MULTIEQUAL@0x6cb924 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6cb924 | MULTIEQUAL@0x6cb904, MULTIEQUAL@0x6cb934 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6cb934 | SUBPIECE@0x6cb97c, SUBPIECE@0x6cb97c, MULTIEQUAL@0x6cb9a8, MULTIEQUAL@0x6cba60 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6cb9a8 | INDIRECT@0x6cba4c, MULTIEQUAL@0x6cba50, MULTIEQUAL@0x6cba50, MULTIEQUAL@0x6cba50, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6cba50 | MULTIEQUAL@0x6cb9a8, MULTIEQUAL@0x6cba60 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6cba60 | MULTIEQUAL@0x6cba7c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6cba7c | INDIRECT@0x6cba98, MULTIEQUAL@0x6cba9c, MULTIEQUAL@0x6cba9c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6cba9c | MULTIEQUAL@0x6cba7c |
| fVar17 | (register, 0x5020, 4) | 0x6cba40 | FLOAT_LESS@0x6cba40 |
| iVar3 | (unique, 0x3b200, 4) | 0x6cb8e0 | INT_SRIGHT@0x6cb8e8 |
| iVar3 | (unique, 0x3b200, 4) | 0x6cb954 | INT_SRIGHT@0x6cb95c |
| puVar2 | (unique, 0x3b500, 8) | 0x6cb9f8 | CAST@0x6cb9fc, PTRADD@0x6cb9fc, PTRADD@0x6cba00 |
| lVar16 | (unique, 0x100000a9, 8) | 0x6cba7c | INT_ADD@0x6cba78, PTRADD@0x6cba8c |
| lVar16 | (register, 0x40c0, 8) | 0x6cb9a8 | PTRADD@0x6cb9b8, INT_ADD@0x6cb9dc, INT_ADD@0x6cb9e4, INT_ADD@0x6cb9e8, INT_ADD@0x6cb9ec... |
| lVar16 | (register, 0x40d0, 8) | 0x6cb904 | PTRADD@0x6cb914, INT_ADD@0x6cb92c |
| lVar15 | (unique, 0x100000a1, 8) | 0x6cba7c | INT_ADD@0x6cba70 |
| lVar15 | (register, 0x40a8, 8) | 0x6cb9a8 | PTRADD@0x6cb9ac, INT_ADD@0x6cba50 |
| lVar15 | (register, 0x40c0, 8) | 0x6cb904 | PTRADD@0x6cb908, INT_ADD@0x6cb924 |
| iVar14 | (unique, 0x3b200, 4) | 0x6cb8d4 | INT_SRIGHT@0x6cb8e4 |
| iVar14 | (unique, 0x3b200, 4) | 0x6cb94c | INT_SRIGHT@0x6cb958 |
| iVar14 | (register, 0x40a0, 4) | 0x6cba7c | INT_ADD@0x6cbaa0 |

### SSA Def-Use Graph

Nodes: 69 | Edges: 204

## Decompiler AST

Nodes: 750 | Edges: 749

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cb840 | — |
| block_1 | BlockNode | B1 | 0x6cb8d4 | — |
| block_2 | BlockNode | B2 | 0x6cb8d4 | — |
| block_3 | BlockNode | B3 | 0x6cb8e0 | — |
| block_4 | BlockNode | B4 | 0x6cb8e0 | — |
| block_5 | BlockNode | B5 | 0x6cb8f4 | — |
| block_6 | BlockNode | B6 | 0x6cb904 | — |
| block_7 | BlockNode | B7 | 0x6cb910 | — |
| block_8 | BlockNode | B8 | 0x6cb91c | — |
| block_9 | BlockNode | B9 | 0x6cb924 | — |
| block_10 | BlockNode | B10 | 0x6cb934 | — |
| block_11 | BlockNode | B11 | 0x6cb94c | — |
| block_12 | BlockNode | B12 | 0x6cb94c | — |
| block_13 | BlockNode | B13 | 0x6cb954 | — |
| block_14 | BlockNode | B14 | 0x6cb954 | — |
| block_15 | BlockNode | B15 | 0x6cb968 | — |
| block_16 | BlockNode | B16 | 0x6cb9a8 | — |
| block_17 | BlockNode | B17 | 0x6cb9b4 | — |
| block_18 | BlockNode | B18 | 0x6cb9c0 | — |
| block_19 | BlockNode | B19 | 0x6cb9cc | — |
| block_20 | BlockNode | B20 | 0x6cb9d8 | — |
| block_21 | BlockNode | B21 | 0x6cb9e4 | — |
| block_22 | BlockNode | B22 | 0x6cb9f8 | — |
| block_23 | BlockNode | B23 | 0x6cb9f8 | — |
| block_24 | BlockNode | B24 | 0x6cba30 | — |
| block_25 | BlockNode | B25 | 0x6cba40 | — |
| block_26 | BlockNode | B26 | 0x6cba48 | — |
| block_27 | BlockNode | B27 | 0x6cba50 | — |
| block_28 | BlockNode | B28 | 0x6cba60 | — |
| block_29 | BlockNode | B29 | 0x6cba68 | — |
| block_30 | BlockNode | B30 | 0x6cba7c | — |
| block_31 | BlockNode | B31 | 0x6cba88 | — |
| block_32 | BlockNode | B32 | 0x6cba94 | — |
| block_33 | BlockNode | B33 | 0x6cba9c | — |
| block_34 | BlockNode | B34 | 0x6cbaac | — |
| stmt_0 | StmtNode | assignment | 0x6cb840 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cb840 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cb840 | 2 |
| expr_5 | ExprNode | (unique, 0x1000021e, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cb840 | 3 |
| expr_7 | ExprNode | (unique, 0x10000226, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cb840 | 4 |
| expr_9 | ExprNode | (unique, 0x1000022e, 8) (ram, 0xcc3bd8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cb8a0 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | call | 0x6cb8a8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32dae0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cb8a8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cb8a8 | 8 |
| expr_17 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0x4e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cb8a8 | 9 |
| expr_19 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0x4e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cb8a8 | 10 |
| expr_21 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x4e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cb8a8 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x4e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cb8a8 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x4e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cb8a8 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x4e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cb8a8 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x4e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cb8a8 | 15 |
| expr_31 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4e, 4) | — | — |
| stmt_32 | StmtNode | load | 0x6cb8ac | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cb8ac | 17 |
| expr_35 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cb8ac | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cb8b0 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cb8b8 | 20 |
| expr_41 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cb8b8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6cb8b8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cb8b8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000020e, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cb8b8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | load | 0x6cb8b8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000206, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6cb8b8 | 26 |
| expr_53 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000216, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6cb8c0 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cb8c0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000226, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cb8c4 | 29 |
| expr_59 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cb8c8 | 30 |
| expr_61 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cb8cc | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x1f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cb8d0 | 32 |
| expr_65 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x55e00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x6cb8d4 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cb8d4 | 34 |
| expr_69 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000025a, 4), (unique, 0x1000025e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cb8d4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000025a, 4) (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cb8d4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000025e, 4) (unique, 0x55e00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cb8d8 | 37 |
| expr_75 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x1f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cb8dc | 38 |
| expr_77 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x55e00, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6cb8e0 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cb8e0 | 40 |
| expr_81 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000252, 4), (unique, 0x10000256, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cb8e0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000252, 4) (unique, 0x22f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cb8e0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000256, 4) (unique, 0x55e00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6cb8e4 | 43 |
| expr_87 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x5, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6cb8e8 | 44 |
| expr_89 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6cb8f0 | 45 |
| expr_91 | ExprNode | (unique, 0x2200, 1) (unique, 0x26500, 4), (unique, 0x26500, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6cb8f0 | 46 |
| expr_93 | ExprNode | None (ram, 0x6cb934, 1), (unique, 0x2200, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cb8f4 | 47 |
| expr_95 | ExprNode | (register, 0x40c0, 8) (unique, 0x26500, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6cb8f8 | 48 |
| expr_97 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cb8f8 | 49 |
| expr_99 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cb8f8 | 50 |
| expr_101 | ExprNode | (unique, 0x22800, 8) (register, 0x40c0, 8), (unique, 0xb900, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cb8fc | 51 |
| expr_103 | ExprNode | (register, 0x40c8, 8) (unique, 0x26500, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cb900 | 52 |
| expr_105 | ExprNode | (register, 0x40d0, 8) (unique, 0x22800, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6cb904 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cb904 | 54 |
| expr_109 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cb904 | 55 |
| expr_111 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6cb904 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x6cb904 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x6cb904 | 58 |
| expr_117 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cb904 | 59 |
| expr_119 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cb904 | 60 |
| expr_121 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cb904 | 61 |
| expr_123 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6cb904 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cb904 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cb904 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6cb904 | 65 |
| expr_131 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cb904 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000226, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6cb908 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_136 | StmtNode | load | 0x6cb908 | 68 |
| expr_137 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6cb90c | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000286, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x6cb90c | 70 |
| expr_141 | ExprNode | None (ram, 0x6cb924, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cb90c | 71 |
| expr_143 | ExprNode | (unique, 0x10000286, 1) (unique, 0x4b700, 1) | — | — |
| stmt_144 | StmtNode | load | 0x6cb910 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cb910 | 73 |
| expr_147 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6cb914 | 74 |
| expr_149 | ExprNode | (unique, 0x10000156, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cb914 | 75 |
| expr_151 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000156, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x6cb914 | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000287, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6cb918 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x6cb918 | 78 |
| expr_157 | ExprNode | None (ram, 0x6cb924, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | call | 0x6cb920 | 79 |
| expr_159 | ExprNode | None (ram, 0x6cd398, 8), (unique, 0x24100, 8), (unique, 0x1000028f, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6cb920 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xc8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cb920 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xc8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cb920 | 82 |
| expr_165 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (const, 0xc8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6cb920 | 83 |
| expr_167 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (const, 0xc8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cb920 | 84 |
| expr_169 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6cb920 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cb920 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xc8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6cb920 | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0xc8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6cb920 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6cb920 | 89 |
| expr_179 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6cb920 | 90 |
| expr_181 | ExprNode | (unique, 0x1000028f, 8) (register, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6cb924 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6cb924 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x6cb924 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x6cb924 | 94 |
| expr_189 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x6cb924 | 95 |
| expr_191 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cb924 | 96 |
| expr_193 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cb924 | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6cb924 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6cb924 | 99 |
| expr_199 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6cb924 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6cb924 | 101 |
| expr_203 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6cb928 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6cb92c | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x220, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x6cb930 | 104 |
| expr_209 | ExprNode | None (ram, 0x6cb904, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | load | 0x6cb934 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6cb934 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x6cb934 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x6cb934 | 108 |
| expr_217 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x6cb934 | 109 |
| expr_219 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x6cb934 | 110 |
| expr_221 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6cb934 | 111 |
| expr_223 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6cb934 | 112 |
| expr_225 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6cb934 | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6cb934 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6cb934 | 115 |
| expr_231 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6cb934 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022e, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6cb934 | 117 |
| expr_235 | ExprNode | (unique, 0x1000023e, 4) (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6cb938 | 118 |
| expr_237 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6cb93c | 119 |
| expr_239 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6cb940 | 120 |
| expr_241 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x1f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6cb944 | 121 |
| expr_243 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x55e00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6cb948 | 122 |
| expr_245 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x1f, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x6cb94c | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6cb94c | 124 |
| expr_249 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000024a, 4), (unique, 0x1000024e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6cb94c | 125 |
| expr_251 | ExprNode | (unique, 0x1000024a, 4) (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6cb94c | 126 |
| expr_253 | ExprNode | (unique, 0x1000024e, 4) (unique, 0x55e00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6cb950 | 127 |
| expr_255 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x55e00, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x6cb954 | 128 |
| expr_257 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6cb954 | 129 |
| expr_259 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000242, 4), (unique, 0x10000246, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6cb954 | 130 |
| expr_261 | ExprNode | (unique, 0x10000242, 4) (unique, 0x22f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6cb954 | 131 |
| expr_263 | ExprNode | (unique, 0x10000246, 4) (unique, 0x55e00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6cb958 | 132 |
| expr_265 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6cb95c | 133 |
| expr_267 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6cb964 | 134 |
| expr_269 | ExprNode | (unique, 0x2200, 1) (unique, 0x26500, 4), (unique, 0x26500, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x6cb964 | 135 |
| expr_271 | ExprNode | None (ram, 0x6cba60, 1), (unique, 0x2200, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6cb968 | 136 |
| expr_273 | ExprNode | (register, 0x40b0, 8) (unique, 0x26500, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6cb97c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6cb97c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6cb97c | 139 |
| expr_279 | ExprNode | (unique, 0x10000236, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6cb97c | 140 |
| expr_281 | ExprNode | (unique, 0x1000023a, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6cb988 | 141 |
| expr_283 | ExprNode | (register, 0x5160, 4) (const, 0x443b8000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6cb994 | 142 |
| expr_285 | ExprNode | (register, 0x40a8, 8) (unique, 0x26500, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6cb998 | 143 |
| expr_287 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6cb998 | 144 |
| expr_289 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x2, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6cb998 | 145 |
| expr_291 | ExprNode | (unique, 0x22800, 8) (register, 0x40a8, 8), (unique, 0xb900, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6cb9a0 | 146 |
| expr_293 | ExprNode | (register, 0x40c0, 8) (unique, 0x22800, 8), (const, 0x20, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6cb9a8 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6cb9a8 | 148 |
| expr_297 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6cb9a8 | 149 |
| expr_299 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6cb9a8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x6cb9a8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x6cb9a8 | 152 |
| expr_305 | ExprNode | (ram, 0x9862ac, 2) (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x6cb9a8 | 153 |
| expr_307 | ExprNode | (ram, 0x9862ae, 2) (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x6cb9a8 | 154 |
| expr_309 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6cb9a8 | 155 |
| expr_311 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6cb9a8 | 156 |
| expr_313 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6cb9a8 | 157 |
| expr_315 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6cb9a8 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6cb9a8 | 159 |
| expr_319 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6cb9a8 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022e, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6cb9ac | 161 |
| expr_323 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_324 | StmtNode | load | 0x6cb9ac | 162 |
| expr_325 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6cb9b0 | 163 |
| expr_327 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000297, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x6cb9b0 | 164 |
| expr_329 | ExprNode | None (ram, 0x6cba50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6cb9b0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000297, 1) (unique, 0x4b700, 1) | — | — |
| stmt_332 | StmtNode | load | 0x6cb9b4 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011e, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6cb9b4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6cb9b8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000166, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6cb9b8 | 169 |
| expr_339 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000166, 8), (register, 0x40c0, 8), (const, ... | — | — |
| stmt_340 | StmtNode | assignment | 0x6cb9bc | 170 |
| expr_341 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x6cb9bc | 171 |
| expr_343 | ExprNode | None (ram, 0x6cba50, 1), (unique, 0x31600, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x6cb9c0 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x4b, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | load | 0x6cb9c0 | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6cb9c4 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0xd, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6cb9c4 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x6cb9c8 | 176 |
| expr_353 | ExprNode | None (ram, 0x6cb9d8, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6cb9d0 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4048, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x6cb9d4 | 178 |
| expr_357 | ExprNode | None (ram, 0x6cba50, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | load | 0x6cb9dc | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6cb9dc | 180 |
| expr_361 | ExprNode | (unique, 0x10000176, 8) (register, 0x40c0, 8), (const, 0x28, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6cb9dc | 181 |
| expr_363 | ExprNode | (unique, 0x10000196, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6cb9dc | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000196, 8), (unique, 0x10000176, 8), (const,... | — | — |
| stmt_366 | StmtNode | assignment | 0x6cb9e0 | 183 |
| expr_367 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000298, 1), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x6cb9e0 | 184 |
| expr_369 | ExprNode | None (ram, 0x6cba50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6cb9e0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000298, 1) (unique, 0x4a100, 1) | — | — |
| stmt_372 | StmtNode | load | 0x6cb9e4 | 186 |
| expr_373 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6cb9e4 | 187 |
| expr_375 | ExprNode | (unique, 0x1000017e, 8) (register, 0x40c0, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6cb9e4 | 188 |
| expr_377 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6cb9e4 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8), (unique, 0x1000017e, 8), (const,... | — | — |
| stmt_380 | StmtNode | assignment | 0x6cb9e4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000299, 8) (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6cb9e8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000186, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6cb9e8 | 192 |
| expr_385 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6cb9e8 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b6, 8), (unique, 0x10000186, 8), (const... | — | — |
| stmt_388 | StmtNode | load | 0x6cb9ec | 194 |
| expr_389 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100002a1, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6cb9ec | 195 |
| expr_391 | ExprNode | (unique, 0x1000018e, 8) (register, 0x40c0, 8), (const, 0x32, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6cb9ec | 196 |
| expr_393 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6cb9ec | 197 |
| expr_395 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c6, 8), (unique, 0x1000018e, 8), (const,... | — | — |
| stmt_396 | StmtNode | assignment | 0x6cb9ec | 198 |
| expr_397 | ExprNode | (unique, 0x100002a1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6cb9f0 | 199 |
| expr_399 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6cb9f0 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a9, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6cb9f4 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x6cb9f8 | 202 |
| expr_405 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6cb9f8 | 203 |
| expr_407 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000262, 8), (unique, 0x1000026a, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6cb9f8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000262, 8) (unique, 0x23700, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6cb9f8 | 205 |
| expr_411 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | load | 0x6cb9fc | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002b1, 8) | — | — |
| stmt_414 | StmtNode | load | 0x6cb9fc | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002b9, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6cb9fc | 208 |
| expr_417 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6cb9fc | 209 |
| expr_419 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x3b500, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6cb9fc | 210 |
| expr_421 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_422 | StmtNode | load | 0x6cba00 | 211 |
| expr_423 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002c1, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6cba00 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6cba00 | 213 |
| expr_427 | ExprNode | (unique, 0x100002c1, 8) (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6cba08 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x1000023a, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6cba0c | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000236, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6cba10 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6cba14 | 217 |
| expr_435 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x1000023e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6cba18 | 218 |
| expr_437 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6cba18 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6cba1c | 220 |
| expr_441 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6cba1c | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6cba20 | 222 |
| expr_445 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6cba20 | 223 |
| expr_447 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x6cba20 | 224 |
| expr_449 | ExprNode | (register, 0x4050, 4) (ram, 0x9862ac, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x6cba24 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x6cba2c | 226 |
| expr_453 | ExprNode | None (ram, 0x6cba40, 1), (register, 0x108, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6cba2c | 227 |
| expr_455 | ExprNode | (unique, 0x10000272, 4) (register, 0x5160, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6cba34 | 228 |
| expr_457 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6cba34 | 229 |
| expr_459 | ExprNode | (register, 0x4050, 4) (ram, 0x9862ae, 2) | — | — |
| stmt_460 | StmtNode | assignment | 0x6cba38 | 230 |
| expr_461 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x6cba3c | 231 |
| expr_463 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cb840 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x6cb840 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x6cb840 | (unique, 0x1000021e, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x1000021e, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 3 | 0x6cb840 | (unique, 0x10000226, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000226, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 4 | 0x6cb840 | (unique, 0x1000022e, 8) = copy((ram, 0xcc3bd8, 8)) | (unique, 0x1000022e, 8) | (ram, 0xcc3bd8, 8) | inferred |
| 5 | 0x6cb8a0 | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x6cb8a8 | (register, 0x4000, 8) = (ram, 0x32dae0, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32dae0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x6cb8a8 | (register, 0x4000, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4000, 4) | (ram, 0xcdcae8, 1) | inferred |
| 8 | 0x6cb8a8 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x4e, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x4e, 4) | inferred |
| 9 | 0x6cb8a8 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x4e, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x4e, 4) | inferred |
| 10 | 0x6cb8a8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4e, 4) | inferred |
| 11 | 0x6cb8a8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4e, 4) | inferred |
| 12 | 0x6cb8a8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x4e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x4e, 4) | inferred |
| 13 | 0x6cb8a8 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x4e, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x4e, 4) | inferred |
| 14 | 0x6cb8a8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x4e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x4e, 4) | inferred |
| 15 | 0x6cb8a8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4e, 4) | inferred |
| 16 | 0x6cb8ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6cb8ac | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6cb8ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6cb8b0 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 20 | 0x6cb8b8 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6cb8b8 | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6cb8b8 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6cb8b8 | (unique, 0x10000216, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x4, 8)) | (unique, 0x10000216, 8) | (unique, 0x1000020e, 8), (const, 0x4, 8) | inferred |
| 24 | 0x6cb8b8 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 25 | 0x6cb8b8 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 26 | 0x6cb8b8 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 27 | 0x6cb8c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x6cb8c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000226, 8), (const, 0x10, 8) | inferred |
| 29 | 0x6cb8c4 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x24300, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 30 | 0x6cb8c8 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 31 | 0x6cb8cc | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x1f, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x1f, 4) | exact |
| 32 | 0x6cb8d0 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x55e00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x55e00, 4) | inferred |
| 33 | 0x6cb8d4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 34 | 0x6cb8d4 | (unique, 0x3b200, 4) = phi((unique, 0x1000025a, 4), (unique, 0x1000025e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000025a, 4), (unique, 0x1000025e, 4) | inferred |
| 35 | 0x6cb8d4 | (unique, 0x1000025a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000025a, 4) | (unique, 0x22f00, 4) | inferred |
| 36 | 0x6cb8d4 | (unique, 0x1000025e, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x1000025e, 4) | (unique, 0x55e00, 4) | inferred |
| 37 | 0x6cb8d8 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x1f, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x1f, 4) | exact |
| 38 | 0x6cb8dc | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x55e00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x55e00, 4) | inferred |
| 39 | 0x6cb8e0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 40 | 0x6cb8e0 | (unique, 0x3b200, 4) = phi((unique, 0x10000252, 4), (unique, 0x10000256, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000252, 4), (unique, 0x10000256, 4) | inferred |
| 41 | 0x6cb8e0 | (unique, 0x10000252, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000252, 4) | (unique, 0x22f00, 4) | inferred |
| 42 | 0x6cb8e0 | (unique, 0x10000256, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x10000256, 4) | (unique, 0x55e00, 4) | inferred |
| 43 | 0x6cb8e4 | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x5, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x5, 4) | inferred |
| 44 | 0x6cb8e8 | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x5, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x5, 4) | inferred |
| 45 | 0x6cb8f0 | (unique, 0x2200, 1) = int_sless((unique, 0x26500, 4), (unique, 0x26500, 4)) | (unique, 0x2200, 1) | (unique, 0x26500, 4), (unique, 0x26500, 4) | inferred |
| 46 | 0x6cb8f0 | if ((unique, 0x2200, 1)) goto (ram, 0x6cb934, 1) |  | (ram, 0x6cb934, 1), (unique, 0x2200, 1) | inferred |
| 47 | 0x6cb8f4 | (register, 0x40c0, 8) = int_sext((unique, 0x26500, 4)) | (register, 0x40c0, 8) | (unique, 0x26500, 4) | inferred |
| 48 | 0x6cb8f8 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 49 | 0x6cb8f8 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x10, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x10, 8) | inferred |
| 50 | 0x6cb8f8 | (unique, 0x22800, 8) = (register, 0x40c0, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40c0, 8), (unique, 0xb900, 8) | exact |
| 51 | 0x6cb8fc | (register, 0x40c8, 8) = int_sext((unique, 0x26500, 4)) | (register, 0x40c8, 8) | (unique, 0x26500, 4) | inferred |
| 52 | 0x6cb900 | (register, 0x40d0, 8) = int_mult((unique, 0x22800, 8), (const, 0x20, 8)) | (register, 0x40d0, 8) | (unique, 0x22800, 8), (const, 0x20, 8) | inferred |
| 53 | 0x6cb904 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6cb904 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x6cb904 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x6cb904 | (stack, 0xffffffffffffff70, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 57 | 0x6cb904 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 58 | 0x6cb904 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 59 | 0x6cb904 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 60 | 0x6cb904 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 61 | 0x6cb904 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 62 | 0x6cb904 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 63 | 0x6cb904 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 64 | 0x6cb904 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 65 | 0x6cb904 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 66 | 0x6cb904 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000226, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6cb908 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 68 | 0x6cb908 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x6cb90c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000286, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000286, 1) | inferred |
| 70 | 0x6cb90c | if ((unique, 0x30c00, 1)) goto (ram, 0x6cb924, 1) |  | (ram, 0x6cb924, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x6cb90c | (unique, 0x10000286, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000286, 1) | (unique, 0x4b700, 1) | inferred |
| 72 | 0x6cb910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 73 | 0x6cb910 | (unique, 0x10000106, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6cb914 | (unique, 0x10000156, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6cb914 | (unique, 0x10000287, 8) = ptradd((unique, 0x10000156, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0x10000287, 8) | (unique, 0x10000156, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 76 | 0x6cb914 | (unique, 0x24100, 8) = cast((unique, 0x10000287, 8)) | (unique, 0x24100, 8) | (unique, 0x10000287, 8) | inferred |
| 77 | 0x6cb918 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6cb918 | if ((unique, 0x31600, 1)) goto (ram, 0x6cb924, 1) |  | (ram, 0x6cb924, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x6cb920 | (ram, 0x6cd398, 8)((unique, 0x24100, 8), (unique, 0x1000028f, 8)) |  | (ram, 0x6cd398, 8), (unique, 0x24100, 8), (unique, 0x1000028f, 8) | inferred |
| 80 | 0x6cb920 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xc8, 4) | inferred |
| 81 | 0x6cb920 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xc8, 4) | inferred |
| 82 | 0x6cb920 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0xc8, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0xc8, 4) | inferred |
| 83 | 0x6cb920 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0xc8, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0xc8, 4) | inferred |
| 84 | 0x6cb920 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc8, 4) | inferred |
| 85 | 0x6cb920 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc8, 4) | inferred |
| 86 | 0x6cb920 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xc8, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xc8, 4) | inferred |
| 87 | 0x6cb920 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xc8, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xc8, 4) | inferred |
| 88 | 0x6cb920 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc8, 4) | inferred |
| 89 | 0x6cb920 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc8, 4) | inferred |
| 90 | 0x6cb920 | (unique, 0x1000028f, 8) = cast((register, 0x8, 8)) | (unique, 0x1000028f, 8) | (register, 0x8, 8) | inferred |
| 91 | 0x6cb924 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 92 | 0x6cb924 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 93 | 0x6cb924 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 94 | 0x6cb924 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 95 | 0x6cb924 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 96 | 0x6cb924 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 97 | 0x6cb924 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 98 | 0x6cb924 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 99 | 0x6cb924 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 100 | 0x6cb924 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 101 | 0x6cb924 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 102 | 0x6cb928 | (register, 0x108, 1) = int_notequal((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 103 | 0x6cb92c | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x220, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x220, 8) | exact |
| 104 | 0x6cb930 | if ((register, 0x108, 1)) goto (ram, 0x6cb904, 1) |  | (ram, 0x6cb904, 1), (register, 0x108, 1) | inferred |
| 105 | 0x6cb934 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x6cb934 | (stack, 0xffffffffffffff70, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 107 | 0x6cb934 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 108 | 0x6cb934 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 109 | 0x6cb934 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 110 | 0x6cb934 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 111 | 0x6cb934 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 112 | 0x6cb934 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 113 | 0x6cb934 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 114 | 0x6cb934 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 115 | 0x6cb934 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 116 | 0x6cb934 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022e, 8), (const, 0x10, 8) | inferred |
| 117 | 0x6cb934 | (unique, 0x1000023e, 4) = copy((stack, 0xffffffffffffff78, 4)) | (unique, 0x1000023e, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 118 | 0x6cb938 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x24300, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 119 | 0x6cb93c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 120 | 0x6cb940 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x1f, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x1f, 4) | exact |
| 121 | 0x6cb944 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x55e00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x55e00, 4) | inferred |
| 122 | 0x6cb948 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x1f, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x1f, 4) | exact |
| 123 | 0x6cb94c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 124 | 0x6cb94c | (unique, 0x3b200, 4) = phi((unique, 0x1000024a, 4), (unique, 0x1000024e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000024a, 4), (unique, 0x1000024e, 4) | inferred |
| 125 | 0x6cb94c | (unique, 0x1000024a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000024a, 4) | (unique, 0x22f00, 4) | inferred |
| 126 | 0x6cb94c | (unique, 0x1000024e, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x1000024e, 4) | (unique, 0x55e00, 4) | inferred |
| 127 | 0x6cb950 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x55e00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x55e00, 4) | inferred |
| 128 | 0x6cb954 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 129 | 0x6cb954 | (unique, 0x3b200, 4) = phi((unique, 0x10000242, 4), (unique, 0x10000246, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000242, 4), (unique, 0x10000246, 4) | inferred |
| 130 | 0x6cb954 | (unique, 0x10000242, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000242, 4) | (unique, 0x22f00, 4) | inferred |
| 131 | 0x6cb954 | (unique, 0x10000246, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x10000246, 4) | (unique, 0x55e00, 4) | inferred |
| 132 | 0x6cb958 | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x5, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x5, 4) | inferred |
| 133 | 0x6cb95c | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x5, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x5, 4) | inferred |
| 134 | 0x6cb964 | (unique, 0x2200, 1) = int_sless((unique, 0x26500, 4), (unique, 0x26500, 4)) | (unique, 0x2200, 1) | (unique, 0x26500, 4), (unique, 0x26500, 4) | inferred |
| 135 | 0x6cb964 | if ((unique, 0x2200, 1)) goto (ram, 0x6cba60, 1) |  | (ram, 0x6cba60, 1), (unique, 0x2200, 1) | inferred |
| 136 | 0x6cb968 | (register, 0x40b0, 8) = int_sext((unique, 0x26500, 4)) | (register, 0x40b0, 8) | (unique, 0x26500, 4) | inferred |
| 137 | 0x6cb97c | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6cb97c | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 139 | 0x6cb97c | (unique, 0x10000236, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x10000236, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 140 | 0x6cb97c | (unique, 0x1000023a, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x1000023a, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 141 | 0x6cb988 | (register, 0x5160, 4) = copy((const, 0x443b8000, 4)) | (register, 0x5160, 4) | (const, 0x443b8000, 4) | inferred |
| 142 | 0x6cb994 | (register, 0x40a8, 8) = int_sext((unique, 0x26500, 4)) | (register, 0x40a8, 8) | (unique, 0x26500, 4) | inferred |
| 143 | 0x6cb998 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 144 | 0x6cb998 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 145 | 0x6cb998 | (unique, 0x22800, 8) = (register, 0x40a8, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40a8, 8), (unique, 0xb900, 8) | exact |
| 146 | 0x6cb9a0 | (register, 0x40c0, 8) = int_mult((unique, 0x22800, 8), (const, 0x20, 8)) | (register, 0x40c0, 8) | (unique, 0x22800, 8), (const, 0x20, 8) | inferred |
| 147 | 0x6cb9a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x6cb9a8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 149 | 0x6cb9a8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x6cb9a8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 151 | 0x6cb9a8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 152 | 0x6cb9a8 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 153 | 0x6cb9a8 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 154 | 0x6cb9a8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 155 | 0x6cb9a8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 156 | 0x6cb9a8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 157 | 0x6cb9a8 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 158 | 0x6cb9a8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 159 | 0x6cb9a8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 160 | 0x6cb9a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022e, 8), (const, 0x8, 8) | inferred |
| 161 | 0x6cb9ac | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 162 | 0x6cb9ac | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 163 | 0x6cb9b0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000297, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000297, 1) | inferred |
| 164 | 0x6cb9b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cba50, 1) |  | (ram, 0x6cba50, 1), (unique, 0x30c00, 1) | inferred |
| 165 | 0x6cb9b0 | (unique, 0x10000297, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000297, 1) | (unique, 0x4b700, 1) | inferred |
| 166 | 0x6cb9b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011e, 8) | exact |
| 167 | 0x6cb9b4 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6cb9b8 | (unique, 0x10000166, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6cb9b8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000166, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000166, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 170 | 0x6cb9bc | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6cb9bc | if ((unique, 0x31600, 1)) goto (ram, 0x6cba50, 1) |  | (ram, 0x6cba50, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x6cb9c0 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x4b, 8), (const, 0x1, 8) | inferred |
| 173 | 0x6cb9c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x6cb9c4 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0xd, 4) | inferred |
| 175 | 0x6cb9c4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 176 | 0x6cb9c8 | if ((register, 0x108, 1)) goto (ram, 0x6cb9d8, 1) |  | (ram, 0x6cb9d8, 1), (register, 0x108, 1) | inferred |
| 177 | 0x6cb9d0 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4048, 4) | inferred |
| 178 | 0x6cb9d4 | if ((register, 0x108, 1)) goto (ram, 0x6cba50, 1) |  | (ram, 0x6cba50, 1), (register, 0x108, 1) | inferred |
| 179 | 0x6cb9dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x6cb9dc | (unique, 0x10000176, 8) = (register, 0x40c0, 8) + (const, 0x28, 8) | (unique, 0x10000176, 8) | (register, 0x40c0, 8), (const, 0x28, 8) | exact |
| 181 | 0x6cb9dc | (unique, 0x10000196, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6cb9dc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000196, 8), (unique, 0x10000176, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000196, 8), (unique, 0x10000176, 8), (const, 0x1, 8) | inferred |
| 183 | 0x6cb9e0 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000298, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000298, 1), (const, 0x0, 1) | inferred |
| 184 | 0x6cb9e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cba50, 1) |  | (ram, 0x6cba50, 1), (unique, 0x30c00, 1) | inferred |
| 185 | 0x6cb9e0 | (unique, 0x10000298, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000298, 1) | (unique, 0x4a100, 1) | inferred |
| 186 | 0x6cb9e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 187 | 0x6cb9e4 | (unique, 0x1000017e, 8) = (register, 0x40c0, 8) + (const, 0x18, 8) | (unique, 0x1000017e, 8) | (register, 0x40c0, 8), (const, 0x18, 8) | exact |
| 188 | 0x6cb9e4 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6cb9e4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001a6, 8), (unique, 0x1000017e, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8), (unique, 0x1000017e, 8), (const, 0x1, 8) | inferred |
| 190 | 0x6cb9e4 | (unique, 0x10000299, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000299, 8) | (unique, 0xc200, 8) | inferred |
| 191 | 0x6cb9e8 | (unique, 0x10000186, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x10000186, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 192 | 0x6cb9e8 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6cb9e8 | (unique, 0x23700, 8) = ptradd((unique, 0x100001b6, 8), (unique, 0x10000186, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b6, 8), (unique, 0x10000186, 8), (const, 0x1, 8) | inferred |
| 194 | 0x6cb9ec | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100002a1, 8) | exact |
| 195 | 0x6cb9ec | (unique, 0x1000018e, 8) = (register, 0x40c0, 8) + (const, 0x32, 8) | (unique, 0x1000018e, 8) | (register, 0x40c0, 8), (const, 0x32, 8) | exact |
| 196 | 0x6cb9ec | (unique, 0x100001c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6cb9ec | (unique, 0xbe00, 8) = ptradd((unique, 0x100001c6, 8), (unique, 0x1000018e, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c6, 8), (unique, 0x1000018e, 8), (const, 0x1, 8) | inferred |
| 198 | 0x6cb9ec | (unique, 0x100002a1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002a1, 8) | (unique, 0xbe00, 8) | inferred |
| 199 | 0x6cb9f0 | (unique, 0x100002a9, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x100002a9, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 200 | 0x6cb9f0 | (unique, 0x23700, 8) = cast((unique, 0x100002a9, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a9, 8) | inferred |
| 201 | 0x6cb9f4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6cb9f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 203 | 0x6cb9f8 | (unique, 0x3b500, 8) = phi((unique, 0x10000262, 8), (unique, 0x1000026a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000262, 8), (unique, 0x1000026a, 8) | inferred |
| 204 | 0x6cb9f8 | (unique, 0x10000262, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000262, 8) | (unique, 0x23700, 8) | inferred |
| 205 | 0x6cb9f8 | (unique, 0x1000026a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000026a, 8) | (unique, 0x23700, 8) | inferred |
| 206 | 0x6cb9fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 207 | 0x6cb9fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002b9, 8) | exact |
| 208 | 0x6cb9fc | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 209 | 0x6cb9fc | (unique, 0x100002b1, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100002b1, 8) | (unique, 0x3b500, 8) | inferred |
| 210 | 0x6cb9fc | (unique, 0x100002b9, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100002b9, 8) | (unique, 0x1a2300, 8) | inferred |
| 211 | 0x6cba00 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 212 | 0x6cba00 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 213 | 0x6cba00 | (unique, 0x100002c1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002c1, 8) | (unique, 0xc000, 8) | inferred |
| 214 | 0x6cba08 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x1000023a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x1000023a, 4) | inferred |
| 215 | 0x6cba0c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000236, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000236, 4) | inferred |
| 216 | 0x6cba10 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 217 | 0x6cba14 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x1000023e, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x1000023e, 4) | inferred |
| 218 | 0x6cba18 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x6cba18 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 220 | 0x6cba1c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 221 | 0x6cba1c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 222 | 0x6cba20 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 223 | 0x6cba20 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 224 | 0x6cba20 | (register, 0x4050, 4) = int_zext((ram, 0x9862ac, 2)) | (register, 0x4050, 4) | (ram, 0x9862ac, 2) | inferred |
| 225 | 0x6cba24 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 226 | 0x6cba2c | if ((register, 0x108, 1)) goto (ram, 0x6cba40, 1) |  | (ram, 0x6cba40, 1), (register, 0x108, 1) | inferred |
| 227 | 0x6cba2c | (unique, 0x10000272, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000272, 4) | (register, 0x5160, 4) | inferred |
| 228 | 0x6cba34 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 229 | 0x6cba34 | (register, 0x4050, 4) = int_zext((ram, 0x9862ae, 2)) | (register, 0x4050, 4) | (ram, 0x9862ae, 2) | inferred |
| 230 | 0x6cba38 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 231 | 0x6cba3c | (unique, 0x1a5400, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 232 | 0x6cba3c | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000c6, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000c6, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 233 | 0x6cba3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 234 | 0x6cba3c | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0x85dba8, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0x85dba8, 8) | inferred |
| 235 | 0x6cba3c | (unique, 0x100002c9, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100002c9, 8) | (unique, 0x1a5600, 8) | inferred |
| 236 | 0x6cba40 | (register, 0x5020, 4) = phi((unique, 0x10000272, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000272, 4), (register, 0x5020, 4) | inferred |
| 237 | 0x6cba40 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 238 | 0x6cba44 | if ((register, 0x100, 1)) goto (ram, 0x6cba50, 1) |  | (ram, 0x6cba50, 1), (register, 0x100, 1) | inferred |
| 239 | 0x6cba48 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6cba48 | (unique, 0x24100, 8) = ptradd((unique, 0x100001d6, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001d6, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 241 | 0x6cba4c | (ram, 0x6cd844, 8)((unique, 0x100002d1, 8)) |  | (ram, 0x6cd844, 8), (unique, 0x100002d1, 8) | inferred |
| 242 | 0x6cba4c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x229, 4) | inferred |
| 243 | 0x6cba4c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x229, 4) | inferred |
| 244 | 0x6cba4c | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x229, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x229, 4) | inferred |
| 245 | 0x6cba4c | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x229, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x229, 4) | inferred |
| 246 | 0x6cba4c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x229, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x229, 4) | inferred |
| 247 | 0x6cba4c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x229, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x229, 4) | inferred |
| 248 | 0x6cba4c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x229, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x229, 4) | inferred |
| 249 | 0x6cba4c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x229, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x229, 4) | inferred |
| 250 | 0x6cba4c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x229, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x229, 4) | inferred |
| 251 | 0x6cba4c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x229, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x229, 4) | inferred |
| 252 | 0x6cba4c | (unique, 0x100002d1, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002d1, 8) | (unique, 0x24100, 8) | inferred |
| 253 | 0x6cba50 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 254 | 0x6cba50 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 255 | 0x6cba50 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 256 | 0x6cba50 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0... | inferred |
| 257 | 0x6cba50 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0... | inferred |
| 258 | 0x6cba50 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 259 | 0x6cba50 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 260 | 0x6cba50 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 261 | 0x6cba50 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0... | inferred |
| 262 | 0x6cba50 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 263 | 0x6cba50 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 264 | 0x6cba54 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 265 | 0x6cba58 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x60, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x60, 8) | exact |
| 266 | 0x6cba5c | if ((register, 0x108, 1)) goto (ram, 0x6cb9a8, 1) |  | (ram, 0x6cb9a8, 1), (register, 0x108, 1) | inferred |
| 267 | 0x6cba60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x6cba60 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 269 | 0x6cba60 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 270 | 0x6cba60 | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 271 | 0x6cba60 | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 272 | 0x6cba60 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 273 | 0x6cba60 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 274 | 0x6cba60 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 275 | 0x6cba60 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 276 | 0x6cba60 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 277 | 0x6cba60 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 278 | 0x6cba60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021e, 8), (const, 0x10, 8) | inferred |
| 279 | 0x6cba64 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 280 | 0x6cba64 | if ((unique, 0x31500, 1)) goto (ram, 0x6cbaac, 1) |  | (ram, 0x6cbaac, 1), (unique, 0x31500, 1) | inferred |
| 281 | 0x6cba68 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 282 | 0x6cba70 | (register, 0x40a8, 8) = (unique, 0x100000a1, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (unique, 0x100000a1, 8), (const, 0xffffffffffffffff, 8) | exact |
| 283 | 0x6cba74 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 284 | 0x6cba78 | (register, 0x40b0, 8) = (unique, 0x100000a9, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40b0, 8) | (unique, 0x100000a9, 8), (const, 0xfffffffffffff638, 8) | exact |
| 285 | 0x6cba78 | (unique, 0x10000276, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000276, 8) | (register, 0x4040, 8) | inferred |
| 286 | 0x6cba7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x6cba7c | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 288 | 0x6cba7c | (unique, 0x100000a1, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 289 | 0x6cba7c | (unique, 0x100000a9, 8) = phi((unique, 0x10000276, 8), (unique, 0x1000027e, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000276, 8), (unique, 0x1000027e, 8) | inferred |
| 290 | 0x6cba7c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 291 | 0x6cba7c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 292 | 0x6cba7c | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 293 | 0x6cba7c | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 294 | 0x6cba7c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 295 | 0x6cba7c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 296 | 0x6cba7c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 297 | 0x6cba7c | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 298 | 0x6cba7c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 299 | 0x6cba7c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 300 | 0x6cba7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 301 | 0x6cba80 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 302 | 0x6cba80 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 303 | 0x6cba84 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100002d9, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100002d9, 1) | inferred |
| 304 | 0x6cba84 | if ((unique, 0x30c00, 1)) goto (ram, 0x6cba9c, 1) |  | (ram, 0x6cba9c, 1), (unique, 0x30c00, 1) | inferred |
| 305 | 0x6cba84 | (unique, 0x100002d9, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100002d9, 1) | (unique, 0x4b700, 1) | inferred |
| 306 | 0x6cba88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 307 | 0x6cba88 | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 308 | 0x6cba8c | (unique, 0x100001e6, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100001e6, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 309 | 0x6cba8c | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 310 | 0x6cba8c | (unique, 0x100002da, 8) = ptradd((unique, 0x100001ee, 8), (unique, 0x100000a9, 8), (const, 0x1, 8)) | (unique, 0x100002da, 8) | (unique, 0x100001ee, 8), (unique, 0x100000a9, 8), (const, 0x1, 8) | inferred |
| 311 | 0x6cba8c | (unique, 0x24100, 8) = cast((unique, 0x100002da, 8)) | (unique, 0x24100, 8) | (unique, 0x100002da, 8) | inferred |
| 312 | 0x6cba90 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 313 | 0x6cba90 | if ((unique, 0x31600, 1)) goto (ram, 0x6cba9c, 1) |  | (ram, 0x6cba9c, 1), (unique, 0x31600, 1) | inferred |
| 314 | 0x6cba98 | (ram, 0x6cd970, 8)((unique, 0x24100, 8), (unique, 0x100002e2, 8)) |  | (ram, 0x6cd970, 8), (unique, 0x24100, 8), (unique, 0x100002e2, 8) | inferred |
| 315 | 0x6cba98 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x267, 4) | inferred |
| 316 | 0x6cba98 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x267, 4) | inferred |
| 317 | 0x6cba98 | (ram, 0x9862ac, 2) = indirect((ram, 0x9862ac, 2), (const, 0x267, 4)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (const, 0x267, 4) | inferred |
| 318 | 0x6cba98 | (ram, 0x9862ae, 2) = indirect((ram, 0x9862ae, 2), (const, 0x267, 4)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (const, 0x267, 4) | inferred |
| 319 | 0x6cba98 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x267, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x267, 4) | inferred |
| 320 | 0x6cba98 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x267, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x267, 4) | inferred |
| 321 | 0x6cba98 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x267, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x267, 4) | inferred |
| 322 | 0x6cba98 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x267, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x267, 4) | inferred |
| 323 | 0x6cba98 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x267, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x267, 4) | inferred |
| 324 | 0x6cba98 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x267, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x267, 4) | inferred |
| 325 | 0x6cba98 | (unique, 0x100002e2, 8) = cast((register, 0x8, 8)) | (unique, 0x100002e2, 8) | (register, 0x8, 8) | inferred |
| 326 | 0x6cba9c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 327 | 0x6cba9c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 328 | 0x6cba9c | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 329 | 0x6cba9c | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 330 | 0x6cba9c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 331 | 0x6cba9c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 332 | 0x6cba9c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 333 | 0x6cba9c | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 334 | 0x6cba9c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 335 | 0x6cba9c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 336 | 0x6cbaa0 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 337 | 0x6cbaa8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 338 | 0x6cbaa8 | if ((unique, 0x31300, 1)) goto (ram, 0x6cba7c, 1) |  | (ram, 0x6cba7c, 1), (unique, 0x31300, 1) | inferred |
| 339 | 0x6cbaa8 | (unique, 0x1000027e, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000027e, 8) | (register, 0x40b0, 8) | inferred |
| 340 | 0x6cbaac | (ram, 0x9862ac, 2) = phi((ram, 0x9862ac, 2), (ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2), (ram, 0x9862ac, 2) | inferred |
| 341 | 0x6cbaac | (ram, 0x9862ae, 2) = phi((ram, 0x9862ae, 2), (ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2), (ram, 0x9862ae, 2) | inferred |
| 342 | 0x6cbaac | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 343 | 0x6cbaac | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 344 | 0x6cbaac | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 345 | 0x6cbaac | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 346 | 0x6cbaac | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 347 | 0x6cbaac | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 348 | 0x6cbad0 | return  |  | (const, 0x0, 8) | inferred |
| 349 | 0x6cbad0 | (ram, 0x9862ac, 2) = copy((ram, 0x9862ac, 2)) | (ram, 0x9862ac, 2) | (ram, 0x9862ac, 2) | inferred |
| 350 | 0x6cbad0 | (ram, 0x9862ae, 2) = copy((ram, 0x9862ae, 2)) | (ram, 0x9862ae, 2) | (ram, 0x9862ae, 2) | inferred |
| 351 | 0x6cbad0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 352 | 0x6cbad0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 353 | 0x6cbad0 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 354 | 0x6cbad0 | (ram, 0xcc3bd8, 8) = copy((ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8) | inferred |
| 355 | 0x6cbad0 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 356 | 0x6cbad0 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb840\n0x6cb8d4"]
    BB1["Block 1\n0x6cb8d4\n0x6cb8d4"]
    BB2["Block 2\n0x6cb8d4\n0x6cb8e0"]
    BB3["Block 3\n0x6cb8e0\n0x6cb8e0"]
    BB4["Block 4\n0x6cb8e0\n0x6cb8f0"]
    BB5["Block 5\n0x6cb8f4\n0x6cb900"]
    BB6["Block 6\n0x6cb904\n0x6cb90c"]
    BB7["Block 7\n0x6cb910\n0x6cb918"]
    BB8["Block 8\n0x6cb91c\n0x6cb920"]
    BB9["Block 9\n0x6cb924\n0x6cb930"]
    BB10["Block 10\n0x6cb934\n0x6cb94c"]
    BB11["Block 11\n0x6cb94c\n0x6cb94c"]
    BB12["Block 12\n0x6cb94c\n0x6cb954"]
    BB13["Block 13\n0x6cb954\n0x6cb954"]
    BB14["Block 14\n0x6cb954\n0x6cb964"]
    BB15["Block 15\n0x6cb968\n0x6cb9a4"]
    BB16["Block 16\n0x6cb9a8\n0x6cb9b0"]
    BB17["Block 17\n0x6cb9b4\n0x6cb9bc"]
    BB18["Block 18\n0x6cb9c0\n0x6cb9c8"]
    BB19["Block 19\n0x6cb9cc\n0x6cb9d4"]
    BB20["Block 20\n0x6cb9d8\n0x6cb9e0"]
    BB21["Block 21\n0x6cb9e4\n0x6cb9f8"]
    BB22["Block 22\n0x6cb9f8\n0x6cb9f8"]
    BB23["Block 23\n0x6cb9f8\n0x6cba2c"]
    BB24["Block 24\n0x6cba30\n0x6cba3c"]
    BB25["Block 25\n0x6cba40\n0x6cba44"]
    BB26["Block 26\n0x6cba48\n0x6cba4c"]
    BB27["Block 27\n0x6cba50\n0x6cba5c"]
    BB28["Block 28\n0x6cba60\n0x6cba64"]
    BB29["Block 29\n0x6cba68\n0x6cba78"]
    BB30["Block 30\n0x6cba7c\n0x6cba84"]
    BB31["Block 31\n0x6cba88\n0x6cba90"]
    BB32["Block 32\n0x6cba94\n0x6cba98"]
    BB33["Block 33\n0x6cba9c\n0x6cbaa8"]
    BB34["Block 34\n0x6cbaac\n0x6cbad0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB16
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cb840 | 0x6cb8d4 | 0 | 2 |
| 1 | 0x6cb8d4 | 0x6cb8d4 | 1 | 1 |
| 2 | 0x6cb8d4 | 0x6cb8e0 | 2 | 2 |
| 3 | 0x6cb8e0 | 0x6cb8e0 | 1 | 1 |
| 4 | 0x6cb8e0 | 0x6cb8f0 | 2 | 2 |
| 5 | 0x6cb8f4 | 0x6cb900 | 1 | 1 |
| 6 | 0x6cb904 | 0x6cb90c | 2 | 2 |
| 7 | 0x6cb910 | 0x6cb918 | 1 | 2 |
| 8 | 0x6cb91c | 0x6cb920 | 1 | 1 |
| 9 | 0x6cb924 | 0x6cb930 | 3 | 2 |
| 10 | 0x6cb934 | 0x6cb94c | 2 | 2 |
| 11 | 0x6cb94c | 0x6cb94c | 1 | 1 |
| 12 | 0x6cb94c | 0x6cb954 | 2 | 2 |
| 13 | 0x6cb954 | 0x6cb954 | 1 | 1 |
| 14 | 0x6cb954 | 0x6cb964 | 2 | 2 |
| 15 | 0x6cb968 | 0x6cb9a4 | 1 | 1 |
| 16 | 0x6cb9a8 | 0x6cb9b0 | 2 | 2 |
| 17 | 0x6cb9b4 | 0x6cb9bc | 1 | 2 |
| 18 | 0x6cb9c0 | 0x6cb9c8 | 1 | 2 |
| 19 | 0x6cb9cc | 0x6cb9d4 | 1 | 2 |
| 20 | 0x6cb9d8 | 0x6cb9e0 | 2 | 2 |
| 21 | 0x6cb9e4 | 0x6cb9f8 | 1 | 2 |
| 22 | 0x6cb9f8 | 0x6cb9f8 | 1 | 1 |
| 23 | 0x6cb9f8 | 0x6cba2c | 2 | 2 |
| 24 | 0x6cba30 | 0x6cba3c | 1 | 1 |
| 25 | 0x6cba40 | 0x6cba44 | 2 | 2 |
| 26 | 0x6cba48 | 0x6cba4c | 1 | 1 |
| 27 | 0x6cba50 | 0x6cba5c | 6 | 2 |
| 28 | 0x6cba60 | 0x6cba64 | 2 | 2 |
| 29 | 0x6cba68 | 0x6cba78 | 1 | 1 |
| 30 | 0x6cba7c | 0x6cba84 | 2 | 2 |
| 31 | 0x6cba88 | 0x6cba90 | 1 | 2 |
| 32 | 0x6cba94 | 0x6cba98 | 1 | 1 |
| 33 | 0x6cba9c | 0x6cbaa8 | 3 | 2 |
| 34 | 0x6cbaac | 0x6cbad0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb840\n0x6cb8f3"]
    BB1["Block 1\n0x6cb8f4\n0x6cb903"]
    BB2["Block 2\n0x6cb904\n0x6cb90f"]
    BB3["Block 3\n0x6cb910\n0x6cb91b"]
    BB4["Block 4\n0x6cb91c\n0x6cb923"]
    BB5["Block 5\n0x6cb924\n0x6cb933"]
    BB6["Block 6\n0x6cb934\n0x6cb967"]
    BB7["Block 7\n0x6cb968\n0x6cb9a7"]
    BB8["Block 8\n0x6cb9a8\n0x6cb9b3"]
    BB9["Block 9\n0x6cb9b4\n0x6cb9bf"]
    BB10["Block 10\n0x6cb9c0\n0x6cb9cb"]
    BB11["Block 11\n0x6cb9cc\n0x6cb9d7"]
    BB12["Block 12\n0x6cb9d8\n0x6cb9e3"]
    BB13["Block 13\n0x6cb9e4\n0x6cba2f"]
    BB14["Block 14\n0x6cba30\n0x6cba3f"]
    BB15["Block 15\n0x6cba40\n0x6cba47"]
    BB16["Block 16\n0x6cba48\n0x6cba4f"]
    BB17["Block 17\n0x6cba50\n0x6cba5f"]
    BB18["Block 18\n0x6cba60\n0x6cba67"]
    BB19["Block 19\n0x6cba68\n0x6cba7b"]
    BB20["Block 20\n0x6cba7c\n0x6cba87"]
    BB21["Block 21\n0x6cba88\n0x6cba93"]
    BB22["Block 22\n0x6cba94\n0x6cba9b"]
    BB23["Block 23\n0x6cba9c\n0x6cbaab"]
    BB24["Block 24\n0x6cbaac\n0x6cbad3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB8
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB20
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cb840 | 0x6cb8f3 | 45 |
| 1 | 0x6cb8f4 | 0x6cb903 | 4 |
| 2 | 0x6cb904 | 0x6cb90f | 3 |
| 3 | 0x6cb910 | 0x6cb91b | 3 |
| 4 | 0x6cb91c | 0x6cb923 | 2 |
| 5 | 0x6cb924 | 0x6cb933 | 4 |
| 6 | 0x6cb934 | 0x6cb967 | 13 |
| 7 | 0x6cb968 | 0x6cb9a7 | 16 |
| 8 | 0x6cb9a8 | 0x6cb9b3 | 3 |
| 9 | 0x6cb9b4 | 0x6cb9bf | 3 |
| 10 | 0x6cb9c0 | 0x6cb9cb | 3 |
| 11 | 0x6cb9cc | 0x6cb9d7 | 3 |
| 12 | 0x6cb9d8 | 0x6cb9e3 | 3 |
| 13 | 0x6cb9e4 | 0x6cba2f | 19 |
| 14 | 0x6cba30 | 0x6cba3f | 4 |
| 15 | 0x6cba40 | 0x6cba47 | 2 |
| 16 | 0x6cba48 | 0x6cba4f | 2 |
| 17 | 0x6cba50 | 0x6cba5f | 4 |
| 18 | 0x6cba60 | 0x6cba67 | 2 |
| 19 | 0x6cba68 | 0x6cba7b | 5 |
| 20 | 0x6cba7c | 0x6cba87 | 3 |
| 21 | 0x6cba88 | 0x6cba93 | 3 |
| 22 | 0x6cba94 | 0x6cba9b | 2 |
| 23 | 0x6cba9c | 0x6cbaab | 4 |
| 24 | 0x6cbaac | 0x6cbad3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 4 | 10 |
| 14 | 15 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 28 | 34 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dae0, 8) |
| call_arg | callee: (ram, 0x6cd398, 8) |
| call_arg | callee: (ram, 0x6cd844, 8) |
| call_arg | callee: (ram, 0x6cd970, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ManagePopulation["ManagePopulation"]
    Update_caller["Update"]
    Update_caller --> ManagePopulation
    FindPlayerCentreOfWorld_callee["FindPlayerCentreOfWorld"]
    ManagePopulation -->|"call"| FindPlayerCentreOfWorld_callee
    ManageObject_callee["ManageObject"]
    ManagePopulation -->|"call"| ManageObject_callee
    ConvertToRealObject_callee["ConvertToRealObject"]
    ManagePopulation -->|"call"| ConvertToRealObject_callee
    ManagePed_callee["ManagePed"]
    ManagePopulation -->|"call"| ManagePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPopulation` | `0x6cb5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCentreOfWorld` | `—` | `0x32dae0` | `0x6cb8a8` | No | Yes | FindPlayerCentreOfWorld |
| `ManageObject` | `CPopulation` | `0x6cd398` | `0x6cb920` | No | No |  |
| `ConvertToRealObject` | `CPopulation` | `0x6cd844` | `0x6cba4c` | No | No |  |
| `ManagePed` | `CPopulation` | `0x6cd970` | `0x6cba98` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e368` | — | — | INDIRECTION | No | Yes |
| `0x8e8508` | — | — | DATA | No | Yes |
| `0x6cb62c` | CPopulation::Update | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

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

