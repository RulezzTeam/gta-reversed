# Function: `GenerateGatherDestinations_AroundCar`

> **Qualified Name:** `CFormation::GenerateGatherDestinations_AroundCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767b64` |
| **Signature** | `void GenerateGatherDestinations_AroundCar(CPedList * pPedList, CVehicle * pLeaderVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CFormation` |
| **Class** | `CFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x767b64` .. `0x767d8f` |

## Function Metadata

**Comment:**

formation.cpp:585
DWARF DIE: 109b28f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x767b64
 * Qualified namespace: CFormation
 * Class / struct (namespace): CFormation
 * Signature: void GenerateGatherDestinations_AroundCar(CPedList * pPedList, CVehicle * pLeaderVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CColModel * | CColModel
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: CPedList * | CPedList
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* formation.cpp:585
   DWARF DIE: 109b28f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFormation::GenerateGatherDestinations_AroundCar(CPedList *pPedList,CVehicle *pLeaderVehicle)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  int iVar3;
  CColModel *pCVar4;
  int iVar5;
  int iVar6;
  CMatrix *pCVar7;
  int iVar8;
  int iVar9;
  RwReal RVar10;
  float fVar11;
  float fVar12;
  RwReal RVar13;
  float fVar14;
  RwReal RVar15;
  float fVar16;
  float fVar17;
  RwV3d local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: float SideDist@[???]
                       Unresolved local var: float CarLength@[???]
                       Unresolved local var: CVector CarRight@[???]
                       Unresolved local var: CVector CarFront@[???]
                       Unresolved local var: Int32 PeopleLeft@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: Int32 PeopleRight@[???]
                       Unresolved local var: CVector NewPoint@[???]
                       Unresolved local var: CVector vOffset@[???] */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar7 = (pLeaderVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar4 = CModelInfo::ms_modelInfoPtrs
           [(pLeaderVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel;
  local_40.z = pCVar7->zx;
  local_40.x = pCVar7->xx;
  local_40.y = pCVar7->yx;
  fVar12 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x + 1.5;
  fVar11 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
           (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  CVector::Normalise((CVector *)&local_40);
  pCVar7 = (pLeaderVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  local_50.z = pCVar7->zy;
  local_50.x = pCVar7->xy;
  local_50.y = pCVar7->yy;
  CVector::Normalise((CVector *)&local_50);
                    /* Begin: inline void Empty(CPointList * this) */
  iVar5 = 0;
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  m_Destinations.m_nPoints = 0;
  m_Destinations.m_aPointHasBeenClaimed[0x10] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x11] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x12] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x13] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x14] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x15] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x16] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x17] = false;
  m_Destinations.m_aPointHasBeenClaimed[8] = false;
  m_Destinations.m_aPointHasBeenClaimed[9] = false;
  m_Destinations.m_aPointHasBeenClaimed[10] = false;
  m_Destinations.m_aPointHasBeenClaimed[0xb] = false;
  m_Destinations.m_aPointHasBeenClaimed[0xc] = false;
  m_Destinations.m_aPointHasBeenClaimed[0xd] = false;
  m_Destinations.m_aPointHasBeenClaimed[0xe] = false;
  m_Destinations.m_aPointHasBeenClaimed[0xf] = false;
  m_Destinations.m_aPointHasBeenClaimed[0] = false;
  m_Destinations.m_aPointHasBeenClaimed[1] = false;
  m_Destinations.m_aPointHasBeenClaimed[2] = false;
  m_Destinations.m_aPointHasBeenClaimed[3] = false;
  m_Destinations.m_aPointHasBeenClaimed[4] = false;
  m_Destinations.m_aPointHasBeenClaimed[5] = false;
  m_Destinations.m_aPointHasBeenClaimed[6] = false;
  m_Destinations.m_aPointHasBeenClaimed[7] = false;
  iVar2 = pPedList->m_nMembers;
  iVar8 = iVar2;
  if (iVar2 < 0) {
    iVar8 = iVar2 + 1;
  }
  iVar8 = iVar8 >> 1;
  iVar3 = iVar2 - iVar8;
  if (1 < iVar2) {
    iVar9 = 0;
    iVar6 = 0;
    do {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pLeaderVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pLeaderVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      RVar15 = (pCVar1->m_translate).super_RwV3d.x - fVar12 * local_40.x;
      RVar13 = (pCVar1->m_translate).super_RwV3d.y - fVar12 * local_40.y;
      RVar10 = (pCVar1->m_translate).super_RwV3d.z - fVar12 * local_40.z;
      if (2 < iVar2 + 1U) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar17 = 0.5 - (float)iVar9 / (float)iVar8;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        RVar15 = RVar15 + fVar11 * local_50.x * fVar17;
        RVar13 = RVar13 + fVar11 * local_50.y * fVar17;
        RVar10 = RVar10 + fVar11 * local_50.z * fVar17;
      }
                    /* Begin: inline void AddPoint(CPointList * this, CVector NewPoint) */
      iVar5 = iVar6;
      if (iVar6 < 0x18) {
        iVar5 = iVar6 + 1;
        m_Destinations.m_nPoints = iVar5;
        m_Destinations.m_aPoints[iVar6].super_RwV3d.x = RVar15;
        m_Destinations.m_aPoints[iVar6].super_RwV3d.y = RVar13;
        m_Destinations.m_aPoints[iVar6].super_RwV3d.z = RVar10;
      }
      iVar9 = iVar9 + 1;
      iVar6 = iVar5;
    } while (iVar8 != iVar9);
  }
  if (0 < iVar3) {
    iVar8 = 0;
    do {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pLeaderVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pLeaderVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
                    /* Begin: inline void AddPoint(CPointList * this, CVector NewPoint) */
      if (iVar5 < 0x18) {
        fVar16 = (pCVar1->m_translate).super_RwV3d.y;
        fVar14 = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar17 = 0.5 - (float)iVar8 / (float)iVar3;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        m_Destinations.m_nPoints = iVar5 + 1;
        m_Destinations.m_aPoints[iVar5].super_RwV3d.x =
             (pCVar1->m_translate).super_RwV3d.x + fVar12 * local_40.x +
             fVar11 * local_50.x * fVar17;
        m_Destinations.m_aPoints[iVar5].super_RwV3d.y =
             fVar16 + fVar12 * local_40.y + fVar11 * local_50.y * fVar17;
        m_Destinations.m_aPoints[iVar5].super_RwV3d.z =
             fVar14 + fVar12 * local_40.z + fVar11 * local_50.z * fVar17;
        iVar5 = iVar5 + 1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar3 != iVar8);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x767b64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x767b80` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x767b80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x767b80` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x767b80` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x767b80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000282, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x767b90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x767b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x767b94` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x767b94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x767b98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x767b98` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x767b98` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x767b98` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x767b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x767b9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x767b9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x767ba0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x767ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x767ba4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8)` | Load value from memory address |
| 20 | `0x767ba4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x767ba4` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x767ba4` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x767ba4` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x767ba4` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x767ba4` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x767ba4` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x767ba4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000412, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x767ba4` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x10000422, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x767ba4` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x10000502, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x767ba4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000055a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x767ba8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x767ba8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x767ba8` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x767ba8` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x767ba8` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x767ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x767bb0` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x767bb0` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x767bb0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 40 | `0x767bb0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8)` | Load value from memory address |
| 41 | `0x767bb0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000592, 8)` | Load value from memory address |
| 42 | `0x767bb4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 43 | `0x767bb8` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 44 | `0x767bc0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x1000061a, 8)` | Direct function call |
| 45 | `0x767bc0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x767bc0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x767bc0` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x767bc0` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x767bc0` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x767bc0` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x767bc0` | **CAST** | `(unique, 0x1000061a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x767bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x767bc4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x767bc4` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x767bc4` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x767bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000442, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x767bcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x767bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x767bd4` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x767bd4` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x767bd4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 62 | `0x767bd4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059a, 8)` | Load value from memory address |
| 63 | `0x767bd4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a2, 8)` | Load value from memory address |
| 64 | `0x767bdc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000622, 8)` | Direct function call |
| 65 | `0x767bdc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x767bdc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x767bdc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x767bdc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x767bdc` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x767bdc` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x767bdc` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x767bdc` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x767bdc` | **CAST** | `(unique, 0x10000622, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 74 | `0x767be8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x767bf8` | **COPY** | `(ram, 0xd9f618, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x767bfc` | **PIECE** | `(ram, 0xd9f752, 2)` | `(ram, 0xd9f753, 1), (ram, 0xd9f752, 1)` | Concatenate two values into a larger one |
| 77 | `0x767bfc` | **PIECE** | `(ram, 0xd9f751, 3)` | `(ram, 0xd9f752, 2), (ram, 0xd9f751, 1)` | Concatenate two values into a larger one |
| 78 | `0x767bfc` | **PIECE** | `(ram, 0xd9f750, 4)` | `(ram, 0xd9f751, 3), (ram, 0xd9f750, 1)` | Concatenate two values into a larger one |
| 79 | `0x767bfc` | **PIECE** | `(ram, 0xd9f74f, 5)` | `(ram, 0xd9f750, 4), (ram, 0xd9f74f, 1)` | Concatenate two values into a larger one |
| 80 | `0x767bfc` | **PIECE** | `(ram, 0xd9f74e, 6)` | `(ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1)` | Concatenate two values into a larger one |
| 81 | `0x767bfc` | **PIECE** | `(ram, 0xd9f74d, 7)` | `(ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1)` | Concatenate two values into a larger one |
| 82 | `0x767bfc` | **PIECE** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1)` | Concatenate two values into a larger one |
| 83 | `0x767bfc` | **COPY** | `(ram, 0xd9f74c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x767bfc` | **COPY** | `(ram, 0xd9f74d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 85 | `0x767bfc` | **COPY** | `(ram, 0xd9f74e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x767bfc` | **COPY** | `(ram, 0xd9f74f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 87 | `0x767bfc` | **COPY** | `(ram, 0xd9f750, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 88 | `0x767bfc` | **COPY** | `(ram, 0xd9f751, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x767bfc` | **COPY** | `(ram, 0xd9f752, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x767bfc` | **COPY** | `(ram, 0xd9f753, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 91 | `0x767c00` | **PIECE** | `(ram, 0xd9f74a, 2)` | `(ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1)` | Concatenate two values into a larger one |
| 92 | `0x767c00` | **PIECE** | `(ram, 0xd9f749, 3)` | `(ram, 0xd9f74a, 2), (ram, 0xd9f749, 1)` | Concatenate two values into a larger one |
| 93 | `0x767c00` | **PIECE** | `(ram, 0xd9f748, 4)` | `(ram, 0xd9f749, 3), (ram, 0xd9f748, 1)` | Concatenate two values into a larger one |
| 94 | `0x767c00` | **PIECE** | `(ram, 0xd9f747, 5)` | `(ram, 0xd9f748, 4), (ram, 0xd9f747, 1)` | Concatenate two values into a larger one |
| 95 | `0x767c00` | **PIECE** | `(ram, 0xd9f746, 6)` | `(ram, 0xd9f747, 5), (ram, 0xd9f746, 1)` | Concatenate two values into a larger one |
| 96 | `0x767c00` | **PIECE** | `(ram, 0xd9f745, 7)` | `(ram, 0xd9f746, 6), (ram, 0xd9f745, 1)` | Concatenate two values into a larger one |
| 97 | `0x767c00` | **PIECE** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f745, 7), (ram, 0xd9f744, 1)` | Concatenate two values into a larger one |
| 98 | `0x767c00` | **COPY** | `(ram, 0xd9f744, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x767c00` | **COPY** | `(ram, 0xd9f745, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x767c00` | **COPY** | `(ram, 0xd9f746, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x767c00` | **COPY** | `(ram, 0xd9f747, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 102 | `0x767c00` | **COPY** | `(ram, 0xd9f748, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 103 | `0x767c00` | **COPY** | `(ram, 0xd9f749, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x767c00` | **COPY** | `(ram, 0xd9f74a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 105 | `0x767c00` | **COPY** | `(ram, 0xd9f74b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x767c04` | **PIECE** | `(ram, 0xd9f742, 2)` | `(ram, 0xd9f743, 1), (ram, 0xd9f742, 1)` | Concatenate two values into a larger one |
| 107 | `0x767c04` | **PIECE** | `(ram, 0xd9f741, 3)` | `(ram, 0xd9f742, 2), (ram, 0xd9f741, 1)` | Concatenate two values into a larger one |
| 108 | `0x767c04` | **PIECE** | `(ram, 0xd9f740, 4)` | `(ram, 0xd9f741, 3), (ram, 0xd9f740, 1)` | Concatenate two values into a larger one |
| 109 | `0x767c04` | **PIECE** | `(ram, 0xd9f73f, 5)` | `(ram, 0xd9f740, 4), (ram, 0xd9f73f, 1)` | Concatenate two values into a larger one |
| 110 | `0x767c04` | **PIECE** | `(ram, 0xd9f73e, 6)` | `(ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1)` | Concatenate two values into a larger one |
| 111 | `0x767c04` | **PIECE** | `(ram, 0xd9f73d, 7)` | `(ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1)` | Concatenate two values into a larger one |
| 112 | `0x767c04` | **PIECE** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1)` | Concatenate two values into a larger one |
| 113 | `0x767c04` | **COPY** | `(ram, 0xd9f73c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x767c04` | **COPY** | `(ram, 0xd9f73d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x767c04` | **COPY** | `(ram, 0xd9f73e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 116 | `0x767c04` | **COPY** | `(ram, 0xd9f73f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 117 | `0x767c04` | **COPY** | `(ram, 0xd9f740, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x767c04` | **COPY** | `(ram, 0xd9f741, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 119 | `0x767c04` | **COPY** | `(ram, 0xd9f742, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x767c04` | **COPY** | `(ram, 0xd9f743, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x767c08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 122 | `0x767c08` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x767c0c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 124 | `0x767c10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 125 | `0x767c10` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 126 | `0x767c10` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100005da, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x767c10` | **COPY** | `(unique, 0x100005da, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 128 | `0x767c14` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 129 | `0x767c1c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x26500, 4)` | Integer subtraction |
| 130 | `0x767c20` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 131 | `0x767c20` | **CBRANCH** | `` | `(ram, 0x767cd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x767c20` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x767c20` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x767c20` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x767c20` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x767c30` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x767c34` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x767c38` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x767c38` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x767c38` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x767c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000452, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x767c3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 143 | `0x767c40` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 144 | `0x767c48` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 145 | `0x767c4c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 146 | `0x767c50` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| 147 | `0x767c54` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 148 | `0x767c58` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 149 | `0x767c5c` | **COPY** | `(unique, 0x1000060a, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 150 | `0x767c60` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x767c60` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000060a, 4), (unique, 0x1000060e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x767c60` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x767c60` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x767c60` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x767c60` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x767c60` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x767c60` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x767c60` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x767c60` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x767c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000462, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x767c64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x767c68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x767c6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x767c6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005ee, 8), (unique, 0x100005f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x767c6c` | **COPY** | `(unique, 0x100005ee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 166 | `0x767c6c` | **COPY** | `(unique, 0x100005f6, 8)` | `(unique, 0x1000062a, 8)` | Direct copy/assignment of a value |
| 167 | `0x767c6c` | **CAST** | `(unique, 0x1000062a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 168 | `0x767c70` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000472, 8)` | Load value from memory address |
| 169 | `0x767c70` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 170 | `0x767c70` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x767c70` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x767c70` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x767c70` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x767c70` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x767c70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000031a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x767c74` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x767c74` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x767c74` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x767c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x767c78` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 181 | `0x767c7c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 182 | `0x767c80` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 183 | `0x767c84` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 184 | `0x767c88` | **CBRANCH** | `` | `(ram, 0x767cac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 185 | `0x767c90` | **INT2FLOAT** | `(register, 0x5260, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 186 | `0x767c94` | **FLOAT_DIV** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5000, 4)` | Floating-point division |
| 187 | `0x767c98` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(const, 0x3f000000, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 188 | `0x767c9c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 189 | `0x767ca0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 190 | `0x767ca0` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 191 | `0x767ca4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 192 | `0x767ca4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 193 | `0x767ca8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 194 | `0x767ca8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 195 | `0x767cac` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x767cac` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x767cac` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x767cb0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 199 | `0x767cb0` | **CBRANCH** | `` | `(ram, 0x767cc8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 200 | `0x767cb0` | **COPY** | `(unique, 0x10000606, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 201 | `0x767cb4` | **INT_SEXT** | `(unique, 0x100005aa, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 202 | `0x767cb4` | **INT_SEXT** | `(unique, 0x100005b2, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 203 | `0x767cb4` | **INT_SEXT** | `(unique, 0x100005ba, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 204 | `0x767cb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 205 | `0x767cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053a, 8), (register, 0x5220, 4)` | Store value to memory address |
| 206 | `0x767cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4)` | Store value to memory address |
| 207 | `0x767cc0` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(unique, 0x10000612, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x767cc0` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x767cc0` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x767cc0` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x767cc0` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x767cc0` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x767cc0` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x767cc0` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x767cc0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x767cc0` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x767cc0` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x1000005a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x767cc0` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000007a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x767cc0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001fa, 8), (unique, 0x100005aa, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x767cc0` | **PTRADD** | `(unique, 0x10000342, 8)` | `(unique, 0x10000212, 8), (unique, 0x100005b2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x767cc0` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x767cc0` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x767cc0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000034a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x767cc0` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x767cc0` | **COPY** | `(unique, 0x10000612, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 226 | `0x767cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 227 | `0x767cc4` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x767cc4` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x767cc4` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x767cc4` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x767cc4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x767cc4` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x767cc4` | **PTRADD** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000022a, 8), (unique, 0x100005ba, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x767cc4` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x767cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000362, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x767cc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 237 | `0x767cc8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000606, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x767cc8` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x767cc8` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x767cc8` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x767cc8` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x767ccc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x26500, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 243 | `0x767cd0` | **CBRANCH** | `` | `(ram, 0x767c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x767cd0` | **COPY** | `(unique, 0x1000060e, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 245 | `0x767cd4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x767cd4` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x767cd4` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x767cd4` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x767cd4` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x767cd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 251 | `0x767cd8` | **CBRANCH** | `` | `(ram, 0x767d7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 252 | `0x767ce8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 253 | `0x767cec` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x767cec` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x767cec` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x767cec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x767cf0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 258 | `0x767cf8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 259 | `0x767cfc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 260 | `0x767d00` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| 261 | `0x767d04` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 262 | `0x767d08` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 263 | `0x767d10` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x767d10` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x767d10` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x767d10` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x767d10` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x767d10` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x767d10` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x767d10` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x767d10` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x767d10` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x767d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x767d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x767d18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 276 | `0x767d1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x767d1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005de, 8), (unique, 0x100005e6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x767d1c` | **COPY** | `(unique, 0x100005de, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 279 | `0x767d1c` | **COPY** | `(unique, 0x100005e6, 8)` | `(unique, 0x10000632, 8)` | Direct copy/assignment of a value |
| 280 | `0x767d1c` | **CAST** | `(unique, 0x10000632, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 281 | `0x767d24` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 282 | `0x767d24` | **CBRANCH** | `` | `(ram, 0x767d70, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 283 | `0x767d24` | **COPY** | `(unique, 0x100005fe, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 284 | `0x767d28` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 285 | `0x767d28` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 286 | `0x767d28` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x767d28` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x767d28` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x767d28` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x767d28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000392, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x767d28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x767d30` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 293 | `0x767d34` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 294 | `0x767d38` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x3f000000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 295 | `0x767d3c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 296 | `0x767d40` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 297 | `0x767d44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 298 | `0x767d44` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 299 | `0x767d48` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d2, 8)` | Load value from memory address |
| 300 | `0x767d48` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x767d48` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x767d48` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x767d4c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5060, 4)` | Floating-point addition |
| 304 | `0x767d50` | **INT_SEXT** | `(unique, 0x100005c2, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 305 | `0x767d50` | **INT_SEXT** | `(unique, 0x100005ca, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 306 | `0x767d50` | **INT_SEXT** | `(unique, 0x100005d2, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 307 | `0x767d54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 308 | `0x767d58` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point addition |
| 309 | `0x767d5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 310 | `0x767d5c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 311 | `0x767d60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 312 | `0x767d60` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 313 | `0x767d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000552, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 314 | `0x767d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4)` | Store value to memory address |
| 315 | `0x767d68` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(unique, 0x10000616, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x767d68` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x767d68` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x767d68` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x767d68` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x767d68` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x767d68` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x767d68` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x767d68` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x767d68` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x767d68` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000006a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x767d68` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000008a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x767d68` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000242, 8), (unique, 0x100005c2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x767d68` | **PTRADD** | `(unique, 0x100003c2, 8)` | `(unique, 0x1000025a, 8), (unique, 0x100005ca, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x767d68` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x767d68` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x767d68` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x767d68` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x767d68` | **COPY** | `(unique, 0x10000616, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 334 | `0x767d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4)` | Store value to memory address |
| 335 | `0x767d6c` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x767d6c` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x767d6c` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x767d6c` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x767d6c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x767d6c` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x100000aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x767d6c` | **PTRADD** | `(unique, 0x100003da, 8)` | `(unique, 0x10000272, 8), (unique, 0x100005d2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x767d6c` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x767d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x767d6c` | **COPY** | `(unique, 0x10000602, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 345 | `0x767d70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 346 | `0x767d70` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100005fe, 4), (unique, 0x10000602, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x767d70` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x767d70` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x767d70` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x767d70` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x767d74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 352 | `0x767d78` | **CBRANCH** | `` | `(ram, 0x767d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 353 | `0x767d7c` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x767d7c` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x767d7c` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x767d7c` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x767d8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 358 | `0x767d8c` | **COPY** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4)` | Direct copy/assignment of a value |
| 359 | `0x767d8c` | **COPY** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8)` | Direct copy/assignment of a value |
| 360 | `0x767d8c` | **COPY** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8)` | Direct copy/assignment of a value |
| 361 | `0x767d8c` | **COPY** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 145 | 1693 | 1548 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 772 | 1499 | 727 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 769 | 1513 | 744 |
| pCVar1 | (unique, 0x100005de, 8) | ? | — | 769 | 1694 | 925 |
| pCVar1 | (unique, 0x100005e6, 8) | ? | — | 769 | 1695 | 926 |
| pCVar1 | (unique, 0x100005ee, 8) | ? | — | 772 | 1696 | 924 |
| pCVar1 | (unique, 0x100005f6, 8) | ? | — | 772 | 1697 | 925 |
| iVar6 | (unique, 0x1000060a, 4) | ? | — | 1340 | 1701 | 361 |
| iVar6 | (unique, 0x1000060e, 4) | ? | — | 1340 | 1702 | 362 |
| iVar6 | (register, 0x4048, 4) | ? | — | 378 | 1700 | 1322 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 387 | 1703 | 1316 |
| iVar5 | (unique, 0x100005fe, 4) | ? | — | 1336 | 1698 | 362 |
| iVar5 | (unique, 0x10000602, 4) | ? | — | 1336 | 1699 | 363 |
| iVar5 | (unique, 0x10000606, 4) | ? | — | 1338 | 1700 | 362 |
| iVar5 | (register, 0x4048, 4) | ? | — | 541 | 1698 | 1157 |
| iVar5 | (register, 0x4048, 4) | ? | — | 1334 | 1335 | 1 |
| iVar5 | (register, 0x4048, 4) | ? | — | 1333 | 1334 | 1 |
| iVar5 | (register, 0x4048, 4) | ? | — | 1334 | 1702 | 368 |
| iVar5 | (register, 0x4048, 4) | ? | — | 1335 | 1336 | 1 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 52 | 1545 | 1493 |
| iVar3 | (unique, 0x79a00, 4) | ? | — | 175 | 638 | 463 |
| RVar10 | (register, 0x50e0, 4) | ? | — | 398 | 1126 | 728 |
| RVar10 | (register, 0x50e0, 4) | ? | — | 327 | 1126 | 799 |
| RVar10 | (register, 0x50e0, 4) | ? | — | 365 | 1126 | 761 |
| local_40 | (register, 0x4040, 8) | ? | — | 1377 | 1634 | 257 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1377 | 1378 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1378 | 1396 | 18 |
| pPedList | (register, 0x4000, 8) | ? | — | 1490 | 1490 | 0 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 402 | 1350 | 948 |
| iVar9 | (register, 0x4060, 4) | ? | — | 340 | 1350 | 1010 |
| iVar9 | (register, 0x4060, 4) | ? | — | 1349 | 1350 | 1 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 630 | 1359 | 729 |
| iVar8 | (unique, 0x26500, 4) | ? | — | 163 | 410 | 247 |
| iVar8 | (unique, 0x34700, 4) | ? | — | 163 | 748 | 585 |
| iVar8 | (unique, 0x34700, 4) | ? | — | 161 | 748 | 587 |
| iVar8 | (unique, 0x100005da, 4) | ? | — | 748 | 1693 | 945 |
| iVar8 | (register, 0x4058, 4) | ? | — | 561 | 1359 | 798 |
| iVar8 | (register, 0x4058, 4) | ? | — | 1358 | 1359 | 1 |
| local_50 | (register, 0x4040, 8) | ? | — | 1370 | 1639 | 269 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1370 | 1398 | 28 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 93 | 1638 | 1545 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 50 | 1633 | 1583 |
| pCVar7 | (register, 0x4070, 8) | ? | — | 507 | 1508 | 1001 |
| pCVar7 | (register, 0x4080, 8) | ? | — | 267 | 1495 | 1228 |
| pLeaderVehicle | (register, 0x4008, 8) | ? | — | 1479 | 1506 | 27 |
| fVar14 | (register, 0x5200, 4) | ? | — | 550 | 576 | 26 |
| RVar13 | (register, 0x5200, 4) | ? | — | 396 | 1194 | 798 |
| RVar13 | (register, 0x5200, 4) | ? | — | 322 | 1194 | 872 |
| RVar13 | (register, 0x5200, 4) | ? | — | 363 | 1194 | 831 |
| fVar12 | (register, 0x5120, 4) | ? | — | 78 | 498 | 420 |
| fVar11 | (register, 0x5100, 4) | ? | — | 83 | 581 | 498 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 571 | 617 | 46 |
| fVar17 | (register, 0x5260, 4) | ? | — | 350 | 364 | 14 |
| fVar16 | (register, 0x5240, 4) | ? | — | 544 | 594 | 50 |
| RVar15 | (register, 0x5220, 4) | ? | — | 394 | 1230 | 836 |
| RVar15 | (register, 0x5220, 4) | ? | — | 317 | 1230 | 913 |
| RVar15 | (register, 0x5220, 4) | ? | — | 361 | 1230 | 869 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedList | CPedList * | 1 |
| pLeaderVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x767c6c | PTRSUB@0x767c70, PTRSUB@0x767c70, PTRSUB@0x767c74 |
| pCVar1 | (unique, 0x3b500, 8) | 0x767d1c | PTRSUB@0x767d28, PTRSUB@0x767d28, PTRSUB@0x767d48 |
| iVar6 | (register, 0x4048, 4) | 0x767c60 | INT_SLESS@0x767cb0, COPY@0x767cb0, INT_ADD@0x767cb8, INT_SEXT@0x767cb4, INT_SEXT@0x767c... |
| iVar5 | (register, 0x4048, 4) | 0x767d10 | INT_SLESS@0x767d24, COPY@0x767d24, INT_ADD@0x767d54, INT_SEXT@0x767d50, INT_SEXT@0x767d... |
| iVar5 | (register, 0x4048, 4) | 0x767cd4 | MULTIEQUAL@0x767d10 |
| iVar5 | (register, 0x4048, 4) | 0x767cc8 | COPY@0x767cd0, MULTIEQUAL@0x767cd4 |
| iVar5 | (register, 0x4048, 4) | 0x767d70 | MULTIEQUAL@0x767d10 |
| RVar10 | (register, 0x50e0, 4) | 0x767cac | STORE@0x767cc4 |
| iVar9 | (register, 0x4060, 4) | 0x767c60 | INT2FLOAT@0x767c90, INT_ADD@0x767cc8 |
| iVar8 | (unique, 0x34700, 4) | 0x767c10 | INT_SRIGHT@0x767c14 |
| iVar8 | (register, 0x4058, 4) | 0x767d10 | INT2FLOAT@0x767d30, INT_ADD@0x767d70 |
| RVar13 | (register, 0x5200, 4) | 0x767cac | STORE@0x767cc0 |
| RVar15 | (register, 0x5220, 4) | 0x767cac | STORE@0x767cc0 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 174

## Decompiler AST

Nodes: 744 | Edges: 743

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x767b64 | — |
| block_1 | BlockNode | B1 | 0x767c10 | — |
| block_2 | BlockNode | B2 | 0x767c10 | — |
| block_3 | BlockNode | B3 | 0x767c24 | — |
| block_4 | BlockNode | B4 | 0x767c60 | — |
| block_5 | BlockNode | B5 | 0x767c6c | — |
| block_6 | BlockNode | B6 | 0x767c6c | — |
| block_7 | BlockNode | B7 | 0x767c8c | — |
| block_8 | BlockNode | B8 | 0x767cac | — |
| block_9 | BlockNode | B9 | 0x767cb4 | — |
| block_10 | BlockNode | B10 | 0x767cc8 | — |
| block_11 | BlockNode | B11 | 0x767cd4 | — |
| block_12 | BlockNode | B12 | 0x767cdc | — |
| block_13 | BlockNode | B13 | 0x767d10 | — |
| block_14 | BlockNode | B14 | 0x767d1c | — |
| block_15 | BlockNode | B15 | 0x767d1c | — |
| block_16 | BlockNode | B16 | 0x767d28 | — |
| block_17 | BlockNode | B17 | 0x767d70 | — |
| block_18 | BlockNode | B18 | 0x767d7c | — |
| stmt_0 | StmtNode | assignment | 0x767b64 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x767b80 | 1 |
| expr_3 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x767b80 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x767b80 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x767b80 | 4 |
| expr_9 | ExprNode | (unique, 0x10000282, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x767b80 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000282, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x767b90 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x767b94 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x767b94 | 8 |
| expr_17 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x767b94 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x767b98 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x767b98 | 11 |
| expr_23 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x767b98 | 12 |
| expr_25 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x767b98 | 13 |
| expr_27 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x767b98 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fa, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x767b9c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x767b9c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | load | 0x767ba0 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x767ba0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x767ba4 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000040a, 8) | — | — |
| stmt_40 | StmtNode | load | 0x767ba4 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x767ba4 | 21 |
| expr_43 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x767ba4 | 22 |
| expr_45 | ExprNode | (unique, 0x100002ba, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x767ba4 | 23 |
| expr_47 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x767ba4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x767ba4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000412, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x767ba4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000422, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x767ba4 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000412, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x767ba4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000502, 8) (unique, 0x10000422, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x767ba4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000055a, 8) (unique, 0x10000502, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x767ba4 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000055a, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x767ba8 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x767ba8 | 32 |
| expr_65 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x767ba8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000432, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x767ba8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000512, 8) (unique, 0x10000432, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x767ba8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x10000512, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x767ba8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000056a, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x767bb0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000058a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x767bb0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000592, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x767bb0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | load | 0x767bb0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000058a, 8) | — | — |
| stmt_82 | StmtNode | load | 0x767bb0 | 41 |
| expr_83 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000592, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x767bb4 | 42 |
| expr_85 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x767bb8 | 43 |
| expr_87 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | call | 0x767bc0 | 44 |
| expr_89 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x1000061a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x767bc0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x5b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x767bc0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x5b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x767bc0 | 47 |
| expr_95 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (const, 0x5b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x767bc0 | 48 |
| expr_97 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (const, 0x5b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x767bc0 | 49 |
| expr_99 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (const, 0x5b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x767bc0 | 50 |
| expr_101 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (const, 0x5b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x767bc0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | load | 0x767bc4 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x767bc4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x767bc4 | 54 |
| expr_109 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x767bc4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000442, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x767bc4 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000442, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | load | 0x767bcc | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x767bcc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x767bd4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000059a, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x767bd4 | 60 |
| expr_121 | ExprNode | (unique, 0x100005a2, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x767bd4 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_124 | StmtNode | load | 0x767bd4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000059a, 8) | — | — |
| stmt_126 | StmtNode | load | 0x767bd4 | 63 |
| expr_127 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100005a2, 8) | — | — |
| stmt_128 | StmtNode | call | 0x767bdc | 64 |
| expr_129 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x10000622, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x767bdc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (const, 0x69, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x767bdc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x69, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x767bdc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x69, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x767bdc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x69, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x767bdc | 69 |
| expr_139 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (const, 0x69, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x767bdc | 70 |
| expr_141 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (const, 0x69, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x767bdc | 71 |
| expr_143 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (const, 0x69, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x767bdc | 72 |
| expr_145 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (const, 0x69, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x767bdc | 73 |
| expr_147 | ExprNode | (unique, 0x10000622, 8) (register, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x767be8 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x767bf8 | 75 |
| expr_151 | ExprNode | (ram, 0xd9f618, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x767bfc | 76 |
| expr_153 | ExprNode | (ram, 0xd9f752, 2) (ram, 0xd9f753, 1), (ram, 0xd9f752, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x767bfc | 77 |
| expr_155 | ExprNode | (ram, 0xd9f751, 3) (ram, 0xd9f752, 2), (ram, 0xd9f751, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x767bfc | 78 |
| expr_157 | ExprNode | (ram, 0xd9f750, 4) (ram, 0xd9f751, 3), (ram, 0xd9f750, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x767bfc | 79 |
| expr_159 | ExprNode | (ram, 0xd9f74f, 5) (ram, 0xd9f750, 4), (ram, 0xd9f74f, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x767bfc | 80 |
| expr_161 | ExprNode | (ram, 0xd9f74e, 6) (ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x767bfc | 81 |
| expr_163 | ExprNode | (ram, 0xd9f74d, 7) (ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x767bfc | 82 |
| expr_165 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x767bfc | 83 |
| expr_167 | ExprNode | (ram, 0xd9f74c, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x767bfc | 84 |
| expr_169 | ExprNode | (ram, 0xd9f74d, 1) (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x767bfc | 85 |
| expr_171 | ExprNode | (ram, 0xd9f74e, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x767bfc | 86 |
| expr_173 | ExprNode | (ram, 0xd9f74f, 1) (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x767bfc | 87 |
| expr_175 | ExprNode | (ram, 0xd9f750, 1) (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x767bfc | 88 |
| expr_177 | ExprNode | (ram, 0xd9f751, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x767bfc | 89 |
| expr_179 | ExprNode | (ram, 0xd9f752, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x767bfc | 90 |
| expr_181 | ExprNode | (ram, 0xd9f753, 1) (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x767c00 | 91 |
| expr_183 | ExprNode | (ram, 0xd9f74a, 2) (ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x767c00 | 92 |
| expr_185 | ExprNode | (ram, 0xd9f749, 3) (ram, 0xd9f74a, 2), (ram, 0xd9f749, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x767c00 | 93 |
| expr_187 | ExprNode | (ram, 0xd9f748, 4) (ram, 0xd9f749, 3), (ram, 0xd9f748, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x767c00 | 94 |
| expr_189 | ExprNode | (ram, 0xd9f747, 5) (ram, 0xd9f748, 4), (ram, 0xd9f747, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x767c00 | 95 |
| expr_191 | ExprNode | (ram, 0xd9f746, 6) (ram, 0xd9f747, 5), (ram, 0xd9f746, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x767c00 | 96 |
| expr_193 | ExprNode | (ram, 0xd9f745, 7) (ram, 0xd9f746, 6), (ram, 0xd9f745, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x767c00 | 97 |
| expr_195 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f745, 7), (ram, 0xd9f744, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x767c00 | 98 |
| expr_197 | ExprNode | (ram, 0xd9f744, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x767c00 | 99 |
| expr_199 | ExprNode | (ram, 0xd9f745, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x767c00 | 100 |
| expr_201 | ExprNode | (ram, 0xd9f746, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x767c00 | 101 |
| expr_203 | ExprNode | (ram, 0xd9f747, 1) (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x767c00 | 102 |
| expr_205 | ExprNode | (ram, 0xd9f748, 1) (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x767c00 | 103 |
| expr_207 | ExprNode | (ram, 0xd9f749, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x767c00 | 104 |
| expr_209 | ExprNode | (ram, 0xd9f74a, 1) (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x767c00 | 105 |
| expr_211 | ExprNode | (ram, 0xd9f74b, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x767c04 | 106 |
| expr_213 | ExprNode | (ram, 0xd9f742, 2) (ram, 0xd9f743, 1), (ram, 0xd9f742, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x767c04 | 107 |
| expr_215 | ExprNode | (ram, 0xd9f741, 3) (ram, 0xd9f742, 2), (ram, 0xd9f741, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x767c04 | 108 |
| expr_217 | ExprNode | (ram, 0xd9f740, 4) (ram, 0xd9f741, 3), (ram, 0xd9f740, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x767c04 | 109 |
| expr_219 | ExprNode | (ram, 0xd9f73f, 5) (ram, 0xd9f740, 4), (ram, 0xd9f73f, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x767c04 | 110 |
| expr_221 | ExprNode | (ram, 0xd9f73e, 6) (ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x767c04 | 111 |
| expr_223 | ExprNode | (ram, 0xd9f73d, 7) (ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x767c04 | 112 |
| expr_225 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x767c04 | 113 |
| expr_227 | ExprNode | (ram, 0xd9f73c, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x767c04 | 114 |
| expr_229 | ExprNode | (ram, 0xd9f73d, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x767c04 | 115 |
| expr_231 | ExprNode | (ram, 0xd9f73e, 1) (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x767c04 | 116 |
| expr_233 | ExprNode | (ram, 0xd9f73f, 1) (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x767c04 | 117 |
| expr_235 | ExprNode | (ram, 0xd9f740, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x767c04 | 118 |
| expr_237 | ExprNode | (ram, 0xd9f741, 1) (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x767c04 | 119 |
| expr_239 | ExprNode | (ram, 0xd9f742, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x767c04 | 120 |
| expr_241 | ExprNode | (ram, 0xd9f743, 1) (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | load | 0x767c08 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x767c08 | 122 |
| expr_245 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x767c0c | 123 |
| expr_247 | ExprNode | (register, 0x107, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x767c10 | 124 |
| expr_249 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x767c10 | 125 |
| expr_251 | ExprNode | (unique, 0x34700, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x767c10 | 126 |
| expr_253 | ExprNode | (unique, 0x34700, 4) (unique, 0x100005da, 4), (unique, 0x34700, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x767c10 | 127 |
| expr_255 | ExprNode | (unique, 0x100005da, 4) (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x767c14 | 128 |
| expr_257 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x767c1c | 129 |
| expr_259 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x26500, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x767c20 | 130 |
| expr_261 | ExprNode | (unique, 0x2b00, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x767c20 | 131 |
| expr_263 | ExprNode | None (ram, 0x767cd4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x767c20 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x767c20 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x767c20 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x767c20 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x767c30 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x767c34 | 137 |
| expr_275 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x767c38 | 138 |
| expr_277 | ExprNode | (unique, 0x10000122, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x767c38 | 139 |
| expr_279 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x767c38 | 140 |
| expr_281 | ExprNode | (unique, 0x10000452, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x767c38 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000452, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x767c3c | 142 |
| expr_285 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x767c40 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (unique, 0x26500, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x767c48 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x767c4c | 145 |
| expr_291 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x767c50 | 146 |
| expr_293 | ExprNode | (register, 0x5080, 4) (register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x767c54 | 147 |
| expr_295 | ExprNode | (register, 0x50a0, 4) (register, 0x5100, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x767c58 | 148 |
| expr_297 | ExprNode | (register, 0x50c0, 4) (register, 0x5120, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x767c5c | 149 |
| expr_299 | ExprNode | (unique, 0x1000060a, 4) (register, 0x4048, 4) | — | — |
| stmt_300 | StmtNode | load | 0x767c60 | 150 |
| expr_301 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x767c60 | 151 |
| expr_303 | ExprNode | (register, 0x4048, 4) (unique, 0x1000060a, 4), (unique, 0x1000060e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x767c60 | 152 |
| expr_305 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x767c60 | 153 |
| expr_307 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x767c60 | 154 |
| expr_309 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x767c60 | 155 |
| expr_311 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x767c60 | 156 |
| expr_313 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x767c60 | 157 |
| expr_315 | ExprNode | (unique, 0x10000132, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x767c60 | 158 |
| expr_317 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x767c60 | 159 |
| expr_319 | ExprNode | (unique, 0x10000462, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x767c60 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000462, 8), (const, 0x18, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x767c64 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x30, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x767c68 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x767c6c | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x767c6c | 164 |
| expr_329 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005ee, 8), (unique, 0x100005f6, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x767c6c | 165 |
| expr_331 | ExprNode | (unique, 0x100005ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x767c6c | 166 |
| expr_333 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x1000062a, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x767c6c | 167 |
| expr_335 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | load | 0x767c70 | 168 |
| expr_337 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000472, 8) | — | — |
| stmt_338 | StmtNode | load | 0x767c70 | 169 |
| expr_339 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x767c70 | 170 |
| expr_341 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x767c70 | 171 |
| expr_343 | ExprNode | (unique, 0x10000152, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x767c70 | 172 |
| expr_345 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x767c70 | 173 |
| expr_347 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x767c70 | 174 |
| expr_349 | ExprNode | (unique, 0x10000472, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x767c70 | 175 |
| expr_351 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000031a, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | load | 0x767c74 | 176 |
| expr_353 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x767c74 | 177 |
| expr_355 | ExprNode | (unique, 0x10000162, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x767c74 | 178 |
| expr_357 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x767c74 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032a, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x767c78 | 180 |
| expr_361 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x22f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x767c7c | 181 |
| expr_363 | ExprNode | (register, 0x5220, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x767c80 | 182 |
| expr_365 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x767c84 | 183 |
| expr_367 | ExprNode | (register, 0x50e0, 4) (register, 0x5240, 4), (register, 0x50c0, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x767c88 | 184 |
| expr_369 | ExprNode | None (ram, 0x767cac, 1), (register, 0x105, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x767c90 | 185 |
| expr_371 | ExprNode | (register, 0x5260, 4) (register, 0x4060, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x767c94 | 186 |
| expr_373 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x767c98 | 187 |
| expr_375 | ExprNode | (register, 0x5260, 4) (const, 0x3f000000, 4), (register, 0x5260, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x767c9c | 188 |
| expr_377 | ExprNode | (register, 0x5240, 4) (register, 0x5100, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x767ca0 | 189 |
| expr_379 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5260, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x767ca0 | 190 |
| expr_381 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x767ca4 | 191 |
| expr_383 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5260, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x767ca4 | 192 |
| expr_385 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x767ca8 | 193 |
| expr_387 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x767ca8 | 194 |
| expr_389 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x767cac | 195 |
| expr_391 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x767cac | 196 |
| expr_393 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x767cac | 197 |
| expr_395 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x767cb0 | 198 |
| expr_397 | ExprNode | (unique, 0x2800, 1) (register, 0x4048, 4), (const, 0x18, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x767cb0 | 199 |
| expr_399 | ExprNode | None (ram, 0x767cc8, 1), (unique, 0x2800, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x767cb0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000606, 4) (register, 0x4048, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x767cb4 | 201 |
| expr_403 | ExprNode | (unique, 0x100005aa, 8) (register, 0x4048, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x767cb4 | 202 |
| expr_405 | ExprNode | (unique, 0x100005b2, 8) (register, 0x4048, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x767cb4 | 203 |
| expr_407 | ExprNode | (unique, 0x100005ba, 8) (register, 0x4048, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x767cb8 | 204 |
| expr_409 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_410 | StmtNode | store | 0x767cc0 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053a, 8), (register, 0x5220, 4) | — | — |
| stmt_412 | StmtNode | store | 0x767cc0 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x767cc0 | 207 |
| expr_415 | ExprNode | (ram, 0xd9f618, 4) (unique, 0x10000612, 4), (const, 0x18a, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x767cc0 | 208 |
| expr_417 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (const, 0x18c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x767cc0 | 209 |
| expr_419 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (const, 0x18a, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x767cc0 | 210 |
| expr_421 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (const, 0x18c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x767cc0 | 211 |
| expr_423 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (const, 0x18a, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x767cc0 | 212 |
| expr_425 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (const, 0x18c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x767cc0 | 213 |
| expr_427 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (const, 0x18a, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x767cc0 | 214 |
| expr_429 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (const, 0x18c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x767cc0 | 215 |
| expr_431 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xd9f618, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x767cc0 | 216 |
| expr_433 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xd9f618, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x767cc0 | 217 |
| expr_435 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x1000005a, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x767cc0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000007a, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x767cc0 | 219 |
| expr_439 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001fa, 8), (unique, 0x100005aa, 8), (const,... | — | — |
| stmt_440 | StmtNode | assignment | 0x767cc0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000342, 8) (unique, 0x10000212, 8), (unique, 0x100005b2, 8), (co... | — | — |
| stmt_442 | StmtNode | assignment | 0x767cc0 | 221 |
| expr_443 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x767cc0 | 222 |
| expr_445 | ExprNode | (unique, 0x1000048a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x767cc0 | 223 |
| expr_447 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000034a, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x767cc0 | 224 |
| expr_449 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x1000048a, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x767cc0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000612, 4) (unique, 0x22f00, 4) | — | — |
| stmt_452 | StmtNode | store | 0x767cc4 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x767cc4 | 227 |
| expr_455 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (const, 0x18e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x767cc4 | 228 |
| expr_457 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (const, 0x18e, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x767cc4 | 229 |
| expr_459 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (const, 0x18e, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x767cc4 | 230 |
| expr_461 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (const, 0x18e, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x767cc4 | 231 |
| expr_463 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xd9f618, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x767cc4 | 232 |
| expr_465 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x1000009a, 8), (const, 0x4, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x767cc4 | 233 |
| expr_467 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x1000022a, 8), (unique, 0x100005ba, 8), (co... | — | — |
| stmt_468 | StmtNode | assignment | 0x767cc4 | 234 |
| expr_469 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000035a, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x767cc4 | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000362, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x767cc8 | 236 |
| expr_473 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x767cc8 | 237 |
| expr_475 | ExprNode | (register, 0x4048, 4) (unique, 0x10000606, 4), (unique, 0x22f00, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x767cc8 | 238 |
| expr_477 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x767cc8 | 239 |
| expr_479 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x767b64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x767b80 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x767b80 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x767b80 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x767b80 | (unique, 0x10000282, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 5 | 0x767b80 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000282, 8), (const, 0x32, 8) | inferred |
| 6 | 0x767b90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 7 | 0x767b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x767b94 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 9 | 0x767b94 | (unique, 0xe300, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x767b98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x767b98 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x767b98 | (unique, 0x10000292, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 13 | 0x767b98 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 14 | 0x767b98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fa, 8), (const, 0x18, 8) | inferred |
| 15 | 0x767b9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x767b9c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 17 | 0x767ba0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x767ba0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 19 | 0x767ba4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000040a, 8) | exact |
| 20 | 0x767ba4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x767ba4 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x767ba4 | (unique, 0x100002ba, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x767ba4 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x767ba4 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 25 | 0x767ba4 | (unique, 0x10000412, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 26 | 0x767ba4 | (unique, 0x10000422, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 27 | 0x767ba4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000412, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000412, 8), (const, 0xc, 8) | inferred |
| 28 | 0x767ba4 | (unique, 0x10000502, 8) = ptrsub((unique, 0x10000422, 8), (const, 0xc, 8)) | (unique, 0x10000502, 8) | (unique, 0x10000422, 8), (const, 0xc, 8) | inferred |
| 29 | 0x767ba4 | (unique, 0x1000055a, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (unique, 0x10000502, 8), (const, 0x0, 8) | inferred |
| 30 | 0x767ba4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000055a, 8), (const, 0x4, 8) | inferred |
| 31 | 0x767ba8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x767ba8 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x767ba8 | (unique, 0x10000432, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 34 | 0x767ba8 | (unique, 0x10000512, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x10000432, 8), (const, 0x0, 8) | inferred |
| 35 | 0x767ba8 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x10000512, 8), (const, 0x0, 8) | inferred |
| 36 | 0x767ba8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056a, 8), (const, 0x4, 8) | inferred |
| 37 | 0x767bb0 | (unique, 0x1000058a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 38 | 0x767bb0 | (unique, 0x10000592, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000592, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 39 | 0x767bb0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 40 | 0x767bb0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000058a, 8) | exact |
| 41 | 0x767bb0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000592, 8) | exact |
| 42 | 0x767bb4 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 43 | 0x767bb8 | (register, 0x5100, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x767bc0 | (ram, 0x32b8a0, 8)((unique, 0x1000061a, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x1000061a, 8) | inferred |
| 45 | 0x767bc0 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x5b, 4) | inferred |
| 46 | 0x767bc0 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x5b, 4) | inferred |
| 47 | 0x767bc0 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x5b, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x5b, 4) | inferred |
| 48 | 0x767bc0 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x5b, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x5b, 4) | inferred |
| 49 | 0x767bc0 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x5b, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x5b, 4) | inferred |
| 50 | 0x767bc0 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x5b, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x5b, 4) | inferred |
| 51 | 0x767bc0 | (unique, 0x1000061a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000061a, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x767bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x767bc4 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x767bc4 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 55 | 0x767bc4 | (unique, 0x10000442, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 56 | 0x767bc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000442, 8), (const, 0x18, 8) | inferred |
| 57 | 0x767bcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x767bcc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 59 | 0x767bd4 | (unique, 0x1000059a, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000059a, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 60 | 0x767bd4 | (unique, 0x100005a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100005a2, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 61 | 0x767bd4 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 62 | 0x767bd4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000059a, 8) | exact |
| 63 | 0x767bd4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100005a2, 8) | exact |
| 64 | 0x767bdc | (ram, 0x32b8a0, 8)((unique, 0x10000622, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000622, 8) | inferred |
| 65 | 0x767bdc | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4040, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (const, 0x69, 4) | inferred |
| 66 | 0x767bdc | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x69, 4) | inferred |
| 67 | 0x767bdc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x69, 4) | inferred |
| 68 | 0x767bdc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x69, 4) | inferred |
| 69 | 0x767bdc | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x69, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x69, 4) | inferred |
| 70 | 0x767bdc | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x69, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x69, 4) | inferred |
| 71 | 0x767bdc | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x69, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x69, 4) | inferred |
| 72 | 0x767bdc | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x69, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x69, 4) | inferred |
| 73 | 0x767bdc | (unique, 0x10000622, 8) = cast((register, 0x8, 8)) | (unique, 0x10000622, 8) | (register, 0x8, 8) | inferred |
| 74 | 0x767be8 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x767bf8 | (ram, 0xd9f618, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f618, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x767bfc | (ram, 0xd9f752, 2) = piece((ram, 0xd9f753, 1), (ram, 0xd9f752, 1)) | (ram, 0xd9f752, 2) | (ram, 0xd9f753, 1), (ram, 0xd9f752, 1) | inferred |
| 77 | 0x767bfc | (ram, 0xd9f751, 3) = piece((ram, 0xd9f752, 2), (ram, 0xd9f751, 1)) | (ram, 0xd9f751, 3) | (ram, 0xd9f752, 2), (ram, 0xd9f751, 1) | inferred |
| 78 | 0x767bfc | (ram, 0xd9f750, 4) = piece((ram, 0xd9f751, 3), (ram, 0xd9f750, 1)) | (ram, 0xd9f750, 4) | (ram, 0xd9f751, 3), (ram, 0xd9f750, 1) | inferred |
| 79 | 0x767bfc | (ram, 0xd9f74f, 5) = piece((ram, 0xd9f750, 4), (ram, 0xd9f74f, 1)) | (ram, 0xd9f74f, 5) | (ram, 0xd9f750, 4), (ram, 0xd9f74f, 1) | inferred |
| 80 | 0x767bfc | (ram, 0xd9f74e, 6) = piece((ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1)) | (ram, 0xd9f74e, 6) | (ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1) | inferred |
| 81 | 0x767bfc | (ram, 0xd9f74d, 7) = piece((ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1)) | (ram, 0xd9f74d, 7) | (ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1) | inferred |
| 82 | 0x767bfc | (ram, 0xd9f74c, 8) = piece((ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1) | inferred |
| 83 | 0x767bfc | (ram, 0xd9f74c, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74c, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x767bfc | (ram, 0xd9f74d, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74d, 1) | (const, 0x0, 1) | inferred |
| 85 | 0x767bfc | (ram, 0xd9f74e, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74e, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x767bfc | (ram, 0xd9f74f, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74f, 1) | (const, 0x0, 1) | inferred |
| 87 | 0x767bfc | (ram, 0xd9f750, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f750, 1) | (const, 0x0, 1) | inferred |
| 88 | 0x767bfc | (ram, 0xd9f751, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f751, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x767bfc | (ram, 0xd9f752, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f752, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x767bfc | (ram, 0xd9f753, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f753, 1) | (const, 0x0, 1) | inferred |
| 91 | 0x767c00 | (ram, 0xd9f74a, 2) = piece((ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1)) | (ram, 0xd9f74a, 2) | (ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1) | inferred |
| 92 | 0x767c00 | (ram, 0xd9f749, 3) = piece((ram, 0xd9f74a, 2), (ram, 0xd9f749, 1)) | (ram, 0xd9f749, 3) | (ram, 0xd9f74a, 2), (ram, 0xd9f749, 1) | inferred |
| 93 | 0x767c00 | (ram, 0xd9f748, 4) = piece((ram, 0xd9f749, 3), (ram, 0xd9f748, 1)) | (ram, 0xd9f748, 4) | (ram, 0xd9f749, 3), (ram, 0xd9f748, 1) | inferred |
| 94 | 0x767c00 | (ram, 0xd9f747, 5) = piece((ram, 0xd9f748, 4), (ram, 0xd9f747, 1)) | (ram, 0xd9f747, 5) | (ram, 0xd9f748, 4), (ram, 0xd9f747, 1) | inferred |
| 95 | 0x767c00 | (ram, 0xd9f746, 6) = piece((ram, 0xd9f747, 5), (ram, 0xd9f746, 1)) | (ram, 0xd9f746, 6) | (ram, 0xd9f747, 5), (ram, 0xd9f746, 1) | inferred |
| 96 | 0x767c00 | (ram, 0xd9f745, 7) = piece((ram, 0xd9f746, 6), (ram, 0xd9f745, 1)) | (ram, 0xd9f745, 7) | (ram, 0xd9f746, 6), (ram, 0xd9f745, 1) | inferred |
| 97 | 0x767c00 | (ram, 0xd9f744, 8) = piece((ram, 0xd9f745, 7), (ram, 0xd9f744, 1)) | (ram, 0xd9f744, 8) | (ram, 0xd9f745, 7), (ram, 0xd9f744, 1) | inferred |
| 98 | 0x767c00 | (ram, 0xd9f744, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f744, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x767c00 | (ram, 0xd9f745, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f745, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x767c00 | (ram, 0xd9f746, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f746, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x767c00 | (ram, 0xd9f747, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f747, 1) | (const, 0x0, 1) | inferred |
| 102 | 0x767c00 | (ram, 0xd9f748, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f748, 1) | (const, 0x0, 1) | inferred |
| 103 | 0x767c00 | (ram, 0xd9f749, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f749, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x767c00 | (ram, 0xd9f74a, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74a, 1) | (const, 0x0, 1) | inferred |
| 105 | 0x767c00 | (ram, 0xd9f74b, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74b, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x767c04 | (ram, 0xd9f742, 2) = piece((ram, 0xd9f743, 1), (ram, 0xd9f742, 1)) | (ram, 0xd9f742, 2) | (ram, 0xd9f743, 1), (ram, 0xd9f742, 1) | inferred |
| 107 | 0x767c04 | (ram, 0xd9f741, 3) = piece((ram, 0xd9f742, 2), (ram, 0xd9f741, 1)) | (ram, 0xd9f741, 3) | (ram, 0xd9f742, 2), (ram, 0xd9f741, 1) | inferred |
| 108 | 0x767c04 | (ram, 0xd9f740, 4) = piece((ram, 0xd9f741, 3), (ram, 0xd9f740, 1)) | (ram, 0xd9f740, 4) | (ram, 0xd9f741, 3), (ram, 0xd9f740, 1) | inferred |
| 109 | 0x767c04 | (ram, 0xd9f73f, 5) = piece((ram, 0xd9f740, 4), (ram, 0xd9f73f, 1)) | (ram, 0xd9f73f, 5) | (ram, 0xd9f740, 4), (ram, 0xd9f73f, 1) | inferred |
| 110 | 0x767c04 | (ram, 0xd9f73e, 6) = piece((ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1)) | (ram, 0xd9f73e, 6) | (ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1) | inferred |
| 111 | 0x767c04 | (ram, 0xd9f73d, 7) = piece((ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1)) | (ram, 0xd9f73d, 7) | (ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1) | inferred |
| 112 | 0x767c04 | (ram, 0xd9f73c, 8) = piece((ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1) | inferred |
| 113 | 0x767c04 | (ram, 0xd9f73c, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73c, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x767c04 | (ram, 0xd9f73d, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73d, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x767c04 | (ram, 0xd9f73e, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73e, 1) | (const, 0x0, 1) | inferred |
| 116 | 0x767c04 | (ram, 0xd9f73f, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73f, 1) | (const, 0x0, 1) | inferred |
| 117 | 0x767c04 | (ram, 0xd9f740, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f740, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x767c04 | (ram, 0xd9f741, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f741, 1) | (const, 0x0, 1) | inferred |
| 119 | 0x767c04 | (ram, 0xd9f742, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f742, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x767c04 | (ram, 0xd9f743, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f743, 1) | (const, 0x0, 1) | inferred |
| 121 | 0x767c08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 122 | 0x767c08 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x767c0c | (register, 0x107, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 124 | 0x767c10 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 125 | 0x767c10 | (unique, 0x34700, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 126 | 0x767c10 | (unique, 0x34700, 4) = phi((unique, 0x100005da, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100005da, 4), (unique, 0x34700, 4) | inferred |
| 127 | 0x767c10 | (unique, 0x100005da, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100005da, 4) | (unique, 0x48f00, 4) | inferred |
| 128 | 0x767c14 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 129 | 0x767c1c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x26500, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x26500, 4) | exact |
| 130 | 0x767c20 | (unique, 0x2b00, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 131 | 0x767c20 | if ((unique, 0x2b00, 1)) goto (ram, 0x767cd4, 1) |  | (ram, 0x767cd4, 1), (unique, 0x2b00, 1) | inferred |
| 132 | 0x767c20 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 133 | 0x767c20 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | inferred |
| 134 | 0x767c20 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 135 | 0x767c20 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 136 | 0x767c30 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x767c34 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 138 | 0x767c38 | (unique, 0x10000122, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 139 | 0x767c38 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 140 | 0x767c38 | (unique, 0x10000452, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 141 | 0x767c38 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000452, 8), (const, 0x8, 8) | inferred |
| 142 | 0x767c3c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 143 | 0x767c40 | (register, 0x5000, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5000, 4) | (unique, 0x26500, 4) | inferred |
| 144 | 0x767c48 | (register, 0x5040, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 145 | 0x767c4c | (register, 0x5060, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 146 | 0x767c50 | (register, 0x5080, 4) = float_mult((register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5080, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 147 | 0x767c54 | (register, 0x50a0, 4) = float_mult((register, 0x5100, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 148 | 0x767c58 | (register, 0x50c0, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x50c0, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 149 | 0x767c5c | (unique, 0x1000060a, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000060a, 4) | (register, 0x4048, 4) | inferred |
| 150 | 0x767c60 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x767c60 | (register, 0x4048, 4) = phi((unique, 0x1000060a, 4), (unique, 0x1000060e, 4)) | (register, 0x4048, 4) | (unique, 0x1000060a, 4), (unique, 0x1000060e, 4) | inferred |
| 152 | 0x767c60 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 153 | 0x767c60 | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 154 | 0x767c60 | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | inferred |
| 155 | 0x767c60 | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | inferred |
| 156 | 0x767c60 | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | inferred |
| 157 | 0x767c60 | (unique, 0x10000132, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 158 | 0x767c60 | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 159 | 0x767c60 | (unique, 0x10000462, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 160 | 0x767c60 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000462, 8), (const, 0x18, 8) | inferred |
| 161 | 0x767c64 | (unique, 0x23700, 8) = ptrsub((register, 0x4080, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x30, 8) | inferred |
| 162 | 0x767c68 | (register, 0x108, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 163 | 0x767c6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 164 | 0x767c6c | (unique, 0x3b500, 8) = phi((unique, 0x100005ee, 8), (unique, 0x100005f6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005ee, 8), (unique, 0x100005f6, 8) | inferred |
| 165 | 0x767c6c | (unique, 0x100005ee, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005ee, 8) | (unique, 0x23700, 8) | inferred |
| 166 | 0x767c6c | (unique, 0x100005f6, 8) = copy((unique, 0x1000062a, 8)) | (unique, 0x100005f6, 8) | (unique, 0x1000062a, 8) | inferred |
| 167 | 0x767c6c | (unique, 0x1000062a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000062a, 8) | (unique, 0x23700, 8) | inferred |
| 168 | 0x767c70 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000472, 8) | exact |
| 169 | 0x767c70 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 170 | 0x767c70 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 171 | 0x767c70 | (unique, 0x10000152, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 172 | 0x767c70 | (unique, 0x10000312, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 173 | 0x767c70 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 174 | 0x767c70 | (unique, 0x10000472, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 175 | 0x767c70 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000031a, 8), (const, 0x4, 8) | inferred |
| 176 | 0x767c74 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x767c74 | (unique, 0x10000162, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 178 | 0x767c74 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 179 | 0x767c74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032a, 8), (const, 0x8, 8) | inferred |
| 180 | 0x767c78 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x22f00, 4) | inferred |
| 181 | 0x767c7c | (register, 0x5220, 4) = float_sub((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x5220, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 182 | 0x767c80 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 183 | 0x767c84 | (register, 0x50e0, 4) = float_sub((register, 0x5240, 4), (register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 184 | 0x767c88 | if ((register, 0x105, 1)) goto (ram, 0x767cac, 1) |  | (ram, 0x767cac, 1), (register, 0x105, 1) | inferred |
| 185 | 0x767c90 | (register, 0x5260, 4) = int2float((register, 0x4060, 4)) | (register, 0x5260, 4) | (register, 0x4060, 4) | inferred |
| 186 | 0x767c94 | (register, 0x5260, 4) = float_div((register, 0x5260, 4), (register, 0x5000, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x767c98 | (register, 0x5260, 4) = float_sub((const, 0x3f000000, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (const, 0x3f000000, 4), (register, 0x5260, 4) | inferred |
| 188 | 0x767c9c | (register, 0x5240, 4) = float_mult((register, 0x5100, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5240, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 189 | 0x767ca0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5260, 4) | inferred |
| 190 | 0x767ca0 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 191 | 0x767ca4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5260, 4) | inferred |
| 192 | 0x767ca4 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 193 | 0x767ca8 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 194 | 0x767ca8 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 195 | 0x767cac | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 196 | 0x767cac | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 197 | 0x767cac | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 198 | 0x767cb0 | (unique, 0x2800, 1) = int_sless((register, 0x4048, 4), (const, 0x18, 4)) | (unique, 0x2800, 1) | (register, 0x4048, 4), (const, 0x18, 4) | inferred |
| 199 | 0x767cb0 | if ((unique, 0x2800, 1)) goto (ram, 0x767cc8, 1) |  | (ram, 0x767cc8, 1), (unique, 0x2800, 1) | inferred |
| 200 | 0x767cb0 | (unique, 0x10000606, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000606, 4) | (register, 0x4048, 4) | inferred |
| 201 | 0x767cb4 | (unique, 0x100005aa, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x100005aa, 8) | (register, 0x4048, 4) | inferred |
| 202 | 0x767cb4 | (unique, 0x100005b2, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x100005b2, 8) | (register, 0x4048, 4) | inferred |
| 203 | 0x767cb4 | (unique, 0x100005ba, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x100005ba, 8) | (register, 0x4048, 4) | inferred |
| 204 | 0x767cb8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 205 | 0x767cc0 | *((unique, 0x1000053a, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053a, 8), (register, 0x5220, 4) | exact |
| 206 | 0x767cc0 | *((unique, 0x282500, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4) | exact |
| 207 | 0x767cc0 | (ram, 0xd9f618, 4) = indirect((unique, 0x10000612, 4), (const, 0x18a, 4)) | (ram, 0xd9f618, 4) | (unique, 0x10000612, 4), (const, 0x18a, 4) | inferred |
| 208 | 0x767cc0 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x18c, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x18c, 4) | inferred |
| 209 | 0x767cc0 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x18a, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x18a, 4) | inferred |
| 210 | 0x767cc0 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x18c, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x18c, 4) | inferred |
| 211 | 0x767cc0 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x18a, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x18a, 4) | inferred |
| 212 | 0x767cc0 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x18c, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x18c, 4) | inferred |
| 213 | 0x767cc0 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x18a, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x18a, 4) | inferred |
| 214 | 0x767cc0 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x18c, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x18c, 4) | inferred |
| 215 | 0x767cc0 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 216 | 0x767cc0 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 217 | 0x767cc0 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x4, 8)) | (unique, 0x100001fa, 8) | (unique, 0x1000005a, 8), (const, 0x4, 8) | inferred |
| 218 | 0x767cc0 | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x4, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000007a, 8), (const, 0x4, 8) | inferred |
| 219 | 0x767cc0 | (unique, 0xef00, 8) = ptradd((unique, 0x100001fa, 8), (unique, 0x100005aa, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100001fa, 8), (unique, 0x100005aa, 8), (const, 0xc, 8) | inferred |
| 220 | 0x767cc0 | (unique, 0x10000342, 8) = ptradd((unique, 0x10000212, 8), (unique, 0x100005b2, 8), (const, 0xc, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000212, 8), (unique, 0x100005b2, 8), (const, 0xc, 8) | inferred |
| 221 | 0x767cc0 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 222 | 0x767cc0 | (unique, 0x1000048a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 223 | 0x767cc0 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000034a, 8), (const, 0x4, 8) | inferred |
| 224 | 0x767cc0 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 225 | 0x767cc0 | (unique, 0x10000612, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000612, 4) | (unique, 0x22f00, 4) | inferred |
| 226 | 0x767cc4 | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 227 | 0x767cc4 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x18e, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x18e, 4) | inferred |
| 228 | 0x767cc4 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x18e, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x18e, 4) | inferred |
| 229 | 0x767cc4 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x18e, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x18e, 4) | inferred |
| 230 | 0x767cc4 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x18e, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x18e, 4) | inferred |
| 231 | 0x767cc4 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 232 | 0x767cc4 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x4, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8) | inferred |
| 233 | 0x767cc4 | (unique, 0x1000035a, 8) = ptradd((unique, 0x1000022a, 8), (unique, 0x100005ba, 8), (const, 0xc, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000022a, 8), (unique, 0x100005ba, 8), (const, 0xc, 8) | inferred |
| 234 | 0x767cc4 | (unique, 0x10000362, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 235 | 0x767cc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000362, 8), (const, 0x8, 8) | inferred |
| 236 | 0x767cc8 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 237 | 0x767cc8 | (register, 0x4048, 4) = phi((unique, 0x10000606, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x10000606, 4), (unique, 0x22f00, 4) | inferred |
| 238 | 0x767cc8 | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 239 | 0x767cc8 | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | inferred |
| 240 | 0x767cc8 | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | inferred |
| 241 | 0x767cc8 | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | inferred |
| 242 | 0x767ccc | (register, 0x108, 1) = int_notequal((unique, 0x26500, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x26500, 4), (unique, 0x22f00, 4) | inferred |
| 243 | 0x767cd0 | if ((register, 0x108, 1)) goto (ram, 0x767c60, 1) |  | (ram, 0x767c60, 1), (register, 0x108, 1) | inferred |
| 244 | 0x767cd0 | (unique, 0x1000060e, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000060e, 4) | (register, 0x4048, 4) | inferred |
| 245 | 0x767cd4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 246 | 0x767cd4 | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 247 | 0x767cd4 | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | inferred |
| 248 | 0x767cd4 | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | inferred |
| 249 | 0x767cd4 | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | inferred |
| 250 | 0x767cd8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x79a00, 4) | inferred |
| 251 | 0x767cd8 | if ((unique, 0x2400, 1)) goto (ram, 0x767d7c, 1) |  | (ram, 0x767d7c, 1), (unique, 0x2400, 1) | inferred |
| 252 | 0x767ce8 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 253 | 0x767cec | (unique, 0x1000018a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 254 | 0x767cec | (unique, 0x10000372, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 255 | 0x767cec | (unique, 0x100004a2, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 256 | 0x767cec | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a2, 8), (const, 0x8, 8) | inferred |
| 257 | 0x767cf0 | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 258 | 0x767cf8 | (register, 0x5040, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 259 | 0x767cfc | (register, 0x5060, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 260 | 0x767d00 | (register, 0x5080, 4) = float_mult((register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5080, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 261 | 0x767d04 | (register, 0x50a0, 4) = float_mult((register, 0x5100, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 262 | 0x767d08 | (register, 0x50c0, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x50c0, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 263 | 0x767d10 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x767d10 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 265 | 0x767d10 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 266 | 0x767d10 | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 267 | 0x767d10 | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | inferred |
| 268 | 0x767d10 | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | inferred |
| 269 | 0x767d10 | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | inferred |
| 270 | 0x767d10 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 271 | 0x767d10 | (unique, 0x10000382, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 272 | 0x767d10 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x10000382, 8), (const, 0x0, 8) | inferred |
| 273 | 0x767d10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b2, 8), (const, 0x18, 8) | inferred |
| 274 | 0x767d14 | (unique, 0x23700, 8) = ptrsub((register, 0x4070, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x30, 8) | inferred |
| 275 | 0x767d18 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 276 | 0x767d1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 277 | 0x767d1c | (unique, 0x3b500, 8) = phi((unique, 0x100005de, 8), (unique, 0x100005e6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005de, 8), (unique, 0x100005e6, 8) | inferred |
| 278 | 0x767d1c | (unique, 0x100005de, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005de, 8) | (unique, 0x23700, 8) | inferred |
| 279 | 0x767d1c | (unique, 0x100005e6, 8) = copy((unique, 0x10000632, 8)) | (unique, 0x100005e6, 8) | (unique, 0x10000632, 8) | inferred |
| 280 | 0x767d1c | (unique, 0x10000632, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000632, 8) | (unique, 0x23700, 8) | inferred |
| 281 | 0x767d24 | (unique, 0x2800, 1) = int_sless((register, 0x4048, 4), (const, 0x18, 4)) | (unique, 0x2800, 1) | (register, 0x4048, 4), (const, 0x18, 4) | inferred |
| 282 | 0x767d24 | if ((unique, 0x2800, 1)) goto (ram, 0x767d70, 1) |  | (ram, 0x767d70, 1), (unique, 0x2800, 1) | inferred |
| 283 | 0x767d24 | (unique, 0x100005fe, 4) = copy((register, 0x4048, 4)) | (unique, 0x100005fe, 4) | (register, 0x4048, 4) | inferred |
| 284 | 0x767d28 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 285 | 0x767d28 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 286 | 0x767d28 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 287 | 0x767d28 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 288 | 0x767d28 | (unique, 0x10000392, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 289 | 0x767d28 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 290 | 0x767d28 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000392, 8), (const, 0x4, 8) | inferred |
| 291 | 0x767d28 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003a2, 8), (const, 0x8, 8) | inferred |
| 292 | 0x767d30 | (register, 0x50e0, 4) = int2float((register, 0x4058, 4)) | (register, 0x50e0, 4) | (register, 0x4058, 4) | inferred |
| 293 | 0x767d34 | (register, 0x50e0, 4) = float_div((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 294 | 0x767d38 | (register, 0x50e0, 4) = float_sub((const, 0x3f000000, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (const, 0x3f000000, 4), (register, 0x50e0, 4) | inferred |
| 295 | 0x767d3c | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 296 | 0x767d40 | (register, 0x5220, 4) = float_mult((register, 0x5100, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5220, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 297 | 0x767d44 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50e0, 4) | inferred |
| 298 | 0x767d44 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 299 | 0x767d48 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x100004d2, 8) | exact |
| 300 | 0x767d48 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 301 | 0x767d48 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 302 | 0x767d48 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 303 | 0x767d4c | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (register, 0x5060, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5060, 4) | inferred |
| 304 | 0x767d50 | (unique, 0x100005c2, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x100005c2, 8) | (register, 0x4048, 4) | inferred |
| 305 | 0x767d50 | (unique, 0x100005ca, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x100005ca, 8) | (register, 0x4048, 4) | inferred |
| 306 | 0x767d50 | (unique, 0x100005d2, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x100005d2, 8) | (register, 0x4048, 4) | inferred |
| 307 | 0x767d54 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 308 | 0x767d58 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 309 | 0x767d5c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 310 | 0x767d5c | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 311 | 0x767d60 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 312 | 0x767d60 | (register, 0x50e0, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 313 | 0x767d68 | *((unique, 0x10000552, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000552, 8), (register, 0x50e0, 4) | exact |
| 314 | 0x767d68 | *((unique, 0x282500, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | exact |
| 315 | 0x767d68 | (ram, 0xd9f618, 4) = indirect((unique, 0x10000616, 4), (const, 0x26e, 4)) | (ram, 0xd9f618, 4) | (unique, 0x10000616, 4), (const, 0x26e, 4) | inferred |
| 316 | 0x767d68 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x270, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x270, 4) | inferred |
| 317 | 0x767d68 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x26e, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x26e, 4) | inferred |
| 318 | 0x767d68 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x270, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x270, 4) | inferred |
| 319 | 0x767d68 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x26e, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x26e, 4) | inferred |
| 320 | 0x767d68 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x270, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x270, 4) | inferred |
| 321 | 0x767d68 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x26e, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x26e, 4) | inferred |
| 322 | 0x767d68 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x270, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x270, 4) | inferred |
| 323 | 0x767d68 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 324 | 0x767d68 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 325 | 0x767d68 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x4, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000006a, 8), (const, 0x4, 8) | inferred |
| 326 | 0x767d68 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x4, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000008a, 8), (const, 0x4, 8) | inferred |
| 327 | 0x767d68 | (unique, 0xef00, 8) = ptradd((unique, 0x10000242, 8), (unique, 0x100005c2, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000242, 8), (unique, 0x100005c2, 8), (const, 0xc, 8) | inferred |
| 328 | 0x767d68 | (unique, 0x100003c2, 8) = ptradd((unique, 0x1000025a, 8), (unique, 0x100005ca, 8), (const, 0xc, 8)) | (unique, 0x100003c2, 8) | (unique, 0x1000025a, 8), (unique, 0x100005ca, 8), (const, 0xc, 8) | inferred |
| 329 | 0x767d68 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 330 | 0x767d68 | (unique, 0x100004da, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 331 | 0x767d68 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003ca, 8), (const, 0x4, 8) | inferred |
| 332 | 0x767d68 | (unique, 0x10000552, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x100004da, 8), (const, 0x0, 8) | inferred |
| 333 | 0x767d68 | (unique, 0x10000616, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000616, 4) | (unique, 0x22f00, 4) | inferred |
| 334 | 0x767d6c | *((unique, 0xc000, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4) | exact |
| 335 | 0x767d6c | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x272, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x272, 4) | inferred |
| 336 | 0x767d6c | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x272, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x272, 4) | inferred |
| 337 | 0x767d6c | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x272, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x272, 4) | inferred |
| 338 | 0x767d6c | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x272, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x272, 4) | inferred |
| 339 | 0x767d6c | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 340 | 0x767d6c | (unique, 0x10000272, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x4, 8)) | (unique, 0x10000272, 8) | (unique, 0x100000aa, 8), (const, 0x4, 8) | inferred |
| 341 | 0x767d6c | (unique, 0x100003da, 8) = ptradd((unique, 0x10000272, 8), (unique, 0x100005d2, 8), (const, 0xc, 8)) | (unique, 0x100003da, 8) | (unique, 0x10000272, 8), (unique, 0x100005d2, 8), (const, 0xc, 8) | inferred |
| 342 | 0x767d6c | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 343 | 0x767d6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e2, 8), (const, 0x8, 8) | inferred |
| 344 | 0x767d6c | (unique, 0x10000602, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000602, 4) | (unique, 0x22f00, 4) | inferred |
| 345 | 0x767d70 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 346 | 0x767d70 | (register, 0x4048, 4) = phi((unique, 0x100005fe, 4), (unique, 0x10000602, 4)) | (register, 0x4048, 4) | (unique, 0x100005fe, 4), (unique, 0x10000602, 4) | inferred |
| 347 | 0x767d70 | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 348 | 0x767d70 | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | inferred |
| 349 | 0x767d70 | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | inferred |
| 350 | 0x767d70 | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | inferred |
| 351 | 0x767d74 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 352 | 0x767d78 | if ((register, 0x108, 1)) goto (ram, 0x767d10, 1) |  | (ram, 0x767d10, 1), (register, 0x108, 1) | inferred |
| 353 | 0x767d7c | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 354 | 0x767d7c | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | inferred |
| 355 | 0x767d7c | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | inferred |
| 356 | 0x767d7c | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | inferred |
| 357 | 0x767d8c | return  |  | (const, 0x0, 8) | inferred |
| 358 | 0x767d8c | (ram, 0xd9f618, 4) = copy((ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4) | inferred |
| 359 | 0x767d8c | (ram, 0xd9f73c, 8) = copy((ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8) | inferred |
| 360 | 0x767d8c | (ram, 0xd9f744, 8) = copy((ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8) | inferred |
| 361 | 0x767d8c | (ram, 0xd9f74c, 8) = copy((ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x767b64\n0x767c10"]
    BB1["Block 1\n0x767c10\n0x767c10"]
    BB2["Block 2\n0x767c10\n0x767c20"]
    BB3["Block 3\n0x767c24\n0x767c5c"]
    BB4["Block 4\n0x767c60\n0x767c6c"]
    BB5["Block 5\n0x767c6c\n0x767c6c"]
    BB6["Block 6\n0x767c6c\n0x767c88"]
    BB7["Block 7\n0x767c8c\n0x767ca8"]
    BB8["Block 8\n0x767cac\n0x767cb0"]
    BB9["Block 9\n0x767cb4\n0x767cc4"]
    BB10["Block 10\n0x767cc8\n0x767cd0"]
    BB11["Block 11\n0x767cd4\n0x767cd8"]
    BB12["Block 12\n0x767cdc\n0x767d0c"]
    BB13["Block 13\n0x767d10\n0x767d1c"]
    BB14["Block 14\n0x767d1c\n0x767d1c"]
    BB15["Block 15\n0x767d1c\n0x767d24"]
    BB16["Block 16\n0x767d28\n0x767d6c"]
    BB17["Block 17\n0x767d70\n0x767d78"]
    BB18["Block 18\n0x767d7c\n0x767d8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB4
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767b64 | 0x767c10 | 0 | 2 |
| 1 | 0x767c10 | 0x767c10 | 1 | 1 |
| 2 | 0x767c10 | 0x767c20 | 2 | 2 |
| 3 | 0x767c24 | 0x767c5c | 1 | 1 |
| 4 | 0x767c60 | 0x767c6c | 2 | 2 |
| 5 | 0x767c6c | 0x767c6c | 1 | 1 |
| 6 | 0x767c6c | 0x767c88 | 2 | 2 |
| 7 | 0x767c8c | 0x767ca8 | 1 | 1 |
| 8 | 0x767cac | 0x767cb0 | 2 | 2 |
| 9 | 0x767cb4 | 0x767cc4 | 1 | 1 |
| 10 | 0x767cc8 | 0x767cd0 | 2 | 2 |
| 11 | 0x767cd4 | 0x767cd8 | 2 | 2 |
| 12 | 0x767cdc | 0x767d0c | 1 | 1 |
| 13 | 0x767d10 | 0x767d1c | 2 | 2 |
| 14 | 0x767d1c | 0x767d1c | 1 | 1 |
| 15 | 0x767d1c | 0x767d24 | 2 | 2 |
| 16 | 0x767d28 | 0x767d6c | 1 | 1 |
| 17 | 0x767d70 | 0x767d78 | 2 | 2 |
| 18 | 0x767d7c | 0x767d8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x767b64\n0x767c23"]
    BB1["Block 1\n0x767c24\n0x767c5f"]
    BB2["Block 2\n0x767c60\n0x767c8b"]
    BB3["Block 3\n0x767c8c\n0x767cab"]
    BB4["Block 4\n0x767cac\n0x767cb3"]
    BB5["Block 5\n0x767cb4\n0x767cc7"]
    BB6["Block 6\n0x767cc8\n0x767cd3"]
    BB7["Block 7\n0x767cd4\n0x767cdb"]
    BB8["Block 8\n0x767cdc\n0x767d0f"]
    BB9["Block 9\n0x767d10\n0x767d27"]
    BB10["Block 10\n0x767d28\n0x767d6f"]
    BB11["Block 11\n0x767d70\n0x767d7b"]
    BB12["Block 12\n0x767d7c\n0x767d8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x767b64 | 0x767c23 | 48 |
| 1 | 0x767c24 | 0x767c5f | 15 |
| 2 | 0x767c60 | 0x767c8b | 11 |
| 3 | 0x767c8c | 0x767cab | 8 |
| 4 | 0x767cac | 0x767cb3 | 2 |
| 5 | 0x767cb4 | 0x767cc7 | 5 |
| 6 | 0x767cc8 | 0x767cd3 | 3 |
| 7 | 0x767cd4 | 0x767cdb | 2 |
| 8 | 0x767cdc | 0x767d0f | 13 |
| 9 | 0x767d10 | 0x767d27 | 6 |
| 10 | 0x767d28 | 0x767d6f | 18 |
| 11 | 0x767d70 | 0x767d7b | 3 |
| 12 | 0x767d7c | 0x767d8f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 11 | 12 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedList | CPedList * |
| parameter | pLeaderVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x1000053a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000552, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GenerateGatherDestinations_AroundCar["GenerateGatherDestinations_AroundCar"]
    GenerateGatherDestinations_AroundCar_caller["GenerateGatherDestinations_AroundCar"]
    GenerateGatherDestinations_AroundCar_caller --> GenerateGatherDestinations_AroundCar
    Normalise_callee["Normalise"]
    GenerateGatherDestinations_AroundCar -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    GenerateGatherDestinations_AroundCar -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateGatherDestinations_AroundCar` | `CFormation` | `0x31e9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x767bc0` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x767bdc` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940588` | — | — | DATA | No | Yes |
| `0x31e9bc` | CFormation::GenerateGatherDestinations_AroundCar | CFormation | COMPUTED_CALL | Yes | Yes |
| `0x884518` | — | — | INDIRECTION | No | Yes |
| `0x901760` | — | — | DATA | No | Yes |

## Class Context: `CFormation`

```mermaid
classDiagram
    class CFormation {
        undefined ?
        ReturnDestinationForPed()
        FindCoverPoints()
        GenerateGatherDestinations_AroundCar()
        FindCoverPointsBehindBox()
        DistributeDestinations()
    }
    note "No inheritance relations found"
```

