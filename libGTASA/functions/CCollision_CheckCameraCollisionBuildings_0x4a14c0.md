# Function: `CheckCameraCollisionBuildings`

> **Qualified Name:** `CCollision::CheckCameraCollisionBuildings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a14c0` |
| **Signature** | `bool CheckCameraCollisionBuildings(int32 X, int32 Y, CColBox * pBox, CColSphere * pSph, CColSphere * pA, CColSphere * pB)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x4a14c0` .. `0x4a165f` |

## Function Metadata

**Comment:**

Collision.cpp:6973
DWARF DIE: 4a21af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a14c0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool CheckCameraCollisionBuildings(int32 X, int32 Y, CColBox * pBox, CColSphere * pSph, CColSphere * pA, CColSphere * pB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: DoesNotCollideWithFlyers @ 0x3317e0 | CEntity
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: SphereCastVsEntity @ 0x4a1660 | CCollision
 * TYPE: uint | uint
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: undefined4 | undefined4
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
 * TYPE: typedef int32 sdword | typedef int32 sdword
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
 * TYPE: CColBox * | CColBox
 * TYPE: CColSphere * | CColSphere
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Collision.cpp:6973
   DWARF DIE: 4a21af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::CheckCameraCollisionBuildings
               (int32 X,int32 Y,CColBox *pBox,CColSphere *pSph,CColSphere *pA,CColSphere *pB)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  CVehicle *pCVar4;
  CEntity *this;
  CPtrNode *pCVar5;
  byte bVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  CVector CVar14;
  CVector local_98;
  CColSphere local_88;
  
                    /* Unresolved local var: bool bCollided@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CColSphere sph@[???]
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CSector * Sector@[???]
                       Unresolved local var: CPtrListSingleLink * List@[???]
                       Unresolved local var: bool bCheckFlyingStuff@[???] */
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
  uVar1 = X & (X >> 0x1f ^ 0xffffffffU);
  uVar2 = Y & (Y >> 0x1f ^ 0xffffffffU);
  if (0x76 < (int)uVar1) {
    uVar1 = 0x77;
  }
  if (0x76 < (int)uVar2) {
    uVar2 = 0x77;
  }
                    /* Begin: inline CPtrListSingleLink * GetOverlapBuildingPtrList(CSector * this)
                        */
                    /* Begin: inline CPtrNodeSingleLink * GetHeadPtr(CPtrListSingleLink * this) */
  pCVar5 = CWorld::ms_aSectors[uVar1 + uVar2 * 0x78].m_buildingPtrListArray.super_CPtrList.m_pHead;
  pCVar4 = FindPlayerVehicle(-1,false);
  if (pCVar4 == (CVehicle *)0x0) {
    bVar6 = 0;
  }
  else {
    bVar6 = (pCVar4->super_CPhysical).m_nPhysicalFlags.field_0x3 & 1;
  }
  if (pCVar5 == (CPtrNode *)0x0) {
    bVar7 = false;
  }
  else {
    bVar7 = false;
    do {
                    /* Begin: lexical_block_3
                       Unresolved local var: CEntity * pEntity@[???] */
      this = pCVar5->m_pVoid;
      if ((this->m_nScanCode != CWorld::ms_nCurrentScanCode) &&
         (((this->m_nScanCode = CWorld::ms_nCurrentScanCode, bVar6 == 0 ||
           (bVar3 = CEntity::DoesNotCollideWithFlyers(this), !bVar3)) &&
          (CWorld::pIgnoreEntity != this)))) {
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        fVar13 = (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox
                 ).m_sphereBound.m_fRadius;
        CVar14 = CEntity::GetBoundCentre(this);
        local_98.super_RwV3d.z = CVar14.super_RwV3d.z;
        local_98.super_RwV3d.y = CVar14.super_RwV3d.y;
        local_98.super_RwV3d.x = CVar14.super_RwV3d.x;
        CColSphere::Set(&local_88,fVar13,&local_98,'\0','\0',0xff);
                    /* Begin: inline bool TestSphereSphere(CColSphere * sphereA, CColSphere *
                       sphereB)
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar10 = (pSph->super_CSphere).m_vecCentre.super_RwV3d.y;
        uVar12 = (pSph->super_CSphere).m_vecCentre.super_RwV3d.z;
        fVar13 = (pSph->super_CSphere).m_vecCentre.super_RwV3d.x -
                 local_88.super_CSphere.m_vecCentre.super_RwV3d.x;
        fVar8 = (float)uVar10 - local_88.super_CSphere.m_vecCentre.super_RwV3d.y;
        fVar9 = (float)uVar12 - local_88.super_CSphere.m_vecCentre.super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar11 = (pSph->super_CSphere).m_fRadius + local_88.super_CSphere.m_fRadius;
        if (fVar8 * fVar8 + fVar13 * fVar13 + fVar9 * fVar9 < fVar11 * fVar11) {
          bVar3 = SphereCastVsEntity(pA,pB,this);
          bVar7 = (bool)(bVar7 | bVar3);
        }
      }
      pCVar5 = pCVar5->m_pNext;
    } while (pCVar5 != (CPtrNode *)0x0);
  }
  return bVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a14e4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1 | `0x4a14e4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 2 | `0x4a14e4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4000, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 3 | `0x4a14ec` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 4 | `0x4a14ec` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 5 | `0x4a14ec` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4008, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 6 | `0x4a14f4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100001e3, 4)` | Signed integer less-than (<) |
| 7 | `0x4a14f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4a14f4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 9 | `0x4a14f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4a14f4` | **CAST** | `(unique, 0x100001e3, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 11 | `0x4a14fc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100001e7, 4)` | Signed integer less-than (<) |
| 12 | `0x4a14fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4a14fc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 14 | `0x4a14fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4a14fc` | **CAST** | `(unique, 0x100001e7, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 16 | `0x4a1504` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 17 | `0x4a1504` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 18 | `0x4a1504` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4a151c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000183, 8)` | Load value from memory address |
| 20 | `0x4a151c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a151c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006b, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4a151c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a151c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a151c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a152c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 26 | `0x4a152c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4a152c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4a152c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4a152c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4a152c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4a152c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4a152c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4a152c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4a1530` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x4a1530` | **CBRANCH** | `` | `(ram, 0x4a162c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4a1534` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x4a1534` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a1534` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000007b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a1534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a1538` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x4a1558` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x4a155c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 43 | `0x4a155c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4a155c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4a155c` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4a155c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4a155c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4a155c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4a1564` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x4a1564` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4a1568` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 57 | `0x4a156c` | **CBRANCH** | `` | `(ram, 0x4a1620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4a1570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 59 | `0x4a1570` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4a1570` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4a1570` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a1574` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000005f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 63 | `0x4a1574` | **CBRANCH** | `` | `(ram, 0x4a1584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4a157c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3317e0, 8), (register, 0x40b0, 8)` | Direct function call |
| 65 | `0x4a157c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4a157c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4a157c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4a157c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4a157c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4a157c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4a157c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4a157c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4a1580` | **CBRANCH** | `` | `(ram, 0x4a1620, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4a1580` | **BOOL_NEGATE** | `(unique, 0x10000057, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 75 | `0x4a1584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4a1584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4a1584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4a1584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4a1584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4a1584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4a1584` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4a1584` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4a1588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdcaf8, 8), (register, 0x40b0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x4a158c` | **CBRANCH** | `` | `(ram, 0x4a1620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4a1590` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x4a1590` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x4a1590` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4a1598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 89 | `0x4a1598` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4a1598` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4a159c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x4a159c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4a15a0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x4a15a0` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4a15a0` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000010b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4a15a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000153, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4a15a4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (register, 0x40b0, 8)` | Direct function call |
| 98 | `0x4a15a4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x4a15a4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x4a15a4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x4a15a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4a15a4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4a15a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4a15a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4a15a4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4a15a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4a15a4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4a15a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4a15ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4a15b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4a15c8` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (uni...` | Direct function call |
| 112 | `0x4a15c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4a15c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5020, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4a15c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4a15c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4a15c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4a15c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4a15c8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4a15c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4a15cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000193, 8)` | Load value from memory address |
| 121 | `0x4a15cc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4a15cc` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4a15cc` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4a15cc` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4a15d4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4a15d4` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4a15d4` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4a15d4` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4a15d4` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4a15d4` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4a15d4` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4a15d4` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4a15d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 134 | `0x4a15d4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 135 | `0x4a15dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x4a15dc` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4a15dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4a15e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| 139 | `0x4a15e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100001eb, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 140 | `0x4a15e8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100001ef, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 141 | `0x4a15e8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x4a15e8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x4a15e8` | **CAST** | `(unique, 0x100001eb, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 144 | `0x4a15e8` | **CAST** | `(unique, 0x100001ef, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 145 | `0x4a15ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 146 | `0x4a15ec` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 147 | `0x4a15f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point addition |
| 148 | `0x4a15f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 149 | `0x4a15f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x4a15fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 151 | `0x4a1600` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 152 | `0x4a1604` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 153 | `0x4a1608` | **CBRANCH** | `` | `(ram, 0x4a1620, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 154 | `0x4a1618` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a1660, 8), (register, 0x4020, 8), (register, 0x4028, 8), (re...` | Direct function call |
| 155 | `0x4a1618` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4a1618` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4a1618` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4a1618` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4a1618` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4a1618` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4a1618` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4a1618` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4a161c` | **INT_OR** | `(unique, 0x100001f3, 1)` | `(register, 0x40c8, 1), (register, 0x4000, 1)` | Bitwise OR |
| 164 | `0x4a161c` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x100001f3, 1)` | Type cast without changing bit representation |
| 165 | `0x4a1620` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x4a1620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4a1620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4a1620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4a1620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x4a1620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 8)` | `(stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4a1620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4a1620` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1), (register, 0x40c8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4a1620` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4a1620` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4a1620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4a1624` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x4a1624` | **CBRANCH** | `` | `(ram, 0x4a155c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 178 | `0x4a162c` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 179 | `0x4a1630` | **INT_EQUAL** | `(unique, 0x1000005e, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 180 | `0x4a1630` | **CBRANCH** | `` | `(ram, 0x4a1540, 1), (unique, 0x1000005e, 1)` | Conditional branch based on boolean condition |
| 181 | `0x4a1630` | **MULTIEQUAL** | `(unique, 0x1000005f, 1)` | `(register, 0x40c0, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4a1634` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 183 | `0x4a1638` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4a1638` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4a1638` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x4a165c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 187 | `0x4a165c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40c8, 1)` | Direct copy/assignment of a value |
| 188 | `0x4a165c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 189 | `0x4a165c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 49 | 1382 | 1333 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 93 | 493 | 400 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 70 | 493 | 423 |
| this | (register, 0x40b0, 8) | ? | — | 133 | 1338 | 1205 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 111 | 1334 | 1223 |
| bVar3 | (register, 0x4000, 1) | ? | — | 157 | 1288 | 1131 |
| bVar3 | (register, 0x4000, 1) | ? | — | 315 | 1295 | 980 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 55 | 1383 | 1328 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 90 | 492 | 402 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 85 | 492 | 407 |
| fVar8 | (register, 0x5020, 4) | ? | — | 265 | 270 | 5 |
| bVar7 | (unique, 0x5a100, 1) | ? | — | 1296 | 1386 | 90 |
| bVar7 | (register, 0x40c8, 1) | ? | — | 608 | 1297 | 689 |
| bVar7 | (register, 0x40c8, 1) | ? | — | 1297 | 1298 | 1 |
| bVar7 | (register, 0x40c8, 1) | ? | — | 1296 | 1299 | 3 |
| bVar7 | (register, 0x40c8, 1) | ? | — | 1295 | 1299 | 4 |
| bVar7 | (register, 0x40c8, 1) | ? | — | 1299 | 1300 | 1 |
| bVar6 | (unique, 0x24300, 1) | ? | — | 1327 | 1328 | 1 |
| bVar6 | (unique, 0x1000005f, 1) | ? | — | 153 | 1328 | 1175 |
| bVar6 | (register, 0x40c0, 1) | ? | — | 1328 | 1330 | 2 |
| pCVar5 | (register, 0x40b8, 8) | ? | — | 734 | 1366 | 632 |
| pCVar5 | (register, 0x40b8, 8) | ? | — | 106 | 734 | 628 |
| pCVar5 | (register, 0x40b8, 8) | ? | — | 319 | 734 | 415 |
| uVar12 | (register, 0x5044, 4) | ? | — | 1381 | 1385 | 4 |
| fVar11 | (register, 0x5040, 4) | ? | — | 275 | 292 | 17 |
| uVar10 | (register, 0x5040, 4) | ? | — | 1380 | 1384 | 4 |
| fVar9 | (register, 0x5024, 4) | ? | — | 266 | 271 | 5 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 193 | 398 | 205 |
| X | (register, 0x4000, 4) | ? | — | 46 | 49 | 3 |
| fVar13 | (register, 0x5000, 4) | ? | — | 260 | 280 | 20 |
| fVar13 | (register, 0x5100, 4) | ? | — | 187 | 225 | 38 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | ? | — | 1148 | 1148 | 0 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | ? | — | 1148 | 1155 | 7 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | ? | — | 1149 | 1155 | 6 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | ? | — | 1149 | 1154 | 5 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | ? | — | 1150 | 1154 | 4 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | ? | — | 1150 | 1151 | 1 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | ? | — | 906 | 1153 | 247 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | ? | — | 1152 | 1153 | 1 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | ? | — | 1153 | 1155 | 2 |
| pBox | (register, 0x4010, 8) | ? | — | — | — | — |
| Y | (register, 0x4008, 4) | ? | — | 52 | 55 | 3 |
| local_98 | (register, 0x5000, 4) | ? | — | 398 | 1115 | 717 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1112 | 1112 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1112 | 1119 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1113 | 1119 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1113 | 1118 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1114 | 1118 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1114 | 1114 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1115 | 1117 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1116 | 1117 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1117 | 1119 | 2 |
| pA | (register, 0x4020, 8) | ? | — | 315 | 315 | 0 |
| pSph | (register, 0x4018, 8) | ? | — | 1342 | 1375 | 33 |
| pB | (register, 0x4028, 8) | ? | — | 315 | 315 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X | typedef int32 sdword | 1 |
| pBox | CColBox * | 1 |
| Y | typedef int32 sdword | 1 |
| pA | CColSphere * | 1 |
| pSph | CColSphere * | 1 |
| pB | CColSphere * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x4a14f4 | INT_ADD@0x4a1504 |
| uVar2 | (unique, 0x3b200, 4) | 0x4a14fc | INT_MULT@0x4a1504 |
| bVar7 | (register, 0x40c8, 1) | 0x4a1638 | COPY@0x4a165c |
| bVar7 | (register, 0x40c8, 1) | 0x4a1620 | MULTIEQUAL@0x4a155c, MULTIEQUAL@0x4a1638 |
| bVar7 | (register, 0x40c8, 1) | 0x4a155c | INT_OR@0x4a161c, MULTIEQUAL@0x4a1620, MULTIEQUAL@0x4a1620, MULTIEQUAL@0x4a1620, MULTIEQ... |
| bVar6 | (unique, 0x1000005f, 1) | 0x4a1630 | INT_EQUAL@0x4a1574 |
| pCVar5 | (register, 0x40b8, 8) | 0x4a155c | PTRSUB@0x4a155c, PTRSUB@0x4a1620 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | 0x4a155c | INDIRECT@0x4a157c, MULTIEQUAL@0x4a1584, MULTIEQUAL@0x4a1620 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | 0x4a1584 | INDIRECT@0x4a15a4, MULTIEQUAL@0x4a1620 |
| local_88 | (stack, 0xffffffffffffff7c, 8) | 0x4a1620 | MULTIEQUAL@0x4a155c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a155c | INDIRECT@0x4a157c, MULTIEQUAL@0x4a1584, MULTIEQUAL@0x4a1620 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a1584 | INDIRECT@0x4a15a4, MULTIEQUAL@0x4a1620 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4a1620 | MULTIEQUAL@0x4a155c |

### SSA Def-Use Graph

Nodes: 55 | Edges: 140

## Decompiler AST

Nodes: 399 | Edges: 398

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a14c0 | — |
| block_1 | BlockNode | B1 | 0x4a14f4 | — |
| block_2 | BlockNode | B2 | 0x4a14f4 | — |
| block_3 | BlockNode | B3 | 0x4a14fc | — |
| block_4 | BlockNode | B4 | 0x4a14fc | — |
| block_5 | BlockNode | B5 | 0x4a162c | — |
| block_6 | BlockNode | B6 | 0x4a1534 | — |
| block_7 | BlockNode | B7 | 0x4a1630 | — |
| block_8 | BlockNode | B8 | 0x4a1634 | — |
| block_9 | BlockNode | B9 | 0x4a1540 | — |
| block_10 | BlockNode | B10 | 0x4a155c | — |
| block_11 | BlockNode | B11 | 0x4a1570 | — |
| block_12 | BlockNode | B12 | 0x4a1578 | — |
| block_13 | BlockNode | B13 | 0x4a1584 | — |
| block_14 | BlockNode | B14 | 0x4a1590 | — |
| block_15 | BlockNode | B15 | 0x4a160c | — |
| block_16 | BlockNode | B16 | 0x4a1620 | — |
| block_17 | BlockNode | B17 | 0x4a1638 | — |
| stmt_0 | StmtNode | assignment | 0x4a14e4 | 0 |
| expr_1 | ExprNode | (unique, 0x8100, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a14e4 | 1 |
| expr_3 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a14e4 | 2 |
| expr_5 | ExprNode | (unique, 0x2b900, 4) (register, 0x4000, 4), (unique, 0x2b700, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a14ec | 3 |
| expr_7 | ExprNode | (unique, 0x8100, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a14ec | 4 |
| expr_9 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a14ec | 5 |
| expr_11 | ExprNode | (unique, 0x2b900, 4) (register, 0x4008, 4), (unique, 0x2b700, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a14f4 | 6 |
| expr_13 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100001e3, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4a14f4 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a14f4 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a14f4 | 9 |
| expr_19 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a14f4 | 10 |
| expr_21 | ExprNode | (unique, 0x100001e3, 4) (unique, 0x2b900, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a14fc | 11 |
| expr_23 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100001e7, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4a14fc | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a14fc | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a14fc | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a14fc | 15 |
| expr_31 | ExprNode | (unique, 0x100001e7, 4) (unique, 0x2b900, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a1504 | 16 |
| expr_33 | ExprNode | (unique, 0x51200, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a1504 | 17 |
| expr_35 | ExprNode | (unique, 0x51400, 4) (unique, 0x3b200, 4), (unique, 0x51200, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a1504 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x51400, 4) | — | — |
| stmt_38 | StmtNode | load | 0x4a151c | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000183, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a151c | 20 |
| expr_41 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a151c | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x4a151c | 22 |
| expr_45 | ExprNode | (unique, 0x100000eb, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a151c | 23 |
| expr_47 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a151c | 24 |
| expr_49 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x4a152c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_52 | StmtNode | assignment | 0x4a152c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x6f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a152c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x6f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a152c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x6f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a152c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a152c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (const, 0x6f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a152c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x6f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a152c | 32 |
| expr_65 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x6f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a152c | 33 |
| expr_67 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x6f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a1530 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4a1530 | 35 |
| expr_71 | ExprNode | None (ram, 0x4a162c, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x4a1534 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a1534 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a1534 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000007b, 8), (const, 0x64, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a1534 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f3, 8), (const, 0x3, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a1538 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a1558 | 41 |
| expr_83 | ExprNode | (register, 0x40c8, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | load | 0x4a155c | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a155c | 43 |
| expr_87 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a155c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x4a155c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x4a155c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x4a155c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x4a155c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x4a155c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x4a155c | 50 |
| expr_101 | ExprNode | (register, 0x40c8, 1) (register, 0x40c8, 1), (register, 0x40c8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a155c | 51 |
| expr_103 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a155c | 52 |
| expr_105 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a155c | 53 |
| expr_107 | ExprNode | (unique, 0x1000014b, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4a1564 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a1564 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x48, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a1568 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_114 | StmtNode | branch | 0x4a156c | 57 |
| expr_115 | ExprNode | None (ram, 0x4a1620, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | store | 0x4a1570 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a1570 | 59 |
| expr_119 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x98, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a1570 | 60 |
| expr_121 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x98, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a1570 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x48, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a1574 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000005f, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x4a1574 | 63 |
| expr_127 | ExprNode | None (ram, 0x4a1584, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | call | 0x4a157c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (ram, 0x3317e0, 8), (register, 0x40b0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a157c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x9d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a157c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x9d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a157c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x9d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a157c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x9d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a157c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (const, 0x9d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a157c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x9d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a157c | 71 |
| expr_143 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x9d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a157c | 72 |
| expr_145 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x9d, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4a1580 | 73 |
| expr_147 | ExprNode | None (ram, 0x4a1620, 1), (unique, 0x10000057, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a1580 | 74 |
| expr_149 | ExprNode | (unique, 0x10000057, 1) (register, 0x4000, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a1584 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x4a1584 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x4a1584 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x4a1584 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x4a1584 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x4a1584 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x4a1584 | 81 |
| expr_163 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a1584 | 82 |
| expr_165 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a1588 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (ram, 0xcdcaf8, 8), (register, 0x40b0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x4a158c | 84 |
| expr_169 | ExprNode | None (ram, 0x4a1620, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | load | 0x4a1590 | 85 |
| expr_171 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a1590 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a1590 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x32, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4a1598 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a1598 | 89 |
| expr_179 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a1598 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_182 | StmtNode | load | 0x4a159c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a159c | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4a15a0 | 93 |
| expr_187 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a15a0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a15a0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000010b, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a15a0 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000153, 8), (const, 0xc, 8) | — | — |
| stmt_194 | StmtNode | call | 0x4a15a4 | 97 |
| expr_195 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (register, 0x40b0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a15a4 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a15a4 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a15a4 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a15a4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a15a4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xc1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a15a4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xc1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a15a4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xc1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a15a4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (const, 0xc1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a15a4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a15a4 | 107 |
| expr_215 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xc1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a15a4 | 108 |
| expr_217 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xc1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a15ac | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a15b0 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_222 | StmtNode | call | 0x4a15c8 | 111 |
| expr_223 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (unique... | — | — |
| stmt_224 | StmtNode | assignment | 0x4a15c8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5000, 4), (const, 0xe1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a15c8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5020, 4), (const, 0xe1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a15c8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5040, 4), (const, 0xe1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a15c8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xe1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a15c8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (const, 0xe1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a15c8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xe1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a15c8 | 118 |
| expr_237 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xe1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a15c8 | 119 |
| expr_239 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xe1, 4) | — | — |
| stmt_240 | StmtNode | load | 0x4a15cc | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000193, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a15cc | 121 |
| expr_243 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a15cc | 122 |
| expr_245 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a15cc | 123 |
| expr_247 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a15cc | 124 |
| expr_249 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a15d4 | 125 |
| expr_251 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a15d4 | 126 |
| expr_253 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a15d4 | 127 |
| expr_255 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a15d4 | 128 |
| expr_257 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a15d4 | 129 |
| expr_259 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a15d4 | 130 |
| expr_261 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a15d4 | 131 |
| expr_263 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a15d4 | 132 |
| expr_265 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x4a15d4 | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_268 | StmtNode | load | 0x4a15d4 | 134 |
| expr_269 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100001db, 8) | — | — |
| stmt_270 | StmtNode | load | 0x4a15dc | 135 |
| expr_271 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a15dc | 136 |
| expr_273 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a15dc | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d3, 8), (const, 0xc, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a15e4 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a15e8 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (unique, 0x100001eb, 4), (register, 0x5060, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a15e8 | 140 |
| expr_281 | ExprNode | (register, 0x5024, 4) (unique, 0x100001ef, 4), (register, 0x5064, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a15e8 | 141 |
| expr_283 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff7c, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a15e8 | 142 |
| expr_285 | ExprNode | (register, 0x5064, 4) (stack, 0xffffffffffffff7c, 8), (const, 0x4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a15e8 | 143 |
| expr_287 | ExprNode | (unique, 0x100001eb, 4) (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a15e8 | 144 |
| expr_289 | ExprNode | (unique, 0x100001ef, 4) (register, 0x5044, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a15ec | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a15ec | 146 |
| expr_293 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a15f0 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a15f4 | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a15f4 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a15fc | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4a1600 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a1604 | 152 |
| expr_305 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x4a1608 | 153 |
| expr_307 | ExprNode | None (ram, 0x4a1620, 1), (register, 0x100, 1) | — | — |
| stmt_308 | StmtNode | call | 0x4a1618 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 1) (ram, 0x4a1660, 8), (register, 0x4020, 8), (register, 0... | — | — |
| stmt_310 | StmtNode | assignment | 0x4a1618 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x13b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4a1618 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x13b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a1618 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x13b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a1618 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x13b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a1618 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (const, 0x13b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a1618 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x13b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4a1618 | 161 |
| expr_323 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x13b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4a1618 | 162 |
| expr_325 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x13b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a161c | 163 |
| expr_327 | ExprNode | (unique, 0x100001f3, 1) (register, 0x40c8, 1), (register, 0x4000, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a161c | 164 |
| expr_329 | ExprNode | (unique, 0x5a100, 1) (unique, 0x100001f3, 1) | — | — |
| stmt_330 | StmtNode | load | 0x4a1620 | 165 |
| expr_331 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4a1620 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x4a1620 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x4a1620 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x4a1620 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x4a1620 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff7c, 8) (stack, 0xffffffffffffff7c, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x4a1620 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x4a1620 | 172 |
| expr_345 | ExprNode | (register, 0x40c8, 1) (register, 0x40c8, 1), (register, 0x40c8, 1), (register... | — | — |
| stmt_346 | StmtNode | assignment | 0x4a1620 | 173 |
| expr_347 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)... | — | — |
| stmt_348 | StmtNode | assignment | 0x4a1620 | 174 |
| expr_349 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_350 | StmtNode | assignment | 0x4a1620 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4a1624 | 176 |
| expr_353 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x4a1624 | 177 |
| expr_355 | ExprNode | None (ram, 0x4a155c, 1), (unique, 0x31400, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4a162c | 178 |
| expr_357 | ExprNode | (register, 0x40c0, 1) (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x4a1630 | 179 |
| expr_359 | ExprNode | (unique, 0x1000005e, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x4a1630 | 180 |
| expr_361 | ExprNode | None (ram, 0x4a1540, 1), (unique, 0x1000005e, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a1630 | 181 |
| expr_363 | ExprNode | (unique, 0x1000005f, 1) (register, 0x40c0, 1), (unique, 0x24300, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x4a1634 | 182 |
| expr_365 | ExprNode | (register, 0x40c8, 1) (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4a1638 | 183 |
| expr_367 | ExprNode | (register, 0x40c8, 1) (register, 0x40c8, 1), (register, 0x40c8, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x4a1638 | 184 |
| expr_369 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4a1638 | 185 |
| expr_371 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_372 | StmtNode | return | 0x4a165c | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4a165c | 187 |
| expr_375 | ExprNode | (register, 0x4000, 1) (register, 0x40c8, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x4a165c | 188 |
| expr_377 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4a165c | 189 |
| expr_379 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a14e4 | (unique, 0x8100, 4) = int_sright((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 1 | 0x4a14e4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 2 | 0x4a14e4 | (unique, 0x2b900, 4) = int_and((register, 0x4000, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4000, 4), (unique, 0x2b700, 4) | inferred |
| 3 | 0x4a14ec | (unique, 0x8100, 4) = int_sright((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x4a14ec | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x4a14ec | (unique, 0x2b900, 4) = int_and((register, 0x4008, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4008, 4), (unique, 0x2b700, 4) | inferred |
| 6 | 0x4a14f4 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100001e3, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100001e3, 4) | inferred |
| 7 | 0x4a14f4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 8 | 0x4a14f4 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 9 | 0x4a14f4 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 10 | 0x4a14f4 | (unique, 0x100001e3, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100001e3, 4) | (unique, 0x2b900, 4) | inferred |
| 11 | 0x4a14fc | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100001e7, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100001e7, 4) | inferred |
| 12 | 0x4a14fc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 13 | 0x4a14fc | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 14 | 0x4a14fc | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 15 | 0x4a14fc | (unique, 0x100001e7, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100001e7, 4) | (unique, 0x2b900, 4) | inferred |
| 16 | 0x4a1504 | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 17 | 0x4a1504 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 18 | 0x4a1504 | (register, 0x4040, 8) = int_zext((unique, 0x51400, 4)) | (register, 0x4040, 8) | (unique, 0x51400, 4) | inferred |
| 19 | 0x4a151c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000183, 8) | exact |
| 20 | 0x4a151c | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 21 | 0x4a151c | (unique, 0xe300, 8) = ptradd((unique, 0x1000006b, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006b, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 22 | 0x4a151c | (unique, 0x100000eb, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a151c | (unique, 0x1000013b, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a151c | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4a152c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 26 | 0x4a152c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6f, 4) | inferred |
| 27 | 0x4a152c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x6f, 4) | inferred |
| 28 | 0x4a152c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x6f, 4) | inferred |
| 29 | 0x4a152c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6f, 4) | inferred |
| 30 | 0x4a152c | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x6f, 4) | inferred |
| 31 | 0x4a152c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x6f, 4) | inferred |
| 32 | 0x4a152c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x6f, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x6f, 4) | inferred |
| 33 | 0x4a152c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x6f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x6f, 4) | inferred |
| 34 | 0x4a1530 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4a1530 | if ((unique, 0x31600, 1)) goto (ram, 0x4a162c, 1) |  | (ram, 0x4a162c, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x4a1534 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x4a1534 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4a1534 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x64, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000007b, 8), (const, 0x64, 8) | inferred |
| 39 | 0x4a1534 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f3, 8), (const, 0x3, 8) | inferred |
| 40 | 0x4a1538 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 41 | 0x4a1558 | (register, 0x40c8, 1) = copy((const, 0x0, 1)) | (register, 0x40c8, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x4a155c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 43 | 0x4a155c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 44 | 0x4a155c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 45 | 0x4a155c | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 46 | 0x4a155c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 47 | 0x4a155c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 48 | 0x4a155c | (stack, 0xffffffffffffff7c, 8) = phi((stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8) | inferred |
| 49 | 0x4a155c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 50 | 0x4a155c | (register, 0x40c8, 1) = phi((register, 0x40c8, 1), (register, 0x40c8, 1)) | (register, 0x40c8, 1) | (register, 0x40c8, 1), (register, 0x40c8, 1) | inferred |
| 51 | 0x4a155c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 52 | 0x4a155c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 53 | 0x4a155c | (unique, 0x1000014b, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4a1564 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 55 | 0x4a1564 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x48, 8) | inferred |
| 56 | 0x4a1568 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 57 | 0x4a156c | if ((register, 0x108, 1)) goto (ram, 0x4a1620, 1) |  | (ram, 0x4a1620, 1), (register, 0x108, 1) | inferred |
| 58 | 0x4a1570 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 59 | 0x4a1570 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x98, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x98, 4) | inferred |
| 60 | 0x4a1570 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x98, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x98, 4) | inferred |
| 61 | 0x4a1570 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x48, 8) | inferred |
| 62 | 0x4a1574 | (unique, 0x31500, 1) = int_equal((unique, 0x1000005f, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000005f, 1), (const, 0x0, 1) | inferred |
| 63 | 0x4a1574 | if ((unique, 0x31500, 1)) goto (ram, 0x4a1584, 1) |  | (ram, 0x4a1584, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x4a157c | (register, 0x4000, 1) = (ram, 0x3317e0, 8)((register, 0x40b0, 8)) | (register, 0x4000, 1) | (ram, 0x3317e0, 8), (register, 0x40b0, 8) | inferred |
| 65 | 0x4a157c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9d, 4) | inferred |
| 66 | 0x4a157c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x9d, 4) | inferred |
| 67 | 0x4a157c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x9d, 4) | inferred |
| 68 | 0x4a157c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9d, 4) | inferred |
| 69 | 0x4a157c | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x9d, 4) | inferred |
| 70 | 0x4a157c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x9d, 4) | inferred |
| 71 | 0x4a157c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x9d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x9d, 4) | inferred |
| 72 | 0x4a157c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x9d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x9d, 4) | inferred |
| 73 | 0x4a1580 | if ((unique, 0x10000057, 1)) goto (ram, 0x4a1620, 1) |  | (ram, 0x4a1620, 1), (unique, 0x10000057, 1) | inferred |
| 74 | 0x4a1580 | (unique, 0x10000057, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000057, 1) | (register, 0x4000, 1) | inferred |
| 75 | 0x4a1584 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 76 | 0x4a1584 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 77 | 0x4a1584 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 78 | 0x4a1584 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 79 | 0x4a1584 | (stack, 0xffffffffffffff7c, 8) = phi((stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8) | inferred |
| 80 | 0x4a1584 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 81 | 0x4a1584 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 82 | 0x4a1584 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 83 | 0x4a1588 | (register, 0x108, 1) = int_notequal((ram, 0xcdcaf8, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (ram, 0xcdcaf8, 8), (register, 0x40b0, 8) | inferred |
| 84 | 0x4a158c | if ((register, 0x108, 1)) goto (ram, 0x4a1620, 1) |  | (ram, 0x4a1620, 1), (register, 0x108, 1) | inferred |
| 85 | 0x4a1590 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x4a1590 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 87 | 0x4a1590 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x32, 8) | inferred |
| 88 | 0x4a1598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 89 | 0x4a1598 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 90 | 0x4a1598 | (unique, 0xe300, 8) = ptradd((unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4a159c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x4a159c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 93 | 0x4a15a0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x4a15a0 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4a15a0 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x18, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000010b, 8), (const, 0x18, 8) | inferred |
| 96 | 0x4a15a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000153, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000153, 8), (const, 0xc, 8) | inferred |
| 97 | 0x4a15a4 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((register, 0x40b0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (register, 0x40b0, 8) | inferred |
| 98 | 0x4a15a4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 99 | 0x4a15a4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 100 | 0x4a15a4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 101 | 0x4a15a4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc1, 4) | inferred |
| 102 | 0x4a15a4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xc1, 4) | inferred |
| 103 | 0x4a15a4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xc1, 4) | inferred |
| 104 | 0x4a15a4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xc1, 4) | inferred |
| 105 | 0x4a15a4 | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0xc1, 4) | inferred |
| 106 | 0x4a15a4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc1, 4) | inferred |
| 107 | 0x4a15a4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xc1, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xc1, 4) | inferred |
| 108 | 0x4a15a4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xc1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xc1, 4) | inferred |
| 109 | 0x4a15ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 110 | 0x4a15b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 111 | 0x4a15c8 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (register, 0x5100, 4), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (u... | inferred |
| 112 | 0x4a15c8 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0xe1, 4) | inferred |
| 113 | 0x4a15c8 | (stack, 0xffffffffffffff6c, 4) = indirect((register, 0x5020, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5020, 4), (const, 0xe1, 4) | inferred |
| 114 | 0x4a15c8 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5040, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5040, 4), (const, 0xe1, 4) | inferred |
| 115 | 0x4a15c8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe1, 4) | inferred |
| 116 | 0x4a15c8 | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0xe1, 4) | inferred |
| 117 | 0x4a15c8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xe1, 4) | inferred |
| 118 | 0x4a15c8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xe1, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xe1, 4) | inferred |
| 119 | 0x4a15c8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xe1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xe1, 4) | inferred |
| 120 | 0x4a15cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000193, 8) | exact |
| 121 | 0x4a15cc | (unique, 0x100000bb, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4a15cc | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 123 | 0x4a15cc | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4a15cc | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4a15d4 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4a15d4 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4a15d4 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4a15d4 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x4, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x4, 8) | inferred |
| 129 | 0x4a15d4 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4a15d4 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4a15d4 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4a15d4 | (unique, 0x100001db, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x8, 8)) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (const, 0x8, 8) | inferred |
| 133 | 0x4a15d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 134 | 0x4a15d4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 135 | 0x4a15dc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x4a15dc | (unique, 0x100000d3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4a15dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d3, 8), (const, 0xc, 8) | inferred |
| 138 | 0x4a15e4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 139 | 0x4a15e8 | (register, 0x5020, 4) = float_sub((unique, 0x100001eb, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x100001eb, 4), (register, 0x5060, 4) | inferred |
| 140 | 0x4a15e8 | (register, 0x5024, 4) = float_sub((unique, 0x100001ef, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x100001ef, 4), (register, 0x5064, 4) | inferred |
| 141 | 0x4a15e8 | (register, 0x5060, 4) = subpiece((stack, 0xffffffffffffff7c, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff7c, 8), (const, 0x0, 4) | inferred |
| 142 | 0x4a15e8 | (register, 0x5064, 4) = subpiece((stack, 0xffffffffffffff7c, 8), (const, 0x4, 4)) | (register, 0x5064, 4) | (stack, 0xffffffffffffff7c, 8), (const, 0x4, 4) | inferred |
| 143 | 0x4a15e8 | (unique, 0x100001eb, 4) = cast((register, 0x5040, 4)) | (unique, 0x100001eb, 4) | (register, 0x5040, 4) | inferred |
| 144 | 0x4a15e8 | (unique, 0x100001ef, 4) = cast((register, 0x5044, 4)) | (unique, 0x100001ef, 4) | (register, 0x5044, 4) | inferred |
| 145 | 0x4a15ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 146 | 0x4a15ec | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 147 | 0x4a15f0 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 148 | 0x4a15f4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x4a15f4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x4a15fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 151 | 0x4a1600 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 152 | 0x4a1604 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 153 | 0x4a1608 | if ((register, 0x100, 1)) goto (ram, 0x4a1620, 1) |  | (ram, 0x4a1620, 1), (register, 0x100, 1) | inferred |
| 154 | 0x4a1618 | (register, 0x4000, 1) = (ram, 0x4a1660, 8)((register, 0x4020, 8), (register, 0x4028, 8), (register, 0x40b0, 8)) | (register, 0x4000, 1) | (ram, 0x4a1660, 8), (register, 0x4020, 8), (register, 0x4028, 8), (... | inferred |
| 155 | 0x4a1618 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x13b, 4) | inferred |
| 156 | 0x4a1618 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x13b, 4) | inferred |
| 157 | 0x4a1618 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x13b, 4) | inferred |
| 158 | 0x4a1618 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x13b, 4) | inferred |
| 159 | 0x4a1618 | (stack, 0xffffffffffffff7c, 8) = indirect((stack, 0xffffffffffffff7c, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (const, 0x13b, 4) | inferred |
| 160 | 0x4a1618 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x13b, 4) | inferred |
| 161 | 0x4a1618 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x13b, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x13b, 4) | inferred |
| 162 | 0x4a1618 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x13b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x13b, 4) | inferred |
| 163 | 0x4a161c | (unique, 0x100001f3, 1) = int_or((register, 0x40c8, 1), (register, 0x4000, 1)) | (unique, 0x100001f3, 1) | (register, 0x40c8, 1), (register, 0x4000, 1) | inferred |
| 164 | 0x4a161c | (unique, 0x5a100, 1) = cast((unique, 0x100001f3, 1)) | (unique, 0x5a100, 1) | (unique, 0x100001f3, 1) | inferred |
| 165 | 0x4a1620 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x4a1620 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 167 | 0x4a1620 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 168 | 0x4a1620 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 169 | 0x4a1620 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 170 | 0x4a1620 | (stack, 0xffffffffffffff7c, 8) = phi((stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8)) | (stack, 0xffffffffffffff7c, 8) | (stack, 0xffffffffffffff7c, 8), (stack, 0xffffffffffffff7c, 8), (st... | inferred |
| 171 | 0x4a1620 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 172 | 0x4a1620 | (register, 0x40c8, 1) = phi((register, 0x40c8, 1), (register, 0x40c8, 1), (register, 0x40c8, 1), (register, 0x40c8, 1), (unique, 0x5a100, 1)) | (register, 0x40c8, 1) | (register, 0x40c8, 1), (register, 0x40c8, 1), (register, 0x40c8, 1)... | inferred |
| 173 | 0x4a1620 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 174 | 0x4a1620 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 175 | 0x4a1620 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 176 | 0x4a1624 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4a1624 | if ((unique, 0x31400, 1)) goto (ram, 0x4a155c, 1) |  | (ram, 0x4a155c, 1), (unique, 0x31400, 1) | inferred |
| 178 | 0x4a162c | (register, 0x40c0, 1) = copy((const, 0x0, 1)) | (register, 0x40c0, 1) | (const, 0x0, 1) | inferred |
| 179 | 0x4a1630 | (unique, 0x1000005e, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 180 | 0x4a1630 | if ((unique, 0x1000005e, 1)) goto (ram, 0x4a1540, 1) |  | (ram, 0x4a1540, 1), (unique, 0x1000005e, 1) | inferred |
| 181 | 0x4a1630 | (unique, 0x1000005f, 1) = phi((register, 0x40c0, 1), (unique, 0x24300, 1)) | (unique, 0x1000005f, 1) | (register, 0x40c0, 1), (unique, 0x24300, 1) | inferred |
| 182 | 0x4a1634 | (register, 0x40c8, 1) = copy((const, 0x0, 1)) | (register, 0x40c8, 1) | (const, 0x0, 1) | inferred |
| 183 | 0x4a1638 | (register, 0x40c8, 1) = phi((register, 0x40c8, 1), (register, 0x40c8, 1)) | (register, 0x40c8, 1) | (register, 0x40c8, 1), (register, 0x40c8, 1) | inferred |
| 184 | 0x4a1638 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 185 | 0x4a1638 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 186 | 0x4a165c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 187 | 0x4a165c | (register, 0x4000, 1) = copy((register, 0x40c8, 1)) | (register, 0x4000, 1) | (register, 0x40c8, 1) | inferred |
| 188 | 0x4a165c | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 189 | 0x4a165c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined8 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4a14c0\n0x4a14f4"]
    BB1["Block 1\n0x4a14f4\n0x4a14f4"]
    BB2["Block 2\n0x4a14f4\n0x4a14fc"]
    BB3["Block 3\n0x4a14fc\n0x4a14fc"]
    BB4["Block 4\n0x4a14fc\n0x4a1530"]
    BB5["Block 5\n0x4a162c\n0x4a1630"]
    BB6["Block 6\n0x4a1534\n0x4a153c"]
    BB7["Block 7\n0x4a1630\n0x4a1630"]
    BB8["Block 8\n0x4a1634\n0x4a1634"]
    BB9["Block 9\n0x4a1540\n0x4a1558"]
    BB10["Block 10\n0x4a155c\n0x4a156c"]
    BB11["Block 11\n0x4a1570\n0x4a1574"]
    BB12["Block 12\n0x4a1578\n0x4a1580"]
    BB13["Block 13\n0x4a1584\n0x4a158c"]
    BB14["Block 14\n0x4a1590\n0x4a1608"]
    BB15["Block 15\n0x4a160c\n0x4a161c"]
    BB16["Block 16\n0x4a1620\n0x4a1624"]
    BB17["Block 17\n0x4a1638\n0x4a165c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a14c0 | 0x4a14f4 | 0 | 2 |
| 1 | 0x4a14f4 | 0x4a14f4 | 1 | 1 |
| 2 | 0x4a14f4 | 0x4a14fc | 2 | 2 |
| 3 | 0x4a14fc | 0x4a14fc | 1 | 1 |
| 4 | 0x4a14fc | 0x4a1530 | 2 | 2 |
| 5 | 0x4a162c | 0x4a1630 | 1 | 1 |
| 6 | 0x4a1534 | 0x4a153c | 1 | 1 |
| 7 | 0x4a1630 | 0x4a1630 | 2 | 2 |
| 8 | 0x4a1634 | 0x4a1634 | 1 | 1 |
| 9 | 0x4a1540 | 0x4a1558 | 1 | 1 |
| 10 | 0x4a155c | 0x4a156c | 2 | 2 |
| 11 | 0x4a1570 | 0x4a1574 | 1 | 2 |
| 12 | 0x4a1578 | 0x4a1580 | 1 | 2 |
| 13 | 0x4a1584 | 0x4a158c | 2 | 2 |
| 14 | 0x4a1590 | 0x4a1608 | 1 | 2 |
| 15 | 0x4a160c | 0x4a161c | 1 | 1 |
| 16 | 0x4a1620 | 0x4a1624 | 5 | 2 |
| 17 | 0x4a1638 | 0x4a165c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4a14c0\n0x4a1533"]
    BB1["Block 1\n0x4a1534\n0x4a153f"]
    BB2["Block 2\n0x4a1540\n0x4a155b"]
    BB3["Block 3\n0x4a155c\n0x4a156f"]
    BB4["Block 4\n0x4a1570\n0x4a1577"]
    BB5["Block 5\n0x4a1578\n0x4a1583"]
    BB6["Block 6\n0x4a1584\n0x4a158f"]
    BB7["Block 7\n0x4a1590\n0x4a160b"]
    BB8["Block 8\n0x4a160c\n0x4a161f"]
    BB9["Block 9\n0x4a1620\n0x4a1627"]
    BB10["Block 10\n0x4a1628\n0x4a162b"]
    BB11["Block 11\n0x4a162c\n0x4a1633"]
    BB12["Block 12\n0x4a1634\n0x4a1637"]
    BB13["Block 13\n0x4a1638\n0x4a165f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a14c0 | 0x4a1533 | 29 |
| 1 | 0x4a1534 | 0x4a153f | 3 |
| 2 | 0x4a1540 | 0x4a155b | 7 |
| 3 | 0x4a155c | 0x4a156f | 5 |
| 4 | 0x4a1570 | 0x4a1577 | 2 |
| 5 | 0x4a1578 | 0x4a1583 | 3 |
| 6 | 0x4a1584 | 0x4a158f | 3 |
| 7 | 0x4a1590 | 0x4a160b | 31 |
| 8 | 0x4a160c | 0x4a161f | 5 |
| 9 | 0x4a1620 | 0x4a1627 | 2 |
| 10 | 0x4a1628 | 0x4a162b | 1 |
| 11 | 0x4a162c | 0x4a1633 | 2 |
| 12 | 0x4a1634 | 0x4a1637 | 1 |
| 13 | 0x4a1638 | 0x4a165f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 10 | 16 |
| 7 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X | typedef int32 sdword |
| parameter | pBox | CColBox * |
| parameter | Y | typedef int32 sdword |
| parameter | pA | CColSphere * |
| parameter | pSph | CColSphere * |
| parameter | pB | CColSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3317e0, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x4a1660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckCameraCollisionBuildings["CheckCameraCollisionBuildings"]
    CheckCameraCollisionBuildings_caller["CheckCameraCollisionBuildings"]
    CheckCameraCollisionBuildings_caller --> CheckCameraCollisionBuildings
    BuildCacheOfCameraCollision_caller["BuildCacheOfCameraCollision"]
    BuildCacheOfCameraCollision_caller --> CheckCameraCollisionBuildings
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    CheckCameraCollisionBuildings -->|"call"| FindPlayerVehicle_callee
    DoesNotCollideWithFlyers_callee["DoesNotCollideWithFlyers"]
    CheckCameraCollisionBuildings -->|"call"| DoesNotCollideWithFlyers_callee
    GetBoundCentre_callee["GetBoundCentre"]
    CheckCameraCollisionBuildings -->|"call"| GetBoundCentre_callee
    Set_callee["Set"]
    CheckCameraCollisionBuildings -->|"call"| Set_callee
    SphereCastVsEntity_callee["SphereCastVsEntity"]
    CheckCameraCollisionBuildings -->|"call"| SphereCastVsEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckCameraCollisionBuildings` | `CCollision` | `0x326150` |
| `BuildCacheOfCameraCollision` | `CCollision` | `0x4a23d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4a152c` | No | Yes | FindPlayerVehicle |
| `DoesNotCollideWithFlyers` | `CEntity` | `0x3317e0` | `0x4a157c` | No | Yes | DoesNotCollideWithFlyers |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x4a15a4` | No | Yes | GetBoundCentre |
| `Set` | `CColSphere` | `0x32b450` | `0x4a15c8` | No | Yes | Set |
| `SphereCastVsEntity` | `CCollision` | `0x4a1660` | `0x4a1618` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944158` | — | — | DATA | No | Yes |
| `0x32615c` | CCollision::CheckCameraCollisionBuildings | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870e78` | — | — | INDIRECTION | No | Yes |
| `0x8b1270` | — | — | DATA | No | Yes |
| `0x4a2670` | CCollision::BuildCacheOfCameraCollision | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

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

