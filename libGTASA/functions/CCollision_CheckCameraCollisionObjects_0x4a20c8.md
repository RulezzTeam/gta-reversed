# Function: `CheckCameraCollisionObjects`

> **Qualified Name:** `CCollision::CheckCameraCollisionObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a20c8` |
| **Signature** | `bool CheckCameraCollisionObjects(int32 X, int32 Y, CColBox * pBox, CColSphere * pSph, CColSphere * pA, CColSphere * pB)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x4a20c8` .. `0x4a222f` |

## Function Metadata

**Comment:**

Collision.cpp:7099
DWARF DIE: 4a2cfd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a20c8
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool CheckCameraCollisionObjects(int32 X, int32 Y, CColBox * pBox, CColSphere * pSph, CColSphere * pA, CColSphere * pB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CameraToIgnoreThisObject @ 0x328b00 | CWorld
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: SphereCastVsEntity @ 0x4a1660 | CCollision
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: CColSphere * | CColSphere
 * TYPE: undefined4 | undefined4
 * TYPE: CColBox * | CColBox
 * TYPE: /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   "" | /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   ""
   16   ColData   3   m_data   ""
}
Length: 20 Alignment: 4
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* Collision.cpp:7099
   DWARF DIE: 4a2cfd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::CheckCameraCollisionObjects
               (int32 X,int32 Y,CColBox *pBox,CColSphere *pSph,CColSphere *pA,CColSphere *pB)

{
  bool bVar1;
  CEntity *pObject;
  bool bVar2;
  CPtrNode *pCVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  CVector CVar10;
  CVector local_88;
  CColSphere local_78;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CColSphere sph@[???]
                       Unresolved local var: bool bCollided@[???]
                       Unresolved local var: CRepeatSector * SectorR@[???]
                       Unresolved local var: CPtrListDoubleLink * List@[???] */
                    /* Begin: inline CPtrListDoubleLink * GetOverlapObjectPtrList(CRepeatSector *
                       this) */
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                    /* Begin: inline CPtrNodeDoubleLink * GetHeadPtr(CPtrListDoubleLink * this) */
  pCVar3 = CWorld::ms_aRepeatSectors[X & 0xfU | (Y & 0xfU) << 4].m_ptrListArray[2].super_CPtrList.
           m_pHead;
  bVar2 = false;
  do {
    while( true ) {
      if (pCVar3 == (CPtrNode *)0x0) {
        return bVar2;
      }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
      pObject = pCVar3->m_pVoid;
      if (pObject->m_nScanCode != CWorld::ms_nCurrentScanCode) break;
LAB_004a2148:
                    /* Begin: inline CPtrNode * GetNextPtr(CPtrNode * this) */
      pCVar3 = pCVar3->m_pNext;
    }
    pObject->m_nScanCode = CWorld::ms_nCurrentScanCode;
    bVar1 = CWorld::CameraToIgnoreThisObject(pObject);
    if ((bVar1) || (CWorld::pIgnoreEntity == pObject)) goto LAB_004a2148;
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    fVar9 = (CModelInfo::ms_modelInfoPtrs[pObject->m_nModelIndex]->m_pColModel->super_CBoundingBox).
            m_sphereBound.m_fRadius;
    CVar10 = CEntity::GetBoundCentre(pObject);
    local_88.super_RwV3d.z = CVar10.super_RwV3d.z;
    local_88.super_RwV3d.y = CVar10.super_RwV3d.y;
    local_88.super_RwV3d.x = CVar10.super_RwV3d.x;
    CColSphere::Set(&local_78,fVar9,&local_88,'\0','\0',0xff);
                    /* Begin: inline bool TestSphereSphere(CColSphere * sphereA, CColSphere *
                       sphereB)
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar6 = (pSph->super_CSphere).m_vecCentre.super_RwV3d.y;
    uVar8 = (pSph->super_CSphere).m_vecCentre.super_RwV3d.z;
    fVar9 = (pSph->super_CSphere).m_vecCentre.super_RwV3d.x -
            local_78.super_CSphere.m_vecCentre.super_RwV3d.x;
    fVar4 = (float)uVar6 - local_78.super_CSphere.m_vecCentre.super_RwV3d.y;
    fVar5 = (float)uVar8 - local_78.super_CSphere.m_vecCentre.super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar7 = (pSph->super_CSphere).m_fRadius + local_78.super_CSphere.m_fRadius;
    if (fVar7 * fVar7 <= fVar4 * fVar4 + fVar9 * fVar9 + fVar5 * fVar5) goto LAB_004a2148;
    bVar1 = SphereCastVsEntity(pA,pB,pObject);
    bVar2 = (bool)(bVar2 | bVar1);
    pCVar3 = pCVar3->m_pNext;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a20f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 1 | `0x4a20f8` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x1000003c, 4)` | Bitwise OR |
| 2 | `0x4a20f8` | **INT_LEFT** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000053, 4), (const, 0x4, 4)` | Left bit shift |
| 3 | `0x4a20f8` | **INT_AND** | `(unique, 0x10000053, 4)` | `(register, 0x4008, 4), (const, 0xf, 4)` | Bitwise AND |
| 4 | `0x4a2100` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4a2104` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 6 | `0x4a2104` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a2104` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000064, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4a2104` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a2104` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a2104` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4a2104` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a2114` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x4a2118` | **INT_EQUAL** | `(unique, 0x100001ca, 1)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x4a2118` | **CBRANCH** | `` | `(ram, 0x4a2208, 1), (unique, 0x100001ca, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4a2118` | **MULTIEQUAL** | `(unique, 0x100001c2, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4a2118` | **MULTIEQUAL** | `(unique, 0x100001cb, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4a2118` | **MULTIEQUAL** | `(unique, 0x100001cf, 8)` | `(stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4a2118` | **MULTIEQUAL** | `(unique, 0x100001d7, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4a2118` | **MULTIEQUAL** | `(unique, 0x100001db, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4a2118` | **MULTIEQUAL** | `(unique, 0x100001df, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4a2118` | **MULTIEQUAL** | `(unique, 0x100001e3, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4a2118` | **MULTIEQUAL** | `(unique, 0x100001e7, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4a2118` | **MULTIEQUAL** | `(unique, 0x100001e9, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4a2118` | **MULTIEQUAL** | `(unique, 0x10000121, 1)` | `(unique, 0x10000121, 1), (register, 0x40b8, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4a2134` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 26 | `0x4a2134` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a213c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x4a213c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a2140` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x100001e7, 2)` | Integer inequality comparison (!=) |
| 30 | `0x4a2144` | **CBRANCH** | `` | `(ram, 0x4a2154, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4a2148` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x4a2148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100001e3, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4a2148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100001df, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4a2148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100001db, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4a2148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001d7, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4a2148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 8)` | `(unique, 0x100001cf, 8), (stack, 0xffffffffffffff8c, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4a2148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100001cb, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4a2148` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x100001e9, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4a2148` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x100001e7, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4a2148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a2158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100001e7, 2)` | Store value to memory address |
| 42 | `0x4a2158` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x100001e9, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4a2158` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100001e7, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4a2158` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4a215c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328b00, 8), (register, 0x40b0, 8)` | Direct function call |
| 46 | `0x4a215c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100001e3, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4a215c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100001df, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4a215c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100001db, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4a215c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001d7, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4a215c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(unique, 0x100001cf, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4a215c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100001cb, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4a215c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4a215c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4a2160` | **CBRANCH** | `` | `(ram, 0x4a2148, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4a2168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdcaf8, 8), (register, 0x40b0, 8)` | Integer equality comparison (==) |
| 56 | `0x4a216c` | **CBRANCH** | `` | `(ram, 0x4a2148, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4a2170` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x4a2170` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x4a2170` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4a2178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x4a2178` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a2178` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4a217c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x4a217c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a2180` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x4a2180` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a2180` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000155, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4a2180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4a2184` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (register, 0x40b0, 8)` | Direct function call |
| 70 | `0x4a2184` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x4a2184` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x4a2184` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x4a2184` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4a2184` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4a2184` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4a2184` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4a2184` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4a2184` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4a2184` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4a2184` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4a218c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4a2190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4a21a8` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (uni...` | Direct function call |
| 84 | `0x4a21a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4a21a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5020, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4a21a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5040, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4a21a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4a21a8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4a21a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4a21a8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4a21a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4a21ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8)` | Load value from memory address |
| 93 | `0x4a21ac` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4a21ac` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4a21ac` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4a21ac` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4a21b4` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4a21b4` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4a21b4` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4a21b4` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4a21b4` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4a21b4` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4a21b4` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4a21b4` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4a21b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000224, 8)` | Load value from memory address |
| 106 | `0x4a21b4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000244, 8)` | Load value from memory address |
| 107 | `0x4a21bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x4a21bc` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4a21bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4a21c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point subtraction |
| 111 | `0x4a21c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000024c, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 112 | `0x4a21c8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000250, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 113 | `0x4a21c8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x4a21c8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x4a21c8` | **CAST** | `(unique, 0x1000024c, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 116 | `0x4a21c8` | **CAST** | `(unique, 0x10000250, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 117 | `0x4a21cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 118 | `0x4a21cc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 119 | `0x4a21d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| 120 | `0x4a21d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 121 | `0x4a21d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x4a21dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 123 | `0x4a21e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 124 | `0x4a21e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 125 | `0x4a21e8` | **CBRANCH** | `` | `(ram, 0x4a2148, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4a21f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a1660, 8), (register, 0x4020, 8), (register, 0x4028, 8), (re...` | Direct function call |
| 127 | `0x4a21f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4a21f8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4a21f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4a21f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4a21f8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4a21f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4a21f8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4a21f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4a21fc` | **INT_OR** | `(unique, 0x10000254, 1)` | `(unique, 0x10000121, 1), (register, 0x4000, 1)` | Bitwise OR |
| 136 | `0x4a21fc` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x10000254, 1)` | Type cast without changing bit representation |
| 137 | `0x4a2200` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x4a2200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4a2208` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x100001e9, 8)` | Direct copy/assignment of a value |
| 140 | `0x4a2208` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x100001e7, 2)` | Direct copy/assignment of a value |
| 141 | `0x4a222c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 142 | `0x4a222c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000121, 1)` | Direct copy/assignment of a value |
| 143 | `0x4a222c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 144 | `0x4a222c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 166 | 171 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 324 | 1044 | 720 |
| pObject | (register, 0x40b0, 8) | ? | — | 90 | 1073 | 983 |
| bVar2 | (unique, 0x5a100, 1) | ? | — | 1134 | 1151 | 17 |
| bVar2 | (unique, 0x10000121, 1) | ? | — | 514 | 1134 | 620 |
| bVar2 | (register, 0x40b8, 1) | ? | — | 1046 | 1134 | 88 |
| pCVar3 | (unique, 0x100001c2, 8) | ? | — | 78 | 1121 | 1043 |
| pCVar3 | (register, 0x40c0, 8) | ? | — | 109 | 1121 | 1012 |
| pCVar3 | (register, 0x40c0, 8) | ? | — | 72 | 1121 | 1049 |
| pCVar3 | (register, 0x40c0, 8) | ? | — | 328 | 1121 | 793 |
| Y | (register, 0x4008, 4) | ? | — | 909 | 909 | 0 |
| fVar4 | (register, 0x5020, 4) | ? | — | 274 | 279 | 5 |
| X | (register, 0x4000, 4) | ? | — | 45 | 45 | 0 |
| fVar5 | (register, 0x5024, 4) | ? | — | 275 | 280 | 5 |
| pSph | (register, 0x4018, 8) | ? | — | 1077 | 1142 | 65 |
| uVar6 | (register, 0x5040, 4) | ? | — | 1147 | 1149 | 2 |
| fVar7 | (register, 0x5040, 4) | ? | — | 284 | 301 | 17 |
| pBox | (register, 0x4010, 8) | ? | — | — | — | — |
| pB | (register, 0x4028, 8) | ? | — | 324 | 324 | 0 |
| local_78 | (unique, 0x100001cf, 8) | ? | — | 938 | 1124 | 186 |
| local_78 | (stack, 0xffffffffffffff8c, 8) | ? | — | 1124 | 1124 | 0 |
| local_78 | (stack, 0xffffffffffffff8c, 8) | ? | — | 944 | 1124 | 180 |
| local_78 | (stack, 0xffffffffffffff8c, 8) | ? | — | 938 | 944 | 6 |
| local_78 | (stack, 0xffffffffffffff8c, 8) | ? | — | 939 | 940 | 1 |
| local_78 | (stack, 0xffffffffffffff8c, 8) | ? | — | 744 | 944 | 200 |
| local_78 | (stack, 0xffffffffffffff8c, 8) | ? | — | 941 | 1124 | 183 |
| pA | (register, 0x4020, 8) | ? | — | 324 | 324 | 0 |
| local_88 | (unique, 0x100001db, 4) | ? | — | 924 | 1126 | 202 |
| local_88 | (register, 0x5040, 4) | ? | — | 343 | 926 | 583 |
| local_88 | (stack, 0xffffffffffffff80, 4) | ? | — | 1126 | 1126 | 0 |
| local_88 | (stack, 0xffffffffffffff80, 4) | ? | — | 930 | 1126 | 196 |
| local_88 | (stack, 0xffffffffffffff80, 4) | ? | — | 924 | 930 | 6 |
| local_88 | (stack, 0xffffffffffffff80, 4) | ? | — | 925 | 925 | 0 |
| local_88 | (stack, 0xffffffffffffff80, 4) | ? | — | 926 | 930 | 4 |
| local_88 | (stack, 0xffffffffffffff80, 4) | ? | — | 927 | 1126 | 199 |
| uVar8 | (register, 0x5044, 4) | ? | — | 1148 | 1150 | 2 |
| fVar9 | (register, 0x5000, 4) | ? | — | 269 | 289 | 20 |
| fVar9 | (register, 0x5100, 4) | ? | — | 196 | 234 | 38 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 202 | 346 | 144 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Y | typedef int32 sdword | 1 |
| X | typedef int32 sdword | 1 |
| pSph | CColSphere * | 1 |
| pBox | CColBox * | 1 |
| pB | CColSphere * | 1 |
| pA | CColSphere * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x10000121, 1) | 0x4a2118 | MULTIEQUAL@0x4a2118, COPY@0x4a222c, INT_OR@0x4a21fc |
| pCVar3 | (unique, 0x100001c2, 8) | 0x4a2118 | INT_EQUAL@0x4a2118, PTRSUB@0x4a2134, PTRSUB@0x4a2200, PTRSUB@0x4a2148 |
| local_78 | (unique, 0x100001cf, 8) | 0x4a2118 | INDIRECT@0x4a215c, MULTIEQUAL@0x4a2148 |
| local_78 | (stack, 0xffffffffffffff8c, 8) | 0x4a2148 | MULTIEQUAL@0x4a2118 |
| local_88 | (unique, 0x100001db, 4) | 0x4a2118 | INDIRECT@0x4a215c, MULTIEQUAL@0x4a2148 |
| local_88 | (stack, 0xffffffffffffff80, 4) | 0x4a2148 | MULTIEQUAL@0x4a2118 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 98

## Decompiler AST

Nodes: 300 | Edges: 299

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a20c8 | — |
| block_1 | BlockNode | B1 | 0x4a2118 | — |
| block_2 | BlockNode | B2 | 0x4a2208 | — |
| block_3 | BlockNode | B3 | 0x4a2134 | — |
| block_4 | BlockNode | B4 | 0x4a2154 | — |
| block_5 | BlockNode | B5 | 0x4a2164 | — |
| block_6 | BlockNode | B6 | 0x4a2170 | — |
| block_7 | BlockNode | B7 | 0x4a21ec | — |
| block_8 | BlockNode | B8 | 0x4a2148 | — |
| stmt_0 | StmtNode | assignment | 0x4a20f4 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a20f8 | 1 |
| expr_3 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x1000003c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a20f8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003c, 4) (unique, 0x10000053, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a20f8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000053, 4) (register, 0x4008, 4), (const, 0xf, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a2100 | 4 |
| expr_9 | ExprNode | (unique, 0x83300, 8) (unique, 0x28400, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4a2104 | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a2104 | 6 |
| expr_13 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a2104 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000064, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_16 | StmtNode | assignment | 0x4a2104 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a2104 | 9 |
| expr_19 | ExprNode | (unique, 0x1000012d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a2104 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a2104 | 11 |
| expr_23 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a2114 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a2118 | 13 |
| expr_27 | ExprNode | (unique, 0x100001ca, 1) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4a2118 | 14 |
| expr_29 | ExprNode | None (ram, 0x4a2208, 1), (unique, 0x100001ca, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a2118 | 15 |
| expr_31 | ExprNode | (unique, 0x100001c2, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (regist... | — | — |
| stmt_32 | StmtNode | assignment | 0x4a2118 | 16 |
| expr_33 | ExprNode | (unique, 0x100001cb, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xfffffffffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x4a2118 | 17 |
| expr_35 | ExprNode | (unique, 0x100001cf, 8) (stack, 0xffffffffffffff8c, 8), (stack, 0xfffffffffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x4a2118 | 18 |
| expr_37 | ExprNode | (unique, 0x100001d7, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x4a2118 | 19 |
| expr_39 | ExprNode | (unique, 0x100001db, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xfffffffffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x4a2118 | 20 |
| expr_41 | ExprNode | (unique, 0x100001df, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x4a2118 | 21 |
| expr_43 | ExprNode | (unique, 0x100001e3, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xfffffffffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x4a2118 | 22 |
| expr_45 | ExprNode | (unique, 0x100001e7, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd1835... | — | — |
| stmt_46 | StmtNode | assignment | 0x4a2118 | 23 |
| expr_47 | ExprNode | (unique, 0x100001e9, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf... | — | — |
| stmt_48 | StmtNode | assignment | 0x4a2118 | 24 |
| expr_49 | ExprNode | (unique, 0x10000121, 1) (unique, 0x10000121, 1), (register, 0x40b8, 1), (uniq... | — | — |
| stmt_50 | StmtNode | load | 0x4a2134 | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a2134 | 26 |
| expr_53 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4a213c | 27 |
| expr_55 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a213c | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x48, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a2140 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x100001e7, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x4a2144 | 30 |
| expr_61 | ExprNode | None (ram, 0x4a2154, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x4a2148 | 31 |
| expr_63 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a2148 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x100001e3, 4), (stack, 0xfffffffffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x4a2148 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x100001df, 4), (stack, 0xfffffffffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x4a2148 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100001db, 4), (stack, 0xfffffffffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x4a2148 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100001d7, 4), (stack, 0xfffffffffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x4a2148 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff8c, 8) (unique, 0x100001cf, 8), (stack, 0xfffffffffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x4a2148 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x100001cb, 4), (stack, 0xfffffffffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x4a2148 | 38 |
| expr_77 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x100001e9, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf... | — | — |
| stmt_78 | StmtNode | assignment | 0x4a2148 | 39 |
| expr_79 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100001e7, 2), (ram, 0xd18350, 2), (ram, 0xd1835... | — | — |
| stmt_80 | StmtNode | assignment | 0x4a2148 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x4a2158 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100001e7, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a2158 | 42 |
| expr_85 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x100001e9, 8), (const, 0xa4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a2158 | 43 |
| expr_87 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100001e7, 2), (const, 0xa4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a2158 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x48, 8) | — | — |
| stmt_90 | StmtNode | call | 0x4a215c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (ram, 0x328b00, 8), (register, 0x40b0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a215c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x100001e3, 4), (const, 0xa6, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a215c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x100001df, 4), (const, 0xa6, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a215c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100001db, 4), (const, 0xa6, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a215c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100001d7, 4), (const, 0xa6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a215c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff8c, 8) (unique, 0x100001cf, 8), (const, 0xa6, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a215c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x100001cb, 4), (const, 0xa6, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a215c | 52 |
| expr_105 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xa6, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a215c | 53 |
| expr_107 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xa6, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4a2160 | 54 |
| expr_109 | ExprNode | None (ram, 0x4a2148, 1), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a2168 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (ram, 0xcdcaf8, 8), (register, 0x40b0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x4a216c | 56 |
| expr_113 | ExprNode | None (ram, 0x4a2148, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x4a2170 | 57 |
| expr_115 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a2170 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a2170 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x32, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4a2178 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a2178 | 61 |
| expr_123 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a2178 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | load | 0x4a217c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a217c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4a2180 | 65 |
| expr_131 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a2180 | 66 |
| expr_133 | ExprNode | (unique, 0x10000155, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a2180 | 67 |
| expr_135 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000155, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a2180 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019a, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | call | 0x4a2184 | 69 |
| expr_139 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (register, 0x40b0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a2184 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a2184 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a2184 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a2184 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xca, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a2184 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xca, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a2184 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xca, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a2184 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xca, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a2184 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0xca, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a2184 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xca, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a2184 | 79 |
| expr_159 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xca, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a2184 | 80 |
| expr_161 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xca, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a218c | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a2190 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_166 | StmtNode | call | 0x4a21a8 | 83 |
| expr_167 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (unique... | — | — |
| stmt_168 | StmtNode | assignment | 0x4a21a8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0xea, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a21a8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x5020, 4), (const, 0xea, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a21a8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5040, 4), (const, 0xea, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a21a8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xea, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a21a8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0xea, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a21a8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xea, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a21a8 | 90 |
| expr_181 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xea, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a21a8 | 91 |
| expr_183 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xea, 4) | — | — |
| stmt_184 | StmtNode | load | 0x4a21ac | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001f9, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a21ac | 93 |
| expr_187 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a21ac | 94 |
| expr_189 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a21ac | 95 |
| expr_191 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a21ac | 96 |
| expr_193 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a21b4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a21b4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a21b4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a21b4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a21b4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a21b4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a21b4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a21b4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | load | 0x4a21b4 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000224, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4a21b4 | 106 |
| expr_213 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000244, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4a21bc | 107 |
| expr_215 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a21bc | 108 |
| expr_217 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a21bc | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0xc, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a21c4 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a21c8 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (unique, 0x1000024c, 4), (register, 0x5060, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a21c8 | 112 |
| expr_225 | ExprNode | (register, 0x5024, 4) (unique, 0x10000250, 4), (register, 0x5064, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a21c8 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff8c, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a21c8 | 114 |
| expr_229 | ExprNode | (register, 0x5064, 4) (stack, 0xffffffffffffff8c, 8), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a21c8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000024c, 4) (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a21c8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000250, 4) (register, 0x5044, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a21cc | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a21cc | 118 |
| expr_237 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a21d0 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a21d4 | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a21d4 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a21dc | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a21e0 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a21e4 | 124 |
| expr_249 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x4a21e8 | 125 |
| expr_251 | ExprNode | None (ram, 0x4a2148, 1), (register, 0x100, 1) | — | — |
| stmt_252 | StmtNode | call | 0x4a21f8 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (ram, 0x4a1660, 8), (register, 0x4020, 8), (register, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x4a21f8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x144, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a21f8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x144, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a21f8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x144, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a21f8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x144, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a21f8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x144, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a21f8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x144, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a21f8 | 133 |
| expr_267 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x144, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a21f8 | 134 |
| expr_269 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x144, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a21fc | 135 |
| expr_271 | ExprNode | (unique, 0x10000254, 1) (unique, 0x10000121, 1), (register, 0x4000, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a21fc | 136 |
| expr_273 | ExprNode | (unique, 0x5a100, 1) (unique, 0x10000254, 1) | — | — |
| stmt_274 | StmtNode | load | 0x4a2200 | 137 |
| expr_275 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a2200 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a2208 | 139 |
| expr_279 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x100001e9, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a2208 | 140 |
| expr_281 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100001e7, 2) | — | — |
| stmt_282 | StmtNode | return | 0x4a222c | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a222c | 142 |
| expr_285 | ExprNode | (register, 0x4000, 1) (unique, 0x10000121, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a222c | 143 |
| expr_287 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a222c | 144 |
| expr_289 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a20f4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 1 | 0x4a20f8 | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x1000003c, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x1000003c, 4) | inferred |
| 2 | 0x4a20f8 | (unique, 0x1000003c, 4) = int_left((unique, 0x10000053, 4), (const, 0x4, 4)) | (unique, 0x1000003c, 4) | (unique, 0x10000053, 4), (const, 0x4, 4) | inferred |
| 3 | 0x4a20f8 | (unique, 0x10000053, 4) = int_and((register, 0x4008, 4), (const, 0xf, 4)) | (unique, 0x10000053, 4) | (register, 0x4008, 4), (const, 0xf, 4) | inferred |
| 4 | 0x4a2100 | (unique, 0x83300, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x83300, 8) | (unique, 0x28400, 4) | inferred |
| 5 | 0x4a2104 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 6 | 0x4a2104 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 7 | 0x4a2104 | (unique, 0x100000e4, 8) = ptradd((unique, 0x10000064, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000064, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 8 | 0x4a2104 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a2104 | (unique, 0x1000012d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a2104 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ec, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4a2104 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a2114 | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x4a2118 | (unique, 0x100001ca, 1) = int_equal((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 1) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a2118 | if ((unique, 0x100001ca, 1)) goto (ram, 0x4a2208, 1) |  | (ram, 0x4a2208, 1), (unique, 0x100001ca, 1) | inferred |
| 15 | 0x4a2118 | (unique, 0x100001c2, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x100001c2, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 16 | 0x4a2118 | (unique, 0x100001cb, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x100001cb, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 17 | 0x4a2118 | (unique, 0x100001cf, 8) = phi((stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8)) | (unique, 0x100001cf, 8) | (stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8), (st... | inferred |
| 18 | 0x4a2118 | (unique, 0x100001d7, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x100001d7, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 19 | 0x4a2118 | (unique, 0x100001db, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x100001db, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 20 | 0x4a2118 | (unique, 0x100001df, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (unique, 0x100001df, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 21 | 0x4a2118 | (unique, 0x100001e3, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x100001e3, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 22 | 0x4a2118 | (unique, 0x100001e7, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x100001e7, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 23 | 0x4a2118 | (unique, 0x100001e9, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (unique, 0x100001e9, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 24 | 0x4a2118 | (unique, 0x10000121, 1) = phi((unique, 0x10000121, 1), (register, 0x40b8, 1), (unique, 0x5a100, 1)) | (unique, 0x10000121, 1) | (unique, 0x10000121, 1), (register, 0x40b8, 1), (unique, 0x5a100, 1) | inferred |
| 25 | 0x4a2134 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 26 | 0x4a2134 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4a213c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x4a213c | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x48, 8) | inferred |
| 29 | 0x4a2140 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x100001e7, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x100001e7, 2) | inferred |
| 30 | 0x4a2144 | if ((register, 0x108, 1)) goto (ram, 0x4a2154, 1) |  | (ram, 0x4a2154, 1), (register, 0x108, 1) | inferred |
| 31 | 0x4a2148 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x4a2148 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x100001e3, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x100001e3, 4), (stack, 0xffffffffffffff78, 4), (stack, 0x... | inferred |
| 33 | 0x4a2148 | (stack, 0xffffffffffffff7c, 4) = phi((unique, 0x100001df, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x100001df, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0x... | inferred |
| 34 | 0x4a2148 | (stack, 0xffffffffffffff80, 4) = phi((unique, 0x100001db, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100001db, 4), (stack, 0xffffffffffffff80, 4), (stack, 0x... | inferred |
| 35 | 0x4a2148 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x100001d7, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100001d7, 4), (stack, 0xffffffffffffff88, 4), (stack, 0x... | inferred |
| 36 | 0x4a2148 | (stack, 0xffffffffffffff8c, 8) = phi((unique, 0x100001cf, 8), (stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8), (stack, 0xffffffffffffff8c, 8)) | (stack, 0xffffffffffffff8c, 8) | (unique, 0x100001cf, 8), (stack, 0xffffffffffffff8c, 8), (stack, 0x... | inferred |
| 37 | 0x4a2148 | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x100001cb, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100001cb, 4), (stack, 0xffffffffffffff94, 4), (stack, 0x... | inferred |
| 38 | 0x4a2148 | (ram, 0xcdcaf8, 8) = phi((unique, 0x100001e9, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (unique, 0x100001e9, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (r... | inferred |
| 39 | 0x4a2148 | (ram, 0xd18350, 2) = phi((unique, 0x100001e7, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x100001e7, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (r... | inferred |
| 40 | 0x4a2148 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8), (const, 0x8, 8) | inferred |
| 41 | 0x4a2158 | *((unique, 0xbe00, 8)) = (unique, 0x100001e7, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100001e7, 2) | exact |
| 42 | 0x4a2158 | (ram, 0xcdcaf8, 8) = indirect((unique, 0x100001e9, 8), (const, 0xa4, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x100001e9, 8), (const, 0xa4, 4) | inferred |
| 43 | 0x4a2158 | (ram, 0xd18350, 2) = indirect((unique, 0x100001e7, 2), (const, 0xa4, 4)) | (ram, 0xd18350, 2) | (unique, 0x100001e7, 2), (const, 0xa4, 4) | inferred |
| 44 | 0x4a2158 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x48, 8) | inferred |
| 45 | 0x4a215c | (register, 0x4000, 1) = (ram, 0x328b00, 8)((register, 0x40b0, 8)) | (register, 0x4000, 1) | (ram, 0x328b00, 8), (register, 0x40b0, 8) | inferred |
| 46 | 0x4a215c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x100001e3, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x100001e3, 4), (const, 0xa6, 4) | inferred |
| 47 | 0x4a215c | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x100001df, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x100001df, 4), (const, 0xa6, 4) | inferred |
| 48 | 0x4a215c | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100001db, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100001db, 4), (const, 0xa6, 4) | inferred |
| 49 | 0x4a215c | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100001d7, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100001d7, 4), (const, 0xa6, 4) | inferred |
| 50 | 0x4a215c | (stack, 0xffffffffffffff8c, 8) = indirect((unique, 0x100001cf, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff8c, 8) | (unique, 0x100001cf, 8), (const, 0xa6, 4) | inferred |
| 51 | 0x4a215c | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x100001cb, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100001cb, 4), (const, 0xa6, 4) | inferred |
| 52 | 0x4a215c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xa6, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xa6, 4) | inferred |
| 53 | 0x4a215c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xa6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xa6, 4) | inferred |
| 54 | 0x4a2160 | if ((register, 0x4000, 1)) goto (ram, 0x4a2148, 1) |  | (ram, 0x4a2148, 1), (register, 0x4000, 1) | inferred |
| 55 | 0x4a2168 | (register, 0x108, 1) = int_equal((ram, 0xcdcaf8, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (ram, 0xcdcaf8, 8), (register, 0x40b0, 8) | inferred |
| 56 | 0x4a216c | if ((register, 0x108, 1)) goto (ram, 0x4a2148, 1) |  | (ram, 0x4a2148, 1), (register, 0x108, 1) | inferred |
| 57 | 0x4a2170 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 58 | 0x4a2170 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 59 | 0x4a2170 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x32, 8) | inferred |
| 60 | 0x4a2178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x4a2178 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 62 | 0x4a2178 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 63 | 0x4a217c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x4a217c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 65 | 0x4a2180 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x4a2180 | (unique, 0x10000155, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4a2180 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x18, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000155, 8), (const, 0x18, 8) | inferred |
| 68 | 0x4a2180 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019a, 8), (const, 0xc, 8) | inferred |
| 69 | 0x4a2184 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((register, 0x40b0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (register, 0x40b0, 8) | inferred |
| 70 | 0x4a2184 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 71 | 0x4a2184 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 72 | 0x4a2184 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 73 | 0x4a2184 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xca, 4) | inferred |
| 74 | 0x4a2184 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xca, 4) | inferred |
| 75 | 0x4a2184 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xca, 4) | inferred |
| 76 | 0x4a2184 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xca, 4) | inferred |
| 77 | 0x4a2184 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0xca, 4) | inferred |
| 78 | 0x4a2184 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xca, 4) | inferred |
| 79 | 0x4a2184 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xca, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xca, 4) | inferred |
| 80 | 0x4a2184 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xca, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xca, 4) | inferred |
| 81 | 0x4a218c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 82 | 0x4a2190 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 83 | 0x4a21a8 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (register, 0x5100, 4), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (u... | inferred |
| 84 | 0x4a21a8 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0xea, 4) | inferred |
| 85 | 0x4a21a8 | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x5020, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5020, 4), (const, 0xea, 4) | inferred |
| 86 | 0x4a21a8 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5040, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5040, 4), (const, 0xea, 4) | inferred |
| 87 | 0x4a21a8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xea, 4) | inferred |
| 88 | 0x4a21a8 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0xea, 4) | inferred |
| 89 | 0x4a21a8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xea, 4) | inferred |
| 90 | 0x4a21a8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xea, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xea, 4) | inferred |
| 91 | 0x4a21a8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xea, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xea, 4) | inferred |
| 92 | 0x4a21ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001f9, 8) | exact |
| 93 | 0x4a21ac | (unique, 0x100000b4, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4a21ac | (unique, 0x10000165, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4a21ac | (unique, 0x100001aa, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4a21ac | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4a21b4 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4a21b4 | (unique, 0x10000214, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4a21b4 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4a21b4 | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x4, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x4, 8) | inferred |
| 101 | 0x4a21b4 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4a21b4 | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4a21b4 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4a21b4 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x8, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x8, 8) | inferred |
| 105 | 0x4a21b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000224, 8) | exact |
| 106 | 0x4a21b4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000244, 8) | exact |
| 107 | 0x4a21bc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x4a21bc | (unique, 0x100000cc, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4a21bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0xc, 8) | inferred |
| 110 | 0x4a21c4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 111 | 0x4a21c8 | (register, 0x5020, 4) = float_sub((unique, 0x1000024c, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x1000024c, 4), (register, 0x5060, 4) | inferred |
| 112 | 0x4a21c8 | (register, 0x5024, 4) = float_sub((unique, 0x10000250, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x10000250, 4), (register, 0x5064, 4) | inferred |
| 113 | 0x4a21c8 | (register, 0x5060, 4) = subpiece((stack, 0xffffffffffffff8c, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff8c, 8), (const, 0x0, 4) | inferred |
| 114 | 0x4a21c8 | (register, 0x5064, 4) = subpiece((stack, 0xffffffffffffff8c, 8), (const, 0x4, 4)) | (register, 0x5064, 4) | (stack, 0xffffffffffffff8c, 8), (const, 0x4, 4) | inferred |
| 115 | 0x4a21c8 | (unique, 0x1000024c, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000024c, 4) | (register, 0x5040, 4) | inferred |
| 116 | 0x4a21c8 | (unique, 0x10000250, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000250, 4) | (register, 0x5044, 4) | inferred |
| 117 | 0x4a21cc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x4a21cc | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 119 | 0x4a21d0 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 120 | 0x4a21d4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x4a21d4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x4a21dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 123 | 0x4a21e0 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 124 | 0x4a21e4 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x4a21e8 | if ((register, 0x100, 1)) goto (ram, 0x4a2148, 1) |  | (ram, 0x4a2148, 1), (register, 0x100, 1) | inferred |
| 126 | 0x4a21f8 | (register, 0x4000, 1) = (ram, 0x4a1660, 8)((register, 0x4020, 8), (register, 0x4028, 8), (register, 0x40b0, 8)) | (register, 0x4000, 1) | (ram, 0x4a1660, 8), (register, 0x4020, 8), (register, 0x4028, 8), (... | inferred |
| 127 | 0x4a21f8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x144, 4) | inferred |
| 128 | 0x4a21f8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x144, 4) | inferred |
| 129 | 0x4a21f8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x144, 4) | inferred |
| 130 | 0x4a21f8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x144, 4) | inferred |
| 131 | 0x4a21f8 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x144, 4) | inferred |
| 132 | 0x4a21f8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x144, 4) | inferred |
| 133 | 0x4a21f8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x144, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x144, 4) | inferred |
| 134 | 0x4a21f8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x144, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x144, 4) | inferred |
| 135 | 0x4a21fc | (unique, 0x10000254, 1) = int_or((unique, 0x10000121, 1), (register, 0x4000, 1)) | (unique, 0x10000254, 1) | (unique, 0x10000121, 1), (register, 0x4000, 1) | inferred |
| 136 | 0x4a21fc | (unique, 0x5a100, 1) = cast((unique, 0x10000254, 1)) | (unique, 0x5a100, 1) | (unique, 0x10000254, 1) | inferred |
| 137 | 0x4a2200 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x4a2200 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8), (const, 0x8, 8) | inferred |
| 139 | 0x4a2208 | (ram, 0xcdcaf8, 8) = copy((unique, 0x100001e9, 8)) | (ram, 0xcdcaf8, 8) | (unique, 0x100001e9, 8) | inferred |
| 140 | 0x4a2208 | (ram, 0xd18350, 2) = copy((unique, 0x100001e7, 2)) | (ram, 0xd18350, 2) | (unique, 0x100001e7, 2) | inferred |
| 141 | 0x4a222c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 142 | 0x4a222c | (register, 0x4000, 1) = copy((unique, 0x10000121, 1)) | (register, 0x4000, 1) | (unique, 0x10000121, 1) | inferred |
| 143 | 0x4a222c | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 144 | 0x4a222c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined8 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4a20c8\n0x4a2118"]
    BB1["Block 1\n0x4a2118\n0x4a2118"]
    BB2["Block 2\n0x4a2208\n0x4a222c"]
    BB3["Block 3\n0x4a2134\n0x4a2144"]
    BB4["Block 4\n0x4a2154\n0x4a2160"]
    BB5["Block 5\n0x4a2164\n0x4a216c"]
    BB6["Block 6\n0x4a2170\n0x4a21e8"]
    BB7["Block 7\n0x4a21ec\n0x4a2204"]
    BB8["Block 8\n0x4a2148\n0x4a214c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB1
    BB8 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a20c8 | 0x4a2118 | 0 | 1 |
| 1 | 0x4a2118 | 0x4a2118 | 3 | 2 |
| 2 | 0x4a2208 | 0x4a222c | 1 | 0 |
| 3 | 0x4a2134 | 0x4a2144 | 1 | 2 |
| 4 | 0x4a2154 | 0x4a2160 | 1 | 2 |
| 5 | 0x4a2164 | 0x4a216c | 1 | 2 |
| 6 | 0x4a2170 | 0x4a21e8 | 1 | 2 |
| 7 | 0x4a21ec | 0x4a2204 | 1 | 1 |
| 8 | 0x4a2148 | 0x4a214c | 4 | 1 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4a20c8\n0x4a211b"]
    BB1["Block 1\n0x4a211c\n0x4a2133"]
    BB2["Block 2\n0x4a2134\n0x4a2147"]
    BB3["Block 3\n0x4a2148\n0x4a214f"]
    BB4["Block 4\n0x4a2150\n0x4a2153"]
    BB5["Block 5\n0x4a2154\n0x4a2163"]
    BB6["Block 6\n0x4a2164\n0x4a216f"]
    BB7["Block 7\n0x4a2170\n0x4a21eb"]
    BB8["Block 8\n0x4a21ec\n0x4a2207"]
    BB9["Block 9\n0x4a2208\n0x4a222f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a20c8 | 0x4a211b | 21 |
| 1 | 0x4a211c | 0x4a2133 | 6 |
| 2 | 0x4a2134 | 0x4a2147 | 5 |
| 3 | 0x4a2148 | 0x4a214f | 2 |
| 4 | 0x4a2150 | 0x4a2153 | 1 |
| 5 | 0x4a2154 | 0x4a2163 | 4 |
| 6 | 0x4a2164 | 0x4a216f | 3 |
| 7 | 0x4a2170 | 0x4a21eb | 31 |
| 8 | 0x4a21ec | 0x4a2207 | 7 |
| 9 | 0x4a2208 | 0x4a222f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Y | typedef int32 sdword |
| parameter | X | typedef int32 sdword |
| parameter | pSph | CColSphere * |
| parameter | pBox | CColBox * |
| parameter | pB | CColSphere * |
| parameter | pA | CColSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x328b00, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x4a1660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckCameraCollisionObjects["CheckCameraCollisionObjects"]
    BuildCacheOfCameraCollision_caller["BuildCacheOfCameraCollision"]
    BuildCacheOfCameraCollision_caller --> CheckCameraCollisionObjects
    CameraToIgnoreThisObject_callee["CameraToIgnoreThisObject"]
    CheckCameraCollisionObjects -->|"call"| CameraToIgnoreThisObject_callee
    GetBoundCentre_callee["GetBoundCentre"]
    CheckCameraCollisionObjects -->|"call"| GetBoundCentre_callee
    Set_callee["Set"]
    CheckCameraCollisionObjects -->|"call"| Set_callee
    SphereCastVsEntity_callee["SphereCastVsEntity"]
    CheckCameraCollisionObjects -->|"call"| SphereCastVsEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildCacheOfCameraCollision` | `CCollision` | `0x4a23d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CameraToIgnoreThisObject` | `CWorld` | `0x328b00` | `0x4a215c` | No | Yes | CameraToIgnoreThisObject |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x4a2184` | No | Yes | GetBoundCentre |
| `Set` | `CColSphere` | `0x32b450` | `0x4a21a8` | No | Yes | Set |
| `SphereCastVsEntity` | `CCollision` | `0x4a1660` | `0x4a21f8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870e98` | — | — | INDIRECTION | No | Yes |
| `0x8b1318` | — | — | DATA | No | Yes |
| `0x4a26b8` | CCollision::BuildCacheOfCameraCollision | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

