# Function: `LoadObjectPool`

> **Qualified Name:** `CPools::LoadObjectPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67a650` |
| **Signature** | `bool LoadObjectPool(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 188 |
| **Body Range** | `0x67a650` .. `0x67a93f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1607
DWARF DIE: cea5ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67a650
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: bool LoadObjectPool(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ConvertToDummyObject @ 0x322030 | CPopulation
 * CALLEE: operator_new @ 0x31a4a0 | CObject
 * CALLEE: CObject @ 0x3249c0 | CObject
 * CALLEE: Extract @ 0x67663c | CObjectSaveStructure
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CObject * | CObject
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: RwReal * | RwReal
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* savegame_overlay.cpp:1607
   DWARF DIE: cea5ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPools::LoadObjectPool(void)

{
  CSimpleTransform *pCVar1;
  float *pfVar2;
  bool bVar3;
  CObject *this;
  ulong uVar4;
  CMatrix *pCVar5;
  RwReal *pRVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  long local_ec0 [300];
  int local_560 [300];
  int local_b0;
  int32 local_ac;
  CObjectSaveStructure CStack_a8;
  uint local_68;
  undefined1[4] auStack_64 [4];
  
                    /* Unresolved local var: int[300] removalIDs@[DW_OP_breg31(sp): +2416]
                       Unresolved local var: CObject *[300] objectsLoaded@[DW_OP_breg31(sp): +16]
                       Unresolved local var: int NumOfObjectsToLoad@[???]
                       Unresolved local var: int NumOfObjectsLoaded@[???]
                       Unresolved local var: int removalIDsSize@[???]
                       Unresolved local var: int objectsLoadedSize@[???]
                       Unresolved local var: int32 PoolIndex@[???]
                       Unresolved local var: int32 ModelIndex@[???]
                       Unresolved local var: CObject * pNewObject@[???] */
  bVar3 = UseDataFence;
  local_b0 = 0;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(local_ec0,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar3;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_b0,4);
  iVar11 = local_b0;
  if (local_b0 == 0) {
                    /* Begin: inline void SetStorageFailed(bool failed) */
    bVar3 = false;
    CGenericGameStorage::ms_bFailed = true;
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: uint curObj@[???] */
    memset(local_560,0xff,0x4b0);
    memset(local_ec0,0,0x960);
    if (0 < iVar11) {
      iVar11 = 0;
      uVar10 = 0;
      iVar12 = 0;
      do {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: bool isDup@[???] */
        bVar3 = UseDataFence;
        if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
          UseDataFence = false;
          CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_a8,2);
        }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
        UseDataFence = bVar3;
        CGenericGameStorage::_LoadDataFromWorkBuffer(&local_68,4);
        bVar3 = UseDataFence;
        if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
          UseDataFence = false;
          CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_a8,2);
        }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
        UseDataFence = bVar3;
        CGenericGameStorage::_LoadDataFromWorkBuffer(&local_ac,4);
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
        lVar7 = (long)((ulong)local_68 << 0x20) >> 0x28;
        if ((-1 < (char)ms_pObjectPool->m_aFlags[lVar7]) &&
           ((CObject *)(ms_pObjectPool->m_aStorage + lVar7) != (CObject *)0x0)) {
          CPopulation::ConvertToDummyObject((CObject *)(ms_pObjectPool->m_aStorage + lVar7));
        }
        this = CObject::operator_new(0x1f8,local_68);
        CObject::CObject(this,local_ac,false);
                    /* Begin: inline bool Load(CObject * this)
                       Unresolved local var: int32 SizeOfSaveStructure@[???]
                       Unresolved local var: CObjectSaveStructure ObjectSaveStructure@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
        CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_64,4);
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<CObjectSaveStructure>(CObjectSaveStructure * pData,
                       int32 size) */
        CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_a8,0x34);
        CObjectSaveStructure::Extract(&CStack_a8,this);
        pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        uVar4 = 0;
        pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar5 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar5->tx;
        }
        fVar13 = (pCVar1->m_translate).super_RwV3d.x;
        fVar14 = (pCVar1->m_translate).super_RwV3d.y;
        fVar15 = (pCVar1->m_translate).super_RwV3d.z;
        pRVar6 = &dupPos[0].super_RwV3d.y;
        do {
                    /* Begin: lexical_block_4_6
                       Unresolved local var: uint curDup@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar17 = fVar14 - *pRVar6;
          fVar16 = fVar13 - ((RwV3d *)(pRVar6 + -1))->x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar18 = fVar15 - pRVar6[1];
          if (SQRT(fVar17 * fVar17 + fVar16 * fVar16 + fVar18 * fVar18) < 0.01) {
            bVar3 = true;
            goto joined_r0x0067a838;
          }
          uVar4 = uVar4 + 1;
          pRVar6 = pRVar6 + 3;
        } while (uVar4 < 0x17);
        bVar3 = false;
joined_r0x0067a838:
        if (iVar12 == 0) {
          local_ec0[iVar11] = (long)this;
LAB_0067a8c0:
          iVar11 = iVar11 + 1;
        }
        else if (!bVar3) {
                    /* Begin: lexical_block_4_7
                       Unresolved local var: bool shared@[???]
                       Begin: lexical_block_4_7_0
                       Unresolved local var: int curPoint@[???] */
          if (0 < iVar11) {
            lVar7 = 0;
            do {
                    /* Begin: lexical_block_4_7_0_0 - Disjoint
                       Unresolved local var: bool skipShareTest@[???] */
              if ((ushort)((this->super_CPhysical).super_CEntity.m_nModelIndex | 8U) != 0xc0d) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                lVar8 = *(long *)(local_ec0[lVar7] + 0x18);
                pfVar2 = (float *)(local_ec0[lVar7] + 8);
                if (lVar8 != 0) {
                  pfVar2 = (float *)(lVar8 + 0x30);
                }
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
                if (((*pfVar2 == fVar13) && (pfVar2[1] == fVar14)) && (pfVar2[2] == fVar15)) {
                  local_560[(int)uVar10] = (int)lVar7;
                  uVar10 = uVar10 + 1;
                  goto LAB_0067a8c4;
                }
              }
              lVar7 = lVar7 + 1;
            } while (lVar7 < iVar11);
          }
          local_ec0[iVar11] = (long)this;
          goto LAB_0067a8c0;
        }
LAB_0067a8c4:
        CWorld::Add((CEntity *)this);
        iVar12 = iVar12 + 1;
      } while (iVar12 < local_b0);
                    /* Begin: lexical_block_5
                       Unresolved local var: uint curID@[???] */
      if (uVar10 != 0) {
        uVar4 = (ulong)uVar10;
        piVar9 = local_560;
        do {
          CWorld::Remove((CEntity *)local_ec0[*piVar9]);
          uVar4 = uVar4 - 1;
          piVar9 = piVar9 + 1;
        } while (uVar4 != 0);
      }
    }
    bVar3 = true;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67a650` | **COPY** | `(unique, 0x100003f8, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x67a67c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x67a684` | **CBRANCH** | `` | `(ram, 0x67a69c, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 3 | `0x67a688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff140, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x67a690` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x67a694` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 6 | `0x67a694` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x67a694` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67a694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67a694` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67a694` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67a694` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67a69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x67a69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x67a69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x67a69c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x67a69c` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x67a69c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x67a6a4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x67a6a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x67a6a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67a6a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67a6a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67a6a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000042f, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67a6a4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67a6a4` | **COPY** | `(unique, 0x100003fb, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 26 | `0x67a6a4` | **COPY** | `(unique, 0x1000042f, 1)` | `(unique, 0x100003f8, 1)` | Direct copy/assignment of a value |
| 27 | `0x67a6ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x67a6ac` | **CBRANCH** | `` | `(ram, 0x67a908, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x67a6b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffaa0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x67a6c0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0xff, 4), (const, 0...` | Direct function call |
| 31 | `0x67a6c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x67a6c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67a6c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x67a6c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x67a6c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67a6c0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67a6c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff140, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x67a6d4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 39 | `0x67a6d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67a6d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x67a6d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67a6d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67a6d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67a6d4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67a6dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100003fb, 4)` | Signed integer less-than (<) |
| 46 | `0x67a6dc` | **CBRANCH** | `` | `(ram, 0x67a900, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x67a6f4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x67a6f8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x67a6fc` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x67a708` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x67a708` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x67a708` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x67a708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x67a708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x67a708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x67a708` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x67a708` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x67a708` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x67a708` | **COPY** | `(unique, 0x100003f9, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 60 | `0x67a70c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x67a70c` | **CBRANCH** | `` | `(ram, 0x67a724, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x67a710` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x67a718` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x67a71c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 65 | `0x67a71c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67a71c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x67a71c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x67a71c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67a71c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x67a71c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67a724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x67a724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x67a724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x67a724` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x67a724` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x67a724` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x67a72c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 78 | `0x67a72c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x67a72c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67a72c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67a72c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67a72c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000430, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67a72c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67a72c` | **COPY** | `(unique, 0x100003fa, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 85 | `0x67a72c` | **COPY** | `(unique, 0x10000430, 1)` | `(unique, 0x100003f9, 1)` | Direct copy/assignment of a value |
| 86 | `0x67a734` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x67a734` | **CBRANCH** | `` | `(ram, 0x67a74c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x67a738` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x67a740` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x67a744` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 91 | `0x67a744` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x67a744` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x67a744` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x67a744` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67a744` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67a744` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x67a74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x67a74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x67a74c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x67a74c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x67a74c` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x67a74c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x67a754` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 104 | `0x67a754` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67a754` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67a754` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67a754` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x67a754` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000431, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x67a754` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x67a754` | **COPY** | `(unique, 0x10000431, 1)` | `(unique, 0x100003fa, 1)` | Direct copy/assignment of a value |
| 111 | `0x67a75c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(stack, 0xffffffffffffff98, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x67a760` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x67a760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x67a764` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Left bit shift |
| 115 | `0x67a764` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000432, 8), (const, 0x28, 8)` | Signed (arithmetic) right bit shift |
| 116 | `0x67a764` | **CAST** | `(unique, 0x10000432, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 117 | `0x67a768` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x67a768` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 119 | `0x67a76c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000043a, 1)` | Signed integer less-than (<) |
| 120 | `0x67a76c` | **CBRANCH** | `` | `(ram, 0x67a788, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x67a76c` | **CAST** | `(unique, 0x1000043a, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 122 | `0x67a770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 123 | `0x67a770` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x67a778` | **PTRADD** | `(unique, 0x1000043b, 8)` | `(register, 0x4040, 8), (unique, 0x6bc00, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x67a778` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000043b, 8)` | Type cast without changing bit representation |
| 126 | `0x67a77c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x67a77c` | **CBRANCH** | `` | `(ram, 0x67a788, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x67a780` | **CALL** | `` | `(ram, 0x322030, 8), (register, 0x4000, 8)` | Direct function call |
| 129 | `0x67a780` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x67a780` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x67a780` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x67a780` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x67a780` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x67a780` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x67a788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x67a788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x67a788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x67a788` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x67a788` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x67a788` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x67a78c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a4a0, 8), (const, 0x1f8, 8), (stack, 0xffffffffffffff98, 4)` | Direct function call |
| 142 | `0x67a78c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x67a78c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x67a78c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x67a78c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x67a78c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x67a78c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x67a79c` | **CALL** | `` | `(ram, 0x3249c0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff54...` | Direct function call |
| 149 | `0x67a79c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x67a79c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x67a79c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x67a79c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x67a79c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x67a79c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x67a7a0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x67a7a8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 157 | `0x67a7a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x67a7a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x67a7a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x67a7a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x67a7a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x67a7a8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x67a7ac` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x67a7b4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x34, 4)` | Direct function call |
| 165 | `0x67a7b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x67a7b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x67a7b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x67a7b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x67a7b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x67a7b4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x67a7b8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x67a7c0` | **CALL** | `` | `(ram, 0x67663c, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 173 | `0x67a7c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x67a7c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x67a7c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x67a7c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x67a7c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x67a7c0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x67a7c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x67a7c4` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x67a7c4` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x67a7c4` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x67a7c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x67a7c8` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x67a7c8` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x67a7c8` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x67a7c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x67a7cc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 189 | `0x67a7d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x67a7d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 191 | `0x67a7d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x67a7d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000040f, 8), (unique, 0x10000417, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x67a7d8` | **COPY** | `(unique, 0x1000040f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 194 | `0x67a7d8` | **COPY** | `(unique, 0x10000417, 8)` | `(unique, 0x10000443, 8)` | Direct copy/assignment of a value |
| 195 | `0x67a7d8` | **CAST** | `(unique, 0x10000443, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 196 | `0x67a7dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8)` | Load value from memory address |
| 197 | `0x67a7dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 198 | `0x67a7dc` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x67a7dc` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x67a7dc` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x67a7dc` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x67a7dc` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x67a7dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000340, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x67a7e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x67a7e0` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x67a7e0` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x67a7e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000350, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x67a7e4` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0xd88630, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x67a7e4` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x67a7e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000237, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x67a7e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000368, 8)` | Load value from memory address |
| 212 | `0x67a7e8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 213 | `0x67a7e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x67a7e8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x67a7e8` | **PTRADD** | `(unique, 0x1000044b, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x67a7e8` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x67a7e8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000044b, 8)` | Type cast without changing bit representation |
| 218 | `0x67a7ec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x67a7ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x67a7f0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 221 | `0x67a7f4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 222 | `0x67a7f8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 223 | `0x67a7fc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 224 | `0x67a800` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 225 | `0x67a800` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 226 | `0x67a804` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 227 | `0x67a804` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 228 | `0x67a808` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 229 | `0x67a80c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 230 | `0x67a810` | **CBRANCH** | `` | `(ram, 0x67a834, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 231 | `0x67a814` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 232 | `0x67a81c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x67a820` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (const, 0x17, 8)` | Unsigned integer less-than (<) |
| 234 | `0x67a820` | **CBRANCH** | `` | `(ram, 0x67a7e8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 235 | `0x67a824` | **COPY** | `(unique, 0x10000145, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 236 | `0x67a82c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 237 | `0x67a82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000479, 8)` | Store value to memory address |
| 238 | `0x67a82c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x67a82c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x67a82c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x67a82c` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff140, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x67a82c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000267, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x67a82c` | **CAST** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 244 | `0x67a830` | **BRANCH** | `` | `(ram, 0x67a8c0, 1)` | Unconditional jump to target address |
| 245 | `0x67a834` | **COPY** | `(unique, 0x10000144, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 246 | `0x67a838` | **INT_EQUAL** | `(unique, 0x10000155, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 247 | `0x67a838` | **CBRANCH** | `` | `(ram, 0x67a82c, 1), (unique, 0x10000155, 1)` | Conditional branch based on boolean condition |
| 248 | `0x67a838` | **MULTIEQUAL** | `(unique, 0x10000156, 1)` | `(unique, 0x10000144, 1), (unique, 0x10000145, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x67a83c` | **CBRANCH** | `` | `(ram, 0x67a8c4, 1), (unique, 0x10000146, 1)` | Conditional branch based on boolean condition |
| 250 | `0x67a83c` | **BOOL_NEGATE** | `(unique, 0x10000146, 1)` | `(unique, 0x10000156, 1)` | Boolean NOT (logical negation) |
| 251 | `0x67a844` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 252 | `0x67a844` | **CBRANCH** | `` | `(ram, 0x67a8b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x67a848` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 254 | `0x67a848` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x67a848` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x67a848` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000378, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x67a84c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 258 | `0x67a850` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 259 | `0x67a854` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x67a854` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4bb00, 2), (const, 0x8, 2)` | Bitwise OR |
| 261 | `0x67a858` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000453, 2), (const, 0xc0d, 2)` | Integer inequality comparison (!=) |
| 262 | `0x67a858` | **CAST** | `(unique, 0x10000453, 2)` | `(unique, 0x59b00, 2)` | Type cast without changing bit representation |
| 263 | `0x67a85c` | **CBRANCH** | `` | `(ram, 0x67a870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x67a860` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 265 | `0x67a868` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 266 | `0x67a868` | **CBRANCH** | `` | `(ram, 0x67a854, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 267 | `0x67a870` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 268 | `0x67a870` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff140, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x67a870` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000028f, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x67a874` | **INT_ADD** | `(unique, 0x10000455, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Integer addition |
| 271 | `0x67a874` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x67a874` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000455, 8)` | Type cast without changing bit representation |
| 273 | `0x67a878` | **INT_ADD** | `(unique, 0x1000045d, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 274 | `0x67a878` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000045d, 8)` | Type cast without changing bit representation |
| 275 | `0x67a87c` | **INT_ADD** | `(unique, 0x10000465, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Integer addition |
| 276 | `0x67a87c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000465, 8)` | Type cast without changing bit representation |
| 277 | `0x67a880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 278 | `0x67a884` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x67a884` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003ff, 8), (unique, 0x10000407, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x67a884` | **COPY** | `(unique, 0x100003ff, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 281 | `0x67a884` | **COPY** | `(unique, 0x10000407, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 282 | `0x67a888` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 283 | `0x67a88c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 284 | `0x67a890` | **CBRANCH** | `` | `(ram, 0x67a860, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 285 | `0x67a894` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x67a894` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x67a898` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 288 | `0x67a89c` | **CBRANCH** | `` | `(ram, 0x67a860, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 289 | `0x67a8a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x67a8a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x67a8a4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 292 | `0x67a8a8` | **CBRANCH** | `` | `(ram, 0x67a860, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 293 | `0x67a8ac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000046d, 4)` | Sign-extend integer to a larger bit-width |
| 294 | `0x67a8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 295 | `0x67a8ac` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x67a8ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x67a8ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x67a8ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x67a8ac` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffaa0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x67a8ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002b7, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x67a8ac` | **CAST** | `(unique, 0x1000046d, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 302 | `0x67a8b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 303 | `0x67a8b4` | **BRANCH** | `` | `(ram, 0x67a8c4, 1)` | Unconditional jump to target address |
| 304 | `0x67a8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000471, 8)` | Store value to memory address |
| 305 | `0x67a8bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 306 | `0x67a8bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x67a8bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x67a8bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x67a8bc` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff140, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x67a8bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002cf, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x67a8bc` | **CAST** | `(unique, 0x10000471, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 312 | `0x67a8c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 313 | `0x67a8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x67a8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x67a8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x67a8c4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x67a8c4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x67a8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x67a8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x67a8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x67a8c8` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000481, 8)` | Direct function call |
| 322 | `0x67a8c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x67a8c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x67a8c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x67a8c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x67a8c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x67a8c8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x67a8c8` | **CAST** | `(unique, 0x10000481, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 329 | `0x67a8d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 330 | `0x67a8d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (stack, 0xffffffffffffff50, 4)` | Signed integer less-than (<) |
| 331 | `0x67a8d8` | **CBRANCH** | `` | `(ram, 0x67a708, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 332 | `0x67a8dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 333 | `0x67a8dc` | **CBRANCH** | `` | `(ram, 0x67a900, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 334 | `0x67a8e0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 335 | `0x67a8e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffaa0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x67a8e8` | **COPY** | `(unique, 0x1000041f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 337 | `0x67a8ec` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 338 | `0x67a8ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 339 | `0x67a8ec` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x67a8ec` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000041f, 8), (unique, 0x10000427, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x67a8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x67a8ec` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x67a8ec` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x67a8ec` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x67a8ec` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x67a8f0` | **LOAD** | `(unique, 0x10000489, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 347 | `0x67a8f0` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff140, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x67a8f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ff, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x67a8f0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000489, 8)` | Type cast without changing bit representation |
| 350 | `0x67a8f4` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 351 | `0x67a8f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x67a8f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x67a8f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x67a8f4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x67a8f8` | **INT_SUB** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer subtraction |
| 356 | `0x67a8fc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 357 | `0x67a8fc` | **CBRANCH** | `` | `(ram, 0x67a8ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 358 | `0x67a8fc` | **COPY** | `(unique, 0x10000427, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 359 | `0x67a900` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 360 | `0x67a900` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x67a900` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x67a900` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x67a904` | **BRANCH** | `` | `(ram, 0x67a91c, 1)` | Unconditional jump to target address |
| 364 | `0x67a914` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 365 | `0x67a918` | **COPY** | `(ram, 0xd9ae20, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 366 | `0x67a91c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x67a91c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x67a91c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x67a91c` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x67a93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 371 | `0x67a93c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 372 | `0x67a93c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 373 | `0x67a93c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 374 | `0x67a93c` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| FLOAT_EQUAL | Floating-point equality comparison |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar18 | (register, 0x50a0, 4) | ? | — | 350 | 357 | 7 |
| fVar17 | (register, 0x5080, 4) | ? | — | 335 | 345 | 10 |
| fVar16 | (register, 0x5060, 4) | ? | — | 340 | 355 | 15 |
| fVar15 | (register, 0x5040, 4) | ? | — | 305 | 2692 | 2387 |
| fVar14 | (register, 0x5020, 4) | ? | — | 299 | 2688 | 2389 |
| fVar13 | (register, 0x5000, 4) | ? | — | 293 | 2684 | 2391 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 432 | 2652 | 2220 |
| iVar12 | (register, 0x40c8, 4) | ? | — | 432 | 2652 | 2220 |
| iVar12 | (register, 0x40c8, 4) | ? | — | 2651 | 2652 | 1 |
| this | (register, 0x4000, 8) | ? | — | 240 | 3456 | 3216 |
| bVar3 | (unique, 0x10000144, 1) | ? | — | 3234 | 3255 | 21 |
| bVar3 | (unique, 0x10000145, 1) | ? | — | 3235 | 3255 | 20 |
| bVar3 | (unique, 0x10000156, 1) | ? | — | 3236 | 3255 | 19 |
| bVar3 | (unique, 0x100003f8, 1) | ? | — | 3431 | 3441 | 10 |
| bVar3 | (unique, 0x100003f9, 1) | ? | — | 3432 | 3442 | 10 |
| bVar3 | (unique, 0x100003fa, 1) | ? | — | 3433 | 3443 | 10 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1432 | 3253 | 1821 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3251 | 3253 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3252 | 3253 | 1 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 629 | 3388 | 2759 |
| pfVar2 | (unique, 0x100003ff, 8) | ? | — | 1046 | 3435 | 2389 |
| pfVar2 | (unique, 0x10000407, 8) | ? | — | 1046 | 3436 | 2390 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1054 | 3372 | 2318 |
| pCVar1 | (unique, 0x1000040f, 8) | ? | — | 1054 | 3437 | 2383 |
| pCVar1 | (unique, 0x10000417, 8) | ? | — | 1054 | 3438 | 2384 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2742 | 2773 | 31 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2742 | 2773 | 31 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2743 | 2773 | 30 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2743 | 2744 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2744 | 2745 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2745 | 2768 | 23 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2746 | 2771 | 25 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2746 | 2771 | 25 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2747 | 2771 | 24 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2747 | 2770 | 23 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2748 | 2770 | 22 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2749 | 2770 | 21 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2749 | 2769 | 20 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2750 | 2769 | 19 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2751 | 2769 | 18 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 248 | 2752 | 2504 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2752 | 2753 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2753 | 2754 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2754 | 2755 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2755 | 2764 | 9 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2758 | 2767 | 9 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2760 | 2764 | 4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2759 | 2767 | 8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2764 | 2767 | 3 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2756 | 2764 | 8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2756 | 2768 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 52 | 2741 | 2689 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2710 | 2741 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2711 | 2741 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 82 | 3434 | 3352 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2712 | 2713 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2713 | 2736 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2714 | 2739 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2714 | 2739 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2715 | 2739 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2715 | 2738 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2716 | 2738 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2717 | 2738 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2717 | 2737 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2718 | 2737 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2719 | 2737 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2719 | 2720 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2720 | 2721 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2721 | 2722 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2722 | 2723 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2723 | 2732 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2726 | 2735 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2728 | 2732 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2727 | 2735 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2732 | 2735 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2724 | 2732 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 445 | 2736 | 2291 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2725 | 2734 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2725 | 2734 | 9 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 419 | 2645 | 2226 |
| iVar11 | (unique, 0x100003fb, 4) | ? | — | 133 | 3434 | 3301 |
| iVar11 | (register, 0x40c0, 4) | ? | — | 410 | 2645 | 2235 |
| iVar11 | (register, 0x40c0, 4) | ? | — | 2643 | 2644 | 1 |
| iVar11 | (register, 0x40c0, 4) | ? | — | 2644 | 2645 | 1 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 697 | 2649 | 1952 |
| uVar10 | (register, 0x40b8, 4) | ? | — | 697 | 3453 | 2756 |
| uVar10 | (register, 0x40b8, 4) | ? | — | 2647 | 2648 | 1 |
| uVar10 | (register, 0x40b8, 4) | ? | — | 447 | 2649 | 2202 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2806 | 2837 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2806 | 2837 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2807 | 2837 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2807 | 2808 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2808 | 2809 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2809 | 2832 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2810 | 2835 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2810 | 2835 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2811 | 2835 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2811 | 2834 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2812 | 2834 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2813 | 2834 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 204 | 2833 | 2629 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2814 | 2833 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 240 | 2833 | 2593 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2815 | 2816 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2816 | 2817 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2817 | 2818 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2818 | 2819 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2819 | 2828 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2822 | 2831 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2824 | 2828 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2823 | 2831 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2828 | 2831 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2820 | 2828 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2820 | 2832 | 12 |
| piVar9 | (unique, 0x1000041f, 8) | ? | — | 1740 | 3439 | 1699 |
| piVar9 | (unique, 0x10000427, 8) | ? | — | 1740 | 3440 | 1700 |
| piVar9 | (register, 0x40a0, 8) | ? | — | 466 | 3397 | 2931 |
| lVar8 | (register, 0x4060, 8) | ? | — | 599 | 619 | 20 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 571 | 1591 | 1020 |
| lVar7 | (unique, 0x6bc00, 8) | ? | — | 212 | 3402 | 3190 |
| lVar7 | (register, 0x4048, 8) | ? | — | 571 | 3417 | 2846 |
| lVar7 | (register, 0x4048, 8) | ? | — | 552 | 1591 | 1039 |
| pRVar6 | (unique, 0x23700, 8) | ? | — | 1598 | 3412 | 1814 |
| pRVar6 | (unique, 0x23700, 8) | ? | — | 1598 | 3378 | 1780 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 324 | 3378 | 3054 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 262 | 3368 | 3106 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 381 | 1567 | 1186 |
| uVar4 | (register, 0x4040, 8) | ? | — | 381 | 1567 | 1186 |
| uVar4 | (register, 0x4040, 8) | ? | — | 270 | 1567 | 1297 |
| uVar4 | (register, 0x4098, 8) | ? | — | 475 | 1736 | 1261 |
| uVar4 | (register, 0x4098, 8) | ? | — | 449 | 1736 | 1287 |
| uVar4 | (register, 0x4098, 8) | ? | — | 475 | 1736 | 1261 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar12 | (register, 0x40c8, 4) | 0x67a708 | INT_EQUAL@0x67a838, INT_ADD@0x67a8d0 |
| bVar3 | (unique, 0x10000156, 1) | 0x67a838 | BOOL_NEGATE@0x67a83c |
| bVar3 | (register, 0x4000, 1) | 0x67a91c | COPY@0x67a93c |
| pfVar2 | (unique, 0x3b500, 8) | 0x67a884 | LOAD@0x67a888, PTRADD@0x67a894, PTRADD@0x67a8a0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x67a7d8 | PTRSUB@0x67a7dc, PTRSUB@0x67a7dc, PTRSUB@0x67a7e0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a69c | INDIRECT@0x67a6a4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a708 | INDIRECT@0x67a71c, MULTIEQUAL@0x67a724 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a724 | INDIRECT@0x67a72c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a74c | INDIRECT@0x67a754 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a788 | INDIRECT@0x67a78c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a8c0 | MULTIEQUAL@0x67a8c4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x67a8c4 | INDIRECT@0x67a8c8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x67a69c | INDIRECT@0x67a6a4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x67a708 | INDIRECT@0x67a71c, MULTIEQUAL@0x67a724 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x67a724 | INDIRECT@0x67a72c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x67a74c | INDIRECT@0x67a754 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x67a788 | INDIRECT@0x67a78c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x67a8c0 | MULTIEQUAL@0x67a8c4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x67a8c4 | INDIRECT@0x67a8c8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x67a8ec | INDIRECT@0x67a8f4 |
| iVar11 | (register, 0x40c0, 4) | 0x67a708 | INT_SLESS@0x67a844, INT_SEXT@0x67a850, INT_SEXT@0x67a8bc, INT_SEXT@0x67a82c, INT_ADD@0x... |
| iVar11 | (register, 0x40c0, 4) | 0x67a8c4 | MULTIEQUAL@0x67a708 |
| uVar10 | (register, 0x40b8, 4) | 0x67a708 | CAST@0x67a8ac, INT_ADD@0x67a8b0, MULTIEQUAL@0x67a8c4, MULTIEQUAL@0x67a8c4 |
| uVar10 | (register, 0x40b8, 4) | 0x67a8c4 | MULTIEQUAL@0x67a708, INT_NOTEQUAL@0x67a8dc, INT_ZEXT@0x67a8e0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67a69c | INDIRECT@0x67a6a4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67a708 | INDIRECT@0x67a71c, MULTIEQUAL@0x67a724 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67a724 | INDIRECT@0x67a72c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67a74c | INDIRECT@0x67a754 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67a788 | INDIRECT@0x67a78c, CALL@0x67a78c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67a8c0 | MULTIEQUAL@0x67a8c4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67a8c4 | INDIRECT@0x67a8c8 |
| piVar9 | (register, 0x40a0, 8) | 0x67a8ec | PTRADD@0x67a8ec, LOAD@0x67a8ec |
| lVar7 | (register, 0x4048, 8) | 0x67a854 | PTRADD@0x67a870, SUBPIECE@0x67a8ac, INT_ADD@0x67a860 |
| pRVar6 | (register, 0x4048, 8) | 0x67a7e8 | PTRADD@0x67a7e8, LOAD@0x67a7e8, PTRADD@0x67a7ec, PTRADD@0x67a81c |
| uVar4 | (register, 0x4040, 8) | 0x67a7e8 | INT_ADD@0x67a814 |
| uVar4 | (register, 0x4098, 8) | 0x67a8ec | INT_SUB@0x67a8f8 |

### SSA Def-Use Graph

Nodes: 132 | Edges: 335

## Decompiler AST

Nodes: 792 | Edges: 791

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67a650 | — |
| block_1 | BlockNode | B1 | 0x67a688 | — |
| block_2 | BlockNode | B2 | 0x67a69c | — |
| block_3 | BlockNode | B3 | 0x67a908 | — |
| block_4 | BlockNode | B4 | 0x67a6b0 | — |
| block_5 | BlockNode | B5 | 0x67a6e0 | — |
| block_6 | BlockNode | B6 | 0x67a708 | — |
| block_7 | BlockNode | B7 | 0x67a710 | — |
| block_8 | BlockNode | B8 | 0x67a724 | — |
| block_9 | BlockNode | B9 | 0x67a738 | — |
| block_10 | BlockNode | B10 | 0x67a74c | — |
| block_11 | BlockNode | B11 | 0x67a770 | — |
| block_12 | BlockNode | B12 | 0x67a780 | — |
| block_13 | BlockNode | B13 | 0x67a788 | — |
| block_14 | BlockNode | B14 | 0x67a7d8 | — |
| block_15 | BlockNode | B15 | 0x67a7d8 | — |
| block_16 | BlockNode | B16 | 0x67a7e8 | — |
| block_17 | BlockNode | B17 | 0x67a834 | — |
| block_18 | BlockNode | B18 | 0x67a814 | — |
| block_19 | BlockNode | B19 | 0x67a824 | — |
| block_20 | BlockNode | B20 | 0x67a838 | — |
| block_21 | BlockNode | B21 | 0x67a83c | — |
| block_22 | BlockNode | B22 | 0x67a840 | — |
| block_23 | BlockNode | B23 | 0x67a848 | — |
| block_24 | BlockNode | B24 | 0x67a854 | — |
| block_25 | BlockNode | B25 | 0x67a870 | — |
| block_26 | BlockNode | B26 | 0x67a884 | — |
| block_27 | BlockNode | B27 | 0x67a884 | — |
| block_28 | BlockNode | B28 | 0x67a894 | — |
| block_29 | BlockNode | B29 | 0x67a8a0 | — |
| block_30 | BlockNode | B30 | 0x67a8ac | — |
| block_31 | BlockNode | B31 | 0x67a860 | — |
| block_32 | BlockNode | B32 | 0x67a8bc | — |
| block_33 | BlockNode | B33 | 0x67a82c | — |
| block_34 | BlockNode | B34 | 0x67a8c0 | — |
| block_35 | BlockNode | B35 | 0x67a8c4 | — |
| block_36 | BlockNode | B36 | 0x67a8dc | — |
| block_37 | BlockNode | B37 | 0x67a8e0 | — |
| block_38 | BlockNode | B38 | 0x67a8ec | — |
| block_39 | BlockNode | B39 | 0x67a900 | — |
| block_40 | BlockNode | B40 | 0x67a91c | — |
| stmt_0 | StmtNode | assignment | 0x67a650 | 0 |
| expr_1 | ExprNode | (unique, 0x100003f8, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x67a67c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x67a684 | 2 |
| expr_5 | ExprNode | None (ram, 0x67a69c, 1), (ram, 0xd88608, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x67a688 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff140, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67a690 | 4 |
| expr_9 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x67a694 | 5 |
| expr_11 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67a694 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x47, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67a694 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x47, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67a694 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x47, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67a694 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x47, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67a694 | 10 |
| expr_21 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x47, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67a694 | 11 |
| expr_23 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67a69c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x67a69c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x67a69c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x67a69c | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67a69c | 16 |
| expr_33 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x67a69c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_36 | StmtNode | call | 0x67a6a4 | 18 |
| expr_37 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67a6a4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67a6a4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67a6a4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67a6a4 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67a6a4 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000042f, 1), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67a6a4 | 24 |
| expr_49 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x4e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67a6a4 | 25 |
| expr_51 | ExprNode | (unique, 0x100003fb, 4) (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67a6a4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000042f, 1) (unique, 0x100003f8, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x67a6ac | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff50, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x67a6ac | 28 |
| expr_57 | ExprNode | None (ram, 0x67a908, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x67a6b0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffaa0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x67a6c0 | 30 |
| expr_61 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0xff, 4), (const, 0x4b... | — | — |
| stmt_62 | StmtNode | assignment | 0x67a6c0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x67, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x67a6c0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x67, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67a6c0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x67, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67a6c0 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x67, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67a6c0 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x67, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67a6c0 | 36 |
| expr_73 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x67, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67a6c4 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff140, 8) | — | — |
| stmt_76 | StmtNode | call | 0x67a6d4 | 38 |
| expr_77 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x960... | — | — |
| stmt_78 | StmtNode | assignment | 0x67a6d4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x7a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x67a6d4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x7a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67a6d4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67a6d4 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x7a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x67a6d4 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67a6d4 | 44 |
| expr_89 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x7a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67a6dc | 45 |
| expr_91 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100003fb, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x67a6dc | 46 |
| expr_93 | ExprNode | None (ram, 0x67a900, 1), (unique, 0x2400, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x67a6f4 | 47 |
| expr_95 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67a6f8 | 48 |
| expr_97 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x67a6fc | 49 |
| expr_99 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67a708 | 50 |
| expr_101 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67a708 | 51 |
| expr_103 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67a708 | 52 |
| expr_105 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x67a708 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x67a708 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x67a708 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x67a708 | 56 |
| expr_113 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x67a708 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x67a708 | 58 |
| expr_117 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x67a708 | 59 |
| expr_119 | ExprNode | (unique, 0x100003f9, 1) (ram, 0xd88608, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x67a70c | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x67a70c | 61 |
| expr_123 | ExprNode | None (ram, 0x67a724, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x67a710 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x67a718 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | call | 0x67a71c | 64 |
| expr_129 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x67a71c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xac, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x67a71c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xac, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x67a71c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xac, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67a71c | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xac, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67a71c | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xac, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x67a71c | 70 |
| expr_141 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xac, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x67a724 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x67a724 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x67a724 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x67a724 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x67a724 | 75 |
| expr_151 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x67a724 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_154 | StmtNode | call | 0x67a72c | 77 |
| expr_155 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x67a72c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67a72c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xb3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67a72c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67a72c | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67a72c | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000430, 1), (const, 0xb3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67a72c | 83 |
| expr_167 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xb3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67a72c | 84 |
| expr_169 | ExprNode | (unique, 0x100003fa, 1) (ram, 0xd88608, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x67a72c | 85 |
| expr_171 | ExprNode | (unique, 0x10000430, 1) (unique, 0x100003f9, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x67a734 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x67a734 | 87 |
| expr_175 | ExprNode | None (ram, 0x67a74c, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x67a738 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x67a740 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | call | 0x67a744 | 90 |
| expr_181 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x67a744 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xc0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x67a744 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xc0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x67a744 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x67a744 | 94 |
| expr_189 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xc0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67a744 | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67a744 | 96 |
| expr_193 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xc0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x67a74c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x67a74c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x67a74c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x67a74c | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x67a74c | 101 |
| expr_203 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x67a74c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | — | — |
| stmt_206 | StmtNode | call | 0x67a754 | 103 |
| expr_207 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67a754 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xc7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67a754 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xc7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67a754 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x67a754 | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xc7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x67a754 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000431, 1), (const, 0xc7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x67a754 | 109 |
| expr_219 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xc7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x67a754 | 110 |
| expr_221 | ExprNode | (unique, 0x10000431, 1) (unique, 0x100003fa, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x67a75c | 111 |
| expr_223 | ExprNode | (register, 0x4008, 8) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_224 | StmtNode | load | 0x67a760 | 112 |
| expr_225 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x67a760 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x67a764 | 114 |
| expr_229 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x67a764 | 115 |
| expr_231 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000432, 8), (const, 0x28, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x67a764 | 116 |
| expr_233 | ExprNode | (unique, 0x10000432, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x67a768 | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | load | 0x67a768 | 118 |
| expr_237 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x67a76c | 119 |
| expr_239 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000043a, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x67a76c | 120 |
| expr_241 | ExprNode | None (ram, 0x67a788, 1), (unique, 0x30c00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x67a76c | 121 |
| expr_243 | ExprNode | (unique, 0x1000043a, 1) (unique, 0x4b700, 1) | — | — |
| stmt_244 | StmtNode | load | 0x67a770 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x67a770 | 123 |
| expr_247 | ExprNode | (unique, 0x100001c7, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x67a778 | 124 |
| expr_249 | ExprNode | (unique, 0x1000043b, 8) (register, 0x4040, 8), (unique, 0x6bc00, 8), (const, ... | — | — |
| stmt_250 | StmtNode | assignment | 0x67a778 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (unique, 0x1000043b, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x67a77c | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x67a77c | 127 |
| expr_255 | ExprNode | None (ram, 0x67a788, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | call | 0x67a780 | 128 |
| expr_257 | ExprNode | None (ram, 0x322030, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x67a780 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xe8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x67a780 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xe8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x67a780 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x67a780 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xe8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x67a780 | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x67a780 | 134 |
| expr_269 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xe8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x67a788 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x67a788 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x67a788 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x67a788 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x67a788 | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x67a788 | 140 |
| expr_281 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_282 | StmtNode | call | 0x67a78c | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x31a4a0, 8), (const, 0x1f8, 8), (stack, 0xffffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x67a78c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xf0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x67a78c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xf0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x67a78c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x67a78c | 145 |
| expr_291 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xf0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x67a78c | 146 |
| expr_293 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x67a78c | 147 |
| expr_295 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xf0, 4) | — | — |
| stmt_296 | StmtNode | call | 0x67a79c | 148 |
| expr_297 | ExprNode | None (ram, 0x3249c0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff54, 4... | — | — |
| stmt_298 | StmtNode | assignment | 0x67a79c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xf8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x67a79c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xf8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x67a79c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x67a79c | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xf8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x67a79c | 153 |
| expr_307 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x67a79c | 154 |
| expr_309 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xf8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x67a7a0 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_312 | StmtNode | call | 0x67a7a8 | 156 |
| expr_313 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x67a7a8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xfc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x67a7a8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xfc, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x67a7a8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xfc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x67a7a8 | 160 |
| expr_321 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xfc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x67a7a8 | 161 |
| expr_323 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfc, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x67a7a8 | 162 |
| expr_325 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xfc, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x67a7ac | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_328 | StmtNode | call | 0x67a7b4 | 164 |
| expr_329 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x34, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x67a7b4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x100, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x67a7b4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x100, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x67a7b4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x100, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x67a7b4 | 168 |
| expr_337 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x100, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x67a7b4 | 169 |
| expr_339 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x100, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x67a7b4 | 170 |
| expr_341 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x100, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x67a7b8 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_344 | StmtNode | call | 0x67a7c0 | 172 |
| expr_345 | ExprNode | None (ram, 0x67663c, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x67a7c0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x104, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x67a7c0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x104, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x67a7c0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x104, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x67a7c0 | 176 |
| expr_353 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x104, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x67a7c0 | 177 |
| expr_355 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x104, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x67a7c0 | 178 |
| expr_357 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x104, 4) | — | — |
| stmt_358 | StmtNode | load | 0x67a7c4 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x67a7c4 | 180 |
| expr_361 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x67a7c4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000318, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x67a7c4 | 182 |
| expr_365 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x67a7c4 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a8, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x67a7c8 | 184 |
| expr_369 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x67a7c8 | 185 |
| expr_371 | ExprNode | (unique, 0x10000328, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x67a7c8 | 186 |
| expr_373 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x10000328, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x67a7c8 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b8, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x67a7cc | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x67a7d0 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x67a7d4 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x67a7d8 | 191 |
| expr_383 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x67a7d8 | 192 |
| expr_385 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000040f, 8), (unique, 0x10000417, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x67a7d8 | 193 |
| expr_387 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x67a7d8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000417, 8) (unique, 0x10000443, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x67a7d8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000443, 8) (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | load | 0x67a7dc | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003c8, 8) | — | — |
| stmt_394 | StmtNode | load | 0x67a7dc | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x67a7dc | 198 |
| expr_397 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x67a7dc | 199 |
| expr_399 | ExprNode | (unique, 0x10000217, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x67a7dc | 200 |
| expr_401 | ExprNode | (unique, 0x10000338, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x67a7dc | 201 |
| expr_403 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x67a7dc | 202 |
| expr_405 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x67a7dc | 203 |
| expr_407 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000340, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | load | 0x67a7e0 | 204 |
| expr_409 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x67a7e0 | 205 |
| expr_411 | ExprNode | (unique, 0x10000227, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x67a7e0 | 206 |
| expr_413 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x67a7e0 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000350, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x67a7e4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000157, 8) (const, 0x0, 8), (const, 0xd88630, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x67a7e4 | 209 |
| expr_419 | ExprNode | (unique, 0x10000237, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x67a7e4 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000237, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | load | 0x67a7e8 | 211 |
| expr_423 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000368, 8) | — | — |
| stmt_424 | StmtNode | load | 0x67a7e8 | 212 |
| expr_425 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x67a7e8 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x67a7e8 | 214 |
| expr_429 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x67a7e8 | 215 |
| expr_431 | ExprNode | (unique, 0x1000044b, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_432 | StmtNode | assignment | 0x67a7e8 | 216 |
| expr_433 | ExprNode | (unique, 0x10000368, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x67a7e8 | 217 |
| expr_435 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000044b, 8) | — | — |
| stmt_436 | StmtNode | load | 0x67a7ec | 218 |
| expr_437 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x67a7ec | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x67a7f0 | 220 |
| expr_441 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x67a7f4 | 221 |
| expr_443 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x67a7f8 | 222 |
| expr_445 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x67a7fc | 223 |
| expr_447 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x67a800 | 224 |
| expr_449 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x67a800 | 225 |
| expr_451 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x67a804 | 226 |
| expr_453 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x67a804 | 227 |
| expr_455 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x67a808 | 228 |
| expr_457 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67a650 | (unique, 0x100003f8, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100003f8, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x67a67c | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x67a684 | if ((ram, 0xd88608, 1)) goto (ram, 0x67a69c, 1) |  | (ram, 0x67a69c, 1), (ram, 0xd88608, 1) | inferred |
| 3 | 0x67a688 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff140, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff140, 8) | inferred |
| 4 | 0x67a690 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x67a694 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 6 | 0x67a694 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x47, 4) | inferred |
| 7 | 0x67a694 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x47, 4) | inferred |
| 8 | 0x67a694 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x47, 4) | inferred |
| 9 | 0x67a694 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x47, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x47, 4) | inferred |
| 10 | 0x67a694 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x47, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x47, 4) | inferred |
| 11 | 0x67a694 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x47, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x47, 4) | inferred |
| 12 | 0x67a69c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 13 | 0x67a69c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 14 | 0x67a69c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 15 | 0x67a69c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 16 | 0x67a69c | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 17 | 0x67a69c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 18 | 0x67a6a4 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x67a6a4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4e, 4) | inferred |
| 20 | 0x67a6a4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4e, 4) | inferred |
| 21 | 0x67a6a4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x4e, 4) | inferred |
| 22 | 0x67a6a4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x4e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x4e, 4) | inferred |
| 23 | 0x67a6a4 | (ram, 0xd88608, 1) = indirect((unique, 0x1000042f, 1), (const, 0x4e, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000042f, 1), (const, 0x4e, 4) | inferred |
| 24 | 0x67a6a4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x4e, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x4e, 4) | inferred |
| 25 | 0x67a6a4 | (unique, 0x100003fb, 4) = copy((stack, 0xffffffffffffff50, 4)) | (unique, 0x100003fb, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 26 | 0x67a6a4 | (unique, 0x1000042f, 1) = copy((unique, 0x100003f8, 1)) | (unique, 0x1000042f, 1) | (unique, 0x100003f8, 1) | inferred |
| 27 | 0x67a6ac | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff50, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff50, 4), (const, 0x0, 4) | inferred |
| 28 | 0x67a6ac | if ((unique, 0x31500, 1)) goto (ram, 0x67a908, 1) |  | (ram, 0x67a908, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x67a6b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffaa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffaa0, 8) | inferred |
| 30 | 0x67a6c0 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0xff, 4), (const, 0x4b0, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0xff, 4), (const,... | inferred |
| 31 | 0x67a6c0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x67, 4) | inferred |
| 32 | 0x67a6c0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x67, 4) | inferred |
| 33 | 0x67a6c0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x67, 4) | inferred |
| 34 | 0x67a6c0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x67, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x67, 4) | inferred |
| 35 | 0x67a6c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x67, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x67, 4) | inferred |
| 36 | 0x67a6c0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x67, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x67, 4) | inferred |
| 37 | 0x67a6c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff140, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff140, 8) | inferred |
| 38 | 0x67a6d4 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x960, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 39 | 0x67a6d4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x7a, 4) | inferred |
| 40 | 0x67a6d4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x7a, 4) | inferred |
| 41 | 0x67a6d4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7a, 4) | inferred |
| 42 | 0x67a6d4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x7a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x7a, 4) | inferred |
| 43 | 0x67a6d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7a, 4) | inferred |
| 44 | 0x67a6d4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x7a, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x7a, 4) | inferred |
| 45 | 0x67a6dc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100003fb, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100003fb, 4) | inferred |
| 46 | 0x67a6dc | if ((unique, 0x2400, 1)) goto (ram, 0x67a900, 1) |  | (ram, 0x67a900, 1), (unique, 0x2400, 1) | inferred |
| 47 | 0x67a6f4 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x67a6f8 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x67a6fc | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x67a708 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 51 | 0x67a708 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 52 | 0x67a708 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 53 | 0x67a708 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 54 | 0x67a708 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 55 | 0x67a708 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 56 | 0x67a708 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 57 | 0x67a708 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 58 | 0x67a708 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 59 | 0x67a708 | (unique, 0x100003f9, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100003f9, 1) | (ram, 0xd88608, 1) | inferred |
| 60 | 0x67a70c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 61 | 0x67a70c | if ((unique, 0x31500, 1)) goto (ram, 0x67a724, 1) |  | (ram, 0x67a724, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x67a710 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 63 | 0x67a718 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x67a71c | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 65 | 0x67a71c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xac, 4) | inferred |
| 66 | 0x67a71c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xac, 4) | inferred |
| 67 | 0x67a71c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xac, 4) | inferred |
| 68 | 0x67a71c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xac, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xac, 4) | inferred |
| 69 | 0x67a71c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xac, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xac, 4) | inferred |
| 70 | 0x67a71c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xac, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xac, 4) | inferred |
| 71 | 0x67a724 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 72 | 0x67a724 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 73 | 0x67a724 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 74 | 0x67a724 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 75 | 0x67a724 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 76 | 0x67a724 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 77 | 0x67a72c | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 78 | 0x67a72c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb3, 4) | inferred |
| 79 | 0x67a72c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb3, 4) | inferred |
| 80 | 0x67a72c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb3, 4) | inferred |
| 81 | 0x67a72c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb3, 4) | inferred |
| 82 | 0x67a72c | (ram, 0xd88608, 1) = indirect((unique, 0x10000430, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000430, 1), (const, 0xb3, 4) | inferred |
| 83 | 0x67a72c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xb3, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xb3, 4) | inferred |
| 84 | 0x67a72c | (unique, 0x100003fa, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100003fa, 1) | (ram, 0xd88608, 1) | inferred |
| 85 | 0x67a72c | (unique, 0x10000430, 1) = copy((unique, 0x100003f9, 1)) | (unique, 0x10000430, 1) | (unique, 0x100003f9, 1) | inferred |
| 86 | 0x67a734 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 87 | 0x67a734 | if ((unique, 0x31500, 1)) goto (ram, 0x67a74c, 1) |  | (ram, 0x67a74c, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x67a738 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 89 | 0x67a740 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x67a744 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 91 | 0x67a744 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xc0, 4) | inferred |
| 92 | 0x67a744 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xc0, 4) | inferred |
| 93 | 0x67a744 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc0, 4) | inferred |
| 94 | 0x67a744 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xc0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xc0, 4) | inferred |
| 95 | 0x67a744 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc0, 4) | inferred |
| 96 | 0x67a744 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xc0, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xc0, 4) | inferred |
| 97 | 0x67a74c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 98 | 0x67a74c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 99 | 0x67a74c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 100 | 0x67a74c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 101 | 0x67a74c | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 102 | 0x67a74c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff54, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | inferred |
| 103 | 0x67a754 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 104 | 0x67a754 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xc7, 4) | inferred |
| 105 | 0x67a754 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xc7, 4) | inferred |
| 106 | 0x67a754 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc7, 4) | inferred |
| 107 | 0x67a754 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xc7, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xc7, 4) | inferred |
| 108 | 0x67a754 | (ram, 0xd88608, 1) = indirect((unique, 0x10000431, 1), (const, 0xc7, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000431, 1), (const, 0xc7, 4) | inferred |
| 109 | 0x67a754 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xc7, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xc7, 4) | inferred |
| 110 | 0x67a754 | (unique, 0x10000431, 1) = copy((unique, 0x100003fa, 1)) | (unique, 0x10000431, 1) | (unique, 0x100003fa, 1) | inferred |
| 111 | 0x67a75c | (register, 0x4008, 8) = int_zext((stack, 0xffffffffffffff98, 4)) | (register, 0x4008, 8) | (stack, 0xffffffffffffff98, 4) | inferred |
| 112 | 0x67a760 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x67a760 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 114 | 0x67a764 | (unique, 0x6bc00, 8) = int_left((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 115 | 0x67a764 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000432, 8), (const, 0x28, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000432, 8), (const, 0x28, 8) | inferred |
| 116 | 0x67a764 | (unique, 0x10000432, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000432, 8) | (unique, 0x6bc00, 8) | inferred |
| 117 | 0x67a768 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 118 | 0x67a768 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 119 | 0x67a76c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000043a, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000043a, 1) | inferred |
| 120 | 0x67a76c | if ((unique, 0x30c00, 1)) goto (ram, 0x67a788, 1) |  | (ram, 0x67a788, 1), (unique, 0x30c00, 1) | inferred |
| 121 | 0x67a76c | (unique, 0x1000043a, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000043a, 1) | (unique, 0x4b700, 1) | inferred |
| 122 | 0x67a770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 123 | 0x67a770 | (unique, 0x100001c7, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 124 | 0x67a778 | (unique, 0x1000043b, 8) = ptradd((register, 0x4040, 8), (unique, 0x6bc00, 8), (const, 0x220, 8)) | (unique, 0x1000043b, 8) | (register, 0x4040, 8), (unique, 0x6bc00, 8), (const, 0x220, 8) | inferred |
| 125 | 0x67a778 | (register, 0x4000, 8) = cast((unique, 0x1000043b, 8)) | (register, 0x4000, 8) | (unique, 0x1000043b, 8) | inferred |
| 126 | 0x67a77c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x67a77c | if ((unique, 0x31600, 1)) goto (ram, 0x67a788, 1) |  | (ram, 0x67a788, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x67a780 | (ram, 0x322030, 8)((register, 0x4000, 8)) |  | (ram, 0x322030, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x67a780 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xe8, 4) | inferred |
| 130 | 0x67a780 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xe8, 4) | inferred |
| 131 | 0x67a780 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe8, 4) | inferred |
| 132 | 0x67a780 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xe8, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xe8, 4) | inferred |
| 133 | 0x67a780 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe8, 4) | inferred |
| 134 | 0x67a780 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xe8, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xe8, 4) | inferred |
| 135 | 0x67a788 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 136 | 0x67a788 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 137 | 0x67a788 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 138 | 0x67a788 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 139 | 0x67a788 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 140 | 0x67a788 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 141 | 0x67a78c | (register, 0x4000, 8) = (ram, 0x31a4a0, 8)((const, 0x1f8, 8), (stack, 0xffffffffffffff98, 4)) | (register, 0x4000, 8) | (ram, 0x31a4a0, 8), (const, 0x1f8, 8), (stack, 0xffffffffffffff98, 4) | inferred |
| 142 | 0x67a78c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xf0, 4) | inferred |
| 143 | 0x67a78c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xf0, 4) | inferred |
| 144 | 0x67a78c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf0, 4) | inferred |
| 145 | 0x67a78c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xf0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xf0, 4) | inferred |
| 146 | 0x67a78c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf0, 4) | inferred |
| 147 | 0x67a78c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xf0, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xf0, 4) | inferred |
| 148 | 0x67a79c | (ram, 0x3249c0, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff54, 4), (const, 0x0, 1)) |  | (ram, 0x3249c0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 149 | 0x67a79c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xf8, 4) | inferred |
| 150 | 0x67a79c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xf8, 4) | inferred |
| 151 | 0x67a79c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf8, 4) | inferred |
| 152 | 0x67a79c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xf8, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xf8, 4) | inferred |
| 153 | 0x67a79c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf8, 4) | inferred |
| 154 | 0x67a79c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xf8, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xf8, 4) | inferred |
| 155 | 0x67a7a0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 156 | 0x67a7a8 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 157 | 0x67a7a8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xfc, 4) | inferred |
| 158 | 0x67a7a8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xfc, 4) | inferred |
| 159 | 0x67a7a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xfc, 4) | inferred |
| 160 | 0x67a7a8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xfc, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xfc, 4) | inferred |
| 161 | 0x67a7a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfc, 4) | inferred |
| 162 | 0x67a7a8 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xfc, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xfc, 4) | inferred |
| 163 | 0x67a7ac | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 164 | 0x67a7b4 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x34, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x34, 4) | inferred |
| 165 | 0x67a7b4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x100, 4) | inferred |
| 166 | 0x67a7b4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x100, 4) | inferred |
| 167 | 0x67a7b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x100, 4) | inferred |
| 168 | 0x67a7b4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x100, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x100, 4) | inferred |
| 169 | 0x67a7b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x100, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x100, 4) | inferred |
| 170 | 0x67a7b4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x100, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x100, 4) | inferred |
| 171 | 0x67a7b8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 172 | 0x67a7c0 | (ram, 0x67663c, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x67663c, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 173 | 0x67a7c0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x104, 4) | inferred |
| 174 | 0x67a7c0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x104, 4) | inferred |
| 175 | 0x67a7c0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x104, 4) | inferred |
| 176 | 0x67a7c0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x104, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x104, 4) | inferred |
| 177 | 0x67a7c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x104, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x104, 4) | inferred |
| 178 | 0x67a7c0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x104, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x104, 4) | inferred |
| 179 | 0x67a7c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x67a7c4 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x67a7c4 | (unique, 0x10000318, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 182 | 0x67a7c4 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 183 | 0x67a7c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a8, 8), (const, 0x18, 8) | inferred |
| 184 | 0x67a7c8 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x67a7c8 | (unique, 0x10000328, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 186 | 0x67a7c8 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 187 | 0x67a7c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b8, 8), (const, 0x8, 8) | inferred |
| 188 | 0x67a7cc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 189 | 0x67a7d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 190 | 0x67a7d4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 191 | 0x67a7d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 192 | 0x67a7d8 | (unique, 0x3b500, 8) = phi((unique, 0x1000040f, 8), (unique, 0x10000417, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000040f, 8), (unique, 0x10000417, 8) | inferred |
| 193 | 0x67a7d8 | (unique, 0x1000040f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000040f, 8) | (unique, 0x23700, 8) | inferred |
| 194 | 0x67a7d8 | (unique, 0x10000417, 8) = copy((unique, 0x10000443, 8)) | (unique, 0x10000417, 8) | (unique, 0x10000443, 8) | inferred |
| 195 | 0x67a7d8 | (unique, 0x10000443, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000443, 8) | (unique, 0x23700, 8) | inferred |
| 196 | 0x67a7dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003c8, 8) | exact |
| 197 | 0x67a7dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 198 | 0x67a7dc | (unique, 0x1000020f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 199 | 0x67a7dc | (unique, 0x10000217, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 200 | 0x67a7dc | (unique, 0x10000338, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 201 | 0x67a7dc | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 202 | 0x67a7dc | (unique, 0x100003c8, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 203 | 0x67a7dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000340, 8), (const, 0x4, 8) | inferred |
| 204 | 0x67a7e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x67a7e0 | (unique, 0x10000227, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 206 | 0x67a7e0 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 207 | 0x67a7e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000350, 8), (const, 0x8, 8) | inferred |
| 208 | 0x67a7e4 | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0xd88630, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0xd88630, 8) | inferred |
| 209 | 0x67a7e4 | (unique, 0x10000237, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 210 | 0x67a7e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000237, 8), (const, 0x4, 8) | inferred |
| 211 | 0x67a7e8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000368, 8) | exact |
| 212 | 0x67a7e8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 213 | 0x67a7e8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 214 | 0x67a7e8 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 215 | 0x67a7e8 | (unique, 0x1000044b, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000044b, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 216 | 0x67a7e8 | (unique, 0x10000368, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 217 | 0x67a7e8 | (unique, 0xef00, 8) = cast((unique, 0x1000044b, 8)) | (unique, 0xef00, 8) | (unique, 0x1000044b, 8) | inferred |
| 218 | 0x67a7ec | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x67a7ec | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 220 | 0x67a7f0 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 221 | 0x67a7f4 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 222 | 0x67a7f8 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 223 | 0x67a7fc | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 224 | 0x67a800 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 225 | 0x67a800 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 226 | 0x67a804 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 227 | 0x67a804 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 228 | 0x67a808 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 229 | 0x67a80c | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x3c23d70a, 4) | inferred |
| 230 | 0x67a810 | if ((register, 0x100, 1)) goto (ram, 0x67a834, 1) |  | (ram, 0x67a834, 1), (register, 0x100, 1) | inferred |
| 231 | 0x67a814 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 232 | 0x67a81c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 233 | 0x67a820 | (unique, 0x2000, 1) = int_less((unique, 0x23700, 8), (const, 0x17, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (const, 0x17, 8) | inferred |
| 234 | 0x67a820 | if ((unique, 0x2000, 1)) goto (ram, 0x67a7e8, 1) |  | (ram, 0x67a7e8, 1), (unique, 0x2000, 1) | inferred |
| 235 | 0x67a824 | (unique, 0x10000145, 1) = copy((const, 0x0, 1)) | (unique, 0x10000145, 1) | (const, 0x0, 1) | inferred |
| 236 | 0x67a82c | (unique, 0xb700, 8) = int_sext((register, 0x40c0, 4)) | (unique, 0xb700, 8) | (register, 0x40c0, 4) | inferred |
| 237 | 0x67a82c | *((unique, 0xe300, 8)) = (unique, 0x10000479, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000479, 8) | exact |
| 238 | 0x67a82c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x19e, 4) | inferred |
| 239 | 0x67a82c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x19e, 4) | inferred |
| 240 | 0x67a82c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x19e, 4) | inferred |
| 241 | 0x67a82c | (unique, 0x10000267, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff140, 8)) | (unique, 0x10000267, 8) | (register, 0x8, 8), (const, 0xfffffffffffff140, 8) | inferred |
| 242 | 0x67a82c | (unique, 0xe300, 8) = ptradd((unique, 0x10000267, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000267, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 243 | 0x67a82c | (unique, 0x10000479, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8) | inferred |
| 244 | 0x67a830 | branch((ram, 0x67a8c0, 1)) |  | (ram, 0x67a8c0, 1) | inferred |
| 245 | 0x67a834 | (unique, 0x10000144, 1) = copy((const, 0x1, 1)) | (unique, 0x10000144, 1) | (const, 0x1, 1) | inferred |
| 246 | 0x67a838 | (unique, 0x10000155, 1) = int_equal((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x10000155, 1) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 247 | 0x67a838 | if ((unique, 0x10000155, 1)) goto (ram, 0x67a82c, 1) |  | (ram, 0x67a82c, 1), (unique, 0x10000155, 1) | inferred |
| 248 | 0x67a838 | (unique, 0x10000156, 1) = phi((unique, 0x10000144, 1), (unique, 0x10000145, 1)) | (unique, 0x10000156, 1) | (unique, 0x10000144, 1), (unique, 0x10000145, 1) | inferred |
| 249 | 0x67a83c | if ((unique, 0x10000146, 1)) goto (ram, 0x67a8c4, 1) |  | (ram, 0x67a8c4, 1), (unique, 0x10000146, 1) | inferred |
| 250 | 0x67a83c | (unique, 0x10000146, 1) = bool_negate((unique, 0x10000156, 1)) | (unique, 0x10000146, 1) | (unique, 0x10000156, 1) | inferred |
| 251 | 0x67a844 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (register, 0x40c0, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x40c0, 4) | inferred |
| 252 | 0x67a844 | if ((unique, 0x2b00, 1)) goto (ram, 0x67a8b8, 1) |  | (ram, 0x67a8b8, 1), (unique, 0x2b00, 1) | inferred |
| 253 | 0x67a848 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 254 | 0x67a848 | (unique, 0x10000277, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x67a848 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 256 | 0x67a848 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000378, 8), (const, 0x32, 8) | inferred |
| 257 | 0x67a84c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 258 | 0x67a850 | (register, 0x4040, 8) = int_sext((register, 0x40c0, 4)) | (register, 0x4040, 8) | (register, 0x40c0, 4) | inferred |
| 259 | 0x67a854 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 260 | 0x67a854 | (unique, 0x59b00, 2) = int_or((unique, 0x4bb00, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x4bb00, 2), (const, 0x8, 2) | inferred |
| 261 | 0x67a858 | (register, 0x108, 1) = int_notequal((unique, 0x10000453, 2), (const, 0xc0d, 2)) | (register, 0x108, 1) | (unique, 0x10000453, 2), (const, 0xc0d, 2) | inferred |
| 262 | 0x67a858 | (unique, 0x10000453, 2) = cast((unique, 0x59b00, 2)) | (unique, 0x10000453, 2) | (unique, 0x59b00, 2) | inferred |
| 263 | 0x67a85c | if ((register, 0x108, 1)) goto (ram, 0x67a870, 1) |  | (ram, 0x67a870, 1), (register, 0x108, 1) | inferred |
| 264 | 0x67a860 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 265 | 0x67a868 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 266 | 0x67a868 | if ((unique, 0x2400, 1)) goto (ram, 0x67a854, 1) |  | (ram, 0x67a854, 1), (unique, 0x2400, 1) | inferred |
| 267 | 0x67a870 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 268 | 0x67a870 | (unique, 0x1000028f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff140, 8)) | (unique, 0x1000028f, 8) | (register, 0x8, 8), (const, 0xfffffffffffff140, 8) | inferred |
| 269 | 0x67a870 | (unique, 0xe300, 8) = ptradd((unique, 0x1000028f, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000028f, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 270 | 0x67a874 | (unique, 0x10000455, 8) = (register, 0x4058, 8) + (const, 0x18, 8) | (unique, 0x10000455, 8) | (register, 0x4058, 8), (const, 0x18, 8) | exact |
| 271 | 0x67a874 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x67a874 | (unique, 0xc200, 8) = cast((unique, 0x10000455, 8)) | (unique, 0xc200, 8) | (unique, 0x10000455, 8) | inferred |
| 273 | 0x67a878 | (unique, 0x1000045d, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x1000045d, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 274 | 0x67a878 | (unique, 0x23700, 8) = cast((unique, 0x1000045d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000045d, 8) | inferred |
| 275 | 0x67a87c | (unique, 0x10000465, 8) = (register, 0x4060, 8) + (const, 0x30, 8) | (unique, 0x10000465, 8) | (register, 0x4060, 8), (const, 0x30, 8) | exact |
| 276 | 0x67a87c | (unique, 0x23700, 8) = cast((unique, 0x10000465, 8)) | (unique, 0x23700, 8) | (unique, 0x10000465, 8) | inferred |
| 277 | 0x67a880 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 278 | 0x67a884 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 279 | 0x67a884 | (unique, 0x3b500, 8) = phi((unique, 0x100003ff, 8), (unique, 0x10000407, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003ff, 8), (unique, 0x10000407, 8) | inferred |
| 280 | 0x67a884 | (unique, 0x100003ff, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ff, 8) | (unique, 0x23700, 8) | inferred |
| 281 | 0x67a884 | (unique, 0x10000407, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000407, 8) | (unique, 0x23700, 8) | inferred |
| 282 | 0x67a888 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 283 | 0x67a88c | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 284 | 0x67a890 | if ((register, 0x101, 1)) goto (ram, 0x67a860, 1) |  | (ram, 0x67a860, 1), (register, 0x101, 1) | inferred |
| 285 | 0x67a894 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x67a894 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 287 | 0x67a898 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 288 | 0x67a89c | if ((register, 0x101, 1)) goto (ram, 0x67a860, 1) |  | (ram, 0x67a860, 1), (register, 0x101, 1) | inferred |
| 289 | 0x67a8a0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x67a8a0 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 291 | 0x67a8a4 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 292 | 0x67a8a8 | if ((register, 0x101, 1)) goto (ram, 0x67a860, 1) |  | (ram, 0x67a860, 1), (register, 0x101, 1) | inferred |
| 293 | 0x67a8ac | (unique, 0xb700, 8) = int_sext((unique, 0x1000046d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000046d, 4) | inferred |
| 294 | 0x67a8ac | *((unique, 0xe300, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | exact |
| 295 | 0x67a8ac | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 296 | 0x67a8ac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2b5, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2b5, 4) | inferred |
| 297 | 0x67a8ac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2b5, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2b5, 4) | inferred |
| 298 | 0x67a8ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2b5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2b5, 4) | inferred |
| 299 | 0x67a8ac | (unique, 0x100002b7, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffaa0, 8)) | (unique, 0x100002b7, 8) | (register, 0x8, 8), (const, 0xfffffffffffffaa0, 8) | inferred |
| 300 | 0x67a8ac | (unique, 0xe300, 8) = ptradd((unique, 0x100002b7, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002b7, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 301 | 0x67a8ac | (unique, 0x1000046d, 4) = cast((register, 0x40b8, 4)) | (unique, 0x1000046d, 4) | (register, 0x40b8, 4) | inferred |
| 302 | 0x67a8b0 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 303 | 0x67a8b4 | branch((ram, 0x67a8c4, 1)) |  | (ram, 0x67a8c4, 1) | inferred |
| 304 | 0x67a8bc | *((unique, 0xe300, 8)) = (unique, 0x10000471, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000471, 8) | exact |
| 305 | 0x67a8bc | (register, 0x4040, 8) = int_sext((register, 0x40c0, 4)) | (register, 0x4040, 8) | (register, 0x40c0, 4) | inferred |
| 306 | 0x67a8bc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x250, 4) | inferred |
| 307 | 0x67a8bc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x250, 4) | inferred |
| 308 | 0x67a8bc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x250, 4) | inferred |
| 309 | 0x67a8bc | (unique, 0x100002cf, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff140, 8)) | (unique, 0x100002cf, 8) | (register, 0x8, 8), (const, 0xfffffffffffff140, 8) | inferred |
| 310 | 0x67a8bc | (unique, 0xe300, 8) = ptradd((unique, 0x100002cf, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002cf, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 311 | 0x67a8bc | (unique, 0x10000471, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000471, 8) | (register, 0x4000, 8) | inferred |
| 312 | 0x67a8c0 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 313 | 0x67a8c0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 314 | 0x67a8c0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 315 | 0x67a8c0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 316 | 0x67a8c4 | (register, 0x40c0, 4) = phi((unique, 0x22f00, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x22f00, 4), (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 317 | 0x67a8c4 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 318 | 0x67a8c4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 319 | 0x67a8c4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 320 | 0x67a8c4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 321 | 0x67a8c8 | (ram, 0x32b1e0, 8)((unique, 0x10000481, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000481, 8) | inferred |
| 322 | 0x67a8c8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a9, 4) | inferred |
| 323 | 0x67a8c8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1a9, 4) | inferred |
| 324 | 0x67a8c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1a9, 4) | inferred |
| 325 | 0x67a8c8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1a9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1a9, 4) | inferred |
| 326 | 0x67a8c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1a9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1a9, 4) | inferred |
| 327 | 0x67a8c8 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x1a9, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x1a9, 4) | inferred |
| 328 | 0x67a8c8 | (unique, 0x10000481, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000481, 8) | (register, 0x4000, 8) | inferred |
| 329 | 0x67a8d0 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 330 | 0x67a8d8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 331 | 0x67a8d8 | if ((unique, 0x2400, 1)) goto (ram, 0x67a708, 1) |  | (ram, 0x67a708, 1), (unique, 0x2400, 1) | inferred |
| 332 | 0x67a8dc | (unique, 0x31500, 1) = int_notequal((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 333 | 0x67a8dc | if ((unique, 0x31500, 1)) goto (ram, 0x67a900, 1) |  | (ram, 0x67a900, 1), (unique, 0x31500, 1) | inferred |
| 334 | 0x67a8e0 | (register, 0x4098, 8) = int_zext((register, 0x40b8, 4)) | (register, 0x4098, 8) | (register, 0x40b8, 4) | inferred |
| 335 | 0x67a8e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffaa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffaa0, 8) | inferred |
| 336 | 0x67a8e8 | (unique, 0x1000041f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000041f, 8) | (unique, 0x23700, 8) | inferred |
| 337 | 0x67a8ec | (unique, 0x4cb00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cb00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 338 | 0x67a8ec | (register, 0x4040, 8) = int_sext((unique, 0x4cb00, 4)) | (register, 0x4040, 8) | (unique, 0x4cb00, 4) | inferred |
| 339 | 0x67a8ec | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 340 | 0x67a8ec | (register, 0x40a0, 8) = phi((unique, 0x1000041f, 8), (unique, 0x10000427, 8)) | (register, 0x40a0, 8) | (unique, 0x1000041f, 8), (unique, 0x10000427, 8) | inferred |
| 341 | 0x67a8ec | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 342 | 0x67a8ec | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 343 | 0x67a8ec | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 344 | 0x67a8ec | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 345 | 0x67a8ec | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 346 | 0x67a8f0 | (unique, 0x10000489, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000489, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 347 | 0x67a8f0 | (unique, 0x100002ff, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff140, 8)) | (unique, 0x100002ff, 8) | (register, 0x8, 8), (const, 0xfffffffffffff140, 8) | inferred |
| 348 | 0x67a8f0 | (unique, 0xe300, 8) = ptradd((unique, 0x100002ff, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ff, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 349 | 0x67a8f0 | (register, 0x4000, 8) = cast((unique, 0x10000489, 8)) | (register, 0x4000, 8) | (unique, 0x10000489, 8) | inferred |
| 350 | 0x67a8f4 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 351 | 0x67a8f4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1da, 4) | inferred |
| 352 | 0x67a8f4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1da, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1da, 4) | inferred |
| 353 | 0x67a8f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x1da, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x1da, 4) | inferred |
| 354 | 0x67a8f4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x1da, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x1da, 4) | inferred |
| 355 | 0x67a8f8 | (register, 0x4098, 8) = (register, 0x4098, 8) - (const, 0x1, 8) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 356 | 0x67a8fc | (unique, 0x31400, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 357 | 0x67a8fc | if ((unique, 0x31400, 1)) goto (ram, 0x67a8ec, 1) |  | (ram, 0x67a8ec, 1), (unique, 0x31400, 1) | inferred |
| 358 | 0x67a8fc | (unique, 0x10000427, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000427, 8) | (register, 0x40a0, 8) | inferred |
| 359 | 0x67a900 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 360 | 0x67a900 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 361 | 0x67a900 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 362 | 0x67a900 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 363 | 0x67a904 | branch((ram, 0x67a91c, 1)) |  | (ram, 0x67a91c, 1) | inferred |
| 364 | 0x67a914 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 365 | 0x67a918 | (ram, 0xd9ae20, 1) = copy((const, 0x1, 1)) | (ram, 0xd9ae20, 1) | (const, 0x1, 1) | inferred |
| 366 | 0x67a91c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 367 | 0x67a91c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 368 | 0x67a91c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 369 | 0x67a91c | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 370 | 0x67a93c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 371 | 0x67a93c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 372 | 0x67a93c | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 373 | 0x67a93c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 374 | 0x67a93c | (ram, 0xd9ae20, 1) = copy((ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -3776 | local_ec0 | undefined8 | local | 0 | 0 | 0 |
| -1376 | local_560 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x67a650\n0x67a684"]
    BB1["Block 1\n0x67a688\n0x67a698"]
    BB2["Block 2\n0x67a69c\n0x67a6ac"]
    BB3["Block 3\n0x67a908\n0x67a918"]
    BB4["Block 4\n0x67a6b0\n0x67a6dc"]
    BB5["Block 5\n0x67a6e0\n0x67a704"]
    BB6["Block 6\n0x67a708\n0x67a70c"]
    BB7["Block 7\n0x67a710\n0x67a720"]
    BB8["Block 8\n0x67a724\n0x67a734"]
    BB9["Block 9\n0x67a738\n0x67a748"]
    BB10["Block 10\n0x67a74c\n0x67a76c"]
    BB11["Block 11\n0x67a770\n0x67a77c"]
    BB12["Block 12\n0x67a780\n0x67a784"]
    BB13["Block 13\n0x67a788\n0x67a7d8"]
    BB14["Block 14\n0x67a7d8\n0x67a7d8"]
    BB15["Block 15\n0x67a7d8\n0x67a7e4"]
    BB16["Block 16\n0x67a7e8\n0x67a810"]
    BB17["Block 17\n0x67a834\n0x67a838"]
    BB18["Block 18\n0x67a814\n0x67a820"]
    BB19["Block 19\n0x67a824\n0x67a828"]
    BB20["Block 20\n0x67a838\n0x67a838"]
    BB21["Block 21\n0x67a83c\n0x67a83c"]
    BB22["Block 22\n0x67a840\n0x67a844"]
    BB23["Block 23\n0x67a848\n0x67a850"]
    BB24["Block 24\n0x67a854\n0x67a85c"]
    BB25["Block 25\n0x67a870\n0x67a884"]
    BB26["Block 26\n0x67a884\n0x67a884"]
    BB27["Block 27\n0x67a884\n0x67a890"]
    BB28["Block 28\n0x67a894\n0x67a89c"]
    BB29["Block 29\n0x67a8a0\n0x67a8a8"]
    BB30["Block 30\n0x67a8ac\n0x67a8b4"]
    BB31["Block 31\n0x67a860\n0x67a868"]
    BB32["Block 32\n0x67a8bc\n0x67a8bc"]
    BB33["Block 33\n0x67a82c\n0x67a830"]
    BB34["Block 34\n0x67a8c0\n0x67a8c0"]
    BB35["Block 35\n0x67a8c4\n0x67a8d8"]
    BB36["Block 36\n0x67a8dc\n0x67a8dc"]
    BB37["Block 37\n0x67a8e0\n0x67a8e8"]
    BB38["Block 38\n0x67a8ec\n0x67a8fc"]
    BB39["Block 39\n0x67a900\n0x67a904"]
    BB40["Block 40\n0x67a91c\n0x67a93c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB40
    BB4 -->|"branch false"| BB39
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB33
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB24
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB6
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67a650 | 0x67a684 | 0 | 2 |
| 1 | 0x67a688 | 0x67a698 | 1 | 1 |
| 2 | 0x67a69c | 0x67a6ac | 2 | 2 |
| 3 | 0x67a908 | 0x67a918 | 1 | 1 |
| 4 | 0x67a6b0 | 0x67a6dc | 1 | 2 |
| 5 | 0x67a6e0 | 0x67a704 | 1 | 1 |
| 6 | 0x67a708 | 0x67a70c | 2 | 2 |
| 7 | 0x67a710 | 0x67a720 | 1 | 1 |
| 8 | 0x67a724 | 0x67a734 | 2 | 2 |
| 9 | 0x67a738 | 0x67a748 | 1 | 1 |
| 10 | 0x67a74c | 0x67a76c | 2 | 2 |
| 11 | 0x67a770 | 0x67a77c | 1 | 2 |
| 12 | 0x67a780 | 0x67a784 | 1 | 1 |
| 13 | 0x67a788 | 0x67a7d8 | 3 | 2 |
| 14 | 0x67a7d8 | 0x67a7d8 | 1 | 1 |
| 15 | 0x67a7d8 | 0x67a7e4 | 2 | 1 |
| 16 | 0x67a7e8 | 0x67a810 | 2 | 2 |
| 17 | 0x67a834 | 0x67a838 | 1 | 1 |
| 18 | 0x67a814 | 0x67a820 | 1 | 2 |
| 19 | 0x67a824 | 0x67a828 | 1 | 1 |
| 20 | 0x67a838 | 0x67a838 | 2 | 2 |
| 21 | 0x67a83c | 0x67a83c | 1 | 2 |
| 22 | 0x67a840 | 0x67a844 | 1 | 2 |
| 23 | 0x67a848 | 0x67a850 | 1 | 1 |
| 24 | 0x67a854 | 0x67a85c | 2 | 2 |
| 25 | 0x67a870 | 0x67a884 | 1 | 2 |
| 26 | 0x67a884 | 0x67a884 | 1 | 1 |
| 27 | 0x67a884 | 0x67a890 | 2 | 2 |
| 28 | 0x67a894 | 0x67a89c | 1 | 2 |
| 29 | 0x67a8a0 | 0x67a8a8 | 1 | 2 |
| 30 | 0x67a8ac | 0x67a8b4 | 1 | 1 |
| 31 | 0x67a860 | 0x67a868 | 4 | 2 |
| 32 | 0x67a8bc | 0x67a8bc | 2 | 1 |
| 33 | 0x67a82c | 0x67a830 | 1 | 1 |
| 34 | 0x67a8c0 | 0x67a8c0 | 2 | 1 |
| 35 | 0x67a8c4 | 0x67a8d8 | 3 | 2 |
| 36 | 0x67a8dc | 0x67a8dc | 1 | 2 |
| 37 | 0x67a8e0 | 0x67a8e8 | 1 | 1 |
| 38 | 0x67a8ec | 0x67a8fc | 2 | 2 |
| 39 | 0x67a900 | 0x67a904 | 3 | 1 |
| 40 | 0x67a91c | 0x67a93c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x67a650\n0x67a687"]
    BB1["Block 1\n0x67a688\n0x67a69b"]
    BB2["Block 2\n0x67a69c\n0x67a6af"]
    BB3["Block 3\n0x67a6b0\n0x67a6df"]
    BB4["Block 4\n0x67a6e0\n0x67a707"]
    BB5["Block 5\n0x67a708\n0x67a70f"]
    BB6["Block 6\n0x67a710\n0x67a723"]
    BB7["Block 7\n0x67a724\n0x67a737"]
    BB8["Block 8\n0x67a738\n0x67a74b"]
    BB9["Block 9\n0x67a74c\n0x67a76f"]
    BB10["Block 10\n0x67a770\n0x67a77f"]
    BB11["Block 11\n0x67a780\n0x67a787"]
    BB12["Block 12\n0x67a788\n0x67a7e7"]
    BB13["Block 13\n0x67a7e8\n0x67a813"]
    BB14["Block 14\n0x67a814\n0x67a823"]
    BB15["Block 15\n0x67a824\n0x67a82b"]
    BB16["Block 16\n0x67a82c\n0x67a833"]
    BB17["Block 17\n0x67a834\n0x67a83b"]
    BB18["Block 18\n0x67a83c\n0x67a83f"]
    BB19["Block 19\n0x67a840\n0x67a847"]
    BB20["Block 20\n0x67a848\n0x67a853"]
    BB21["Block 21\n0x67a854\n0x67a85f"]
    BB22["Block 22\n0x67a860\n0x67a86b"]
    BB23["Block 23\n0x67a86c\n0x67a86f"]
    BB24["Block 24\n0x67a870\n0x67a893"]
    BB25["Block 25\n0x67a894\n0x67a89f"]
    BB26["Block 26\n0x67a8a0\n0x67a8ab"]
    BB27["Block 27\n0x67a8ac\n0x67a8b7"]
    BB28["Block 28\n0x67a8b8\n0x67a8bb"]
    BB29["Block 29\n0x67a8bc\n0x67a8bf"]
    BB30["Block 30\n0x67a8c0\n0x67a8c3"]
    BB31["Block 31\n0x67a8c4\n0x67a8db"]
    BB32["Block 32\n0x67a8dc\n0x67a8df"]
    BB33["Block 33\n0x67a8e0\n0x67a8eb"]
    BB34["Block 34\n0x67a8ec\n0x67a8ff"]
    BB35["Block 35\n0x67a900\n0x67a907"]
    BB36["Block 36\n0x67a908\n0x67a91b"]
    BB37["Block 37\n0x67a91c\n0x67a93f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB36
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB35
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB30
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB29
    BB24 -->|"CONDITIONAL JUMP"| BB22
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB22
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB22
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB5
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67a650 | 0x67a687 | 14 |
| 1 | 0x67a688 | 0x67a69b | 5 |
| 2 | 0x67a69c | 0x67a6af | 5 |
| 3 | 0x67a6b0 | 0x67a6df | 12 |
| 4 | 0x67a6e0 | 0x67a707 | 10 |
| 5 | 0x67a708 | 0x67a70f | 2 |
| 6 | 0x67a710 | 0x67a723 | 5 |
| 7 | 0x67a724 | 0x67a737 | 5 |
| 8 | 0x67a738 | 0x67a74b | 5 |
| 9 | 0x67a74c | 0x67a76f | 9 |
| 10 | 0x67a770 | 0x67a77f | 4 |
| 11 | 0x67a780 | 0x67a787 | 2 |
| 12 | 0x67a788 | 0x67a7e7 | 24 |
| 13 | 0x67a7e8 | 0x67a813 | 11 |
| 14 | 0x67a814 | 0x67a823 | 4 |
| 15 | 0x67a824 | 0x67a82b | 2 |
| 16 | 0x67a82c | 0x67a833 | 2 |
| 17 | 0x67a834 | 0x67a83b | 2 |
| 18 | 0x67a83c | 0x67a83f | 1 |
| 19 | 0x67a840 | 0x67a847 | 2 |
| 20 | 0x67a848 | 0x67a853 | 3 |
| 21 | 0x67a854 | 0x67a85f | 3 |
| 22 | 0x67a860 | 0x67a86b | 3 |
| 23 | 0x67a86c | 0x67a86f | 1 |
| 24 | 0x67a870 | 0x67a893 | 9 |
| 25 | 0x67a894 | 0x67a89f | 3 |
| 26 | 0x67a8a0 | 0x67a8ab | 3 |
| 27 | 0x67a8ac | 0x67a8b7 | 3 |
| 28 | 0x67a8b8 | 0x67a8bb | 1 |
| 29 | 0x67a8bc | 0x67a8bf | 1 |
| 30 | 0x67a8c0 | 0x67a8c3 | 1 |
| 31 | 0x67a8c4 | 0x67a8db | 6 |
| 32 | 0x67a8dc | 0x67a8df | 1 |
| 33 | 0x67a8e0 | 0x67a8eb | 3 |
| 34 | 0x67a8ec | 0x67a8ff | 5 |
| 35 | 0x67a900 | 0x67a907 | 2 |
| 36 | 0x67a908 | 0x67a91b | 5 |
| 37 | 0x67a91c | 0x67a93f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 24 | 25 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 20 | 33 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x322030, 8) |
| call_arg | callee: (ram, 0x31a4a0, 8) |
| call_arg | callee: (ram, 0x3249c0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x67663c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadObjectPool["LoadObjectPool"]
    Load_caller["Load"]
    Load_caller --> LoadObjectPool
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadObjectPool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadObjectPool -->|"call"| _LoadDataFromWorkBuffer_callee
    memset_callee["memset"]
    LoadObjectPool -->|"call"| memset_callee
    memset_callee["memset"]
    LoadObjectPool -->|"call"| memset_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadObjectPool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadObjectPool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadObjectPool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadObjectPool -->|"call"| _LoadDataFromWorkBuffer_callee
    ConvertToDummyObject_callee["ConvertToDummyObject"]
    LoadObjectPool -->|"call"| ConvertToDummyObject_callee
    operator_new_callee["operator_new"]
    LoadObjectPool -->|"call"| operator_new_callee
    CObject_callee["CObject"]
    LoadObjectPool -->|"call"| CObject_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadObjectPool -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    LoadObjectPool -->|"call"| _LoadDataFromWorkBuffer_callee
    Extract_callee["Extract"]
    LoadObjectPool -->|"call"| Extract_callee
    Add_callee["Add"]
    LoadObjectPool -->|"call"| Add_callee
    Remove_callee["Remove"]
    LoadObjectPool -->|"call"| Remove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPools` | `0x67bd48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a694` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a6a4` | No | Yes | _LoadDataFromWorkBuffer |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x67a6c0` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x67a6d4` | No | Yes | memset |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a71c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a72c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a744` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a754` | No | Yes | _LoadDataFromWorkBuffer |
| `ConvertToDummyObject` | `CPopulation` | `0x322030` | `0x67a780` | No | Yes | ConvertToDummyObject |
| `operator_new` | `CObject` | `0x31a4a0` | `0x67a78c` | No | Yes | operator_new |
| `CObject` | `CObject` | `0x3249c0` | `0x67a79c` | No | Yes | CObject |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a7a8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67a7b4` | No | Yes | _LoadDataFromWorkBuffer |
| `Extract` | `CObjectSaveStructure` | `0x67663c` | `0x67a7c0` | No | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x67a8c8` | No | Yes | Add |
| `Remove` | `CWorld` | `0x32e6a0` | `0x67a8f4` | No | Yes | Remove |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c068` | — | — | INDIRECTION | No | Yes |
| `0x8df3d8` | — | — | DATA | No | Yes |
| `0x67bde4` | CPools::Load | CPools | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CPools::LoadObjectPool | CPools | WRITE | Yes | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

