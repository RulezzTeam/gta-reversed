# Function: `SetupSuspensionLines`

> **Qualified Name:** `CMonsterTruck::SetupSuspensionLines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x797dec` |
| **Signature** | `void SetupSuspensionLines(CMonsterTruck * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMonsterTruck` |
| **Class** | `CMonsterTruck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x797dec` .. `0x798053` |

## Function Metadata

**Comment:**

MonsterTruck.cpp:74
DWARF DIE: 11563f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupSuspensionLines(CMonsterTruck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x797dec
 * Qualified namespace: CMonsterTruck
 * Class / struct (namespace): CMonsterTruck
 * Signature: void SetupSuspensionLines(CMonsterTruck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: GetWheelPosn @ 0x31dfc0 | CVehicleModelInfo
 * CALLEE: Set @ 0x324e30 | CColDisk
 * TYPE: float | float
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: long | long
 * TYPE: CColModel * | CColModel
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: byte | byte
 * TYPE: CColLine * | CColLine
 * TYPE: uint | uint
 * TYPE: CVector * | CVector
 * TYPE: CMonsterTruck * | CMonsterTruck
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* MonsterTruck.cpp:74
   DWARF DIE: 11563f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupSuspensionLines(CMonsterTruck * this) */

void __thiscall CMonsterTruck::SetupSuspensionLines(CMonsterTruck *this)

{
  CColModel *pCVar1;
  byte bVar2;
  CColLine *pCVar3;
  uint uVar4;
  CVector *pCVar5;
  CVehicleModelInfo *this_00;
  long lVar6;
  CColModel *pCVar7;
  CCollisionData *pCVar8;
  long lVar9;
  float *pfVar10;
  RwReal RVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  CVector CStack_90;
  RwV3d local_80;
  
                    /* Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: int16 i@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CVector vecDiskDepth@[???]
                       Unresolved local var: float fStart@[???]
                       Unresolved local var: float fLength@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_00 = (CVehicleModelInfo *)
            CModelInfo::ms_modelInfoPtrs
            [(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex];
  pCVar7 = (this_00->super_CClumpModelInfo).super_CBaseModelInfo.m_pColModel;
  pCVar8 = pCVar7->m_pColData;
  this->m_fWheelRadius = this_00->m_wheelScale * 0.5;
  bVar2 = pCVar8->field_0x7;
  if ((pCVar8->field_9).m_pLineArray != (CColLine *)0x0) {
    if ((bVar2 & 1) != 0) goto LAB_00797e70;
    CMemoryMgr::Free((pCVar8->field_9).m_pLineArray);
    bVar2 = pCVar8->field_0x7;
  }
  pCVar8->field_0x7 = bVar2 | 1;
  (pCVar8->field_3).m_nNoOfLines = '\x04';
  pCVar3 = CMemoryMgr::Malloc(0x90);
  (pCVar8->field_9).m_pLineArray = pCVar3;
LAB_00797e70:
  lVar9 = 0;
  lVar6 = 0;
  local_80.x = 0.0;
  local_80.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_80.z = 0.0;
  pfVar10 = (this->super_CAutomobile).m_fLineLength;
  do {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CVector posn@[???] */
    CVehicleModelInfo::GetWheelPosn(this_00,(int32)lVar6,&CStack_90,false);
    RVar11 = -1.0;
    if (1 < lVar6) {
      RVar11 = 1.0;
    }
    local_80.x = RVar11;
    CColDisk::Set((CColDisk *)
                  ((long)&(((pCVar8->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x + lVar9),
                  this->m_fWheelRadius,&CStack_90,(CVector *)&local_80,this->m_fWheelRadius * 0.6,
                  '<','\r',0xff);
    uVar4 = (int32)lVar6 - 1;
    if (uVar4 < 3) {
      *(char *)((long)&(((pCVar8->field_9).m_pLineArray)->m_vecEnd).super_RwV3d.x + lVar9 + 1) =
           (char)(0x100e0f >> (ulong)(uVar4 * 8 & 0x18));
    }
    lVar6 = lVar6 + 1;
    lVar9 = lVar9 + 0x24;
    pfVar10[-4] = CStack_90.super_RwV3d.z +
                  ((this->super_CAutomobile).super_CVehicle.pHandling)->fSuspensionUpperLimit;
    *pfVar10 = CStack_90.super_RwV3d.z +
               ((this->super_CAutomobile).super_CVehicle.pHandling)->fSuspensionLowerLimit;
    pfVar10 = pfVar10 + 1;
  } while (lVar6 != 4);
  fVar12 = (this->super_CAutomobile).m_fSuspensionLength[0];
  fVar15 = this->m_fWheelRadius;
  fVar13 = fVar15 + ((fVar12 - (this->super_CAutomobile).m_fLineLength[0]) *
                     (1.0 / (((this->super_CAutomobile).super_CVehicle.pHandling)->fSuspensionForce
                            * -4.0) + 1.0) - fVar12);
  (this->super_CAutomobile).m_fHeightAboveRoad = fVar13;
  (this->super_CAutomobile).m_fRearHeightAboveRoad = fVar13;
                    /* Begin: inline float GetWheelScale(CVehicleModelInfo * this, bool bFrontWheel)
                        */
  fVar12 = this_00->m_wheelScale;
  (this->super_CAutomobile).m_aWheelRatios[0] = 1.0;
  (this->super_CAutomobile).m_aWheelSuspensionHeights[0] = fVar12 * 0.5 - fVar13;
  fVar12 = this_00->m_wheelScale;
  (this->super_CAutomobile).m_aWheelRatios[1] = 1.0;
  (this->super_CAutomobile).m_aWheelSuspensionHeights[1] = fVar12 * 0.5 - fVar13;
  fVar12 = this_00->m_wheelScale;
  (this->super_CAutomobile).m_aWheelRatios[2] = 1.0;
  (this->super_CAutomobile).m_aWheelSuspensionHeights[2] = fVar12 * 0.5 - fVar13;
  fVar12 = this_00->m_wheelScale;
  (this->super_CAutomobile).m_aWheelRatios[3] = 1.0;
  (this->super_CAutomobile).m_aWheelSuspensionHeights[3] = fVar12 * 0.5 - fVar13;
  fVar12 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  fVar13 = fVar13 - fVar15;
  if (fVar13 < fVar12) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z = fVar13;
    fVar12 = fVar13;
  }
  fVar14 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  fVar13 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  pCVar5 = &(pCVar7->super_CBoundingBox).m_boxBound.m_vecMax;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar16 = (pCVar5->super_RwV3d).x;
  fVar17 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  fVar15 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  pCVar1 = pCVar7;
  if (SQRT(fVar13 * fVar13 + fVar14 * fVar14 + fVar12 * fVar12) <=
      SQRT(fVar17 * fVar17 + fVar16 * fVar16 + fVar15 * fVar15)) {
    pCVar1 = (CColModel *)pCVar5;
  }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar13 = (pCVar1->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  fVar12 = (pCVar1->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  fVar15 = (pCVar1->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  fVar12 = SQRT(fVar12 * fVar12 + fVar13 * fVar13 + fVar15 * fVar15);
  if ((pCVar7->super_CBoundingBox).m_sphereBound.m_fRadius < fVar12) {
    (pCVar7->super_CBoundingBox).m_sphereBound.m_fRadius = fVar12;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x797dec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x797dec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x797e18` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x797e18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x797e18` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x797e18` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x797e18` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x797e18` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x10000526, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x797e18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000646, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x797e24` | **LOAD** | `(unique, 0x10000752, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x797e24` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x797e24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x797e24` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000752, 8)` | Type cast without changing bit representation |
| 13 | `0x797e28` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x797e28` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x797e28` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x797e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000376, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x797e2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x797e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x797e30` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x797e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x797e34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 22 | `0x797e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x797e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x797e3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000075a, 8)` | Load value from memory address |
| 25 | `0x797e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x797e3c` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x797e40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x797e40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x797e44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x797e44` | **CBRANCH** | `` | `(ram, 0x797e54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x797e48` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x797e48` | **CBRANCH** | `` | `(ram, 0x797e70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x797e48` | **INT_AND** | `(unique, 0x1000006c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x797e4c` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x797e4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x797e50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x797e50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x797e54` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 39 | `0x797e54` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x797e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x797e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 42 | `0x797e60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x797e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000762, 8), (const, 0x4, 1)` | Store value to memory address |
| 44 | `0x797e64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x797e64` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x797e68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (const, 0x90, 8)` | Direct function call |
| 47 | `0x797e68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x797e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076a, 8), (register, 0x4000, 8)` | Store value to memory address |
| 49 | `0x797e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x797e6c` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x797e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x797e7c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x797e80` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x797e84` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x797e84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010e, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x797e8c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 57 | `0x797e94` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 58 | `0x797e94` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x797e94` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x797e98` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x797e98` | **COPY** | `(unique, 0x10000736, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 62 | `0x797e9c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x797e9c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x797e9c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000736, 8), (unique, 0x1000073e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x797e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x797e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x797e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x797eac` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (unique, 0x1000003c, 4), (...` | Direct function call |
| 69 | `0x797eac` | **SUBPIECE** | `(unique, 0x1000003c, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x797eac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x797eac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x797eac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x797eb4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 74 | `0x797eb4` | **CBRANCH** | `` | `(ram, 0x797eb8, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x797eb4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 76 | `0x797eb4` | **COPY** | `(unique, 0x10000746, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 77 | `0x797eb8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000746, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x797eb8` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x797eb8` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 80 | `0x797eb8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 81 | `0x797ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000772, 8)` | Load value from memory address |
| 82 | `0x797ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x797ebc` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x797ec0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x797ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x797ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x797ecc` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x797ecc` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x797ecc` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x797ecc` | **INT_ADD** | `(unique, 0x10000782, 8)` | `(unique, 0x1000077a, 8), (register, 0x40c0, 8)` | Integer addition |
| 91 | `0x797ecc` | **CAST** | `(unique, 0x1000077a, 8)` | `(unique, 0x1000053e, 8)` | Type cast without changing bit representation |
| 92 | `0x797ecc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000782, 8)` | Type cast without changing bit representation |
| 93 | `0x797ed0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 94 | `0x797ee0` | **CALL** | `` | `(ram, 0x324e30, 8), (unique, 0x24100, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 95 | `0x797ee0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x797ee0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x797ee0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x797ee0` | **CAST** | `(unique, 0x1000078a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 99 | `0x797ee4` | **INT_SUB** | `(register, 0x4040, 4)` | `(unique, 0x1000003c, 4), (const, 0x1, 4)` | Integer subtraction |
| 100 | `0x797eec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 101 | `0x797eec` | **CBRANCH** | `` | `(ram, 0x797f08, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x797ef0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000792, 8)` | Load value from memory address |
| 103 | `0x797ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x797ef0` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x797ef4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Integer multiplication |
| 106 | `0x797efc` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x4fd00, 4), (const, 0x18, 4)` | Bitwise AND |
| 107 | `0x797efc` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x797efc` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x100e0f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 109 | `0x797f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 110 | `0x797f04` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x797f04` | **INT_ADD** | `(unique, 0x10000156, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 112 | `0x797f04` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x797f04` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x797f04` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x1000039e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x797f04` | **INT_ADD** | `(unique, 0x100007a2, 8)` | `(unique, 0x1000079a, 8), (unique, 0x10000156, 8)` | Integer addition |
| 116 | `0x797f04` | **CAST** | `(unique, 0x1000079a, 8)` | `(unique, 0x1000054e, 8)` | Type cast without changing bit representation |
| 117 | `0x797f04` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a2, 8)` | Type cast without changing bit representation |
| 118 | `0x797f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x797f08` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x797f08` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x797f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ae, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x797f10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 123 | `0x797f14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x24, 8)` | Integer addition |
| 124 | `0x797f18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x797f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x797f1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 127 | `0x797f20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5020, 4)` | Floating-point addition |
| 128 | `0x797f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 129 | `0x797f24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x797f28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x797f28` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x797f28` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x797f28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003be, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x797f2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x797f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x797f30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5020, 4)` | Floating-point addition |
| 137 | `0x797f34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 138 | `0x797f34` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x797f38` | **CBRANCH** | `` | `(ram, 0x797e9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x797f38` | **COPY** | `(unique, 0x1000073e, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 141 | `0x797f3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x797f3c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x797f3c` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x797f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ce, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x797f40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x797f40` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x797f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x797f44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x797f44` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x797f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ce, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x797f4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x797f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x797f54` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 154 | `0x797f58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 155 | `0x797f5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x797f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x797f60` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 158 | `0x797f64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 159 | `0x797f68` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 160 | `0x797f68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 161 | `0x797f6c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 162 | `0x797f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 163 | `0x797f70` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x797f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ee, 8), (const, 0xab4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x797f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 166 | `0x797f74` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x797f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fe, 8), (const, 0xab8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x797f78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x797f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x797f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 171 | `0x797f7c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x797f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000216, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x797f80` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 174 | `0x797f80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 175 | `0x797f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 176 | `0x797f84` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x797f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000226, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x797f88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x797f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x797f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 181 | `0x797f8c` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x797f8c` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x1000023e, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x797f8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000040e, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x797f90` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 185 | `0x797f90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 186 | `0x797f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 187 | `0x797f94` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x797f94` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x1000024e, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x797f94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000041e, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x797f98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x797f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x797f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 193 | `0x797f9c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x797f9c` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x10000266, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x797f9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000042e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x797fa0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 197 | `0x797fa0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 198 | `0x797fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 199 | `0x797fa4` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x797fa4` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000276, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x797fa4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000043e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x797fa8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x797fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x797fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 205 | `0x797fac` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x797fac` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x1000028e, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x797fac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000044e, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x797fb0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 209 | `0x797fb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 210 | `0x797fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 211 | `0x797fb4` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x797fb4` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x1000029e, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x797fb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000045e, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x797fb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x797fb8` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x797fb8` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x797fb8` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000046e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x797fb8` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x100005a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x797fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000656, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x797fbc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 221 | `0x797fc0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 222 | `0x797fc4` | **CBRANCH** | `` | `(ram, 0x797fd0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 223 | `0x797fc4` | **COPY** | `(unique, 0x1000074a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 224 | `0x797fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 225 | `0x797fcc` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x797fcc` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x797fcc` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x1000047e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x797fcc` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x100005b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x797fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000666, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x797fcc` | **COPY** | `(unique, 0x1000074e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 231 | `0x797fd0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ee, 8)` | Load value from memory address |
| 232 | `0x797fd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 233 | `0x797fd0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000074a, 4), (unique, 0x1000074e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x797fd0` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x797fd0` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x797fd0` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x797fd0` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x797fd0` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x1000048e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x797fd0` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x10000496, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x797fd0` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x100005c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x797fd0` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x100005ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x797fd0` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x10000676, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x797fd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000067e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x797fd8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a6, 8)` | Load value from memory address |
| 245 | `0x797fd8` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x797fd8` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x797fd8` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x797fd8` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x797fd8` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100004ae, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x797fdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 251 | `0x797fe0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 252 | `0x797fe0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 253 | `0x797fe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 254 | `0x797fe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 255 | `0x797fe8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 256 | `0x797fe8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 257 | `0x797fe8` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x797fe8` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x797fe8` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x797fe8` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x797fe8` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x100004be, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x797fe8` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x100004ce, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x797fe8` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x100005ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x797fe8` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x100005fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x797fe8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000068e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x797fe8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000069e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x797fec` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 268 | `0x797ff0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 269 | `0x797ff4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 270 | `0x797ff4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 271 | `0x797ff8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 272 | `0x797ff8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 273 | `0x797ffc` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 274 | `0x798004` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 275 | `0x798004` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 276 | `0x798004` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000726, 8), (unique, 0x1000072e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x798004` | **COPY** | `(unique, 0x10000726, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 278 | `0x798004` | **COPY** | `(unique, 0x1000072e, 8)` | `(unique, 0x100007aa, 8)` | Direct copy/assignment of a value |
| 279 | `0x798004` | **CAST** | `(unique, 0x100007aa, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 280 | `0x798008` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070e, 8)` | Load value from memory address |
| 281 | `0x798008` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 282 | `0x798008` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x798008` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x798008` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x798008` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x798008` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x798008` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x100004e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x798008` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x798008` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x798008` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x100006ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x798008` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x79800c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x79800c` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x79800c` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x79800c` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x100004f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x79800c` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x10000626, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x79800c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x798010` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 299 | `0x798010` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x798010` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x10000346, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x798010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000506, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x798014` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 303 | `0x798018` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 304 | `0x798018` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 305 | `0x79801c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 306 | `0x79801c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 307 | `0x798020` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 308 | `0x798024` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 309 | `0x798028` | **CBRANCH** | `` | `(ram, 0x798030, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 310 | `0x79802c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 311 | `0x79802c` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x79802c` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x10000356, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x79802c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000516, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x798050` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x5020, 4) | ? | — | 451 | 1798 | 1347 |
| fVar13 | (register, 0x5020, 4) | ? | — | 372 | 451 | 79 |
| fVar13 | (register, 0x5020, 4) | ? | — | 482 | 494 | 12 |
| fVar13 | (register, 0x5020, 4) | ? | — | 554 | 582 | 28 |
| fVar14 | (register, 0x5040, 4) | ? | — | 476 | 499 | 23 |
| fVar15 | (register, 0x5020, 4) | ? | — | 510 | 527 | 17 |
| fVar15 | (register, 0x5040, 4) | ? | — | 566 | 584 | 18 |
| fVar15 | (register, 0x5060, 4) | ? | — | 351 | 451 | 100 |
| fVar16 | (register, 0x5060, 4) | ? | — | 489 | 525 | 36 |
| fVar17 | (register, 0x5080, 4) | ? | — | 504 | 520 | 16 |
| this_00 | (register, 0x40a0, 8) | ? | — | 153 | 1799 | 1646 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 260 | 888 | 628 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 164 | 1351 | 1187 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 120 | 888 | 768 |
| pCVar7 | (register, 0x40b0, 8) | ? | — | 64 | 1792 | 1728 |
| pCVar8 | (register, 0x40b8, 8) | ? | — | 72 | 1600 | 1528 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 267 | 889 | 622 |
| lVar9 | (register, 0x40c0, 8) | ? | — | 267 | 1728 | 1461 |
| lVar9 | (register, 0x40c0, 8) | ? | — | 119 | 889 | 770 |
| pfVar10 | (unique, 0x10000736, 8) | ? | — | 890 | 1794 | 904 |
| pfVar10 | (unique, 0x1000073e, 8) | ? | — | 890 | 1795 | 905 |
| pfVar10 | (register, 0x40c8, 8) | ? | — | 309 | 1612 | 1303 |
| RVar11 | (unique, 0x10000746, 4) | ? | — | 1357 | 1796 | 439 |
| RVar11 | (register, 0x5000, 4) | ? | — | 1357 | 1791 | 434 |
| RVar11 | (register, 0x5000, 4) | ? | — | 1357 | 1358 | 1 |
| fVar12 | (unique, 0x1000074a, 4) | ? | — | 1402 | 1797 | 395 |
| fVar12 | (unique, 0x1000074e, 4) | ? | — | 1402 | 1798 | 396 |
| fVar12 | (register, 0x5000, 4) | ? | — | 501 | 1402 | 901 |
| fVar12 | (register, 0x5000, 4) | ? | — | 446 | 1797 | 1351 |
| fVar12 | (register, 0x5000, 4) | ? | — | 382 | 389 | 7 |
| fVar12 | (register, 0x5000, 4) | ? | — | 398 | 405 | 7 |
| fVar12 | (register, 0x5000, 4) | ? | — | 414 | 421 | 7 |
| fVar12 | (register, 0x5000, 4) | ? | — | 430 | 437 | 7 |
| fVar12 | (register, 0x5000, 4) | ? | — | 560 | 577 | 17 |
| fVar12 | (register, 0x5000, 4) | ? | — | 586 | 1429 | 843 |
| fVar12 | (register, 0x5020, 4) | ? | — | 315 | 367 | 52 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1438 | 1444 | 6 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1438 | 1443 | 5 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1439 | 1443 | 4 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1439 | 1444 | 5 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1442 | 1444 | 2 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1440 | 1442 | 2 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1440 | 1441 | 1 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 287 | 1442 | 1155 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1451 | 1788 | 337 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1449 | 1451 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1445 | 1449 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1446 | 1450 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1450 | 1451 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 710 | 1662 | 952 |
| pCVar1 | (unique, 0x10000726, 8) | ? | — | 710 | 1792 | 1082 |
| pCVar1 | (unique, 0x1000072e, 8) | ? | — | 710 | 1793 | 1083 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 97 | 1433 | 1336 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 83 | 1433 | 1350 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 95 | 1433 | 1338 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 108 | 110 | 2 |
| uVar4 | (register, 0x4040, 4) | ? | — | 216 | 232 | 16 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1654 | 1810 | 156 |
| this | (register, 0x4000, 8) | ? | — | 1579 | 1643 | 64 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMonsterTruck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40a8, 8) | 0x797e9c | SUBPIECE@0x797eac, INT_SLESS@0x797eb4, INT_ADD@0x797f10 |
| lVar9 | (register, 0x40c0, 8) | 0x797e9c | INT_ADD@0x797ecc, INT_ADD@0x797f04, INT_ADD@0x797f14 |
| pfVar10 | (register, 0x40c8, 8) | 0x797e9c | PTRADD@0x797f24, PTRADD@0x797f34, STORE@0x797f34 |
| RVar11 | (register, 0x5000, 4) | 0x797eb8 | COPY@0x797eb8 |
| fVar12 | (register, 0x5000, 4) | 0x797fd0 | FLOAT_MULT@0x797fe4, FLOAT_MULT@0x797fe4 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | 0x797e54 | INDIRECT@0x797e68 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | 0x797e70 | MULTIEQUAL@0x797e9c |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | 0x797e9c | INDIRECT@0x797eac |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x797e9c | INDIRECT@0x797eac |
| pCVar1 | (unique, 0x3b500, 8) | 0x798004 | PTRSUB@0x798008, PTRSUB@0x798008, PTRSUB@0x79800c |
| bVar2 | (unique, 0x4a100, 1) | 0x797e54 | INT_OR@0x797e54 |

### SSA Def-Use Graph

Nodes: 59 | Edges: 195

## Decompiler AST

Nodes: 648 | Edges: 647

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x797dec | — |
| block_1 | BlockNode | B1 | 0x797e48 | — |
| block_2 | BlockNode | B2 | 0x797e4c | — |
| block_3 | BlockNode | B3 | 0x797e54 | — |
| block_4 | BlockNode | B4 | 0x797e70 | — |
| block_5 | BlockNode | B5 | 0x797e9c | — |
| block_6 | BlockNode | B6 | 0x797eb4 | — |
| block_7 | BlockNode | B7 | 0x797eb8 | — |
| block_8 | BlockNode | B8 | 0x797ef0 | — |
| block_9 | BlockNode | B9 | 0x797f08 | — |
| block_10 | BlockNode | B10 | 0x797f3c | — |
| block_11 | BlockNode | B11 | 0x797fc8 | — |
| block_12 | BlockNode | B12 | 0x797fd0 | — |
| block_13 | BlockNode | B13 | 0x798004 | — |
| block_14 | BlockNode | B14 | 0x798004 | — |
| block_15 | BlockNode | B15 | 0x79802c | — |
| block_16 | BlockNode | B16 | 0x798030 | — |
| stmt_0 | StmtNode | assignment | 0x797dec | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x797dec | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | load | 0x797e18 | 2 |
| expr_5 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x797e18 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x797e18 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x797e18 | 5 |
| expr_11 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x797e18 | 6 |
| expr_13 | ExprNode | (unique, 0x10000526, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x797e18 | 7 |
| expr_15 | ExprNode | (unique, 0x10000646, 8) (unique, 0x10000526, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x797e18 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000646, 8), (const, 0x32, 8) | — | — |
| stmt_18 | StmtNode | load | 0x797e24 | 9 |
| expr_19 | ExprNode | (unique, 0x10000752, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x797e24 | 10 |
| expr_21 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x797e24 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x797e24 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000752, 8) | — | — |
| stmt_26 | StmtNode | load | 0x797e28 | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x797e28 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x797e28 | 15 |
| expr_31 | ExprNode | (unique, 0x10000376, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x797e28 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000376, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | load | 0x797e2c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x797e2c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x70, 8) | — | — |
| stmt_38 | StmtNode | load | 0x797e30 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x797e30 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x797e34 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_44 | StmtNode | store | 0x797e38 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x797e38 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x797e3c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000075a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x797e3c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x797e3c | 26 |
| expr_53 | ExprNode | (unique, 0x1000075a, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x797e40 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x797e40 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x7, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x797e44 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x797e44 | 30 |
| expr_61 | ExprNode | None (ram, 0x797e54, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x797e48 | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006c, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x797e48 | 32 |
| expr_65 | ExprNode | None (ram, 0x797e70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x797e48 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | call | 0x797e4c | 34 |
| expr_69 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x797e4c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | load | 0x797e50 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x797e50 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x7, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x797e54 | 38 |
| expr_77 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x797e54 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x797e54 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | store | 0x797e60 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x797e60 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x7, 8) | — | — |
| stmt_86 | StmtNode | store | 0x797e64 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000762, 8), (const, 0x4, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x797e64 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x6, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x797e64 | 45 |
| expr_91 | ExprNode | (unique, 0x10000762, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x797e68 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (const, 0x90, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x797e68 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6c, 4) | — | — |
| stmt_96 | StmtNode | store | 0x797e6c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000076a, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x797e6c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x797e6c | 50 |
| expr_101 | ExprNode | (unique, 0x1000076a, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x797e70 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x797e7c | 52 |
| expr_105 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x797e80 | 53 |
| expr_107 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x797e84 | 54 |
| expr_109 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x797e84 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010e, 8), (const, 0xaa4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x797e8c | 56 |
| expr_113 | ExprNode | (register, 0x5160, 4) (const, 0xbf800000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x797e94 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x797e94 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x797e94 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x797e98 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x797e98 | 61 |
| expr_123 | ExprNode | (unique, 0x10000736, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x797e9c | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x797e9c | 63 |
| expr_127 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x797e9c | 64 |
| expr_129 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000736, 8), (unique, 0x1000073e, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x797e9c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x797e9c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x797e9c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | call | 0x797eac | 68 |
| expr_137 | ExprNode | None (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (unique, 0x1000003c, 4), (reg... | — | — |
| stmt_138 | StmtNode | assignment | 0x797eac | 69 |
| expr_139 | ExprNode | (unique, 0x1000003c, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x797eac | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x99, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x797eac | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x99, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x797eac | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x99, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x797eb4 | 73 |
| expr_147 | ExprNode | (unique, 0x3d00, 1) (const, 0x1, 8), (register, 0x40a8, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x797eb4 | 74 |
| expr_149 | ExprNode | None (ram, 0x797eb8, 1), (unique, 0x3d00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x797eb4 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x797eb4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000746, 4) (register, 0x5160, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x797eb8 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (unique, 0x10000746, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x797eb8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x797eb8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x797eb8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | load | 0x797ebc | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000772, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x797ebc | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x797ebc | 83 |
| expr_167 | ExprNode | (unique, 0x10000772, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | load | 0x797ec0 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x797ec0 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x797ec8 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x797ecc | 87 |
| expr_175 | ExprNode | (unique, 0x10000136, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x797ecc | 88 |
| expr_177 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x797ecc | 89 |
| expr_179 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x1000038e, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x797ecc | 90 |
| expr_181 | ExprNode | (unique, 0x10000782, 8) (unique, 0x1000077a, 8), (register, 0x40c0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x797ecc | 91 |
| expr_183 | ExprNode | (unique, 0x1000077a, 8) (unique, 0x1000053e, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x797ecc | 92 |
| expr_185 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000782, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x797ed0 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_188 | StmtNode | call | 0x797ee0 | 94 |
| expr_189 | ExprNode | None (ram, 0x324e30, 8), (unique, 0x24100, 8), (register, 0x5000, 4), (regist... | — | — |
| stmt_190 | StmtNode | assignment | 0x797ee0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x797ee0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xd7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x797ee0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x797ee0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000078a, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x797ee4 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 4) (unique, 0x1000003c, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x797eec | 100 |
| expr_201 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x797eec | 101 |
| expr_203 | ExprNode | None (ram, 0x797f08, 1), (unique, 0x1d00, 1) | — | — |
| stmt_204 | StmtNode | load | 0x797ef0 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000792, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x797ef0 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x797ef0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000792, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x797ef4 | 105 |
| expr_211 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x797efc | 106 |
| expr_213 | ExprNode | (unique, 0x50000, 4) (unique, 0x4fd00, 4), (const, 0x18, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x797efc | 107 |
| expr_215 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x797efc | 108 |
| expr_217 | ExprNode | (unique, 0x50400, 4) (const, 0x100e0f, 4), (unique, 0x50200, 8) | — | — |
| stmt_218 | StmtNode | store | 0x797f04 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x797f04 | 110 |
| expr_221 | ExprNode | (unique, 0x74700, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x797f04 | 111 |
| expr_223 | ExprNode | (unique, 0x10000156, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x797f04 | 112 |
| expr_225 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x797f04 | 113 |
| expr_227 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x797f04 | 114 |
| expr_229 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x1000039e, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x797f04 | 115 |
| expr_231 | ExprNode | (unique, 0x100007a2, 8) (unique, 0x1000079a, 8), (unique, 0x10000156, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x797f04 | 116 |
| expr_233 | ExprNode | (unique, 0x1000079a, 8) (unique, 0x1000054e, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x797f04 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007a2, 8) | — | — |
| stmt_236 | StmtNode | load | 0x797f08 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x797f08 | 119 |
| expr_239 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x797f08 | 120 |
| expr_241 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x797f08 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ae, 8), (const, 0x4a8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x797f10 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x797f14 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x24, 8) | — | — |
| stmt_248 | StmtNode | load | 0x797f18 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x797f18 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x797f1c | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x797f20 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff78, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | store | 0x797f24 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x797f24 | 129 |
| expr_259 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c8, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_260 | StmtNode | load | 0x797f28 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x797f28 | 131 |
| expr_263 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x797f28 | 132 |
| expr_265 | ExprNode | (unique, 0x100003be, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x797f28 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003be, 8), (const, 0x4a8, 8) | — | — |
| stmt_268 | StmtNode | load | 0x797f2c | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x797f2c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xbc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x797f30 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff78, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | store | 0x797f34 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x797f34 | 138 |
| expr_277 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x797f38 | 139 |
| expr_279 | ExprNode | None (ram, 0x797e9c, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x797f38 | 140 |
| expr_281 | ExprNode | (unique, 0x1000073e, 8) (register, 0x40c8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x797f3c | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x797f3c | 142 |
| expr_285 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x797f3c | 143 |
| expr_287 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x797f3c | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ce, 8), (const, 0x4a8, 8) | — | — |
| stmt_290 | StmtNode | load | 0x797f40 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x797f40 | 146 |
| expr_293 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x797f40 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8), (const, 0xa94, 8) | — | — |
| stmt_296 | StmtNode | load | 0x797f44 | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x797f44 | 149 |
| expr_299 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x797f44 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ce, 8), (const, 0xaa4, 8) | — | — |
| stmt_302 | StmtNode | load | 0x797f4c | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x797f4c | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xac, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x797f54 | 153 |
| expr_307 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x797f58 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0800000, 4) | — | — |
| stmt_310 | StmtNode | load | 0x797f5c | 155 |
| expr_311 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x797f5c | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x797f60 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x797f64 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x797f68 | 159 |
| expr_319 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x797f68 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x797f6c | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | store | 0x797f70 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x797f70 | 163 |
| expr_327 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x797f70 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ee, 8), (const, 0xab4, 8) | — | — |
| stmt_330 | StmtNode | store | 0x797f74 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x797f74 | 166 |
| expr_333 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x797f74 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fe, 8), (const, 0xab8, 8) | — | — |
| stmt_336 | StmtNode | load | 0x797f78 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x797f78 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x70, 8) | — | — |
| stmt_340 | StmtNode | store | 0x797f7c | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x797f7c | 171 |
| expr_343 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x797f7c | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000216, 8), (const, 0x9f0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x797f80 | 173 |
| expr_347 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x797f80 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_350 | StmtNode | store | 0x797f84 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x797f84 | 176 |
| expr_353 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x797f84 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000226, 8), (const, 0xa54, 8) | — | — |
| stmt_356 | StmtNode | load | 0x797f88 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x797f88 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x70, 8) | — | — |
| stmt_360 | StmtNode | store | 0x797f8c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x797f8c | 181 |
| expr_363 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x797f8c | 182 |
| expr_365 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x1000023e, 8), (const, 0x9f0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x797f8c | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000040e, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x797f90 | 184 |
| expr_369 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x797f90 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_372 | StmtNode | store | 0x797f94 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x797f94 | 187 |
| expr_375 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x797f94 | 188 |
| expr_377 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x1000024e, 8), (const, 0xa54, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x797f94 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041e, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | load | 0x797f98 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x797f98 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x70, 8) | — | — |
| stmt_384 | StmtNode | store | 0x797f9c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x797f9c | 193 |
| expr_387 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x797f9c | 194 |
| expr_389 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x10000266, 8), (const, 0x9f0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x797f9c | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042e, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x797fa0 | 196 |
| expr_393 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x797fa0 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_396 | StmtNode | store | 0x797fa4 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x797fa4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x797fa4 | 200 |
| expr_401 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000276, 8), (const, 0xa54, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x797fa4 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043e, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | load | 0x797fa8 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x797fa8 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x70, 8) | — | — |
| stmt_408 | StmtNode | store | 0x797fac | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x797fac | 205 |
| expr_411 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x797fac | 206 |
| expr_413 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x1000028e, 8), (const, 0x9f0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x797fac | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000044e, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x797fb0 | 208 |
| expr_417 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x797fb0 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | store | 0x797fb4 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x797fb4 | 211 |
| expr_423 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x797fb4 | 212 |
| expr_425 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x1000029e, 8), (const, 0xa54, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x797fb4 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000045e, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | load | 0x797fb8 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x797fb8 | 215 |
| expr_431 | ExprNode | (unique, 0x100002ae, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x797fb8 | 216 |
| expr_433 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x797fb8 | 217 |
| expr_435 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x1000046e, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x797fb8 | 218 |
| expr_437 | ExprNode | (unique, 0x10000656, 8) (unique, 0x100005a6, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x797fb8 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000656, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x797fbc | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x797fc0 | 221 |
| expr_443 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x797fc4 | 222 |
| expr_445 | ExprNode | None (ram, 0x797fd0, 1), (register, 0x100, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x797fc4 | 223 |
| expr_447 | ExprNode | (unique, 0x1000074a, 4) (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | store | 0x797fcc | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x797fcc | 225 |
| expr_451 | ExprNode | (unique, 0x100002be, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x797fcc | 226 |
| expr_453 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x797fcc | 227 |
| expr_455 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x1000047e, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x797fcc | 228 |
| expr_457 | ExprNode | (unique, 0x10000666, 8) (unique, 0x100005b6, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x797fcc | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000666, 8), (const, 0x8, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x797fcc | 230 |
| expr_461 | ExprNode | (unique, 0x1000074e, 4) (register, 0x5020, 4) | — | — |
| stmt_462 | StmtNode | load | 0x797fd0 | 231 |
| expr_463 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100006ee, 8) | — | — |
| stmt_464 | StmtNode | load | 0x797fd0 | 232 |
| expr_465 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x797fd0 | 233 |
| expr_467 | ExprNode | (register, 0x5000, 4) (unique, 0x1000074a, 4), (unique, 0x1000074e, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x797fd0 | 234 |
| expr_469 | ExprNode | (unique, 0x100002ce, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x797fd0 | 235 |
| expr_471 | ExprNode | (unique, 0x100002d6, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x797fd0 | 236 |
| expr_473 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x797fd0 | 237 |
| expr_475 | ExprNode | (unique, 0x10000496, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x797fd0 | 238 |
| expr_477 | ExprNode | (unique, 0x100005c6, 8) (unique, 0x1000048e, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x797fd0 | 239 |
| expr_479 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x10000496, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x797fd0 | 240 |
| expr_481 | ExprNode | (unique, 0x10000676, 8) (unique, 0x100005c6, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x797dec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x797dec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x797e18 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x797e18 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x797e18 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x797e18 | (unique, 0x10000366, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x797e18 | (unique, 0x10000526, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 7 | 0x797e18 | (unique, 0x10000646, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x10000526, 8), (const, 0x0, 8) | inferred |
| 8 | 0x797e18 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000646, 8), (const, 0x32, 8) | inferred |
| 9 | 0x797e24 | (unique, 0x10000752, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000752, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x797e24 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 11 | 0x797e24 | (unique, 0xe300, 8) = ptradd((unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x797e24 | (register, 0x40a0, 8) = cast((unique, 0x10000752, 8)) | (register, 0x40a0, 8) | (unique, 0x10000752, 8) | inferred |
| 13 | 0x797e28 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x797e28 | (unique, 0x100000b6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x797e28 | (unique, 0x10000376, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 16 | 0x797e28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000376, 8), (const, 0x30, 8) | inferred |
| 17 | 0x797e2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x797e2c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x70, 8) | inferred |
| 19 | 0x797e30 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x797e30 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 21 | 0x797e34 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 22 | 0x797e38 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 23 | 0x797e38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 24 | 0x797e3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000075a, 8) | exact |
| 25 | 0x797e3c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 26 | 0x797e3c | (unique, 0x1000075a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000075a, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 27 | 0x797e40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x797e40 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x7, 8) | inferred |
| 29 | 0x797e44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x797e44 | if ((unique, 0x31600, 1)) goto (ram, 0x797e54, 1) |  | (ram, 0x797e54, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x797e48 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006c, 1), (const, 0x0, 1) | inferred |
| 32 | 0x797e48 | if ((unique, 0x30c00, 1)) goto (ram, 0x797e70, 1) |  | (ram, 0x797e70, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x797e48 | (unique, 0x1000006c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000006c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 34 | 0x797e4c | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x797e4c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5d, 4) | inferred |
| 36 | 0x797e50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x797e50 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x7, 8) | inferred |
| 38 | 0x797e54 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 39 | 0x797e54 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 40 | 0x797e54 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 41 | 0x797e60 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 42 | 0x797e60 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x7, 8) | inferred |
| 43 | 0x797e64 | *((unique, 0x10000762, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0x10000762, 8), (const, 0x4, 1) | exact |
| 44 | 0x797e64 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x6, 8) | inferred |
| 45 | 0x797e64 | (unique, 0x10000762, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000762, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 46 | 0x797e68 | (register, 0x4000, 8) = (ram, 0x323840, 8)((const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (const, 0x90, 8) | inferred |
| 47 | 0x797e68 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6c, 4) | inferred |
| 48 | 0x797e6c | *((unique, 0x1000076a, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000076a, 8), (register, 0x4000, 8) | exact |
| 49 | 0x797e6c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 50 | 0x797e6c | (unique, 0x1000076a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000076a, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 51 | 0x797e70 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 52 | 0x797e7c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x797e80 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x797e84 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x797e84 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0xaa4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010e, 8), (const, 0xaa4, 8) | inferred |
| 56 | 0x797e8c | (register, 0x5160, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5160, 4) | (const, 0xbf800000, 4) | inferred |
| 57 | 0x797e94 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 58 | 0x797e94 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x797e94 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x797e98 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x797e98 | (unique, 0x10000736, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000736, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x797e9c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x797e9c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x797e9c | (register, 0x40c8, 8) = phi((unique, 0x10000736, 8), (unique, 0x1000073e, 8)) | (register, 0x40c8, 8) | (unique, 0x10000736, 8), (unique, 0x1000073e, 8) | inferred |
| 65 | 0x797e9c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 66 | 0x797e9c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 67 | 0x797e9c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 68 | 0x797eac | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (unique, 0x1000003c, 4), (register, 0x8, 8), (const, 0x0, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (unique, 0x1000003c, 4),... | inferred |
| 69 | 0x797eac | (unique, 0x1000003c, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x1000003c, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 70 | 0x797eac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x99, 4) | inferred |
| 71 | 0x797eac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x99, 4) | inferred |
| 72 | 0x797eac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x99, 4) | inferred |
| 73 | 0x797eb4 | (unique, 0x3d00, 1) = int_sless((const, 0x1, 8), (register, 0x40a8, 8)) | (unique, 0x3d00, 1) | (const, 0x1, 8), (register, 0x40a8, 8) | inferred |
| 74 | 0x797eb4 | if ((unique, 0x3d00, 1)) goto (ram, 0x797eb8, 1) |  | (ram, 0x797eb8, 1), (unique, 0x3d00, 1) | inferred |
| 75 | 0x797eb4 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 76 | 0x797eb4 | (unique, 0x10000746, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000746, 4) | (register, 0x5160, 4) | inferred |
| 77 | 0x797eb8 | (register, 0x5000, 4) = phi((unique, 0x10000746, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000746, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x797eb8 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 79 | 0x797eb8 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 80 | 0x797eb8 | (stack, 0xffffffffffffff80, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x797ebc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000772, 8) | exact |
| 82 | 0x797ebc | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 83 | 0x797ebc | (unique, 0x10000772, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000772, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 84 | 0x797ec0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x797ec0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 86 | 0x797ec8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 87 | 0x797ecc | (unique, 0x10000136, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x797ecc | (unique, 0x1000038e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 89 | 0x797ecc | (unique, 0x1000053e, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 90 | 0x797ecc | (unique, 0x10000782, 8) = (unique, 0x1000077a, 8) + (register, 0x40c0, 8) | (unique, 0x10000782, 8) | (unique, 0x1000077a, 8), (register, 0x40c0, 8) | exact |
| 91 | 0x797ecc | (unique, 0x1000077a, 8) = cast((unique, 0x1000053e, 8)) | (unique, 0x1000077a, 8) | (unique, 0x1000053e, 8) | inferred |
| 92 | 0x797ecc | (unique, 0x24100, 8) = cast((unique, 0x10000782, 8)) | (unique, 0x24100, 8) | (unique, 0x10000782, 8) | inferred |
| 93 | 0x797ed0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 94 | 0x797ee0 | (ram, 0x324e30, 8)((unique, 0x24100, 8), (register, 0x5000, 4), (register, 0x8, 8), (unique, 0x1000078a, 8), (register, 0x5020, 4), (const, 0x3c, 1), (const, 0xd, 1), (const, 0xff, 1)) |  | (ram, 0x324e30, 8), (unique, 0x24100, 8), (register, 0x5000, 4), (r... | inferred |
| 95 | 0x797ee0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd7, 4) | inferred |
| 96 | 0x797ee0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd7, 4) | inferred |
| 97 | 0x797ee0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd7, 4) | inferred |
| 98 | 0x797ee0 | (unique, 0x1000078a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000078a, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x797ee4 | (register, 0x4040, 4) = (unique, 0x1000003c, 4) - (const, 0x1, 4) | (register, 0x4040, 4) | (unique, 0x1000003c, 4), (const, 0x1, 4) | exact |
| 100 | 0x797eec | (unique, 0x1d00, 1) = int_less((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 101 | 0x797eec | if ((unique, 0x1d00, 1)) goto (ram, 0x797f08, 1) |  | (ram, 0x797f08, 1), (unique, 0x1d00, 1) | inferred |
| 102 | 0x797ef0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000792, 8) | exact |
| 103 | 0x797ef0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 104 | 0x797ef0 | (unique, 0x10000792, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000792, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 105 | 0x797ef4 | (unique, 0x4fd00, 4) = int_mult((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 106 | 0x797efc | (unique, 0x50000, 4) = int_and((unique, 0x4fd00, 4), (const, 0x18, 4)) | (unique, 0x50000, 4) | (unique, 0x4fd00, 4), (const, 0x18, 4) | inferred |
| 107 | 0x797efc | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 108 | 0x797efc | (unique, 0x50400, 4) = int_right((const, 0x100e0f, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x100e0f, 4), (unique, 0x50200, 8) | inferred |
| 109 | 0x797f04 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 110 | 0x797f04 | (unique, 0x74700, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 111 | 0x797f04 | (unique, 0x10000156, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x10000156, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 112 | 0x797f04 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x1000015e, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 113 | 0x797f04 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 114 | 0x797f04 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x1000039e, 8), (const, 0x0, 8) | inferred |
| 115 | 0x797f04 | (unique, 0x100007a2, 8) = (unique, 0x1000079a, 8) + (unique, 0x10000156, 8) | (unique, 0x100007a2, 8) | (unique, 0x1000079a, 8), (unique, 0x10000156, 8) | exact |
| 116 | 0x797f04 | (unique, 0x1000079a, 8) = cast((unique, 0x1000054e, 8)) | (unique, 0x1000079a, 8) | (unique, 0x1000054e, 8) | inferred |
| 117 | 0x797f04 | (unique, 0xbc00, 8) = cast((unique, 0x100007a2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007a2, 8) | inferred |
| 118 | 0x797f08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x797f08 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x797f08 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 121 | 0x797f08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ae, 8), (const, 0x4a8, 8) | inferred |
| 122 | 0x797f10 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 123 | 0x797f14 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x24, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x24, 8) | exact |
| 124 | 0x797f18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x797f18 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 126 | 0x797f1c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 127 | 0x797f20 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff78, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x797f24 | *((unique, 0xcb00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4) | exact |
| 129 | 0x797f24 | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 130 | 0x797f28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x797f28 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x797f28 | (unique, 0x100003be, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 133 | 0x797f28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003be, 8), (const, 0x4a8, 8) | inferred |
| 134 | 0x797f2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x797f2c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xbc, 8) | inferred |
| 136 | 0x797f30 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff78, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x797f34 | *((register, 0x40c8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x5000, 4) | exact |
| 138 | 0x797f34 | (register, 0x40c8, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 139 | 0x797f38 | if ((register, 0x108, 1)) goto (ram, 0x797e9c, 1) |  | (ram, 0x797e9c, 1), (register, 0x108, 1) | inferred |
| 140 | 0x797f38 | (unique, 0x1000073e, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000073e, 8) | (register, 0x40c8, 8) | inferred |
| 141 | 0x797f3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x797f3c | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x797f3c | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 144 | 0x797f3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ce, 8), (const, 0x4a8, 8) | inferred |
| 145 | 0x797f40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x797f40 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x797f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001be, 8), (const, 0xa94, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8), (const, 0xa94, 8) | inferred |
| 148 | 0x797f44 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x797f44 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x797f44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0xaa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ce, 8), (const, 0xaa4, 8) | inferred |
| 151 | 0x797f4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x797f4c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xac, 8) | inferred |
| 153 | 0x797f54 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 154 | 0x797f58 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc0800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0800000, 4) | inferred |
| 155 | 0x797f5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x797f5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 157 | 0x797f60 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x797f64 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 159 | 0x797f68 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x797f68 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 161 | 0x797f6c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 162 | 0x797f70 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 163 | 0x797f70 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x797f70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0xab4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ee, 8), (const, 0xab4, 8) | inferred |
| 165 | 0x797f74 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 166 | 0x797f74 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x797f74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0xab8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fe, 8), (const, 0xab8, 8) | inferred |
| 168 | 0x797f78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x797f78 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x70, 8) | inferred |
| 170 | 0x797f7c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 171 | 0x797f7c | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x797f7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000216, 8), (const, 0x9f0, 8) | inferred |
| 173 | 0x797f80 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 174 | 0x797f80 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 175 | 0x797f84 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 176 | 0x797f84 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x797f84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000226, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x10000226, 8), (const, 0xa54, 8) | inferred |
| 178 | 0x797f88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x797f88 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x70, 8) | inferred |
| 180 | 0x797f8c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 181 | 0x797f8c | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x797f8c | (unique, 0x1000040e, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x9f0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x1000023e, 8), (const, 0x9f0, 8) | inferred |
| 183 | 0x797f8c | (unique, 0xc000, 8) = ptradd((unique, 0x1000040e, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040e, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 184 | 0x797f90 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 185 | 0x797f90 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 186 | 0x797f94 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 187 | 0x797f94 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x797f94 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0xa54, 8)) | (unique, 0x1000041e, 8) | (unique, 0x1000024e, 8), (const, 0xa54, 8) | inferred |
| 189 | 0x797f94 | (unique, 0xc000, 8) = ptradd((unique, 0x1000041e, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041e, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 190 | 0x797f98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x797f98 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x70, 8) | inferred |
| 192 | 0x797f9c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 193 | 0x797f9c | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x797f9c | (unique, 0x1000042e, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x9f0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x10000266, 8), (const, 0x9f0, 8) | inferred |
| 195 | 0x797f9c | (unique, 0xc000, 8) = ptradd((unique, 0x1000042e, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042e, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 196 | 0x797fa0 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 197 | 0x797fa0 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 198 | 0x797fa4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 199 | 0x797fa4 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x797fa4 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x10000276, 8), (const, 0xa54, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000276, 8), (const, 0xa54, 8) | inferred |
| 201 | 0x797fa4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000043e, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043e, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 202 | 0x797fa8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x797fa8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x70, 8) | inferred |
| 204 | 0x797fac | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 205 | 0x797fac | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x797fac | (unique, 0x1000044e, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x9f0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x1000028e, 8), (const, 0x9f0, 8) | inferred |
| 207 | 0x797fac | (unique, 0xc000, 8) = ptradd((unique, 0x1000044e, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044e, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 208 | 0x797fb0 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 209 | 0x797fb0 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x797fb4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 211 | 0x797fb4 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x797fb4 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0xa54, 8)) | (unique, 0x1000045e, 8) | (unique, 0x1000029e, 8), (const, 0xa54, 8) | inferred |
| 213 | 0x797fb4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000045e, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045e, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 214 | 0x797fb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x797fb8 | (unique, 0x100002ae, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 216 | 0x797fb8 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 217 | 0x797fb8 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x1000046e, 8), (const, 0x0, 8) | inferred |
| 218 | 0x797fb8 | (unique, 0x10000656, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x100005a6, 8), (const, 0x0, 8) | inferred |
| 219 | 0x797fb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000656, 8), (const, 0x8, 8) | inferred |
| 220 | 0x797fbc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 221 | 0x797fc0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x797fc4 | if ((register, 0x100, 1)) goto (ram, 0x797fd0, 1) |  | (ram, 0x797fd0, 1), (register, 0x100, 1) | inferred |
| 223 | 0x797fc4 | (unique, 0x1000074a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000074a, 4) | (register, 0x5000, 4) | inferred |
| 224 | 0x797fcc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 225 | 0x797fcc | (unique, 0x100002be, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 226 | 0x797fcc | (unique, 0x1000047e, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 227 | 0x797fcc | (unique, 0x100005b6, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x1000047e, 8), (const, 0x0, 8) | inferred |
| 228 | 0x797fcc | (unique, 0x10000666, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x100005b6, 8), (const, 0x0, 8) | inferred |
| 229 | 0x797fcc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000666, 8), (const, 0x8, 8) | inferred |
| 230 | 0x797fcc | (unique, 0x1000074e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000074e, 4) | (register, 0x5020, 4) | inferred |
| 231 | 0x797fd0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006ee, 8) | exact |
| 232 | 0x797fd0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 233 | 0x797fd0 | (register, 0x5000, 4) = phi((unique, 0x1000074a, 4), (unique, 0x1000074e, 4)) | (register, 0x5000, 4) | (unique, 0x1000074a, 4), (unique, 0x1000074e, 4) | inferred |
| 234 | 0x797fd0 | (unique, 0x100002ce, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 235 | 0x797fd0 | (unique, 0x100002d6, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 236 | 0x797fd0 | (unique, 0x1000048e, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 237 | 0x797fd0 | (unique, 0x10000496, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 238 | 0x797fd0 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (unique, 0x1000048e, 8), (const, 0x0, 8) | inferred |
| 239 | 0x797fd0 | (unique, 0x100005ce, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x10000496, 8), (const, 0x0, 8) | inferred |
| 240 | 0x797fd0 | (unique, 0x10000676, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (unique, 0x100005c6, 8), (const, 0x0, 8) | inferred |
| 241 | 0x797fd0 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x100005ce, 8), (const, 0x0, 8) | inferred |
| 242 | 0x797fd0 | (unique, 0x100006ee, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (unique, 0x10000676, 8), (const, 0x0, 8) | inferred |
| 243 | 0x797fd0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000067e, 8), (const, 0x4, 8) | inferred |
| 244 | 0x797fd8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004a6, 8) | exact |
| 245 | 0x797fd8 | (unique, 0x100002e6, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 246 | 0x797fd8 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 247 | 0x797fd8 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 248 | 0x797fd8 | (unique, 0x100004ae, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 249 | 0x797fd8 | (register, 0x4040, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x100004ae, 8), (const, 0xc, 8) | inferred |
| 250 | 0x797fdc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 251 | 0x797fe0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 252 | 0x797fe0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 253 | 0x797fe4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x797fe4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 255 | 0x797fe8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 256 | 0x797fe8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 257 | 0x797fe8 | (unique, 0x100002fe, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 258 | 0x797fe8 | (unique, 0x1000030e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 259 | 0x797fe8 | (unique, 0x100004be, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 260 | 0x797fe8 | (unique, 0x100004ce, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 261 | 0x797fe8 | (unique, 0x100005ee, 8) = ptrsub((unique, 0x100004be, 8), (const, 0xc, 8)) | (unique, 0x100005ee, 8) | (unique, 0x100004be, 8), (const, 0xc, 8) | inferred |
| 262 | 0x797fe8 | (unique, 0x100005fe, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0xc, 8)) | (unique, 0x100005fe, 8) | (unique, 0x100004ce, 8), (const, 0xc, 8) | inferred |
| 263 | 0x797fe8 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (unique, 0x100005ee, 8), (const, 0x0, 8) | inferred |
| 264 | 0x797fe8 | (unique, 0x1000069e, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x0, 8)) | (unique, 0x1000069e, 8) | (unique, 0x100005fe, 8), (const, 0x0, 8) | inferred |
| 265 | 0x797fe8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000068e, 8), (const, 0x4, 8) | inferred |
| 266 | 0x797fe8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000069e, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000069e, 8), (const, 0x8, 8) | inferred |
| 267 | 0x797fec | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 268 | 0x797ff0 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 269 | 0x797ff4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 270 | 0x797ff4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 271 | 0x797ff8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 272 | 0x797ff8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 273 | 0x797ffc | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 274 | 0x798004 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 275 | 0x798004 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 276 | 0x798004 | (unique, 0x3b500, 8) = phi((unique, 0x10000726, 8), (unique, 0x1000072e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000726, 8), (unique, 0x1000072e, 8) | inferred |
| 277 | 0x798004 | (unique, 0x10000726, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000726, 8) | (register, 0x40b0, 8) | inferred |
| 278 | 0x798004 | (unique, 0x1000072e, 8) = copy((unique, 0x100007aa, 8)) | (unique, 0x1000072e, 8) | (unique, 0x100007aa, 8) | inferred |
| 279 | 0x798004 | (unique, 0x100007aa, 8) = cast((register, 0x4040, 8)) | (unique, 0x100007aa, 8) | (register, 0x4040, 8) | inferred |
| 280 | 0x798008 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000070e, 8) | exact |
| 281 | 0x798008 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 282 | 0x798008 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 283 | 0x798008 | (unique, 0x10000326, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 284 | 0x798008 | (unique, 0x100004de, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 285 | 0x798008 | (unique, 0x100004e6, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 286 | 0x798008 | (unique, 0x1000060e, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (unique, 0x100004de, 8), (const, 0x0, 8) | inferred |
| 287 | 0x798008 | (unique, 0x10000616, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x100004e6, 8), (const, 0x0, 8) | inferred |
| 288 | 0x798008 | (unique, 0x100006ae, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 8)) | (unique, 0x100006ae, 8) | (unique, 0x1000060e, 8), (const, 0x0, 8) | inferred |
| 289 | 0x798008 | (unique, 0x100006b6, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (unique, 0x10000616, 8), (const, 0x0, 8) | inferred |
| 290 | 0x798008 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x100006ae, 8), (const, 0x0, 8)) | (unique, 0x1000070e, 8) | (unique, 0x100006ae, 8), (const, 0x0, 8) | inferred |
| 291 | 0x798008 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006b6, 8), (const, 0x4, 8) | inferred |
| 292 | 0x79800c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x79800c | (unique, 0x10000336, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 294 | 0x79800c | (unique, 0x100004f6, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 295 | 0x79800c | (unique, 0x10000626, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x100004f6, 8), (const, 0x0, 8) | inferred |
| 296 | 0x79800c | (unique, 0x100006c6, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0x10000626, 8), (const, 0x0, 8) | inferred |
| 297 | 0x79800c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c6, 8), (const, 0x8, 8) | inferred |
| 298 | 0x798010 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 299 | 0x798010 | (unique, 0x10000346, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 300 | 0x798010 | (unique, 0x10000506, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x18, 8)) | (unique, 0x10000506, 8) | (unique, 0x10000346, 8), (const, 0x18, 8) | inferred |
| 301 | 0x798010 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000506, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000506, 8), (const, 0xc, 8) | inferred |
| 302 | 0x798014 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 303 | 0x798018 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 304 | 0x798018 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 305 | 0x79801c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 306 | 0x79801c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 307 | 0x798020 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 308 | 0x798024 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 309 | 0x798028 | if ((register, 0x100, 1)) goto (ram, 0x798030, 1) |  | (ram, 0x798030, 1), (register, 0x100, 1) | inferred |
| 310 | 0x79802c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 311 | 0x79802c | (unique, 0x10000356, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 312 | 0x79802c | (unique, 0x10000516, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x18, 8)) | (unique, 0x10000516, 8) | (unique, 0x10000356, 8), (const, 0x18, 8) | inferred |
| 313 | 0x79802c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000516, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000516, 8), (const, 0xc, 8) | inferred |
| 314 | 0x798050 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x797dec\n0x797e44"]
    BB1["Block 1\n0x797e48\n0x797e48"]
    BB2["Block 2\n0x797e4c\n0x797e50"]
    BB3["Block 3\n0x797e54\n0x797e6c"]
    BB4["Block 4\n0x797e70\n0x797e98"]
    BB5["Block 5\n0x797e9c\n0x797eb4"]
    BB6["Block 6\n0x797eb4\n0x797eb4"]
    BB7["Block 7\n0x797eb8\n0x797eec"]
    BB8["Block 8\n0x797ef0\n0x797f04"]
    BB9["Block 9\n0x797f08\n0x797f38"]
    BB10["Block 10\n0x797f3c\n0x797fc4"]
    BB11["Block 11\n0x797fc8\n0x797fcc"]
    BB12["Block 12\n0x797fd0\n0x798004"]
    BB13["Block 13\n0x798004\n0x798004"]
    BB14["Block 14\n0x798004\n0x798028"]
    BB15["Block 15\n0x79802c\n0x79802c"]
    BB16["Block 16\n0x798030\n0x798050"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x797dec | 0x797e44 | 0 | 2 |
| 1 | 0x797e48 | 0x797e48 | 1 | 2 |
| 2 | 0x797e4c | 0x797e50 | 1 | 1 |
| 3 | 0x797e54 | 0x797e6c | 2 | 1 |
| 4 | 0x797e70 | 0x797e98 | 2 | 1 |
| 5 | 0x797e9c | 0x797eb4 | 2 | 2 |
| 6 | 0x797eb4 | 0x797eb4 | 1 | 1 |
| 7 | 0x797eb8 | 0x797eec | 2 | 2 |
| 8 | 0x797ef0 | 0x797f04 | 1 | 1 |
| 9 | 0x797f08 | 0x797f38 | 2 | 2 |
| 10 | 0x797f3c | 0x797fc4 | 1 | 2 |
| 11 | 0x797fc8 | 0x797fcc | 1 | 1 |
| 12 | 0x797fd0 | 0x798004 | 2 | 2 |
| 13 | 0x798004 | 0x798004 | 1 | 1 |
| 14 | 0x798004 | 0x798028 | 2 | 2 |
| 15 | 0x79802c | 0x79802c | 1 | 1 |
| 16 | 0x798030 | 0x798050 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x797dec\n0x797e47"]
    BB1["Block 1\n0x797e48\n0x797e4b"]
    BB2["Block 2\n0x797e4c\n0x797e53"]
    BB3["Block 3\n0x797e54\n0x797e6f"]
    BB4["Block 4\n0x797e70\n0x797e9b"]
    BB5["Block 5\n0x797e9c\n0x797eef"]
    BB6["Block 6\n0x797ef0\n0x797f07"]
    BB7["Block 7\n0x797f08\n0x797f3b"]
    BB8["Block 8\n0x797f3c\n0x797fc7"]
    BB9["Block 9\n0x797fc8\n0x797fcf"]
    BB10["Block 10\n0x797fd0\n0x79802b"]
    BB11["Block 11\n0x79802c\n0x79802f"]
    BB12["Block 12\n0x798030\n0x798053"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x797dec | 0x797e47 | 23 |
| 1 | 0x797e48 | 0x797e4b | 1 |
| 2 | 0x797e4c | 0x797e53 | 2 |
| 3 | 0x797e54 | 0x797e6f | 7 |
| 4 | 0x797e70 | 0x797e9b | 11 |
| 5 | 0x797e9c | 0x797eef | 21 |
| 6 | 0x797ef0 | 0x797f07 | 6 |
| 7 | 0x797f08 | 0x797f3b | 13 |
| 8 | 0x797f3c | 0x797fc7 | 35 |
| 9 | 0x797fc8 | 0x797fcf | 2 |
| 10 | 0x797fd0 | 0x79802b | 23 |
| 11 | 0x79802c | 0x79802f | 1 |
| 12 | 0x798030 | 0x798053 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMonsterTruck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000762, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0x1000076a, 8) |
| call_arg | callee: (ram, 0x31dfc0, 8) |
| call_arg | callee: (ram, 0x324e30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupSuspensionLines["SetupSuspensionLines"]
    CMonsterTruck_caller["CMonsterTruck"]
    CMonsterTruck_caller --> SetupSuspensionLines
    Free_callee["Free"]
    SetupSuspensionLines -->|"call"| Free_callee
    Malloc_callee["Malloc"]
    SetupSuspensionLines -->|"call"| Malloc_callee
    GetWheelPosn_callee["GetWheelPosn"]
    SetupSuspensionLines -->|"call"| GetWheelPosn_callee
    Set_callee["Set"]
    SetupSuspensionLines -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CMonsterTruck` | `CMonsterTruck` | `0x797d68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x797e4c` | No | Yes | Free |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x797e68` | No | Yes | Malloc |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x797eac` | No | Yes | GetWheelPosn |
| `Set` | `CColDisk` | `0x324e30` | `0x797ee0` | No | Yes | Set |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885368` | — | — | INDIRECTION | No | Yes |
| `0x905528` | — | — | DATA | No | Yes |
| `0x797da0` | CMonsterTruck::CMonsterTruck | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93c8a0` | — | — | DATA | No | Yes |

## Class Context: `CMonsterTruck`

```mermaid
classDiagram
    class CMonsterTruck {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CMonsterTruck()
        CMonsterTruck()
        virtual ~CMonsterTruck()
        virtual ~CMonsterTruck()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c708`
