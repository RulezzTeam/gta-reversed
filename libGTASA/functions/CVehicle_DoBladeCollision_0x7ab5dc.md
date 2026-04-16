# Function: `DoBladeCollision`

> **Qualified Name:** `CVehicle::DoBladeCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ab5dc` |
| **Signature** | `bool DoBladeCollision(CVehicle * this, CVector vecPos, CMatrix * mat, int16 nAxisDirn, float fRadius, float fImpactMult)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 239 |
| **Body Range** | `0x7ab5dc` .. `0x7ab997` |

## Function Metadata

**Comment:**

Vehicle.cpp:4206
DWARF DIE: 11c71e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool DoBladeCollision(CVehicle * this, CVector vecPos, CMatrix * mat, int16 nAxisDirn, float fRadius, float fImpactMult)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ab5dc
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool DoBladeCollision(CVehicle * this, CVector vecPos, CMatrix * mat, int16 nAxisDirn, float fRadius, float fImpactMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x31f5c0 | CBox
 * CALLEE: Set @ 0x319ee0 | CSphere
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: BladeColSectorList @ 0x7ab998 | CVehicle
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
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:4206
   DWARF DIE: 11c71e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool DoBladeCollision(CVehicle * this, CVector vecPos, CMatrix * mat,
   int16 nAxisDirn, float fRadius, float fImpactMult) */

bool __thiscall
CVehicle::DoBladeCollision
          (CVehicle *this,CVector vecPos,CMatrix *mat,int16 nAxisDirn,float fRadius,
          float fImpactMult)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  CVector CVar9;
  CVector local_c0;
  CVector local_b0;
  CVector local_a0;
  uint local_84;
  
                    /* Unresolved local var: CVector vecMax@[???]
                       Unresolved local var: CVector vecMin@[???]
                       Unresolved local var: bool bHitSomething@[???]
                       Unresolved local var: CVector vecCenterPos@[???]
                       Unresolved local var: int32 nRight@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nLeft@[???] */
  local_a0.super_RwV3d.z = vecPos.super_RwV3d.z;
  local_a0.super_RwV3d.y = vecPos.super_RwV3d.y;
  local_a0.super_RwV3d.x = vecPos.super_RwV3d.x;
  uVar4 = (int)nAxisDirn + 3;
  local_b0.super_RwV3d.y = -fRadius;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_b0.super_RwV3d.x = local_b0.super_RwV3d.y;
  local_b0.super_RwV3d.z = local_b0.super_RwV3d.y;
  local_c0.super_RwV3d.x = fRadius;
  local_c0.super_RwV3d.y = fRadius;
  local_c0.super_RwV3d.z = fRadius;
  if (uVar4 < 7) {
    uVar2 = 1 << (ulong)(uVar4 & 0x1f);
    if ((uVar2 & 0x41) == 0) {
      if ((uVar2 & 0x22) == 0) {
        if ((1 << (ulong)(uVar4 & 0x1f) & 0x14U) != 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          local_b0.super_RwV3d.x = -ROTOR_SEMI_THICKNESS;
          local_c0.super_RwV3d.x = ROTOR_SEMI_THICKNESS;
        }
      }
      else {
        local_b0.super_RwV3d.y = -ROTOR_SEMI_THICKNESS;
        local_c0.super_RwV3d.y = ROTOR_SEMI_THICKNESS;
      }
    }
    else {
      local_b0.super_RwV3d.z = -ROTOR_SEMI_THICKNESS;
      local_c0.super_RwV3d.z = ROTOR_SEMI_THICKNESS;
    }
  }
  local_b0.super_RwV3d.x = local_a0.super_RwV3d.x + local_b0.super_RwV3d.x;
  local_b0.super_RwV3d.y = local_a0.super_RwV3d.y + local_b0.super_RwV3d.y;
  local_b0.super_RwV3d.z = local_a0.super_RwV3d.z + local_b0.super_RwV3d.z;
  local_c0.super_RwV3d.x = local_a0.super_RwV3d.x + local_c0.super_RwV3d.x;
  local_c0.super_RwV3d.y = local_a0.super_RwV3d.y + local_c0.super_RwV3d.y;
  local_c0.super_RwV3d.z = local_a0.super_RwV3d.z + local_c0.super_RwV3d.z;
  CBox::Set((CBox *)&TestBladeCol,&local_b0,&local_c0);
  CSphere::Set(&TestBladeCol.super_CBoundingBox.m_sphereBound,fRadius,&local_a0);
  TestBladeCol.m_pColData = &TestBladeColData;
  CColSphere::Set(&TestBladeColSphere,fRadius,&local_a0,'\0','\0',0xff);
  TestBladeColData.m_pSphereArray = &TestBladeColSphere;
  TestBladeColData.m_nNoOfSpheres = 1;
  CVar9 = operator*(mat,&local_a0);
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  iVar5 = (int)((CVar9.super_RwV3d.x + fRadius) / 50.0 + 60.0);
  iVar7 = (int)((CVar9.super_RwV3d.y + fRadius) / 50.0 + 60.0);
  if (0x77 < iVar5) {
    iVar5 = 0x78;
  }
  if (0x77 < iVar7) {
    iVar7 = 0x78;
  }
  local_84 = (uint)((CVar9.super_RwV3d.y - fRadius) / 50.0 + 60.0);
  local_84 = local_84 & ((int)local_84 >> 0x1f ^ 0xffffffffU);
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int32 y@[???] */
  if ((int)local_84 <= iVar7) {
    uVar4 = (uint)((CVar9.super_RwV3d.x - fRadius) / 50.0 + 60.0);
    uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
    do {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: int32 x@[???] */
      if ((int)uVar4 <= iVar5) {
        uVar2 = local_84;
        if (0x76 < (int)local_84) {
          uVar2 = 0x77;
        }
        uVar8 = uVar4;
        do {
                    /* Begin: lexical_block_5_0_0
                       Unresolved local var: CSector * sector@[???]
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar6 = uVar8;
          if (0x76 < (int)uVar8) {
            uVar6 = 0x77;
          }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar3 = uVar8 & 0xf | (local_84 & 0xf) << 4;
          BladeColSectorList(this,(CPtrList *)(CWorld::ms_aSectors + (uVar6 + uVar2 * 0x78)),
                             &TestBladeCol,mat,nAxisDirn,fImpactMult);
          BladeColSectorList(this,(CPtrList *)(CWorld::ms_aRepeatSectors + uVar3),&TestBladeCol,mat,
                             nAxisDirn,fImpactMult);
          BladeColSectorList(this,&CWorld::ms_aRepeatSectors[uVar3].m_ptrListArray[1].super_CPtrList
                             ,&TestBladeCol,mat,nAxisDirn,0.0);
          BladeColSectorList(this,&CWorld::ms_aRepeatSectors[uVar3].m_ptrListArray[2].super_CPtrList
                             ,&TestBladeCol,mat,nAxisDirn,fImpactMult);
          bVar1 = (int)uVar8 < iVar5;
          uVar8 = uVar8 + 1;
        } while (bVar1);
      }
      bVar1 = (int)local_84 < iVar7;
      local_84 = local_84 + 1;
    } while (bVar1);
  }
  TestBladeColData.m_pSphereArray = (CColSphere *)0x0;
  TestBladeColData.m_nNoOfSpheres = 0;
  TestBladeCol.m_pColData = (CCollisionData *)0x0;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ab5dc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7ab5dc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7ab5dc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7ab60c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7ab614` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7cb00, 4), (const, 0x3, 4)` | Integer addition |
| 5 | `0x7ab624` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 6 | `0x7ab644` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 7 | `0x7ab644` | **CBRANCH** | `` | `(ram, 0x7ab6f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7ab644` | **COPY** | `(unique, 0x1000021e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 9 | `0x7ab644` | **COPY** | `(unique, 0x10000232, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 10 | `0x7ab644` | **COPY** | `(unique, 0x1000024a, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 11 | `0x7ab644` | **COPY** | `(unique, 0x10000266, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 12 | `0x7ab644` | **COPY** | `(unique, 0x1000027e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 13 | `0x7ab64c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 14 | `0x7ab64c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x7ab64c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 16 | `0x7ab654` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x41, 4)` | Bitwise AND |
| 17 | `0x7ab658` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x7ab658` | **CBRANCH** | `` | `(ram, 0x7ab6d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7ab660` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x22, 4)` | Bitwise AND |
| 20 | `0x7ab664` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x7ab664` | **CBRANCH** | `` | `(ram, 0x7ab6a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7ab66c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 23 | `0x7ab66c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x7ab66c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 25 | `0x7ab674` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x14, 4)` | Bitwise AND |
| 26 | `0x7ab678` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x7ab678` | **CBRANCH** | `` | `(ram, 0x7ab6f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7ab698` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(ram, 0x98dd30, 4)` | Floating-point negation (unary minus) |
| 29 | `0x7ab6a4` | **BRANCH** | `` | `(ram, 0x7ab708, 1)` | Unconditional jump to target address |
| 30 | `0x7ab6a4` | **COPY** | `(unique, 0x10000212, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 31 | `0x7ab6a4` | **COPY** | `(unique, 0x1000023a, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 32 | `0x7ab6a4` | **COPY** | `(unique, 0x10000252, 4)` | `(ram, 0x98dd30, 4)` | Direct copy/assignment of a value |
| 33 | `0x7ab6c0` | **FLOAT_NEG** | `(register, 0x5200, 4)` | `(ram, 0x98dd30, 4)` | Floating-point negation (unary minus) |
| 34 | `0x7ab6cc` | **BRANCH** | `` | `(ram, 0x7ab708, 1)` | Unconditional jump to target address |
| 35 | `0x7ab6cc` | **COPY** | `(unique, 0x1000023e, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 36 | `0x7ab6cc` | **COPY** | `(unique, 0x10000256, 4)` | `(ram, 0x98dd30, 4)` | Direct copy/assignment of a value |
| 37 | `0x7ab6cc` | **COPY** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000256, 4)` | Direct copy/assignment of a value |
| 38 | `0x7ab6e4` | **FLOAT_NEG** | `(register, 0x50e0, 4)` | `(ram, 0x98dd30, 4)` | Floating-point negation (unary minus) |
| 39 | `0x7ab6f0` | **BRANCH** | `` | `(ram, 0x7ab704, 1)` | Unconditional jump to target address |
| 40 | `0x7ab6f0` | **COPY** | `(unique, 0x1000022e, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 41 | `0x7ab6f0` | **COPY** | `(unique, 0x1000026e, 4)` | `(ram, 0x98dd30, 4)` | Direct copy/assignment of a value |
| 42 | `0x7ab6f0` | **COPY** | `(unique, 0x1000027a, 4)` | `(unique, 0x1000026e, 4)` | Direct copy/assignment of a value |
| 43 | `0x7ab708` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000212, 4), (unique, 0x1000021e, 4), (unique, 0x1000021e...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7ab708` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(unique, 0x10000232, 4), (unique, 0x10000232, 4), (unique, 0x1000022e...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7ab708` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x1000023a, 4), (unique, 0x1000023e, 4), (register, 0x5060, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7ab708` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000252, 4), (unique, 0x1000024a, 4), (unique, 0x1000024a...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7ab708` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000266, 4), (unique, 0x1000025e, 4), (unique, 0x10000266...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7ab708` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x1000027e, 4), (unique, 0x1000027e, 4), (unique, 0x1000027a...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7ab710` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 50 | `0x7ab714` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point addition |
| 51 | `0x7ab718` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 52 | `0x7ab71c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 53 | `0x7ab720` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 54 | `0x7ab724` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 55 | `0x7ab728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ab72c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7ab744` | **CALL** | `` | `(ram, 0x31f5c0, 8), (unique, 0x10000296, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 58 | `0x7ab744` | **INDIRECT** | `(ram, 0xdb3280, 8)` | `(ram, 0xdb3280, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7ab744` | **INDIRECT** | `(ram, 0xdb3288, 2)` | `(ram, 0xdb3288, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7ab744` | **INDIRECT** | `(ram, 0xdb3290, 8)` | `(ram, 0xdb3290, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7ab744` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7ab744` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7ab744` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7ab744` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5060, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7ab744` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5200, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7ab744` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x50e0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ab744` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7ab744` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7ab744` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7ab744` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7ab744` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7ab744` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0xdb3250, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7ab744` | **CAST** | `(unique, 0x10000296, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 74 | `0x7ab74c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7ab754` | **CALL** | `` | `(ram, 0x319ee0, 8), (unique, 0x10000141, 8), (register, 0x5060, 4), (...` | Direct function call |
| 76 | `0x7ab754` | **INDIRECT** | `(ram, 0xdb3280, 8)` | `(ram, 0xdb3280, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7ab754` | **INDIRECT** | `(ram, 0xdb3288, 2)` | `(ram, 0xdb3288, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7ab754` | **INDIRECT** | `(ram, 0xdb3290, 8)` | `(ram, 0xdb3290, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7ab754` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7ab754` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7ab754` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7ab754` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7ab754` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7ab754` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7ab754` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7ab754` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7ab754` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7ab754` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7ab754` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7ab754` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xdb3250, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7ab754` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7ab754` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000169, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ab768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ab780` | **PTRSUB** | `(ram, 0xdb3280, 8)` | `(const, 0x0, 8), (const, 0xdb3288, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ab784` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x10000149, 8), (register, 0x5060, 4), (...` | Direct function call |
| 96 | `0x7ab784` | **INDIRECT** | `(ram, 0xdb3280, 8)` | `(ram, 0xdb3280, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7ab784` | **INDIRECT** | `(ram, 0xdb3288, 2)` | `(ram, 0xdb3288, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7ab784` | **INDIRECT** | `(ram, 0xdb3290, 8)` | `(ram, 0xdb3290, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7ab784` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7ab784` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7ab784` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7ab784` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7ab784` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7ab784` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7ab784` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7ab784` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7ab784` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7ab784` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7ab784` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7ab784` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xdb32e0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7ab78c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ab794` | **PTRSUB** | `(ram, 0xdb3290, 8)` | `(const, 0x0, 8), (const, 0xdb32e0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7ab798` | **COPY** | `(ram, 0xdb3288, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 114 | `0x7ab79c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 115 | `0x7ab79c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x7ab79c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x7ab79c` | **INDIRECT** | `(ram, 0xdb3280, 8)` | `(ram, 0xdb3280, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7ab79c` | **INDIRECT** | `(ram, 0xdb3288, 2)` | `(ram, 0xdb3288, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7ab79c` | **INDIRECT** | `(ram, 0xdb3290, 8)` | `(ram, 0xdb3290, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7ab79c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7ab79c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7ab79c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7ab79c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7ab79c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7ab79c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7ab79c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7ab79c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7ab79c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7ab79c` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7ab79c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7ab7b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 132 | `0x7ab7b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 133 | `0x7ab7c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 134 | `0x7ab7c8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 135 | `0x7ab7cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 136 | `0x7ab7d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 137 | `0x7ab7d4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 138 | `0x7ab7d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 139 | `0x7ab7e4` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 140 | `0x7ab7ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 141 | `0x7ab7f0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x77, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 142 | `0x7ab7f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7ab7f0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| 144 | `0x7ab7f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7ab7f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 146 | `0x7ab7fc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x77, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 147 | `0x7ab7fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7ab7fc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| 149 | `0x7ab7fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4060, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7ab808` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 151 | `0x7ab80c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 152 | `0x7ab810` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000029e, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 153 | `0x7ab810` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 154 | `0x7ab810` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 155 | `0x7ab810` | **CAST** | `(unique, 0x1000029e, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 156 | `0x7ab818` | **CBRANCH** | `` | `(ram, 0x7ab824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7ab81c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 158 | `0x7ab820` | **BRANCH** | `` | `(ram, 0x7ab82c, 1)` | Unconditional jump to target address |
| 159 | `0x7ab824` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 160 | `0x7ab824` | **INDIRECT** | `(ram, 0xdb3280, 8)` | `(ram, 0xdb3280, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7ab824` | **INDIRECT** | `(ram, 0xdb3288, 2)` | `(ram, 0xdb3288, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7ab824` | **INDIRECT** | `(ram, 0xdb3290, 8)` | `(ram, 0xdb3290, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7ab824` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7ab824` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7ab824` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7ab824` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7ab824` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7ab824` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7ab824` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7ab824` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7ab824` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7ab824` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7ab824` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7ab828` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 175 | `0x7ab82c` | **MULTIEQUAL** | `(ram, 0xdb3280, 8)` | `(ram, 0xdb3280, 8), (ram, 0xdb3280, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7ab82c` | **MULTIEQUAL** | `(ram, 0xdb3288, 2)` | `(ram, 0xdb3288, 2), (ram, 0xdb3288, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7ab82c` | **MULTIEQUAL** | `(ram, 0xdb3290, 8)` | `(ram, 0xdb3290, 8), (ram, 0xdb3290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7ab82c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7ab82c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7ab82c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7ab82c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7ab82c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7ab82c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7ab82c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7ab82c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7ab82c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7ab82c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7ab82c` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7ab83c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100002a2, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 190 | `0x7ab83c` | **CBRANCH** | `` | `(ram, 0x7ab94c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 191 | `0x7ab83c` | **CAST** | `(unique, 0x100002a2, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 192 | `0x7ab840` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 193 | `0x7ab84c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 194 | `0x7ab850` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 195 | `0x7ab858` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 196 | `0x7ab864` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100002a6, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 197 | `0x7ab864` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 198 | `0x7ab864` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 199 | `0x7ab864` | **CAST** | `(unique, 0x100002a6, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 200 | `0x7ab868` | **COPY** | `(unique, 0x1000028e, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 201 | `0x7ab86c` | **MULTIEQUAL** | `(ram, 0xdb3280, 8)` | `(ram, 0xdb3280, 8), (ram, 0xdb3280, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7ab86c` | **MULTIEQUAL** | `(ram, 0xdb3288, 2)` | `(ram, 0xdb3288, 2), (ram, 0xdb3288, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7ab86c` | **MULTIEQUAL** | `(ram, 0xdb3290, 8)` | `(ram, 0xdb3290, 8), (ram, 0xdb3290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x7ab86c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7ab86c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7ab86c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7ab86c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7ab86c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7ab86c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7ab86c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x7ab86c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x7ab86c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x7ab86c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000028e, 4), (unique, 0x10000292, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x7ab86c` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7ab86c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x7ab874` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100002aa, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 217 | `0x7ab874` | **CBRANCH** | `` | `(ram, 0x7ab934, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7ab874` | **CAST** | `(unique, 0x100002aa, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 219 | `0x7ab884` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100002ae, 4)` | Signed integer less-than (<) |
| 220 | `0x7ab884` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 221 | `0x7ab884` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 222 | `0x7ab884` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000020e, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7ab884` | **COPY** | `(unique, 0x1000020e, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| 224 | `0x7ab884` | **CAST** | `(unique, 0x100002ae, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Type cast without changing bit representation |
| 225 | `0x7ab888` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 226 | `0x7ab88c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100000d5, 4), (const, 0x4, 4)` | Left bit shift |
| 227 | `0x7ab88c` | **INT_AND** | `(unique, 0x100000d5, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf, 4)` | Bitwise AND |
| 228 | `0x7ab88c` | **COPY** | `(unique, 0x10000286, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 229 | `0x7ab890` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000286, 4), (unique, 0x1000028a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7ab890` | **MULTIEQUAL** | `(ram, 0xdb3280, 8)` | `(ram, 0xdb3280, 8), (ram, 0xdb3280, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7ab890` | **MULTIEQUAL** | `(ram, 0xdb3288, 2)` | `(ram, 0xdb3288, 2), (ram, 0xdb3288, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7ab890` | **MULTIEQUAL** | `(ram, 0xdb3290, 8)` | `(ram, 0xdb3290, 8), (ram, 0xdb3290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7ab890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7ab890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7ab890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7ab890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7ab890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7ab890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7ab890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7ab890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7ab890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7ab890` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7ab890` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7ab894` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100002b2, 4)` | Signed integer less-than (<) |
| 245 | `0x7ab894` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 246 | `0x7ab894` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000020a, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7ab894` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 248 | `0x7ab894` | **COPY** | `(unique, 0x1000020a, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 249 | `0x7ab894` | **CAST** | `(unique, 0x100002b2, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 250 | `0x7ab898` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 251 | `0x7ab89c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xf, 4)` | Bitwise AND |
| 252 | `0x7ab8a0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 253 | `0x7ab8a0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7ab8a0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000e1, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x7ab8b8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 256 | `0x7ab8bc` | **CALL** | `` | `(ram, 0x7ab998, 8), (register, 0x4000, 8), (unique, 0x100002b6, 8), (...` | Direct function call |
| 257 | `0x7ab8bc` | **INDIRECT** | `(ram, 0xdb3280, 8)` | `(ram, 0xdb3280, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7ab8bc` | **INDIRECT** | `(ram, 0xdb3288, 2)` | `(ram, 0xdb3288, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7ab8bc` | **INDIRECT** | `(ram, 0xdb3290, 8)` | `(ram, 0xdb3290, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7ab8bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7ab8bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7ab8bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7ab8bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7ab8bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7ab8bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7ab8bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7ab8bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7ab8bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7ab8bc` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7ab8bc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7ab8bc` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0xdb3250, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7ab8bc` | **CAST** | `(unique, 0x100002b6, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 273 | `0x7ab8d4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7ab8d4` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x100000e9, 8), (unique, 0x100001f2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x7ab8d4` | **INT_ZEXT** | `(unique, 0x100001f2, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 276 | `0x7ab8d4` | **INT_ZEXT** | `(unique, 0x100001fa, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 277 | `0x7ab8d4` | **INT_ZEXT** | `(unique, 0x10000202, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 278 | `0x7ab8e8` | **CALL** | `` | `(ram, 0x7ab998, 8), (register, 0x4000, 8), (unique, 0x100002be, 8), (...` | Direct function call |
| 279 | `0x7ab8e8` | **INDIRECT** | `(ram, 0xdb3280, 8)` | `(ram, 0xdb3280, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7ab8e8` | **INDIRECT** | `(ram, 0xdb3288, 2)` | `(ram, 0xdb3288, 2), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7ab8e8` | **INDIRECT** | `(ram, 0xdb3290, 8)` | `(ram, 0xdb3290, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7ab8e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7ab8e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7ab8e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7ab8e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7ab8e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7ab8e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7ab8e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7ab8e8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7ab8e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7ab8e8` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7ab8e8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7ab8e8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0xdb3250, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7ab8e8` | **CAST** | `(unique, 0x100002be, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 295 | `0x7ab8ec` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7ab8ec` | **PTRADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x100000f1, 8), (unique, 0x100001fa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x7ab8ec` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7ab8ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x7ab904` | **CALL** | `` | `(ram, 0x7ab998, 8), (register, 0x4000, 8), (unique, 0x100002c6, 8), (...` | Direct function call |
| 300 | `0x7ab904` | **INDIRECT** | `(ram, 0xdb3280, 8)` | `(ram, 0xdb3280, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7ab904` | **INDIRECT** | `(ram, 0xdb3288, 2)` | `(ram, 0xdb3288, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7ab904` | **INDIRECT** | `(ram, 0xdb3290, 8)` | `(ram, 0xdb3290, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7ab904` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7ab904` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7ab904` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7ab904` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7ab904` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7ab904` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7ab904` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7ab904` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7ab904` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7ab904` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7ab904` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7ab904` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xdb3250, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7ab904` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 316 | `0x7ab908` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7ab908` | **PTRADD** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000101, 8), (unique, 0x10000202, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x7ab908` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7ab908` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001c9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x7ab920` | **CALL** | `` | `(ram, 0x7ab998, 8), (register, 0x4000, 8), (unique, 0x100002ce, 8), (...` | Direct function call |
| 321 | `0x7ab920` | **INDIRECT** | `(ram, 0xdb3280, 8)` | `(ram, 0xdb3280, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7ab920` | **INDIRECT** | `(ram, 0xdb3288, 2)` | `(ram, 0xdb3288, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7ab920` | **INDIRECT** | `(ram, 0xdb3290, 8)` | `(ram, 0xdb3290, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7ab920` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7ab920` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7ab920` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7ab920` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7ab920` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7ab920` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7ab920` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7ab920` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7ab920` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7ab920` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7ab920` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7ab920` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xdb3250, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7ab920` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 337 | `0x7ab92c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 338 | `0x7ab930` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100002d6, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 339 | `0x7ab930` | **CBRANCH** | `` | `(ram, 0x7ab890, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 340 | `0x7ab930` | **COPY** | `(unique, 0x1000028a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 341 | `0x7ab930` | **CAST** | `(unique, 0x100002d6, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 342 | `0x7ab934` | **MULTIEQUAL** | `(ram, 0xdb3280, 8)` | `(ram, 0xdb3280, 8), (ram, 0xdb3280, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x7ab934` | **MULTIEQUAL** | `(ram, 0xdb3288, 2)` | `(ram, 0xdb3288, 2), (ram, 0xdb3288, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7ab934` | **MULTIEQUAL** | `(ram, 0xdb3290, 8)` | `(ram, 0xdb3290, 8), (ram, 0xdb3290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x7ab934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7ab934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x7ab934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x7ab934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7ab934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7ab934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x7ab934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x7ab934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x7ab934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x7ab934` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x7ab934` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7ab940` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1, 4)` | Integer addition |
| 357 | `0x7ab948` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100002da, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 358 | `0x7ab948` | **CBRANCH** | `` | `(ram, 0x7ab86c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 359 | `0x7ab948` | **COPY** | `(unique, 0x10000292, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 360 | `0x7ab948` | **CAST** | `(unique, 0x100002da, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Type cast without changing bit representation |
| 361 | `0x7ab94c` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7ab94c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7ab978` | **COPY** | `(ram, 0xdb3290, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 364 | `0x7ab97c` | **COPY** | `(ram, 0xdb3288, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 365 | `0x7ab988` | **COPY** | `(ram, 0xdb3280, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 366 | `0x7ab994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 367 | `0x7ab994` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 368 | `0x7ab994` | **COPY** | `(ram, 0xdb3280, 8)` | `(ram, 0xdb3280, 8)` | Direct copy/assignment of a value |
| 369 | `0x7ab994` | **COPY** | `(ram, 0xdb3288, 2)` | `(ram, 0xdb3288, 2)` | Direct copy/assignment of a value |
| 370 | `0x7ab994` | **COPY** | `(ram, 0xdb3290, 8)` | `(ram, 0xdb3290, 8)` | Direct copy/assignment of a value |
| 371 | `0x7ab994` | **COPY** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4)` | Direct copy/assignment of a value |
| 372 | `0x7ab994` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_b0 | (unique, 0x10000212, 4) | ? | — | 1856 | 3210 | 1354 |
| local_b0 | (unique, 0x1000021e, 4) | ? | — | 1856 | 3213 | 1357 |
| local_b0 | (register, 0x5060, 4) | ? | — | 173 | 2774 | 2601 |
| local_b0 | (register, 0x5060, 4) | ? | — | 173 | 1856 | 1683 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2774 | 2775 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2775 | 2776 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2776 | 2777 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2777 | 2787 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2778 | 2787 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2786 | 2787 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2783 | 2786 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2779 | 2784 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2779 | 2780 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2780 | 2781 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2781 | 2782 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2782 | 2784 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2783 | 2786 | 3 |
| local_a0 | (register, 0x5000, 4) | ? | — | 173 | 2820 | 2647 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2820 | 2821 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2821 | 2822 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2822 | 2823 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2823 | 2833 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2824 | 2833 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2832 | 2833 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2829 | 2832 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2825 | 2830 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2825 | 2826 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2826 | 2827 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2827 | 2828 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2828 | 2830 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2829 | 2832 | 3 |
| local_84 | (unique, 0x2b900, 4) | ? | — | 429 | 3245 | 2816 |
| local_84 | (unique, 0x1000028e, 4) | ? | — | 2902 | 3241 | 339 |
| local_84 | (unique, 0x10000292, 4) | ? | — | 2902 | 3242 | 340 |
| local_84 | (register, 0x4048, 4) | ? | — | 415 | 3244 | 2829 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 689 | 3255 | 2566 |
| mat | (register, 0x4008, 8) | ? | — | 304 | 651 | 347 |
| vecPos | (VARIABLE, 0x0, 12) | ? | — | 889 | 892 | 3 |
| fRadius | (register, 0x5060, 4) | ? | — | 73 | 3237 | 3164 |
| nAxisDirn | (register, 0x4010, 2) | ? | — | 56 | 651 | 595 |
| fImpactMult | (register, 0x5080, 4) | ? | — | 596 | 651 | 55 |
| this | (register, 0x4000, 8) | ? | — | 596 | 651 | 55 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 304 | 896 | 592 |
| uVar8 | (unique, 0x10000286, 4) | ? | — | 2639 | 3239 | 600 |
| uVar8 | (unique, 0x1000028a, 4) | ? | — | 2639 | 3240 | 601 |
| uVar8 | (register, 0x40d8, 4) | ? | — | 574 | 3254 | 2680 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 462 | 1051 | 589 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 408 | 1051 | 643 |
| iVar7 | (register, 0x4060, 4) | ? | — | 368 | 1051 | 683 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 570 | 1045 | 475 |
| uVar6 | (unique, 0x1000020a, 4) | ? | — | 1045 | 3208 | 2163 |
| uVar6 | (register, 0x4050, 4) | ? | — | 1045 | 1463 | 418 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 514 | 1052 | 538 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 388 | 1052 | 664 |
| iVar5 | (register, 0x4048, 4) | ? | — | 340 | 1052 | 712 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 64 | 125 | 61 |
| uVar4 | (unique, 0x2b900, 4) | ? | — | 496 | 3247 | 2751 |
| uVar4 | (register, 0x4040, 4) | ? | — | 483 | 3246 | 2763 |
| uVar3 | (unique, 0x5a100, 4) | ? | — | 593 | 3207 | 2614 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 542 | 1048 | 506 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 540 | 1048 | 508 |
| uVar2 | (unique, 0x4f200, 4) | ? | — | 112 | 120 | 8 |
| uVar2 | (unique, 0x1000020e, 4) | ? | — | 1048 | 3209 | 2161 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 669 | 670 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 695 | 696 | 1 |
| local_c0 | (unique, 0x1000024a, 4) | ? | — | 2553 | 3224 | 671 |
| local_c0 | (unique, 0x10000252, 4) | ? | — | 2553 | 3226 | 673 |
| local_c0 | (register, 0x5000, 4) | ? | — | 188 | 2728 | 2540 |
| local_c0 | (register, 0x50c0, 4) | ? | — | 188 | 2553 | 2365 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2728 | 2729 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2729 | 2730 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2730 | 2731 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2731 | 2741 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2732 | 2741 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2740 | 2741 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2737 | 2740 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2733 | 2738 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2733 | 2734 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2734 | 2735 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2735 | 2736 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2736 | 2738 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2737 | 2740 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mat | CMatrix * | 1 |
| vecPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fRadius | float | 1 |
| nAxisDirn | typedef int16 sword | 1 |
| fImpactMult | float | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b0 | (register, 0x5060, 4) | 0x7ab708 | FLOAT_ADD@0x7ab710 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7ab82c | MULTIEQUAL@0x7ab86c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7ab86c | MULTIEQUAL@0x7ab890, MULTIEQUAL@0x7ab934 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7ab890 | INDIRECT@0x7ab8bc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7ab934 | MULTIEQUAL@0x7ab86c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7ab82c | MULTIEQUAL@0x7ab86c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7ab86c | MULTIEQUAL@0x7ab890, MULTIEQUAL@0x7ab934 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7ab890 | INDIRECT@0x7ab8bc |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7ab934 | MULTIEQUAL@0x7ab86c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x7ab86c | CAST@0x7ab884, COPY@0x7ab884, INT_AND@0x7ab88c, INT_ADD@0x7ab940, CAST@0x7ab948 |
| uVar8 | (register, 0x40d8, 4) | 0x7ab890 | CAST@0x7ab894, COPY@0x7ab894, INT_AND@0x7ab89c, INT_ADD@0x7ab92c, CAST@0x7ab930 |
| iVar7 | (unique, 0x3b200, 4) | 0x7ab7fc | INT_SLESSEQUAL@0x7ab83c, INT_SLESS@0x7ab948 |
| uVar6 | (unique, 0x3b200, 4) | 0x7ab894 | INT_ADD@0x7ab898 |
| iVar5 | (unique, 0x3b200, 4) | 0x7ab7f0 | INT_SLESSEQUAL@0x7ab874, INT_SLESS@0x7ab930 |
| uVar2 | (unique, 0x3b200, 4) | 0x7ab884 | INT_MULT@0x7ab888 |
| local_c0 | (register, 0x50c0, 4) | 0x7ab708 | FLOAT_ADD@0x7ab71c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7ab82c | MULTIEQUAL@0x7ab86c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7ab86c | MULTIEQUAL@0x7ab890, MULTIEQUAL@0x7ab934 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7ab890 | INDIRECT@0x7ab8bc |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7ab934 | MULTIEQUAL@0x7ab86c |

### SSA Def-Use Graph

Nodes: 82 | Edges: 221

## Decompiler AST

Nodes: 772 | Edges: 771

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ab5dc | — |
| block_1 | BlockNode | B1 | 0x7ab648 | — |
| block_2 | BlockNode | B2 | 0x7ab65c | — |
| block_3 | BlockNode | B3 | 0x7ab6a8 | — |
| block_4 | BlockNode | B4 | 0x7ab668 | — |
| block_5 | BlockNode | B5 | 0x7ab67c | — |
| block_6 | BlockNode | B6 | 0x7ab6d0 | — |
| block_7 | BlockNode | B7 | 0x7ab708 | — |
| block_8 | BlockNode | B8 | 0x7ab7f0 | — |
| block_9 | BlockNode | B9 | 0x7ab7f0 | — |
| block_10 | BlockNode | B10 | 0x7ab7fc | — |
| block_11 | BlockNode | B11 | 0x7ab7fc | — |
| block_12 | BlockNode | B12 | 0x7ab824 | — |
| block_13 | BlockNode | B13 | 0x7ab81c | — |
| block_14 | BlockNode | B14 | 0x7ab82c | — |
| block_15 | BlockNode | B15 | 0x7ab840 | — |
| block_16 | BlockNode | B16 | 0x7ab86c | — |
| block_17 | BlockNode | B17 | 0x7ab878 | — |
| block_18 | BlockNode | B18 | 0x7ab884 | — |
| block_19 | BlockNode | B19 | 0x7ab884 | — |
| block_20 | BlockNode | B20 | 0x7ab890 | — |
| block_21 | BlockNode | B21 | 0x7ab894 | — |
| block_22 | BlockNode | B22 | 0x7ab894 | — |
| block_23 | BlockNode | B23 | 0x7ab934 | — |
| block_24 | BlockNode | B24 | 0x7ab94c | — |
| stmt_0 | StmtNode | assignment | 0x7ab5dc | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ab5dc | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ab5dc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ab60c | 3 |
| expr_7 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4010, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ab614 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (unique, 0x7cb00, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ab624 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ab644 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7ab644 | 7 |
| expr_15 | ExprNode | None (ram, 0x7ab6f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ab644 | 8 |
| expr_17 | ExprNode | (unique, 0x1000021e, 4) (register, 0x5060, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ab644 | 9 |
| expr_19 | ExprNode | (unique, 0x10000232, 4) (register, 0x5060, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ab644 | 10 |
| expr_21 | ExprNode | (unique, 0x1000024a, 4) (register, 0x5060, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ab644 | 11 |
| expr_23 | ExprNode | (unique, 0x10000266, 4) (register, 0x5060, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ab644 | 12 |
| expr_25 | ExprNode | (unique, 0x1000027e, 4) (register, 0x5060, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ab64c | 13 |
| expr_27 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ab64c | 14 |
| expr_29 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ab64c | 15 |
| expr_31 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ab654 | 16 |
| expr_33 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ab658 | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7ab658 | 18 |
| expr_37 | ExprNode | None (ram, 0x7ab6d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ab660 | 19 |
| expr_39 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x22, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ab664 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7ab664 | 21 |
| expr_43 | ExprNode | None (ram, 0x7ab6a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ab66c | 22 |
| expr_45 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ab66c | 23 |
| expr_47 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ab66c | 24 |
| expr_49 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ab674 | 25 |
| expr_51 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x14, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ab678 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7ab678 | 27 |
| expr_55 | ExprNode | None (ram, 0x7ab6f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ab698 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (ram, 0x98dd30, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7ab6a4 | 29 |
| expr_59 | ExprNode | None (ram, 0x7ab708, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ab6a4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000212, 4) (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ab6a4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000023a, 4) (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ab6a4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000252, 4) (ram, 0x98dd30, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ab6c0 | 33 |
| expr_67 | ExprNode | (register, 0x5200, 4) (ram, 0x98dd30, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7ab6cc | 34 |
| expr_69 | ExprNode | None (ram, 0x7ab708, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ab6cc | 35 |
| expr_71 | ExprNode | (unique, 0x1000023e, 4) (register, 0x5200, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ab6cc | 36 |
| expr_73 | ExprNode | (unique, 0x10000256, 4) (ram, 0x98dd30, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ab6cc | 37 |
| expr_75 | ExprNode | (unique, 0x1000025e, 4) (unique, 0x10000256, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ab6e4 | 38 |
| expr_77 | ExprNode | (register, 0x50e0, 4) (ram, 0x98dd30, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7ab6f0 | 39 |
| expr_79 | ExprNode | None (ram, 0x7ab704, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ab6f0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000022e, 4) (register, 0x50e0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ab6f0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000026e, 4) (ram, 0x98dd30, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ab6f0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000027a, 4) (unique, 0x1000026e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ab708 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (unique, 0x10000212, 4), (unique, 0x1000021e, 4), (uniq... | — | — |
| stmt_88 | StmtNode | assignment | 0x7ab708 | 44 |
| expr_89 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000232, 4), (unique, 0x10000232, 4), (uniq... | — | — |
| stmt_90 | StmtNode | assignment | 0x7ab708 | 45 |
| expr_91 | ExprNode | (register, 0x5200, 4) (unique, 0x1000023a, 4), (unique, 0x1000023e, 4), (regi... | — | — |
| stmt_92 | StmtNode | assignment | 0x7ab708 | 46 |
| expr_93 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000252, 4), (unique, 0x1000024a, 4), (uniq... | — | — |
| stmt_94 | StmtNode | assignment | 0x7ab708 | 47 |
| expr_95 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000266, 4), (unique, 0x1000025e, 4), (uniq... | — | — |
| stmt_96 | StmtNode | assignment | 0x7ab708 | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (unique, 0x1000027e, 4), (unique, 0x1000027e, 4), (uniq... | — | — |
| stmt_98 | StmtNode | assignment | 0x7ab710 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ab714 | 50 |
| expr_101 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ab718 | 51 |
| expr_103 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ab71c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ab720 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ab724 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ab728 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ab72c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_114 | StmtNode | call | 0x7ab744 | 57 |
| expr_115 | ExprNode | None (ram, 0x31f5c0, 8), (unique, 0x10000296, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_116 | StmtNode | assignment | 0x7ab744 | 58 |
| expr_117 | ExprNode | (ram, 0xdb3280, 8) (ram, 0xdb3280, 8), (const, 0xe7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ab744 | 59 |
| expr_119 | ExprNode | (ram, 0xdb3288, 2) (ram, 0xdb3288, 2), (const, 0xe7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ab744 | 60 |
| expr_121 | ExprNode | (ram, 0xdb3290, 8) (ram, 0xdb3290, 8), (const, 0xe7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ab744 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5000, 4), (const, 0xe7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ab744 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5020, 4), (const, 0xe7, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ab744 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5040, 4), (const, 0xe7, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ab744 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5060, 4), (const, 0xe7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ab744 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5200, 4), (const, 0xe7, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ab744 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x50e0, 4), (const, 0xe7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ab744 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0xe7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ab744 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4), (const, 0xe7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ab744 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5040, 4), (const, 0xe7, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ab744 | 70 |
| expr_141 | ExprNode | (ram, 0x98dd30, 4) (ram, 0x98dd30, 4), (const, 0xe7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ab744 | 71 |
| expr_143 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xe7, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ab744 | 72 |
| expr_145 | ExprNode | (unique, 0x10000111, 8) (const, 0x0, 8), (const, 0xdb3250, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ab744 | 73 |
| expr_147 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000111, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ab74c | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_150 | StmtNode | call | 0x7ab754 | 75 |
| expr_151 | ExprNode | None (ram, 0x319ee0, 8), (unique, 0x10000141, 8), (register, 0x5060, 4), (uni... | — | — |
| stmt_152 | StmtNode | assignment | 0x7ab754 | 76 |
| expr_153 | ExprNode | (ram, 0xdb3280, 8) (ram, 0xdb3280, 8), (const, 0xfa, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ab754 | 77 |
| expr_155 | ExprNode | (ram, 0xdb3288, 2) (ram, 0xdb3288, 2), (const, 0xfa, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ab754 | 78 |
| expr_157 | ExprNode | (ram, 0xdb3290, 8) (ram, 0xdb3290, 8), (const, 0xfa, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ab754 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xfa, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ab754 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xfa, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ab754 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xfa, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ab754 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xfa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ab754 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xfa, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ab754 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xfa, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ab754 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xfa, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ab754 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xfa, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ab754 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xfa, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ab754 | 88 |
| expr_177 | ExprNode | (ram, 0x98dd30, 4) (ram, 0x98dd30, 4), (const, 0xfa, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ab754 | 89 |
| expr_179 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xfa, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ab754 | 90 |
| expr_181 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0xdb3250, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ab754 | 91 |
| expr_183 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ab754 | 92 |
| expr_185 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000169, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ab768 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ab780 | 94 |
| expr_189 | ExprNode | (ram, 0xdb3280, 8) (const, 0x0, 8), (const, 0xdb3288, 8) | — | — |
| stmt_190 | StmtNode | call | 0x7ab784 | 95 |
| expr_191 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x10000149, 8), (register, 0x5060, 4), (uni... | — | — |
| stmt_192 | StmtNode | assignment | 0x7ab784 | 96 |
| expr_193 | ExprNode | (ram, 0xdb3280, 8) (ram, 0xdb3280, 8), (const, 0x120, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ab784 | 97 |
| expr_195 | ExprNode | (ram, 0xdb3288, 2) (ram, 0xdb3288, 2), (const, 0x120, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ab784 | 98 |
| expr_197 | ExprNode | (ram, 0xdb3290, 8) (ram, 0xdb3290, 8), (const, 0x120, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ab784 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x120, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ab784 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x120, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ab784 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x120, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ab784 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x120, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ab784 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x120, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ab784 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x120, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ab784 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x120, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ab784 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x120, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ab784 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x120, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ab784 | 108 |
| expr_217 | ExprNode | (ram, 0x98dd30, 4) (ram, 0x98dd30, 4), (const, 0x120, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ab784 | 109 |
| expr_219 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x120, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ab784 | 110 |
| expr_221 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8), (const, 0xdb32e0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ab78c | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ab794 | 112 |
| expr_225 | ExprNode | (ram, 0xdb3290, 8) (const, 0x0, 8), (const, 0xdb32e0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ab798 | 113 |
| expr_227 | ExprNode | (ram, 0xdb3288, 2) (const, 0x1, 2) | — | — |
| stmt_228 | StmtNode | call | 0x7ab79c | 114 |
| expr_229 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x237... | — | — |
| stmt_230 | StmtNode | assignment | 0x7ab79c | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ab79c | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ab79c | 117 |
| expr_235 | ExprNode | (ram, 0xdb3280, 8) (ram, 0xdb3280, 8), (const, 0x130, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ab79c | 118 |
| expr_237 | ExprNode | (ram, 0xdb3288, 2) (ram, 0xdb3288, 2), (const, 0x130, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ab79c | 119 |
| expr_239 | ExprNode | (ram, 0xdb3290, 8) (ram, 0xdb3290, 8), (const, 0x130, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ab79c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x130, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ab79c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x130, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ab79c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x130, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ab79c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x130, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ab79c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x130, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ab79c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x130, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ab79c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x130, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ab79c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x130, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ab79c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x130, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ab79c | 129 |
| expr_259 | ExprNode | (ram, 0x98dd30, 4) (ram, 0x98dd30, 4), (const, 0x130, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ab79c | 130 |
| expr_261 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x130, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ab7b4 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ab7b8 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ab7c0 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ab7c8 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ab7cc | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ab7d0 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ab7d4 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ab7d8 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ab7e4 | 139 |
| expr_279 | ExprNode | (register, 0x4060, 4) (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ab7ec | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ab7f0 | 141 |
| expr_283 | ExprNode | (unique, 0x3d00, 1) (const, 0x77, 4), (register, 0x4048, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x7ab7f0 | 142 |
| expr_285 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ab7f0 | 143 |
| expr_287 | ExprNode | (unique, 0x3b200, 4) (const, 0x78, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ab7f0 | 144 |
| expr_289 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ab7f8 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ab7fc | 146 |
| expr_293 | ExprNode | (unique, 0x3d00, 1) (const, 0x77, 4), (register, 0x4060, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x7ab7fc | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ab7fc | 148 |
| expr_297 | ExprNode | (unique, 0x3b200, 4) (const, 0x78, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ab7fc | 149 |
| expr_299 | ExprNode | (unique, 0x3b200, 4) (register, 0x4060, 4), (unique, 0x3b200, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ab808 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ab80c | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ab810 | 152 |
| expr_305 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000029e, 4), (const, 0x1f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ab810 | 153 |
| expr_307 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ab810 | 154 |
| expr_309 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ab810 | 155 |
| expr_311 | ExprNode | (unique, 0x1000029e, 4) (register, 0x4048, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x7ab818 | 156 |
| expr_313 | ExprNode | None (ram, 0x7ab824, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ab81c | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_316 | StmtNode | branch | 0x7ab820 | 158 |
| expr_317 | ExprNode | None (ram, 0x7ab82c, 1) | — | — |
| stmt_318 | StmtNode | call | 0x7ab824 | 159 |
| expr_319 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ab824 | 160 |
| expr_321 | ExprNode | (ram, 0xdb3280, 8) (ram, 0xdb3280, 8), (const, 0x31c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ab824 | 161 |
| expr_323 | ExprNode | (ram, 0xdb3288, 2) (ram, 0xdb3288, 2), (const, 0x31c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ab824 | 162 |
| expr_325 | ExprNode | (ram, 0xdb3290, 8) (ram, 0xdb3290, 8), (const, 0x31c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ab824 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x31c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ab824 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x31c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ab824 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x31c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ab824 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x31c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ab824 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x31c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ab824 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x31c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ab824 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x31c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ab824 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x31c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ab824 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x31c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ab824 | 172 |
| expr_345 | ExprNode | (ram, 0x98dd30, 4) (ram, 0x98dd30, 4), (const, 0x31c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ab824 | 173 |
| expr_347 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x31c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ab828 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ab82c | 175 |
| expr_351 | ExprNode | (ram, 0xdb3280, 8) (ram, 0xdb3280, 8), (ram, 0xdb3280, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ab82c | 176 |
| expr_353 | ExprNode | (ram, 0xdb3288, 2) (ram, 0xdb3288, 2), (ram, 0xdb3288, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ab82c | 177 |
| expr_355 | ExprNode | (ram, 0xdb3290, 8) (ram, 0xdb3290, 8), (ram, 0xdb3290, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ab82c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x7ab82c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x7ab82c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x7ab82c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x7ab82c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x7ab82c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x7ab82c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x7ab82c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x7ab82c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x7ab82c | 187 |
| expr_375 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ab82c | 188 |
| expr_377 | ExprNode | (ram, 0x98dd30, 4) (ram, 0x98dd30, 4), (ram, 0x98dd30, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ab83c | 189 |
| expr_379 | ExprNode | (unique, 0x2800, 1) (unique, 0x100002a2, 4), (unique, 0x3b200, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x7ab83c | 190 |
| expr_381 | ExprNode | None (ram, 0x7ab94c, 1), (unique, 0x2800, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ab83c | 191 |
| expr_383 | ExprNode | (unique, 0x100002a2, 4) (unique, 0x2b900, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ab840 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ab84c | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ab850 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ab858 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ab864 | 196 |
| expr_393 | ExprNode | (unique, 0x8100, 4) (unique, 0x100002a6, 4), (const, 0x1f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ab864 | 197 |
| expr_395 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ab864 | 198 |
| expr_397 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ab864 | 199 |
| expr_399 | ExprNode | (unique, 0x100002a6, 4) (register, 0x4040, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ab868 | 200 |
| expr_401 | ExprNode | (unique, 0x1000028e, 4) (unique, 0x2b900, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ab86c | 201 |
| expr_403 | ExprNode | (ram, 0xdb3280, 8) (ram, 0xdb3280, 8), (ram, 0xdb3280, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ab86c | 202 |
| expr_405 | ExprNode | (ram, 0xdb3288, 2) (ram, 0xdb3288, 2), (ram, 0xdb3288, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ab86c | 203 |
| expr_407 | ExprNode | (ram, 0xdb3290, 8) (ram, 0xdb3290, 8), (ram, 0xdb3290, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ab86c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x7ab86c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x7ab86c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x7ab86c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x7ab86c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x7ab86c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x7ab86c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x7ab86c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x7ab86c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x7ab86c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x1000028e, 4), (unique, 0x10000292, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ab86c | 214 |
| expr_429 | ExprNode | (ram, 0x98dd30, 4) (ram, 0x98dd30, 4), (ram, 0x98dd30, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ab86c | 215 |
| expr_431 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ab874 | 216 |
| expr_433 | ExprNode | (unique, 0x2800, 1) (unique, 0x100002aa, 4), (unique, 0x3b200, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x7ab874 | 217 |
| expr_435 | ExprNode | None (ram, 0x7ab934, 1), (unique, 0x2800, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ab874 | 218 |
| expr_437 | ExprNode | (unique, 0x100002aa, 4) (unique, 0x2b900, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7ab884 | 219 |
| expr_439 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100002ae, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x7ab884 | 220 |
| expr_441 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ab884 | 221 |
| expr_443 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ab884 | 222 |
| expr_445 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000020e, 4), (unique, 0x3b200, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ab884 | 223 |
| expr_447 | ExprNode | (unique, 0x1000020e, 4) (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ab884 | 224 |
| expr_449 | ExprNode | (unique, 0x100002ae, 4) (stack, 0xffffffffffffff7c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ab888 | 225 |
| expr_451 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ab88c | 226 |
| expr_453 | ExprNode | (unique, 0x7f400, 4) (unique, 0x100000d5, 4), (const, 0x4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ab88c | 227 |
| expr_455 | ExprNode | (unique, 0x100000d5, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xf, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ab88c | 228 |
| expr_457 | ExprNode | (unique, 0x10000286, 4) (unique, 0x2b900, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ab890 | 229 |
| expr_459 | ExprNode | (register, 0x40d8, 4) (unique, 0x10000286, 4), (unique, 0x1000028a, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ab890 | 230 |
| expr_461 | ExprNode | (ram, 0xdb3280, 8) (ram, 0xdb3280, 8), (ram, 0xdb3280, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ab890 | 231 |
| expr_463 | ExprNode | (ram, 0xdb3288, 2) (ram, 0xdb3288, 2), (ram, 0xdb3288, 2) | — | — |
| stmt_464 | StmtNode | assignment | 0x7ab890 | 232 |
| expr_465 | ExprNode | (ram, 0xdb3290, 8) (ram, 0xdb3290, 8), (ram, 0xdb3290, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7ab890 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x7ab890 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x7ab890 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x7ab890 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ab5dc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7ab5dc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7ab5dc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7ab60c | (unique, 0x7cb00, 4) = int_sext((register, 0x4010, 2)) | (unique, 0x7cb00, 4) | (register, 0x4010, 2) | inferred |
| 4 | 0x7ab614 | (unique, 0x22f00, 4) = (unique, 0x7cb00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x7cb00, 4), (const, 0x3, 4) | exact |
| 5 | 0x7ab624 | (register, 0x5060, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 6 | 0x7ab644 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 7 | 0x7ab644 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ab6f4, 1) |  | (ram, 0x7ab6f4, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x7ab644 | (unique, 0x1000021e, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000021e, 4) | (register, 0x5060, 4) | inferred |
| 9 | 0x7ab644 | (unique, 0x10000232, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000232, 4) | (register, 0x5060, 4) | inferred |
| 10 | 0x7ab644 | (unique, 0x1000024a, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000024a, 4) | (register, 0x5060, 4) | inferred |
| 11 | 0x7ab644 | (unique, 0x10000266, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000266, 4) | (register, 0x5060, 4) | inferred |
| 12 | 0x7ab644 | (unique, 0x1000027e, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000027e, 4) | (register, 0x5060, 4) | inferred |
| 13 | 0x7ab64c | (unique, 0x4ee00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 14 | 0x7ab64c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 15 | 0x7ab64c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 16 | 0x7ab654 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x41, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x41, 4) | inferred |
| 17 | 0x7ab658 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 18 | 0x7ab658 | if ((unique, 0x31300, 1)) goto (ram, 0x7ab6d0, 1) |  | (ram, 0x7ab6d0, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x7ab660 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x22, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x22, 4) | inferred |
| 20 | 0x7ab664 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 21 | 0x7ab664 | if ((unique, 0x31300, 1)) goto (ram, 0x7ab6a8, 1) |  | (ram, 0x7ab6a8, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x7ab66c | (unique, 0x4ee00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 23 | 0x7ab66c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 24 | 0x7ab66c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 25 | 0x7ab674 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x14, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x14, 4) | inferred |
| 26 | 0x7ab678 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 27 | 0x7ab678 | if ((unique, 0x31500, 1)) goto (ram, 0x7ab6f4, 1) |  | (ram, 0x7ab6f4, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x7ab698 | (register, 0x5060, 4) = float_neg((ram, 0x98dd30, 4)) | (register, 0x5060, 4) | (ram, 0x98dd30, 4) | inferred |
| 29 | 0x7ab6a4 | branch((ram, 0x7ab708, 1)) |  | (ram, 0x7ab708, 1) | inferred |
| 30 | 0x7ab6a4 | (unique, 0x10000212, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000212, 4) | (register, 0x5060, 4) | inferred |
| 31 | 0x7ab6a4 | (unique, 0x1000023a, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000023a, 4) | (register, 0x5060, 4) | inferred |
| 32 | 0x7ab6a4 | (unique, 0x10000252, 4) = copy((ram, 0x98dd30, 4)) | (unique, 0x10000252, 4) | (ram, 0x98dd30, 4) | inferred |
| 33 | 0x7ab6c0 | (register, 0x5200, 4) = float_neg((ram, 0x98dd30, 4)) | (register, 0x5200, 4) | (ram, 0x98dd30, 4) | inferred |
| 34 | 0x7ab6cc | branch((ram, 0x7ab708, 1)) |  | (ram, 0x7ab708, 1) | inferred |
| 35 | 0x7ab6cc | (unique, 0x1000023e, 4) = copy((register, 0x5200, 4)) | (unique, 0x1000023e, 4) | (register, 0x5200, 4) | inferred |
| 36 | 0x7ab6cc | (unique, 0x10000256, 4) = copy((ram, 0x98dd30, 4)) | (unique, 0x10000256, 4) | (ram, 0x98dd30, 4) | inferred |
| 37 | 0x7ab6cc | (unique, 0x1000025e, 4) = copy((unique, 0x10000256, 4)) | (unique, 0x1000025e, 4) | (unique, 0x10000256, 4) | inferred |
| 38 | 0x7ab6e4 | (register, 0x50e0, 4) = float_neg((ram, 0x98dd30, 4)) | (register, 0x50e0, 4) | (ram, 0x98dd30, 4) | inferred |
| 39 | 0x7ab6f0 | branch((ram, 0x7ab704, 1)) |  | (ram, 0x7ab704, 1) | inferred |
| 40 | 0x7ab6f0 | (unique, 0x1000022e, 4) = copy((register, 0x50e0, 4)) | (unique, 0x1000022e, 4) | (register, 0x50e0, 4) | inferred |
| 41 | 0x7ab6f0 | (unique, 0x1000026e, 4) = copy((ram, 0x98dd30, 4)) | (unique, 0x1000026e, 4) | (ram, 0x98dd30, 4) | inferred |
| 42 | 0x7ab6f0 | (unique, 0x1000027a, 4) = copy((unique, 0x1000026e, 4)) | (unique, 0x1000027a, 4) | (unique, 0x1000026e, 4) | inferred |
| 43 | 0x7ab708 | (register, 0x5060, 4) = phi((unique, 0x10000212, 4), (unique, 0x1000021e, 4), (unique, 0x1000021e, 4), (unique, 0x1000021e, 4), (unique, 0x1000021e, 4)) | (register, 0x5060, 4) | (unique, 0x10000212, 4), (unique, 0x1000021e, 4), (unique, 0x100002... | inferred |
| 44 | 0x7ab708 | (register, 0x50e0, 4) = phi((unique, 0x10000232, 4), (unique, 0x10000232, 4), (unique, 0x1000022e, 4), (unique, 0x10000232, 4), (unique, 0x10000232, 4)) | (register, 0x50e0, 4) | (unique, 0x10000232, 4), (unique, 0x10000232, 4), (unique, 0x100002... | inferred |
| 45 | 0x7ab708 | (register, 0x5200, 4) = phi((unique, 0x1000023a, 4), (unique, 0x1000023e, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (unique, 0x1000023a, 4), (unique, 0x1000023e, 4), (register, 0x5060... | inferred |
| 46 | 0x7ab708 | (register, 0x50c0, 4) = phi((unique, 0x10000252, 4), (unique, 0x1000024a, 4), (unique, 0x1000024a, 4), (unique, 0x1000024a, 4), (unique, 0x1000024a, 4)) | (register, 0x50c0, 4) | (unique, 0x10000252, 4), (unique, 0x1000024a, 4), (unique, 0x100002... | inferred |
| 47 | 0x7ab708 | (register, 0x50a0, 4) = phi((unique, 0x10000266, 4), (unique, 0x1000025e, 4), (unique, 0x10000266, 4), (unique, 0x10000266, 4), (unique, 0x10000266, 4)) | (register, 0x50a0, 4) | (unique, 0x10000266, 4), (unique, 0x1000025e, 4), (unique, 0x100002... | inferred |
| 48 | 0x7ab708 | (register, 0x5080, 4) = phi((unique, 0x1000027e, 4), (unique, 0x1000027e, 4), (unique, 0x1000027a, 4), (unique, 0x1000027e, 4), (unique, 0x1000027e, 4)) | (register, 0x5080, 4) | (unique, 0x1000027e, 4), (unique, 0x1000027e, 4), (unique, 0x100002... | inferred |
| 49 | 0x7ab710 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 50 | 0x7ab714 | (register, 0x5200, 4) = float_add((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 51 | 0x7ab718 | (register, 0x50e0, 4) = float_add((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 52 | 0x7ab71c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 53 | 0x7ab720 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 54 | 0x7ab724 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 55 | 0x7ab728 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 56 | 0x7ab72c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 57 | 0x7ab744 | (ram, 0x31f5c0, 8)((unique, 0x10000296, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31f5c0, 8), (unique, 0x10000296, 8), (unique, 0x23700, 8), ... | inferred |
| 58 | 0x7ab744 | (ram, 0xdb3280, 8) = indirect((ram, 0xdb3280, 8), (const, 0xe7, 4)) | (ram, 0xdb3280, 8) | (ram, 0xdb3280, 8), (const, 0xe7, 4) | inferred |
| 59 | 0x7ab744 | (ram, 0xdb3288, 2) = indirect((ram, 0xdb3288, 2), (const, 0xe7, 4)) | (ram, 0xdb3288, 2) | (ram, 0xdb3288, 2), (const, 0xe7, 4) | inferred |
| 60 | 0x7ab744 | (ram, 0xdb3290, 8) = indirect((ram, 0xdb3290, 8), (const, 0xe7, 4)) | (ram, 0xdb3290, 8) | (ram, 0xdb3290, 8), (const, 0xe7, 4) | inferred |
| 61 | 0x7ab744 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0xe7, 4) | inferred |
| 62 | 0x7ab744 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0xe7, 4) | inferred |
| 63 | 0x7ab744 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0xe7, 4) | inferred |
| 64 | 0x7ab744 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5060, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5060, 4), (const, 0xe7, 4) | inferred |
| 65 | 0x7ab744 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5200, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5200, 4), (const, 0xe7, 4) | inferred |
| 66 | 0x7ab744 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x50e0, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x50e0, 4), (const, 0xe7, 4) | inferred |
| 67 | 0x7ab744 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0xe7, 4) | inferred |
| 68 | 0x7ab744 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0xe7, 4) | inferred |
| 69 | 0x7ab744 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0xe7, 4) | inferred |
| 70 | 0x7ab744 | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0xe7, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0xe7, 4) | inferred |
| 71 | 0x7ab744 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xe7, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xe7, 4) | inferred |
| 72 | 0x7ab744 | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3250, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0xdb3250, 8) | inferred |
| 73 | 0x7ab744 | (unique, 0x10000296, 8) = cast((unique, 0x10000111, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000111, 8) | inferred |
| 74 | 0x7ab74c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 75 | 0x7ab754 | (ram, 0x319ee0, 8)((unique, 0x10000141, 8), (register, 0x5060, 4), (unique, 0x23700, 8)) |  | (ram, 0x319ee0, 8), (unique, 0x10000141, 8), (register, 0x5060, 4),... | inferred |
| 76 | 0x7ab754 | (ram, 0xdb3280, 8) = indirect((ram, 0xdb3280, 8), (const, 0xfa, 4)) | (ram, 0xdb3280, 8) | (ram, 0xdb3280, 8), (const, 0xfa, 4) | inferred |
| 77 | 0x7ab754 | (ram, 0xdb3288, 2) = indirect((ram, 0xdb3288, 2), (const, 0xfa, 4)) | (ram, 0xdb3288, 2) | (ram, 0xdb3288, 2), (const, 0xfa, 4) | inferred |
| 78 | 0x7ab754 | (ram, 0xdb3290, 8) = indirect((ram, 0xdb3290, 8), (const, 0xfa, 4)) | (ram, 0xdb3290, 8) | (ram, 0xdb3290, 8), (const, 0xfa, 4) | inferred |
| 79 | 0x7ab754 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xfa, 4) | inferred |
| 80 | 0x7ab754 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xfa, 4) | inferred |
| 81 | 0x7ab754 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xfa, 4) | inferred |
| 82 | 0x7ab754 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xfa, 4) | inferred |
| 83 | 0x7ab754 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xfa, 4) | inferred |
| 84 | 0x7ab754 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xfa, 4) | inferred |
| 85 | 0x7ab754 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xfa, 4) | inferred |
| 86 | 0x7ab754 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xfa, 4) | inferred |
| 87 | 0x7ab754 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xfa, 4) | inferred |
| 88 | 0x7ab754 | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0xfa, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0xfa, 4) | inferred |
| 89 | 0x7ab754 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xfa, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xfa, 4) | inferred |
| 90 | 0x7ab754 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3250, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xdb3250, 8) | inferred |
| 91 | 0x7ab754 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7ab754 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x18, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000169, 8), (const, 0x18, 8) | inferred |
| 93 | 0x7ab768 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 94 | 0x7ab780 | (ram, 0xdb3280, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3288, 8)) | (ram, 0xdb3280, 8) | (const, 0x0, 8), (const, 0xdb3288, 8) | inferred |
| 95 | 0x7ab784 | (ram, 0x32b450, 8)((unique, 0x10000149, 8), (register, 0x5060, 4), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x10000149, 8), (register, 0x5060, 4),... | inferred |
| 96 | 0x7ab784 | (ram, 0xdb3280, 8) = indirect((ram, 0xdb3280, 8), (const, 0x120, 4)) | (ram, 0xdb3280, 8) | (ram, 0xdb3280, 8), (const, 0x120, 4) | inferred |
| 97 | 0x7ab784 | (ram, 0xdb3288, 2) = indirect((ram, 0xdb3288, 2), (const, 0x120, 4)) | (ram, 0xdb3288, 2) | (ram, 0xdb3288, 2), (const, 0x120, 4) | inferred |
| 98 | 0x7ab784 | (ram, 0xdb3290, 8) = indirect((ram, 0xdb3290, 8), (const, 0x120, 4)) | (ram, 0xdb3290, 8) | (ram, 0xdb3290, 8), (const, 0x120, 4) | inferred |
| 99 | 0x7ab784 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x120, 4) | inferred |
| 100 | 0x7ab784 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x120, 4) | inferred |
| 101 | 0x7ab784 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x120, 4) | inferred |
| 102 | 0x7ab784 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x120, 4) | inferred |
| 103 | 0x7ab784 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x120, 4) | inferred |
| 104 | 0x7ab784 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x120, 4) | inferred |
| 105 | 0x7ab784 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x120, 4) | inferred |
| 106 | 0x7ab784 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x120, 4) | inferred |
| 107 | 0x7ab784 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x120, 4) | inferred |
| 108 | 0x7ab784 | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0x120, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0x120, 4) | inferred |
| 109 | 0x7ab784 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x120, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x120, 4) | inferred |
| 110 | 0x7ab784 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xdb32e0, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xdb32e0, 8) | inferred |
| 111 | 0x7ab78c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 112 | 0x7ab794 | (ram, 0xdb3290, 8) = ptrsub((const, 0x0, 8), (const, 0xdb32e0, 8)) | (ram, 0xdb3290, 8) | (const, 0x0, 8), (const, 0xdb32e0, 8) | inferred |
| 113 | 0x7ab798 | (ram, 0xdb3288, 2) = copy((const, 0x1, 2)) | (ram, 0xdb3288, 2) | (const, 0x1, 2) | inferred |
| 114 | 0x7ab79c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 115 | 0x7ab79c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 116 | 0x7ab79c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 117 | 0x7ab79c | (ram, 0xdb3280, 8) = indirect((ram, 0xdb3280, 8), (const, 0x130, 4)) | (ram, 0xdb3280, 8) | (ram, 0xdb3280, 8), (const, 0x130, 4) | inferred |
| 118 | 0x7ab79c | (ram, 0xdb3288, 2) = indirect((ram, 0xdb3288, 2), (const, 0x130, 4)) | (ram, 0xdb3288, 2) | (ram, 0xdb3288, 2), (const, 0x130, 4) | inferred |
| 119 | 0x7ab79c | (ram, 0xdb3290, 8) = indirect((ram, 0xdb3290, 8), (const, 0x130, 4)) | (ram, 0xdb3290, 8) | (ram, 0xdb3290, 8), (const, 0x130, 4) | inferred |
| 120 | 0x7ab79c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x130, 4) | inferred |
| 121 | 0x7ab79c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x130, 4) | inferred |
| 122 | 0x7ab79c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x130, 4) | inferred |
| 123 | 0x7ab79c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x130, 4) | inferred |
| 124 | 0x7ab79c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x130, 4) | inferred |
| 125 | 0x7ab79c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x130, 4) | inferred |
| 126 | 0x7ab79c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x130, 4) | inferred |
| 127 | 0x7ab79c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x130, 4) | inferred |
| 128 | 0x7ab79c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x130, 4) | inferred |
| 129 | 0x7ab79c | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0x130, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0x130, 4) | inferred |
| 130 | 0x7ab79c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x130, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x130, 4) | inferred |
| 131 | 0x7ab7b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 132 | 0x7ab7b8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 133 | 0x7ab7c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 134 | 0x7ab7c8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 135 | 0x7ab7cc | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 136 | 0x7ab7d0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 137 | 0x7ab7d4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 138 | 0x7ab7d8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 139 | 0x7ab7e4 | (register, 0x4060, 4) = trunc((register, 0x5020, 4)) | (register, 0x4060, 4) | (register, 0x5020, 4) | inferred |
| 140 | 0x7ab7ec | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 141 | 0x7ab7f0 | (unique, 0x3d00, 1) = int_sless((const, 0x77, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x77, 4), (register, 0x4048, 4) | inferred |
| 142 | 0x7ab7f0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 143 | 0x7ab7f0 | (unique, 0x3b200, 4) = copy((const, 0x78, 4)) | (unique, 0x3b200, 4) | (const, 0x78, 4) | inferred |
| 144 | 0x7ab7f0 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 145 | 0x7ab7f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 146 | 0x7ab7fc | (unique, 0x3d00, 1) = int_sless((const, 0x77, 4), (register, 0x4060, 4)) | (unique, 0x3d00, 1) | (const, 0x77, 4), (register, 0x4060, 4) | inferred |
| 147 | 0x7ab7fc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 148 | 0x7ab7fc | (unique, 0x3b200, 4) = copy((const, 0x78, 4)) | (unique, 0x3b200, 4) | (const, 0x78, 4) | inferred |
| 149 | 0x7ab7fc | (unique, 0x3b200, 4) = phi((register, 0x4060, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4060, 4), (unique, 0x3b200, 4) | inferred |
| 150 | 0x7ab808 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 151 | 0x7ab80c | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 152 | 0x7ab810 | (unique, 0x8100, 4) = int_sright((unique, 0x1000029e, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000029e, 4), (const, 0x1f, 4) | inferred |
| 153 | 0x7ab810 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 154 | 0x7ab810 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 155 | 0x7ab810 | (unique, 0x1000029e, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000029e, 4) | (register, 0x4048, 4) | inferred |
| 156 | 0x7ab818 | if ((register, 0x108, 1)) goto (ram, 0x7ab824, 1) |  | (ram, 0x7ab824, 1), (register, 0x108, 1) | inferred |
| 157 | 0x7ab81c | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 158 | 0x7ab820 | branch((ram, 0x7ab82c, 1)) |  | (ram, 0x7ab82c, 1) | inferred |
| 159 | 0x7ab824 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 160 | 0x7ab824 | (ram, 0xdb3280, 8) = indirect((ram, 0xdb3280, 8), (const, 0x31c, 4)) | (ram, 0xdb3280, 8) | (ram, 0xdb3280, 8), (const, 0x31c, 4) | inferred |
| 161 | 0x7ab824 | (ram, 0xdb3288, 2) = indirect((ram, 0xdb3288, 2), (const, 0x31c, 4)) | (ram, 0xdb3288, 2) | (ram, 0xdb3288, 2), (const, 0x31c, 4) | inferred |
| 162 | 0x7ab824 | (ram, 0xdb3290, 8) = indirect((ram, 0xdb3290, 8), (const, 0x31c, 4)) | (ram, 0xdb3290, 8) | (ram, 0xdb3290, 8), (const, 0x31c, 4) | inferred |
| 163 | 0x7ab824 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x31c, 4) | inferred |
| 164 | 0x7ab824 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x31c, 4) | inferred |
| 165 | 0x7ab824 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x31c, 4) | inferred |
| 166 | 0x7ab824 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x31c, 4) | inferred |
| 167 | 0x7ab824 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x31c, 4) | inferred |
| 168 | 0x7ab824 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x31c, 4) | inferred |
| 169 | 0x7ab824 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x31c, 4) | inferred |
| 170 | 0x7ab824 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x31c, 4) | inferred |
| 171 | 0x7ab824 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x31c, 4) | inferred |
| 172 | 0x7ab824 | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0x31c, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0x31c, 4) | inferred |
| 173 | 0x7ab824 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x31c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x31c, 4) | inferred |
| 174 | 0x7ab828 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 175 | 0x7ab82c | (ram, 0xdb3280, 8) = phi((ram, 0xdb3280, 8), (ram, 0xdb3280, 8)) | (ram, 0xdb3280, 8) | (ram, 0xdb3280, 8), (ram, 0xdb3280, 8) | inferred |
| 176 | 0x7ab82c | (ram, 0xdb3288, 2) = phi((ram, 0xdb3288, 2), (ram, 0xdb3288, 2)) | (ram, 0xdb3288, 2) | (ram, 0xdb3288, 2), (ram, 0xdb3288, 2) | inferred |
| 177 | 0x7ab82c | (ram, 0xdb3290, 8) = phi((ram, 0xdb3290, 8), (ram, 0xdb3290, 8)) | (ram, 0xdb3290, 8) | (ram, 0xdb3290, 8), (ram, 0xdb3290, 8) | inferred |
| 178 | 0x7ab82c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 179 | 0x7ab82c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 180 | 0x7ab82c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 181 | 0x7ab82c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 182 | 0x7ab82c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 183 | 0x7ab82c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 184 | 0x7ab82c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 185 | 0x7ab82c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 186 | 0x7ab82c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 187 | 0x7ab82c | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 188 | 0x7ab82c | (ram, 0x98dd30, 4) = phi((ram, 0x98dd30, 4), (ram, 0x98dd30, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (ram, 0x98dd30, 4) | inferred |
| 189 | 0x7ab83c | (unique, 0x2800, 1) = int_slessequal((unique, 0x100002a2, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x100002a2, 4), (unique, 0x3b200, 4) | inferred |
| 190 | 0x7ab83c | if ((unique, 0x2800, 1)) goto (ram, 0x7ab94c, 1) |  | (ram, 0x7ab94c, 1), (unique, 0x2800, 1) | inferred |
| 191 | 0x7ab83c | (unique, 0x100002a2, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100002a2, 4) | (unique, 0x2b900, 4) | inferred |
| 192 | 0x7ab840 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 193 | 0x7ab84c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 194 | 0x7ab850 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 195 | 0x7ab858 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 196 | 0x7ab864 | (unique, 0x8100, 4) = int_sright((unique, 0x100002a6, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100002a6, 4), (const, 0x1f, 4) | inferred |
| 197 | 0x7ab864 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 198 | 0x7ab864 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 199 | 0x7ab864 | (unique, 0x100002a6, 4) = cast((register, 0x4040, 4)) | (unique, 0x100002a6, 4) | (register, 0x4040, 4) | inferred |
| 200 | 0x7ab868 | (unique, 0x1000028e, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x1000028e, 4) | (unique, 0x2b900, 4) | inferred |
| 201 | 0x7ab86c | (ram, 0xdb3280, 8) = phi((ram, 0xdb3280, 8), (ram, 0xdb3280, 8)) | (ram, 0xdb3280, 8) | (ram, 0xdb3280, 8), (ram, 0xdb3280, 8) | inferred |
| 202 | 0x7ab86c | (ram, 0xdb3288, 2) = phi((ram, 0xdb3288, 2), (ram, 0xdb3288, 2)) | (ram, 0xdb3288, 2) | (ram, 0xdb3288, 2), (ram, 0xdb3288, 2) | inferred |
| 203 | 0x7ab86c | (ram, 0xdb3290, 8) = phi((ram, 0xdb3290, 8), (ram, 0xdb3290, 8)) | (ram, 0xdb3290, 8) | (ram, 0xdb3290, 8), (ram, 0xdb3290, 8) | inferred |
| 204 | 0x7ab86c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 205 | 0x7ab86c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 206 | 0x7ab86c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 207 | 0x7ab86c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 208 | 0x7ab86c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 209 | 0x7ab86c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 210 | 0x7ab86c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 211 | 0x7ab86c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 212 | 0x7ab86c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 213 | 0x7ab86c | (stack, 0xffffffffffffff7c, 4) = phi((unique, 0x1000028e, 4), (unique, 0x10000292, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x1000028e, 4), (unique, 0x10000292, 4) | inferred |
| 214 | 0x7ab86c | (ram, 0x98dd30, 4) = phi((ram, 0x98dd30, 4), (ram, 0x98dd30, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (ram, 0x98dd30, 4) | inferred |
| 215 | 0x7ab86c | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 216 | 0x7ab874 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100002aa, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x100002aa, 4), (unique, 0x3b200, 4) | inferred |
| 217 | 0x7ab874 | if ((unique, 0x2800, 1)) goto (ram, 0x7ab934, 1) |  | (ram, 0x7ab934, 1), (unique, 0x2800, 1) | inferred |
| 218 | 0x7ab874 | (unique, 0x100002aa, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100002aa, 4) | (unique, 0x2b900, 4) | inferred |
| 219 | 0x7ab884 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100002ae, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100002ae, 4) | inferred |
| 220 | 0x7ab884 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 221 | 0x7ab884 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 222 | 0x7ab884 | (unique, 0x3b200, 4) = phi((unique, 0x1000020e, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000020e, 4), (unique, 0x3b200, 4) | inferred |
| 223 | 0x7ab884 | (unique, 0x1000020e, 4) = copy((stack, 0xffffffffffffff7c, 4)) | (unique, 0x1000020e, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 224 | 0x7ab884 | (unique, 0x100002ae, 4) = cast((stack, 0xffffffffffffff7c, 4)) | (unique, 0x100002ae, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 225 | 0x7ab888 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 226 | 0x7ab88c | (unique, 0x7f400, 4) = int_left((unique, 0x100000d5, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x100000d5, 4), (const, 0x4, 4) | inferred |
| 227 | 0x7ab88c | (unique, 0x100000d5, 4) = int_and((stack, 0xffffffffffffff7c, 4), (const, 0xf, 4)) | (unique, 0x100000d5, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xf, 4) | inferred |
| 228 | 0x7ab88c | (unique, 0x10000286, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000286, 4) | (unique, 0x2b900, 4) | inferred |
| 229 | 0x7ab890 | (register, 0x40d8, 4) = phi((unique, 0x10000286, 4), (unique, 0x1000028a, 4)) | (register, 0x40d8, 4) | (unique, 0x10000286, 4), (unique, 0x1000028a, 4) | inferred |
| 230 | 0x7ab890 | (ram, 0xdb3280, 8) = phi((ram, 0xdb3280, 8), (ram, 0xdb3280, 8)) | (ram, 0xdb3280, 8) | (ram, 0xdb3280, 8), (ram, 0xdb3280, 8) | inferred |
| 231 | 0x7ab890 | (ram, 0xdb3288, 2) = phi((ram, 0xdb3288, 2), (ram, 0xdb3288, 2)) | (ram, 0xdb3288, 2) | (ram, 0xdb3288, 2), (ram, 0xdb3288, 2) | inferred |
| 232 | 0x7ab890 | (ram, 0xdb3290, 8) = phi((ram, 0xdb3290, 8), (ram, 0xdb3290, 8)) | (ram, 0xdb3290, 8) | (ram, 0xdb3290, 8), (ram, 0xdb3290, 8) | inferred |
| 233 | 0x7ab890 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 234 | 0x7ab890 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 235 | 0x7ab890 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 236 | 0x7ab890 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 237 | 0x7ab890 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 238 | 0x7ab890 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 239 | 0x7ab890 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 240 | 0x7ab890 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 241 | 0x7ab890 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 242 | 0x7ab890 | (ram, 0x98dd30, 4) = phi((ram, 0x98dd30, 4), (ram, 0x98dd30, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (ram, 0x98dd30, 4) | inferred |
| 243 | 0x7ab890 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 244 | 0x7ab894 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100002b2, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100002b2, 4) | inferred |
| 245 | 0x7ab894 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 246 | 0x7ab894 | (unique, 0x3b200, 4) = phi((unique, 0x1000020a, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000020a, 4), (register, 0x4050, 4) | inferred |
| 247 | 0x7ab894 | (register, 0x4050, 4) = copy((const, 0x77, 4)) | (register, 0x4050, 4) | (const, 0x77, 4) | inferred |
| 248 | 0x7ab894 | (unique, 0x1000020a, 4) = copy((register, 0x40d8, 4)) | (unique, 0x1000020a, 4) | (register, 0x40d8, 4) | inferred |
| 249 | 0x7ab894 | (unique, 0x100002b2, 4) = cast((register, 0x40d8, 4)) | (unique, 0x100002b2, 4) | (register, 0x40d8, 4) | inferred |
| 250 | 0x7ab898 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 251 | 0x7ab89c | (unique, 0x24300, 4) = int_and((register, 0x40d8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40d8, 4), (const, 0xf, 4) | inferred |
| 252 | 0x7ab8a0 | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 253 | 0x7ab8a0 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 254 | 0x7ab8a0 | (unique, 0x22800, 8) = ptradd((unique, 0x100000e1, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x100000e1, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 255 | 0x7ab8b8 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 256 | 0x7ab8bc | (ram, 0x7ab998, 8)((register, 0x4000, 8), (unique, 0x100002b6, 8), (unique, 0x10000119, 8), (register, 0x4008, 8), (register, 0x4010, 2), (register, 0x5080, 4)) |  | (ram, 0x7ab998, 8), (register, 0x4000, 8), (unique, 0x100002b6, 8),... | inferred |
| 257 | 0x7ab8bc | (ram, 0xdb3280, 8) = indirect((ram, 0xdb3280, 8), (const, 0x254, 4)) | (ram, 0xdb3280, 8) | (ram, 0xdb3280, 8), (const, 0x254, 4) | inferred |
| 258 | 0x7ab8bc | (ram, 0xdb3288, 2) = indirect((ram, 0xdb3288, 2), (const, 0x254, 4)) | (ram, 0xdb3288, 2) | (ram, 0xdb3288, 2), (const, 0x254, 4) | inferred |
| 259 | 0x7ab8bc | (ram, 0xdb3290, 8) = indirect((ram, 0xdb3290, 8), (const, 0x254, 4)) | (ram, 0xdb3290, 8) | (ram, 0xdb3290, 8), (const, 0x254, 4) | inferred |
| 260 | 0x7ab8bc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x254, 4) | inferred |
| 261 | 0x7ab8bc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x254, 4) | inferred |
| 262 | 0x7ab8bc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x254, 4) | inferred |
| 263 | 0x7ab8bc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x254, 4) | inferred |
| 264 | 0x7ab8bc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x254, 4) | inferred |
| 265 | 0x7ab8bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x254, 4) | inferred |
| 266 | 0x7ab8bc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x254, 4) | inferred |
| 267 | 0x7ab8bc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x254, 4) | inferred |
| 268 | 0x7ab8bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x254, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x254, 4) | inferred |
| 269 | 0x7ab8bc | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0x254, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0x254, 4) | inferred |
| 270 | 0x7ab8bc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x254, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x254, 4) | inferred |
| 271 | 0x7ab8bc | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3250, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0xdb3250, 8) | inferred |
| 272 | 0x7ab8bc | (unique, 0x100002b6, 8) = cast((unique, 0x22800, 8)) | (unique, 0x100002b6, 8) | (unique, 0x22800, 8) | inferred |
| 273 | 0x7ab8d4 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 274 | 0x7ab8d4 | (register, 0x40c0, 8) = ptradd((unique, 0x100000e9, 8), (unique, 0x100001f2, 8), (const, 0x18, 8)) | (register, 0x40c0, 8) | (unique, 0x100000e9, 8), (unique, 0x100001f2, 8), (const, 0x18, 8) | inferred |
| 275 | 0x7ab8d4 | (unique, 0x100001f2, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x100001f2, 8) | (unique, 0x5a100, 4) | inferred |
| 276 | 0x7ab8d4 | (unique, 0x100001fa, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x100001fa, 8) | (unique, 0x5a100, 4) | inferred |
| 277 | 0x7ab8d4 | (unique, 0x10000202, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x10000202, 8) | (unique, 0x5a100, 4) | inferred |
| 278 | 0x7ab8e8 | (ram, 0x7ab998, 8)((register, 0x4000, 8), (unique, 0x100002be, 8), (unique, 0x10000121, 8), (register, 0x4008, 8), (register, 0x4010, 2), (register, 0x5080, 4)) |  | (ram, 0x7ab998, 8), (register, 0x4000, 8), (unique, 0x100002be, 8),... | inferred |
| 279 | 0x7ab8e8 | (ram, 0xdb3280, 8) = indirect((ram, 0xdb3280, 8), (const, 0x268, 4)) | (ram, 0xdb3280, 8) | (ram, 0xdb3280, 8), (const, 0x268, 4) | inferred |
| 280 | 0x7ab8e8 | (ram, 0xdb3288, 2) = indirect((ram, 0xdb3288, 2), (const, 0x268, 4)) | (ram, 0xdb3288, 2) | (ram, 0xdb3288, 2), (const, 0x268, 4) | inferred |
| 281 | 0x7ab8e8 | (ram, 0xdb3290, 8) = indirect((ram, 0xdb3290, 8), (const, 0x268, 4)) | (ram, 0xdb3290, 8) | (ram, 0xdb3290, 8), (const, 0x268, 4) | inferred |
| 282 | 0x7ab8e8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x268, 4) | inferred |
| 283 | 0x7ab8e8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x268, 4) | inferred |
| 284 | 0x7ab8e8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x268, 4) | inferred |
| 285 | 0x7ab8e8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x268, 4) | inferred |
| 286 | 0x7ab8e8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x268, 4) | inferred |
| 287 | 0x7ab8e8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x268, 4) | inferred |
| 288 | 0x7ab8e8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x268, 4) | inferred |
| 289 | 0x7ab8e8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x268, 4) | inferred |
| 290 | 0x7ab8e8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x268, 4) | inferred |
| 291 | 0x7ab8e8 | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0x268, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0x268, 4) | inferred |
| 292 | 0x7ab8e8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x268, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x268, 4) | inferred |
| 293 | 0x7ab8e8 | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3250, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0xdb3250, 8) | inferred |
| 294 | 0x7ab8e8 | (unique, 0x100002be, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100002be, 8) | (register, 0x40c0, 8) | inferred |
| 295 | 0x7ab8ec | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 296 | 0x7ab8ec | (unique, 0x100001a9, 8) = ptradd((unique, 0x100000f1, 8), (unique, 0x100001fa, 8), (const, 0x18, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100000f1, 8), (unique, 0x100001fa, 8), (const, 0x18, 8) | inferred |
| 297 | 0x7ab8ec | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 298 | 0x7ab8ec | (unique, 0x23700, 8) = ptradd((unique, 0x100001b1, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b1, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 299 | 0x7ab904 | (ram, 0x7ab998, 8)((register, 0x4000, 8), (unique, 0x100002c6, 8), (unique, 0x10000129, 8), (register, 0x4008, 8), (register, 0x4010, 2), (const, 0x0, 4)) |  | (ram, 0x7ab998, 8), (register, 0x4000, 8), (unique, 0x100002c6, 8),... | inferred |
| 300 | 0x7ab904 | (ram, 0xdb3280, 8) = indirect((ram, 0xdb3280, 8), (const, 0x27b, 4)) | (ram, 0xdb3280, 8) | (ram, 0xdb3280, 8), (const, 0x27b, 4) | inferred |
| 301 | 0x7ab904 | (ram, 0xdb3288, 2) = indirect((ram, 0xdb3288, 2), (const, 0x27b, 4)) | (ram, 0xdb3288, 2) | (ram, 0xdb3288, 2), (const, 0x27b, 4) | inferred |
| 302 | 0x7ab904 | (ram, 0xdb3290, 8) = indirect((ram, 0xdb3290, 8), (const, 0x27b, 4)) | (ram, 0xdb3290, 8) | (ram, 0xdb3290, 8), (const, 0x27b, 4) | inferred |
| 303 | 0x7ab904 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x27b, 4) | inferred |
| 304 | 0x7ab904 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x27b, 4) | inferred |
| 305 | 0x7ab904 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x27b, 4) | inferred |
| 306 | 0x7ab904 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x27b, 4) | inferred |
| 307 | 0x7ab904 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x27b, 4) | inferred |
| 308 | 0x7ab904 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x27b, 4) | inferred |
| 309 | 0x7ab904 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x27b, 4) | inferred |
| 310 | 0x7ab904 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x27b, 4) | inferred |
| 311 | 0x7ab904 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x27b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x27b, 4) | inferred |
| 312 | 0x7ab904 | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0x27b, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0x27b, 4) | inferred |
| 313 | 0x7ab904 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x27b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x27b, 4) | inferred |
| 314 | 0x7ab904 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3250, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xdb3250, 8) | inferred |
| 315 | 0x7ab904 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002c6, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 316 | 0x7ab908 | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 317 | 0x7ab908 | (unique, 0x100001c1, 8) = ptradd((unique, 0x10000101, 8), (unique, 0x10000202, 8), (const, 0x18, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000101, 8), (unique, 0x10000202, 8), (const, 0x18, 8) | inferred |
| 318 | 0x7ab908 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 319 | 0x7ab908 | (unique, 0x23700, 8) = ptradd((unique, 0x100001c9, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c9, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 320 | 0x7ab920 | (ram, 0x7ab998, 8)((register, 0x4000, 8), (unique, 0x100002ce, 8), (unique, 0x10000131, 8), (register, 0x4008, 8), (register, 0x4010, 2), (register, 0x5080, 4)) |  | (ram, 0x7ab998, 8), (register, 0x4000, 8), (unique, 0x100002ce, 8),... | inferred |
| 321 | 0x7ab920 | (ram, 0xdb3280, 8) = indirect((ram, 0xdb3280, 8), (const, 0x28b, 4)) | (ram, 0xdb3280, 8) | (ram, 0xdb3280, 8), (const, 0x28b, 4) | inferred |
| 322 | 0x7ab920 | (ram, 0xdb3288, 2) = indirect((ram, 0xdb3288, 2), (const, 0x28b, 4)) | (ram, 0xdb3288, 2) | (ram, 0xdb3288, 2), (const, 0x28b, 4) | inferred |
| 323 | 0x7ab920 | (ram, 0xdb3290, 8) = indirect((ram, 0xdb3290, 8), (const, 0x28b, 4)) | (ram, 0xdb3290, 8) | (ram, 0xdb3290, 8), (const, 0x28b, 4) | inferred |
| 324 | 0x7ab920 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x28b, 4) | inferred |
| 325 | 0x7ab920 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x28b, 4) | inferred |
| 326 | 0x7ab920 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x28b, 4) | inferred |
| 327 | 0x7ab920 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x28b, 4) | inferred |
| 328 | 0x7ab920 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x28b, 4) | inferred |
| 329 | 0x7ab920 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x28b, 4) | inferred |
| 330 | 0x7ab920 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x28b, 4) | inferred |
| 331 | 0x7ab920 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x28b, 4) | inferred |
| 332 | 0x7ab920 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x28b, 4) | inferred |
| 333 | 0x7ab920 | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0x28b, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0x28b, 4) | inferred |
| 334 | 0x7ab920 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x28b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x28b, 4) | inferred |
| 335 | 0x7ab920 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3250, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xdb3250, 8) | inferred |
| 336 | 0x7ab920 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002ce, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 337 | 0x7ab92c | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 338 | 0x7ab930 | (unique, 0x2400, 1) = int_sless((unique, 0x100002d6, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x100002d6, 4), (unique, 0x3b200, 4) | inferred |
| 339 | 0x7ab930 | if ((unique, 0x2400, 1)) goto (ram, 0x7ab890, 1) |  | (ram, 0x7ab890, 1), (unique, 0x2400, 1) | inferred |
| 340 | 0x7ab930 | (unique, 0x1000028a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000028a, 4) | (unique, 0x22f00, 4) | inferred |
| 341 | 0x7ab930 | (unique, 0x100002d6, 4) = cast((register, 0x40d8, 4)) | (unique, 0x100002d6, 4) | (register, 0x40d8, 4) | inferred |
| 342 | 0x7ab934 | (ram, 0xdb3280, 8) = phi((ram, 0xdb3280, 8), (ram, 0xdb3280, 8)) | (ram, 0xdb3280, 8) | (ram, 0xdb3280, 8), (ram, 0xdb3280, 8) | inferred |
| 343 | 0x7ab934 | (ram, 0xdb3288, 2) = phi((ram, 0xdb3288, 2), (ram, 0xdb3288, 2)) | (ram, 0xdb3288, 2) | (ram, 0xdb3288, 2), (ram, 0xdb3288, 2) | inferred |
| 344 | 0x7ab934 | (ram, 0xdb3290, 8) = phi((ram, 0xdb3290, 8), (ram, 0xdb3290, 8)) | (ram, 0xdb3290, 8) | (ram, 0xdb3290, 8), (ram, 0xdb3290, 8) | inferred |
| 345 | 0x7ab934 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 346 | 0x7ab934 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 347 | 0x7ab934 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 348 | 0x7ab934 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 349 | 0x7ab934 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 350 | 0x7ab934 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 351 | 0x7ab934 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 352 | 0x7ab934 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 353 | 0x7ab934 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 354 | 0x7ab934 | (ram, 0x98dd30, 4) = phi((ram, 0x98dd30, 4), (ram, 0x98dd30, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (ram, 0x98dd30, 4) | inferred |
| 355 | 0x7ab934 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 356 | 0x7ab940 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff7c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1, 4) | exact |
| 357 | 0x7ab948 | (unique, 0x2400, 1) = int_sless((unique, 0x100002da, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x100002da, 4), (unique, 0x3b200, 4) | inferred |
| 358 | 0x7ab948 | if ((unique, 0x2400, 1)) goto (ram, 0x7ab86c, 1) |  | (ram, 0x7ab86c, 1), (unique, 0x2400, 1) | inferred |
| 359 | 0x7ab948 | (unique, 0x10000292, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000292, 4) | (unique, 0x22f00, 4) | inferred |
| 360 | 0x7ab948 | (unique, 0x100002da, 4) = cast((stack, 0xffffffffffffff7c, 4)) | (unique, 0x100002da, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |
| 361 | 0x7ab94c | (ram, 0x98dd30, 4) = phi((ram, 0x98dd30, 4), (ram, 0x98dd30, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (ram, 0x98dd30, 4) | inferred |
| 362 | 0x7ab94c | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 363 | 0x7ab978 | (ram, 0xdb3290, 8) = copy((const, 0x0, 8)) | (ram, 0xdb3290, 8) | (const, 0x0, 8) | inferred |
| 364 | 0x7ab97c | (ram, 0xdb3288, 2) = copy((const, 0x0, 2)) | (ram, 0xdb3288, 2) | (const, 0x0, 2) | inferred |
| 365 | 0x7ab988 | (ram, 0xdb3280, 8) = copy((const, 0x0, 8)) | (ram, 0xdb3280, 8) | (const, 0x0, 8) | inferred |
| 366 | 0x7ab994 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 367 | 0x7ab994 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 368 | 0x7ab994 | (ram, 0xdb3280, 8) = copy((ram, 0xdb3280, 8)) | (ram, 0xdb3280, 8) | (ram, 0xdb3280, 8) | inferred |
| 369 | 0x7ab994 | (ram, 0xdb3288, 2) = copy((ram, 0xdb3288, 2)) | (ram, 0xdb3288, 2) | (ram, 0xdb3288, 2) | inferred |
| 370 | 0x7ab994 | (ram, 0xdb3290, 8) = copy((ram, 0xdb3290, 8)) | (ram, 0xdb3290, 8) | (ram, 0xdb3290, 8) | inferred |
| 371 | 0x7ab994 | (ram, 0x98dd30, 4) = copy((ram, 0x98dd30, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4) | inferred |
| 372 | 0x7ab994 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x7ab5dc\n0x7ab644"]
    BB1["Block 1\n0x7ab648\n0x7ab658"]
    BB2["Block 2\n0x7ab65c\n0x7ab664"]
    BB3["Block 3\n0x7ab6a8\n0x7ab6cc"]
    BB4["Block 4\n0x7ab668\n0x7ab678"]
    BB5["Block 5\n0x7ab67c\n0x7ab6a4"]
    BB6["Block 6\n0x7ab6d0\n0x7ab6f0"]
    BB7["Block 7\n0x7ab708\n0x7ab7f0"]
    BB8["Block 8\n0x7ab7f0\n0x7ab7f0"]
    BB9["Block 9\n0x7ab7f0\n0x7ab7fc"]
    BB10["Block 10\n0x7ab7fc\n0x7ab7fc"]
    BB11["Block 11\n0x7ab7fc\n0x7ab818"]
    BB12["Block 12\n0x7ab824\n0x7ab828"]
    BB13["Block 13\n0x7ab81c\n0x7ab820"]
    BB14["Block 14\n0x7ab82c\n0x7ab83c"]
    BB15["Block 15\n0x7ab840\n0x7ab868"]
    BB16["Block 16\n0x7ab86c\n0x7ab874"]
    BB17["Block 17\n0x7ab878\n0x7ab884"]
    BB18["Block 18\n0x7ab884\n0x7ab884"]
    BB19["Block 19\n0x7ab884\n0x7ab88c"]
    BB20["Block 20\n0x7ab890\n0x7ab894"]
    BB21["Block 21\n0x7ab894\n0x7ab894"]
    BB22["Block 22\n0x7ab894\n0x7ab930"]
    BB23["Block 23\n0x7ab934\n0x7ab948"]
    BB24["Block 24\n0x7ab94c\n0x7ab994"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB20
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ab5dc | 0x7ab644 | 0 | 2 |
| 1 | 0x7ab648 | 0x7ab658 | 1 | 2 |
| 2 | 0x7ab65c | 0x7ab664 | 1 | 2 |
| 3 | 0x7ab6a8 | 0x7ab6cc | 1 | 1 |
| 4 | 0x7ab668 | 0x7ab678 | 1 | 2 |
| 5 | 0x7ab67c | 0x7ab6a4 | 1 | 1 |
| 6 | 0x7ab6d0 | 0x7ab6f0 | 1 | 1 |
| 7 | 0x7ab708 | 0x7ab7f0 | 5 | 2 |
| 8 | 0x7ab7f0 | 0x7ab7f0 | 1 | 1 |
| 9 | 0x7ab7f0 | 0x7ab7fc | 2 | 2 |
| 10 | 0x7ab7fc | 0x7ab7fc | 1 | 1 |
| 11 | 0x7ab7fc | 0x7ab818 | 2 | 2 |
| 12 | 0x7ab824 | 0x7ab828 | 1 | 1 |
| 13 | 0x7ab81c | 0x7ab820 | 1 | 1 |
| 14 | 0x7ab82c | 0x7ab83c | 2 | 2 |
| 15 | 0x7ab840 | 0x7ab868 | 1 | 1 |
| 16 | 0x7ab86c | 0x7ab874 | 2 | 2 |
| 17 | 0x7ab878 | 0x7ab884 | 1 | 2 |
| 18 | 0x7ab884 | 0x7ab884 | 1 | 1 |
| 19 | 0x7ab884 | 0x7ab88c | 2 | 1 |
| 20 | 0x7ab890 | 0x7ab894 | 2 | 2 |
| 21 | 0x7ab894 | 0x7ab894 | 1 | 1 |
| 22 | 0x7ab894 | 0x7ab930 | 2 | 2 |
| 23 | 0x7ab934 | 0x7ab948 | 2 | 2 |
| 24 | 0x7ab94c | 0x7ab994 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7ab5dc\n0x7ab647"]
    BB1["Block 1\n0x7ab648\n0x7ab65b"]
    BB2["Block 2\n0x7ab65c\n0x7ab667"]
    BB3["Block 3\n0x7ab668\n0x7ab67b"]
    BB4["Block 4\n0x7ab67c\n0x7ab6a7"]
    BB5["Block 5\n0x7ab6a8\n0x7ab6cf"]
    BB6["Block 6\n0x7ab6d0\n0x7ab6f3"]
    BB7["Block 7\n0x7ab6f4\n0x7ab703"]
    BB8["Block 8\n0x7ab704\n0x7ab707"]
    BB9["Block 9\n0x7ab708\n0x7ab81b"]
    BB10["Block 10\n0x7ab81c\n0x7ab823"]
    BB11["Block 11\n0x7ab824\n0x7ab82b"]
    BB12["Block 12\n0x7ab82c\n0x7ab83f"]
    BB13["Block 13\n0x7ab840\n0x7ab86b"]
    BB14["Block 14\n0x7ab86c\n0x7ab877"]
    BB15["Block 15\n0x7ab878\n0x7ab88f"]
    BB16["Block 16\n0x7ab890\n0x7ab933"]
    BB17["Block 17\n0x7ab934\n0x7ab94b"]
    BB18["Block 18\n0x7ab94c\n0x7ab997"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB14
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ab5dc | 0x7ab647 | 27 |
| 1 | 0x7ab648 | 0x7ab65b | 5 |
| 2 | 0x7ab65c | 0x7ab667 | 3 |
| 3 | 0x7ab668 | 0x7ab67b | 5 |
| 4 | 0x7ab67c | 0x7ab6a7 | 11 |
| 5 | 0x7ab6a8 | 0x7ab6cf | 10 |
| 6 | 0x7ab6d0 | 0x7ab6f3 | 9 |
| 7 | 0x7ab6f4 | 0x7ab703 | 4 |
| 8 | 0x7ab704 | 0x7ab707 | 1 |
| 9 | 0x7ab708 | 0x7ab81b | 69 |
| 10 | 0x7ab81c | 0x7ab823 | 2 |
| 11 | 0x7ab824 | 0x7ab82b | 2 |
| 12 | 0x7ab82c | 0x7ab83f | 5 |
| 13 | 0x7ab840 | 0x7ab86b | 11 |
| 14 | 0x7ab86c | 0x7ab877 | 3 |
| 15 | 0x7ab878 | 0x7ab88f | 6 |
| 16 | 0x7ab890 | 0x7ab933 | 41 |
| 17 | 0x7ab934 | 0x7ab94b | 6 |
| 18 | 0x7ab94c | 0x7ab997 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 6 |
| 0 | 7 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 16 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mat | CMatrix * |
| parameter | vecPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fRadius | float |
| parameter | nAxisDirn | typedef int16 sword |
| parameter | fImpactMult | float |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f5c0, 8) |
| call_arg | callee: (ram, 0x319ee0, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x7ab998, 8) |
| call_arg | callee: (ram, 0x7ab998, 8) |
| call_arg | callee: (ram, 0x7ab998, 8) |
| call_arg | callee: (ram, 0x7ab998, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoBladeCollision["DoBladeCollision"]
    DoBladeCollision_caller["DoBladeCollision"]
    DoBladeCollision_caller --> DoBladeCollision
    Set_callee["Set"]
    DoBladeCollision -->|"call"| Set_callee
    Set_callee["Set"]
    DoBladeCollision -->|"call"| Set_callee
    Set_callee["Set"]
    DoBladeCollision -->|"call"| Set_callee
    operator__callee["operator*"]
    DoBladeCollision -->|"call"| operator__callee
    ClearScanCodes_callee["ClearScanCodes"]
    DoBladeCollision -->|"call"| ClearScanCodes_callee
    BladeColSectorList_callee["BladeColSectorList"]
    DoBladeCollision -->|"call"| BladeColSectorList_callee
    BladeColSectorList_callee["BladeColSectorList"]
    DoBladeCollision -->|"call"| BladeColSectorList_callee
    BladeColSectorList_callee["BladeColSectorList"]
    DoBladeCollision -->|"call"| BladeColSectorList_callee
    BladeColSectorList_callee["BladeColSectorList"]
    DoBladeCollision -->|"call"| BladeColSectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoBladeCollision` | `CVehicle` | `0x32a6e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CBox` | `0x31f5c0` | `0x7ab744` | No | Yes | Set |
| `Set` | `CSphere` | `0x319ee0` | `0x7ab754` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x7ab784` | No | Yes | Set |
| `operator*` | `—` | `0x3272a0` | `0x7ab79c` | No | Yes | operator* |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x7ab824` | No | Yes | ClearScanCodes |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` | `0x7ab8bc` | No | No |  |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` | `0x7ab8e8` | No | No |  |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` | `0x7ab904` | No | No |  |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` | `0x7ab920` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946420` | — | — | DATA | No | Yes |
| `0x32a6ec` | CVehicle::DoBladeCollision | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8859a0` | — | — | INDIRECTION | No | Yes |
| `0x906ee0` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
