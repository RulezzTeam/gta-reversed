# Function: `CanPedJumpObstacle`

> **Qualified Name:** `CPedGeometryAnalyser::CanPedJumpObstacle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a9ef8` |
| **Signature** | `bool CanPedJumpObstacle(CPed * ped, CEntity * entity, CVector * vContactNormal, CVector * vContactPos)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 140 |
| **Body Range** | `0x6a9ef8` .. `0x6aa127` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:1695
DWARF DIE: d9a9d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a9ef8
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool CanPedJumpObstacle(CPed * ped, CEntity * entity, CVector * vContactNormal, CVector * vContactPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsShallowWater @ 0x3234b0 | SurfaceInfos_c
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsInPlayersGroup @ 0x3213b0 | CPedGroups
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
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
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:1695
   DWARF DIE: d9a9d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedGeometryAnalyser::CanPedJumpObstacle
               (CPed *ped,CEntity *entity,CVector *vContactNormal,CVector *vContactPos)

{
  CSimpleTransform *pCVar1;
  bool8 bVar2;
  bool bVar3;
  CMatrix *pCVar4;
  CCollisionData *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector local_60;
  RwV3d local_50;
  
                    /* Unresolved local var: CVector vecWaistPos@[???]
                       Unresolved local var: CVector vecTestAheadPos@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  local_50.z = (pCVar1->m_translate).super_RwV3d.z;
  local_50.x = (pCVar1->m_translate).super_RwV3d.x;
  local_50.y = (pCVar1->m_translate).super_RwV3d.y;
  if (((byte)(entity->m_nFlags).field_0x2 >> 6 & 1) == 0) {
    fVar11 = pCVar4->xy;
    fVar12 = pCVar4->yy;
    fVar13 = pCVar4->zy;
    bVar2 = SurfaceInfos_c::IsShallowWater
                      (&g_surfaceInfos,
                       (uint)(ped->super_CPhysical).m_LastMaterialToHaveBeenStandingOn);
    if (bVar2 != '\0') {
      return true;
    }
    fVar6 = (vContactNormal->super_RwV3d).z;
    if (fVar6 <= 0.17) {
      bVar3 = CPedGroups::IsInPlayersGroup(ped);
      if (!bVar3) {
        local_50.z = local_50.z + -0.15;
      }
    }
    else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CColModel * PedCol@[???]
                       Unresolved local var: CCollisionData * pPedColData@[???]
                       Unresolved local var: float fHorizontalNormalMag@[???] */
      if (0.9 < fVar6) {
        return false;
      }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pCVar5 = CModelInfo::ms_modelInfoPtrs[(ped->super_CPhysical).super_CEntity.m_nModelIndex]->
               m_pColModel->m_pColData;
      local_50.z = local_50.z +
                   ((pCVar5->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.z -
                   (pCVar5->m_pSphereArray->super_CSphere).m_fRadius * fVar6);
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar8 = (vContactNormal->super_RwV3d).x;
      fVar9 = (vContactNormal->super_RwV3d).y;
      fVar7 = SQRT(fVar9 * fVar9 + fVar8 * fVar8);
      if (fVar6 <= 0.5) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar6 = (pCVar5->m_pSphereArray->super_CSphere).m_fRadius;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar11 = fVar11 + fVar6 * fVar11 * fVar7;
        fVar12 = fVar12 + fVar6 * fVar12 * fVar7;
        fVar13 = fVar13 + fVar6 * fVar13 * fVar7;
      }
      else {
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
        fVar6 = 1.0 / fVar7;
        fVar13 = (float)NEON_fminnm(2.0 / fVar7,0x40800000);
        fVar10 = (pCVar5->m_pSphereArray->super_CSphere).m_fRadius;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        fVar11 = fVar13 * (-(fVar7 * fVar8 * fVar6 * fVar10) - fVar8 * fVar6);
        fVar12 = fVar13 * (-(fVar7 * fVar9 * fVar6 * fVar10) - fVar9 * fVar6);
        fVar13 = fVar13 * (fVar6 * 0.0 + fVar10 * fVar7 * fVar6 * 0.0);
      }
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_60.super_RwV3d.z = fVar13 + local_50.z;
    local_60.super_RwV3d.x = fVar11 + local_50.x;
    local_60.super_RwV3d.y = fVar12 + local_50.y;
    bVar3 = CWorld::GetIsLineOfSightClear
                      ((CVector *)&local_50,&local_60,true,false,false,true,false,false,false);
    if (bVar3) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector vLandTestPos@[???]
                       Unresolved local var: bool bGroundFound@[???]
                       Unresolved local var: float fGroundZ@[???]
                       Unresolved local var: float fDiff@[???]
                       Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar6 = local_50.z + fVar13 * 3.0;
      local_60.super_RwV3d.x = (RwReal)((uint)local_60.super_RwV3d.x & 0xffffff00);
      fVar13 = CWorld::FindGroundZFor3DCoord
                         (local_50.x + fVar11 * 3.0,local_50.y + fVar12 * 3.0,fVar6,
                          (bool *)&local_60,(CEntity **)0x0);
      if ((fVar6 - fVar13 < 3.0) && (local_60.super_RwV3d.x._0_1_ != '\0')) {
        return true;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a9f14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6a9f14` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a9f14` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a9f14` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a9f14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000219, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a9f18` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a9f18` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a9f18` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a9f18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000229, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a9f20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a9f24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6a9f28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6a9f28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002c9, 8), (unique, 0x100002d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6a9f28` | **COPY** | `(unique, 0x100002c9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x6a9f28` | **COPY** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002d9, 8)` | Direct copy/assignment of a value |
| 15 | `0x6a9f28` | **CAST** | `(unique, 0x100002d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x6a9f2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6a9f2c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6a9f2c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a9f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000161, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a9f34` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a9f34` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a9f34` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a9f34` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a9f34` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6a9f34` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a9f34` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 27 | `0x6a9f34` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8)` | Load value from memory address |
| 28 | `0x6a9f34` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 29 | `0x6a9f3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x6a9f3c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6a9f3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6a9f40` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x6a9f40` | **CBRANCH** | `` | `(ram, 0x6aa10c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6a9f40` | **INT_RIGHT** | `(unique, 0x10000049, 1)` | `(unique, 0x100002e1, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x6a9f40` | **INT_AND** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000049, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x6a9f40` | **CAST** | `(unique, 0x100002e1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 37 | `0x6a9f48` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 38 | `0x6a9f48` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 39 | `0x6a9f48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6a9f48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6a9f4c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x6a9f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6a9f50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x6a9f50` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6a9f50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d9, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6a9f58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3234b0, 8), (unique, 0x10000069, 8), (register, 0x4008, 4)` | Direct function call |
| 47 | `0x6a9f58` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x6a9f58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4048, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6a9f58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6a9f58` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6a9f60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x6a9f60` | **CBRANCH** | `` | `(ram, 0x6a9f6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6a9f70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x6a9f70` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6a9f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6a9f7c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3e2e147b, 4)` | Floating-point less-than-or-equal |
| 57 | `0x6a9f7c` | **CBRANCH** | `` | `(ram, 0x6aa03c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6a9f8c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f666666, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 59 | `0x6a9f8c` | **CBRANCH** | `` | `(ram, 0x6aa10c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6a9f94` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x6a9f94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x6a9f94` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6a9f94` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6a9f94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000191, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6a9fa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x6a9fa8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6a9fa8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6a9fac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x6a9fac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6a9fb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6a9fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6a9fb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x6a9fb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6a9fb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 75 | `0x6a9fb8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 76 | `0x6a9fb8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6a9fb8` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6a9fb8` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6a9fb8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6a9fb8` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6a9fb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6a9fc0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 83 | `0x6a9fc0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 84 | `0x6a9fc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4)` | Floating-point addition |
| 85 | `0x6a9fcc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8)` | Load value from memory address |
| 86 | `0x6a9fcc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 87 | `0x6a9fcc` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6a9fcc` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6a9fcc` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6a9fcc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000119, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6a9fd4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 92 | `0x6a9fd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 93 | `0x6a9fd8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x6a9fdc` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 95 | `0x6a9fe0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 96 | `0x6a9fe0` | **CBRANCH** | `` | `(ram, 0x6aa068, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6a9fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x6a9fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6a9ff8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 100 | `0x6a9ffc` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x40000000, 4), (register, 0x5020, 4)` | Floating-point division |
| 101 | `0x6aa000` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 102 | `0x6aa004` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 103 | `0x6aa008` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 104 | `0x6aa00c` | **CALLOTHER** | `(unique, 0x100002e2, 4)` | `(const, 0xa9, 4), (register, 0x50c0, 4), (const, 0x40800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 105 | `0x6aa00c` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| 106 | `0x6aa010` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x6aa010` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6aa010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6aa014` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 110 | `0x6aa018` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 111 | `0x6aa01c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 112 | `0x6aa020` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 113 | `0x6aa020` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 114 | `0x6aa020` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199500, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 115 | `0x6aa024` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 116 | `0x6aa024` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 117 | `0x6aa024` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199500, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 118 | `0x6aa028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 119 | `0x6aa028` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x6aa02c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 121 | `0x6aa030` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 122 | `0x6aa034` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 123 | `0x6aa038` | **BRANCH** | `` | `(ram, 0x6aa088, 1)` | Unconditional jump to target address |
| 124 | `0x6aa040` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3213b0, 8), (register, 0x4000, 8)` | Direct function call |
| 125 | `0x6aa040` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6aa040` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6aa050` | **CBRANCH** | `` | `(ram, 0x6aa088, 1), (unique, 0x10000055, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6aa050` | **BOOL_NEGATE** | `(unique, 0x10000055, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 129 | `0x6aa05c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 130 | `0x6aa064` | **BRANCH** | `` | `(ram, 0x6aa088, 1)` | Unconditional jump to target address |
| 131 | `0x6aa068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x6aa068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6aa06c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 134 | `0x6aa070` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 135 | `0x6aa074` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 136 | `0x6aa078` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x6aa078` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6aa078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000209, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6aa07c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 140 | `0x6aa07c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x6aa080` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 142 | `0x6aa080` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x6aa084` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 144 | `0x6aa084` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x6aa088` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6aa088` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6aa088` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6aa088` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x6aa088` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x6aa088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6aa088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6aa08c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 153 | `0x6aa090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6aa094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6aa098` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 156 | `0x6aa09c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| 157 | `0x6aa0c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x100002e6, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 158 | `0x6aa0c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5020, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6aa0c4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5040, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6aa0c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6aa0c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6aa0c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6aa0c4` | **CAST** | `(unique, 0x100002e6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 164 | `0x6aa0c8` | **CBRANCH** | `` | `(ram, 0x6aa10c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6aa0cc` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x6aa0cc` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x6aa0d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6aa0dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 169 | `0x6aa0dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 170 | `0x6aa0e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 171 | `0x6aa0e0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 172 | `0x6aa0e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 173 | `0x6aa0e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 174 | `0x6aa0f0` | **INT_AND** | `(unique, 0x100002f2, 4)` | `(unique, 0x100002ee, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 175 | `0x6aa0f0` | **CAST** | `(unique, 0x100002ee, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 176 | `0x6aa0f0` | **CAST** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| 177 | `0x6aa0f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 178 | `0x6aa0f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6aa0f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6aa0f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6aa0f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6aa0f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6aa0f4` | **CAST** | `(unique, 0x100002f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 184 | `0x6aa0f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 185 | `0x6aa0fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| 186 | `0x6aa100` | **CBRANCH** | `` | `(ram, 0x6aa10c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 187 | `0x6aa104` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x6aa108` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 189 | `0x6aa108` | **CBRANCH** | `` | `(ram, 0x6a9f64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 190 | `0x6aa124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 191 | `0x6aa124` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 192 | `0x6aa124` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 193 | `0x6aa124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 194 | `0x6aa124` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 195 | `0x6aa124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 196 | `0x6aa124` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 197 | `0x6aa124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (register, 0x5000, 4) | ? | — | 417 | 1661 | 1244 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1661 | 1662 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1662 | 1662 | 0 |
| local_50 | (register, 0x4048, 8) | ? | — | 1671 | 1853 | 182 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1671 | 1677 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1672 | 1677 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1667 | 1677 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1668 | 1674 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1674 | 1674 | 0 |
| entity | (register, 0x4008, 8) | ? | — | 1779 | 1779 | 0 |
| ped | (register, 0x4000, 8) | ? | — | 576 | 1788 | 1212 |
| vContactPos | (register, 0x4018, 8) | ? | — | — | — | — |
| vContactNormal | (register, 0x4010, 8) | ? | — | 1786 | 1792 | 6 |
| fVar11 | (register, 0x5100, 4) | ? | — | 436 | 1560 | 1124 |
| fVar11 | (register, 0x5100, 4) | ? | — | 389 | 1560 | 1171 |
| fVar11 | (register, 0x5100, 4) | ? | — | 569 | 1560 | 991 |
| fVar11 | (register, 0x5100, 4) | ? | — | 79 | 1560 | 1481 |
| fVar12 | (register, 0x5120, 4) | ? | — | 441 | 1565 | 1124 |
| fVar12 | (register, 0x5120, 4) | ? | — | 394 | 1565 | 1171 |
| fVar12 | (register, 0x5120, 4) | ? | — | 571 | 1565 | 994 |
| fVar12 | (register, 0x5120, 4) | ? | — | 85 | 1565 | 1480 |
| fVar13 | (register, 0x5000, 4) | ? | — | 518 | 519 | 1 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 389 | 1860 | 1471 |
| fVar13 | (register, 0x5140, 4) | ? | — | 417 | 1570 | 1153 |
| fVar13 | (register, 0x5140, 4) | ? | — | 399 | 1570 | 1171 |
| fVar13 | (register, 0x5140, 4) | ? | — | 573 | 1570 | 997 |
| fVar13 | (register, 0x5140, 4) | ? | — | 91 | 1570 | 1479 |
| fVar7 | (register, 0x5020, 4) | ? | — | 295 | 557 | 262 |
| fVar8 | (register, 0x5040, 4) | ? | — | 270 | 336 | 66 |
| fVar9 | (register, 0x5060, 4) | ? | — | 276 | 341 | 65 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 353 | 387 | 34 |
| bVar3 | (register, 0x4000, 1) | ? | — | 576 | 1761 | 1185 |
| bVar3 | (register, 0x4000, 1) | ? | — | 467 | 472 | 5 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 30 | 1783 | 1753 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 238 | 1821 | 1583 |
| fVar6 | (register, 0x5020, 4) | ? | — | 152 | 301 | 149 |
| fVar6 | (register, 0x5040, 4) | ? | — | 563 | 572 | 9 |
| fVar6 | (register, 0x5080, 4) | ? | — | 326 | 346 | 20 |
| fVar6 | (register, 0x5100, 4) | ? | — | 506 | 519 | 13 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 743 | 1850 | 1107 |
| pCVar1 | (unique, 0x100002c9, 8) | ? | — | 743 | 1856 | 1113 |
| pCVar1 | (unique, 0x100002d1, 8) | ? | — | 743 | 1857 | 1114 |
| bVar2 | (register, 0x4000, 1) | ? | — | 102 | 105 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entity | CEntity * | 1 |
| ped | CPed * | 1 |
| vContactPos | CVector * | 1 |
| vContactNormal | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6aa088 | SUBPIECE@0x6aa088, SUBPIECE@0x6aa088, INDIRECT@0x6aa0c4 |
| fVar11 | (register, 0x5100, 4) | 0x6aa088 | FLOAT_ADD@0x6aa098, FLOAT_MULT@0x6aa0dc |
| fVar12 | (register, 0x5120, 4) | 0x6aa088 | FLOAT_ADD@0x6aa09c, FLOAT_MULT@0x6aa0e4 |
| fVar13 | (register, 0x5140, 4) | 0x6aa088 | FLOAT_ADD@0x6aa08c, FLOAT_MULT@0x6aa0e0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6a9f28 | PTRSUB@0x6a9f2c, PTRSUB@0x6a9f34, PTRSUB@0x6a9f34 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 135

## Decompiler AST

Nodes: 415 | Edges: 414

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a9ef8 | — |
| block_1 | BlockNode | B1 | 0x6a9f28 | — |
| block_2 | BlockNode | B2 | 0x6a9f28 | — |
| block_3 | BlockNode | B3 | 0x6a9f44 | — |
| block_4 | BlockNode | B4 | 0x6a9f64 | — |
| block_5 | BlockNode | B5 | 0x6a9f6c | — |
| block_6 | BlockNode | B6 | 0x6aa03c | — |
| block_7 | BlockNode | B7 | 0x6aa054 | — |
| block_8 | BlockNode | B8 | 0x6a9f80 | — |
| block_9 | BlockNode | B9 | 0x6aa10c | — |
| block_10 | BlockNode | B10 | 0x6a9f90 | — |
| block_11 | BlockNode | B11 | 0x6aa068 | — |
| block_12 | BlockNode | B12 | 0x6a9fe4 | — |
| block_13 | BlockNode | B13 | 0x6aa088 | — |
| block_14 | BlockNode | B14 | 0x6aa0cc | — |
| block_15 | BlockNode | B15 | 0x6aa104 | — |
| block_16 | BlockNode | B16 | 0x6a9f64 | — |
| block_17 | BlockNode | B17 | 0x6aa10c | — |
| stmt_0 | StmtNode | load | 0x6a9f14 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a9f14 | 1 |
| expr_3 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a9f14 | 2 |
| expr_5 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a9f14 | 3 |
| expr_7 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a9f14 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000219, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a9f18 | 5 |
| expr_11 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a9f18 | 6 |
| expr_13 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a9f18 | 7 |
| expr_15 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a9f18 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000229, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a9f20 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a9f24 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6a9f28 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a9f28 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002c9, 8), (unique, 0x100002d1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a9f28 | 13 |
| expr_27 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a9f28 | 14 |
| expr_29 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002d9, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a9f28 | 15 |
| expr_31 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6a9f2c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a9f2c | 17 |
| expr_35 | ExprNode | (unique, 0x10000099, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a9f2c | 18 |
| expr_37 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a9f2c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000161, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a9f34 | 20 |
| expr_41 | ExprNode | (unique, 0x10000299, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a9f34 | 21 |
| expr_43 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a9f34 | 22 |
| expr_45 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a9f34 | 23 |
| expr_47 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a9f34 | 24 |
| expr_49 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a9f34 | 25 |
| expr_51 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a9f34 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_54 | StmtNode | load | 0x6a9f34 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100002a9, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6a9f34 | 28 |
| expr_57 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x100002c1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6a9f3c | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a9f3c | 30 |
| expr_61 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a9f3c | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b1, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a9f40 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004a, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x6a9f40 | 33 |
| expr_67 | ExprNode | None (ram, 0x6aa10c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a9f40 | 34 |
| expr_69 | ExprNode | (unique, 0x10000049, 1) (unique, 0x100002e1, 1), (const, 0x6, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a9f40 | 35 |
| expr_71 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x10000049, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a9f40 | 36 |
| expr_73 | ExprNode | (unique, 0x100002e1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6a9f48 | 37 |
| expr_75 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6a9f48 | 38 |
| expr_77 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a9f48 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a9f48 | 40 |
| expr_81 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6a9f4c | 41 |
| expr_83 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a9f4c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6a9f50 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a9f50 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a9f50 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d9, 8), (const, 0xea, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6a9f58 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (ram, 0x3234b0, 8), (unique, 0x10000069, 8), (register,... | — | — |
| stmt_94 | StmtNode | assignment | 0x6a9f58 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a9f58 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4048, 8), (const, 0x66, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a9f58 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x66, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a9f58 | 50 |
| expr_101 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a9f60 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x6a9f60 | 52 |
| expr_105 | ExprNode | None (ram, 0x6a9f6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6a9f70 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a9f70 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a9f70 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a9f7c | 56 |
| expr_113 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x3e2e147b, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x6a9f7c | 57 |
| expr_115 | ExprNode | None (ram, 0x6aa03c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a9f8c | 58 |
| expr_117 | ExprNode | (unique, 0x2800, 1) (const, 0x3f666666, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x6a9f8c | 59 |
| expr_119 | ExprNode | None (ram, 0x6aa10c, 1), (unique, 0x2800, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6a9f94 | 60 |
| expr_121 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a9f94 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a9f94 | 62 |
| expr_125 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a9f94 | 63 |
| expr_127 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a9f94 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000191, 8), (const, 0x32, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6a9fa8 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a9fa8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a9fa8 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | load | 0x6a9fac | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a9fac | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6a9fb0 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a9fb0 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6a9fb4 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a9fb4 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x6a9fb8 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_150 | StmtNode | load | 0x6a9fb8 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a9fb8 | 76 |
| expr_153 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a9fb8 | 77 |
| expr_155 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a9fb8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000249, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a9fb8 | 79 |
| expr_159 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c9, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a9fb8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a9fb8 | 81 |
| expr_163 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000281, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a9fc0 | 82 |
| expr_165 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a9fc0 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a9fc4 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | load | 0x6a9fcc | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001d9, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6a9fcc | 86 |
| expr_173 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a9fcc | 87 |
| expr_175 | ExprNode | (unique, 0x10000111, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a9fcc | 88 |
| expr_177 | ExprNode | (unique, 0x10000119, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a9fcc | 89 |
| expr_179 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a9fcc | 90 |
| expr_181 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000119, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a9fd4 | 91 |
| expr_183 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a9fd8 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a9fd8 | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a9fdc | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a9fe0 | 95 |
| expr_191 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x6a9fe0 | 96 |
| expr_193 | ExprNode | None (ram, 0x6aa068, 1), (unique, 0x2b00, 1) | — | — |
| stmt_194 | StmtNode | load | 0x6a9fe4 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a9fe4 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a9ff8 | 99 |
| expr_199 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a9ffc | 100 |
| expr_201 | ExprNode | (register, 0x50c0, 4) (const, 0x40000000, 4), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6aa000 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6aa004 | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6aa008 | 103 |
| expr_207 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x6aa00c | 104 |
| expr_209 | ExprNode | (unique, 0x100002e2, 4) (const, 0xa9, 4), (register, 0x50c0, 4), (const, 0x40... | — | — |
| stmt_210 | StmtNode | assignment | 0x6aa00c | 105 |
| expr_211 | ExprNode | (register, 0x50a0, 4) (unique, 0x100002e2, 4) | — | — |
| stmt_212 | StmtNode | load | 0x6aa010 | 106 |
| expr_213 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6aa010 | 107 |
| expr_215 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6aa010 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f1, 8), (const, 0xc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6aa014 | 109 |
| expr_219 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6aa018 | 110 |
| expr_221 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6aa01c | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6aa020 | 112 |
| expr_225 | ExprNode | (unique, 0x199400, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6aa020 | 113 |
| expr_227 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6aa020 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (unique, 0x199500, 4), (register, 0x5040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6aa024 | 115 |
| expr_231 | ExprNode | (unique, 0x199400, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6aa024 | 116 |
| expr_233 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6aa024 | 117 |
| expr_235 | ExprNode | (register, 0x5060, 4) (unique, 0x199500, 4), (register, 0x5060, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6aa028 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6aa028 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6aa02c | 120 |
| expr_241 | ExprNode | (register, 0x5100, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6aa030 | 121 |
| expr_243 | ExprNode | (register, 0x5120, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6aa034 | 122 |
| expr_245 | ExprNode | (register, 0x5140, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x6aa038 | 123 |
| expr_247 | ExprNode | None (ram, 0x6aa088, 1) | — | — |
| stmt_248 | StmtNode | call | 0x6aa040 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (ram, 0x3213b0, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6aa040 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x240, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6aa040 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x240, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x6aa050 | 127 |
| expr_255 | ExprNode | None (ram, 0x6aa088, 1), (unique, 0x10000055, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6aa050 | 128 |
| expr_257 | ExprNode | (unique, 0x10000055, 1) (register, 0x4000, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6aa05c | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xbe19999a, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x6aa064 | 130 |
| expr_261 | ExprNode | None (ram, 0x6aa088, 1) | — | — |
| stmt_262 | StmtNode | load | 0x6aa068 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6aa068 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6aa06c | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6aa070 | 134 |
| expr_269 | ExprNode | (register, 0x5080, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6aa074 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_272 | StmtNode | load | 0x6aa078 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6aa078 | 137 |
| expr_275 | ExprNode | (unique, 0x10000209, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6aa078 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000209, 8), (const, 0xc, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6aa07c | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6aa07c | 140 |
| expr_281 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6aa080 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6aa080 | 142 |
| expr_285 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6aa084 | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6aa084 | 144 |
| expr_289 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6aa088 | 145 |
| expr_291 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_292 | StmtNode | assignment | 0x6aa088 | 146 |
| expr_293 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_294 | StmtNode | assignment | 0x6aa088 | 147 |
| expr_295 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_296 | StmtNode | assignment | 0x6aa088 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6aa088 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6aa088 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x6aa088 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (register, 0x5000, 4), ... | — | — |
| stmt_304 | StmtNode | assignment | 0x6aa08c | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6aa090 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6aa094 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6aa098 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6aa09c | 156 |
| expr_313 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_314 | StmtNode | call | 0x6aa0c4 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x100002e6, 8), (unique, 0... | — | — |
| stmt_316 | StmtNode | assignment | 0x6aa0c4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5020, 4), (const, 0x1d3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6aa0c4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5040, 4), (const, 0x1d3, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6aa0c4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0x1d3, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6aa0c4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1d3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6aa0c4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1d3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6aa0c4 | 163 |
| expr_327 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x6aa0c8 | 164 |
| expr_329 | ExprNode | None (ram, 0x6aa10c, 1), (register, 0x4000, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6aa0cc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6aa0cc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6aa0d8 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6aa0dc | 168 |
| expr_337 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x40400000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6aa0dc | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb0, 4), (unique, 0x176400, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6aa0e0 | 170 |
| expr_341 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (const, 0x40400000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6aa0e0 | 171 |
| expr_343 | ExprNode | (register, 0x5100, 4) (stack, 0xffffffffffffffb8, 4), (unique, 0x176400, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6aa0e4 | 172 |
| expr_345 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (const, 0x40400000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6aa0e4 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffb4, 4), (unique, 0x176400, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6aa0f0 | 174 |
| expr_349 | ExprNode | (unique, 0x100002f2, 4) (unique, 0x100002ee, 4), (const, 0xffffff00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6aa0f0 | 175 |
| expr_351 | ExprNode | (unique, 0x100002ee, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6aa0f0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x100002f2, 4) | — | — |
| stmt_354 | StmtNode | call | 0x6aa0f4 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_356 | StmtNode | assignment | 0x6aa0f4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x206, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6aa0f4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x206, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6aa0f4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x206, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6aa0f4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x206, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6aa0f4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x206, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6aa0f4 | 183 |
| expr_367 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6aa0f8 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6aa0fc | 185 |
| expr_371 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x6aa100 | 186 |
| expr_373 | ExprNode | None (ram, 0x6aa10c, 1), (register, 0x100, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x6aa104 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 4), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6aa108 | 188 |
| expr_377 | ExprNode | (unique, 0x31300, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x6aa108 | 189 |
| expr_379 | ExprNode | None (ram, 0x6a9f64, 1), (unique, 0x31300, 1) | — | — |
| stmt_380 | StmtNode | return | 0x6aa124 | 190 |
| expr_381 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x6aa124 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6aa124 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | return | 0x6aa124 | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6aa124 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | return | 0x6aa124 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6aa124 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_394 | StmtNode | return | 0x6aa124 | 197 |
| expr_395 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a9f14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6a9f14 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6a9f14 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a9f14 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a9f14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000219, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6a9f18 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6a9f18 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6a9f18 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a9f18 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000229, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6a9f20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x6a9f24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6a9f28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6a9f28 | (unique, 0x3b500, 8) = phi((unique, 0x100002c9, 8), (unique, 0x100002d1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002c9, 8), (unique, 0x100002d1, 8) | inferred |
| 13 | 0x6a9f28 | (unique, 0x100002c9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002c9, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x6a9f28 | (unique, 0x100002d1, 8) = copy((unique, 0x100002d9, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002d9, 8) | inferred |
| 15 | 0x6a9f28 | (unique, 0x100002d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d9, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x6a9f2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6a9f2c | (unique, 0x10000099, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6a9f2c | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6a9f2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000161, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6a9f34 | (unique, 0x10000299, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6a9f34 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6a9f34 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6a9f34 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6a9f34 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6a9f34 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x4, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x4, 8) | inferred |
| 26 | 0x6a9f34 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 27 | 0x6a9f34 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100002a9, 8) | exact |
| 28 | 0x6a9f34 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 29 | 0x6a9f3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x6a9f3c | (unique, 0x100000b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 31 | 0x6a9f3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b1, 8), (const, 0x2, 8) | inferred |
| 32 | 0x6a9f40 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004a, 1), (const, 0x0, 1) | inferred |
| 33 | 0x6a9f40 | if ((unique, 0x30c00, 1)) goto (ram, 0x6aa10c, 1) |  | (ram, 0x6aa10c, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x6a9f40 | (unique, 0x10000049, 1) = int_right((unique, 0x100002e1, 1), (const, 0x6, 4)) | (unique, 0x10000049, 1) | (unique, 0x100002e1, 1), (const, 0x6, 4) | inferred |
| 35 | 0x6a9f40 | (unique, 0x1000004a, 1) = int_and((unique, 0x10000049, 1), (const, 0x1, 1)) | (unique, 0x1000004a, 1) | (unique, 0x10000049, 1), (const, 0x1, 1) | inferred |
| 36 | 0x6a9f40 | (unique, 0x100002e1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002e1, 1) | (unique, 0x4a100, 1) | inferred |
| 37 | 0x6a9f48 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 38 | 0x6a9f48 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 39 | 0x6a9f48 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 40 | 0x6a9f48 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 41 | 0x6a9f4c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x6a9f4c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 43 | 0x6a9f50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x6a9f50 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6a9f50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d9, 8), (const, 0xea, 8) | inferred |
| 46 | 0x6a9f58 | (register, 0x4000, 1) = (ram, 0x3234b0, 8)((unique, 0x10000069, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x3234b0, 8), (unique, 0x10000069, 8), (register, 0x4008, 4) | inferred |
| 47 | 0x6a9f58 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x6a9f58 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4048, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4048, 8), (const, 0x66, 4) | inferred |
| 49 | 0x6a9f58 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x66, 4) | inferred |
| 50 | 0x6a9f58 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 51 | 0x6a9f60 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 52 | 0x6a9f60 | if ((unique, 0x31500, 1)) goto (ram, 0x6a9f6c, 1) |  | (ram, 0x6a9f6c, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x6a9f70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x6a9f70 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6a9f70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6a9f7c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3e2e147b, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x3e2e147b, 4) | inferred |
| 57 | 0x6a9f7c | if ((unique, 0x2b00, 1)) goto (ram, 0x6aa03c, 1) |  | (ram, 0x6aa03c, 1), (unique, 0x2b00, 1) | inferred |
| 58 | 0x6a9f8c | (unique, 0x2800, 1) = float_less((const, 0x3f666666, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x3f666666, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x6a9f8c | if ((unique, 0x2800, 1)) goto (ram, 0x6aa10c, 1) |  | (ram, 0x6aa10c, 1), (unique, 0x2800, 1) | inferred |
| 60 | 0x6a9f94 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x6a9f94 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 62 | 0x6a9f94 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6a9f94 | (unique, 0x10000191, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6a9f94 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000191, 8), (const, 0x32, 8) | inferred |
| 65 | 0x6a9fa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x6a9fa8 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 67 | 0x6a9fa8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6a9fac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x6a9fac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 70 | 0x6a9fb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6a9fb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 72 | 0x6a9fb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x6a9fb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 74 | 0x6a9fb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 75 | 0x6a9fb8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 76 | 0x6a9fb8 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6a9fb8 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6a9fb8 | (unique, 0x10000249, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6a9fb8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c9, 8), (const, 0xc, 8) | inferred |
| 80 | 0x6a9fb8 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6a9fb8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000281, 8), (const, 0x8, 8) | inferred |
| 82 | 0x6a9fc0 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x6a9fc0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 84 | 0x6a9fc4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x6a9fcc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001d9, 8) | exact |
| 86 | 0x6a9fcc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 87 | 0x6a9fcc | (unique, 0x10000111, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6a9fcc | (unique, 0x10000119, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6a9fcc | (unique, 0x100001d9, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6a9fcc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000119, 8), (const, 0x4, 8) | inferred |
| 91 | 0x6a9fd4 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 92 | 0x6a9fd8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 93 | 0x6a9fd8 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x6a9fdc | (register, 0x5020, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4) | inferred |
| 95 | 0x6a9fe0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 96 | 0x6a9fe0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6aa068, 1) |  | (ram, 0x6aa068, 1), (unique, 0x2b00, 1) | inferred |
| 97 | 0x6a9fe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x6a9fe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6a9ff8 | (register, 0x5080, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x6a9ffc | (register, 0x50c0, 4) = float_div((const, 0x40000000, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (const, 0x40000000, 4), (register, 0x5020, 4) | inferred |
| 101 | 0x6aa000 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 102 | 0x6aa004 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 103 | 0x6aa008 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 104 | 0x6aa00c | (unique, 0x100002e2, 4) = (const, 0xa9, 4)((register, 0x50c0, 4), (const, 0x40800000, 4)) | (unique, 0x100002e2, 4) | (const, 0xa9, 4), (register, 0x50c0, 4), (const, 0x40800000, 4) | inferred |
| 105 | 0x6aa00c | (register, 0x50a0, 4) = cast((unique, 0x100002e2, 4)) | (register, 0x50a0, 4) | (unique, 0x100002e2, 4) | inferred |
| 106 | 0x6aa010 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x6aa010 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6aa010 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f1, 8), (const, 0xc, 8) | inferred |
| 109 | 0x6aa014 | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 110 | 0x6aa018 | (register, 0x5200, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 111 | 0x6aa01c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 112 | 0x6aa020 | (unique, 0x199400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x199400, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 113 | 0x6aa020 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 114 | 0x6aa020 | (register, 0x5040, 4) = float_sub((unique, 0x199500, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199500, 4), (register, 0x5040, 4) | inferred |
| 115 | 0x6aa024 | (unique, 0x199400, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (unique, 0x199400, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 116 | 0x6aa024 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 117 | 0x6aa024 | (register, 0x5060, 4) = float_sub((unique, 0x199500, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x199500, 4), (register, 0x5060, 4) | inferred |
| 118 | 0x6aa028 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x6aa028 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x6aa02c | (register, 0x5100, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 121 | 0x6aa030 | (register, 0x5120, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 122 | 0x6aa034 | (register, 0x5140, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x6aa038 | branch((ram, 0x6aa088, 1)) |  | (ram, 0x6aa088, 1) | inferred |
| 124 | 0x6aa040 | (register, 0x4000, 1) = (ram, 0x3213b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3213b0, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x6aa040 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x240, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x240, 4) | inferred |
| 126 | 0x6aa040 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x240, 4) | inferred |
| 127 | 0x6aa050 | if ((unique, 0x10000055, 1)) goto (ram, 0x6aa088, 1) |  | (ram, 0x6aa088, 1), (unique, 0x10000055, 1) | inferred |
| 128 | 0x6aa050 | (unique, 0x10000055, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000055, 1) | (register, 0x4000, 1) | inferred |
| 129 | 0x6aa05c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffb8, 4), (const, 0xbe19999a, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbe19999a, 4) | inferred |
| 130 | 0x6aa064 | branch((ram, 0x6aa088, 1)) |  | (ram, 0x6aa088, 1) | inferred |
| 131 | 0x6aa068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x6aa068 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 133 | 0x6aa06c | (register, 0x5060, 4) = float_mult((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 134 | 0x6aa070 | (register, 0x5080, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 135 | 0x6aa074 | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 136 | 0x6aa078 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x6aa078 | (unique, 0x10000209, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6aa078 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000209, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000209, 8), (const, 0xc, 8) | inferred |
| 139 | 0x6aa07c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 140 | 0x6aa07c | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x6aa080 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 142 | 0x6aa080 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x6aa084 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 144 | 0x6aa084 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x6aa088 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 146 | 0x6aa088 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 147 | 0x6aa088 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 148 | 0x6aa088 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6aa088 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 150 | 0x6aa088 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 151 | 0x6aa088 | (stack, 0xffffffffffffffb8, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffff... | inferred |
| 152 | 0x6aa08c | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 153 | 0x6aa090 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 154 | 0x6aa094 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 155 | 0x6aa098 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 156 | 0x6aa09c | (register, 0x5040, 4) = float_add((register, 0x5120, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 157 | 0x6aa0c4 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x100002e6, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x100002e6, 8), (unique, 0x23700, 8), ... | inferred |
| 158 | 0x6aa0c4 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5020, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5020, 4), (const, 0x1d3, 4) | inferred |
| 159 | 0x6aa0c4 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5040, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5040, 4), (const, 0x1d3, 4) | inferred |
| 160 | 0x6aa0c4 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x1d3, 4) | inferred |
| 161 | 0x6aa0c4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1d3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1d3, 4) | inferred |
| 162 | 0x6aa0c4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d3, 4) | inferred |
| 163 | 0x6aa0c4 | (unique, 0x100002e6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e6, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x6aa0c8 | if ((register, 0x4000, 1)) goto (ram, 0x6aa10c, 1) |  | (ram, 0x6aa10c, 1), (register, 0x4000, 1) | inferred |
| 165 | 0x6aa0cc | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6aa0cc | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 167 | 0x6aa0d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 168 | 0x6aa0dc | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x40400000, 4) | inferred |
| 169 | 0x6aa0dc | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffb0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb0, 4), (unique, 0x176400, 4) | inferred |
| 170 | 0x6aa0e0 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x40400000, 4) | inferred |
| 171 | 0x6aa0e0 | (register, 0x5100, 4) = float_add((stack, 0xffffffffffffffb8, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (stack, 0xffffffffffffffb8, 4), (unique, 0x176400, 4) | inferred |
| 172 | 0x6aa0e4 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x40400000, 4) | inferred |
| 173 | 0x6aa0e4 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffb4, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffb4, 4), (unique, 0x176400, 4) | inferred |
| 174 | 0x6aa0f0 | (unique, 0x100002f2, 4) = int_and((unique, 0x100002ee, 4), (const, 0xffffff00, 4)) | (unique, 0x100002f2, 4) | (unique, 0x100002ee, 4), (const, 0xffffff00, 4) | inferred |
| 175 | 0x6aa0f0 | (unique, 0x100002ee, 4) = cast((stack, 0xffffffffffffffa0, 4)) | (unique, 0x100002ee, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 176 | 0x6aa0f0 | (stack, 0xffffffffffffffa0, 4) = cast((unique, 0x100002f2, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x100002f2, 4) | inferred |
| 177 | 0x6aa0f4 | (register, 0x5000, 4) = (ram, 0x31eda0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5100, 4), (unique, 0x100002f6, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 178 | 0x6aa0f4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x206, 4) | inferred |
| 179 | 0x6aa0f4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x206, 4) | inferred |
| 180 | 0x6aa0f4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x206, 4) | inferred |
| 181 | 0x6aa0f4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x206, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x206, 4) | inferred |
| 182 | 0x6aa0f4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x206, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x206, 4) | inferred |
| 183 | 0x6aa0f4 | (unique, 0x100002f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f6, 8) | (unique, 0x23700, 8) | inferred |
| 184 | 0x6aa0f8 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 185 | 0x6aa0fc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 186 | 0x6aa100 | if ((register, 0x100, 1)) goto (ram, 0x6aa10c, 1) |  | (ram, 0x6aa10c, 1), (register, 0x100, 1) | inferred |
| 187 | 0x6aa104 | (stack, 0xffffffffffffffa0, 1) = subpiece((stack, 0xffffffffffffffa0, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 4), (const, 0x0, 8) | inferred |
| 188 | 0x6aa108 | (unique, 0x31300, 1) = int_notequal((stack, 0xffffffffffffffa0, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x0, 1) | inferred |
| 189 | 0x6aa108 | if ((unique, 0x31300, 1)) goto (ram, 0x6a9f64, 1) |  | (ram, 0x6a9f64, 1), (unique, 0x31300, 1) | inferred |
| 190 | 0x6aa124 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 191 | 0x6aa124 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 192 | 0x6aa124 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 193 | 0x6aa124 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 194 | 0x6aa124 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 195 | 0x6aa124 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 196 | 0x6aa124 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 197 | 0x6aa124 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9ef8\n0x6a9f28"]
    BB1["Block 1\n0x6a9f28\n0x6a9f28"]
    BB2["Block 2\n0x6a9f28\n0x6a9f40"]
    BB3["Block 3\n0x6a9f44\n0x6a9f60"]
    BB4["Block 4\n0x6a9f64\n0x6aa124"]
    BB5["Block 5\n0x6a9f6c\n0x6a9f7c"]
    BB6["Block 6\n0x6aa03c\n0x6aa050"]
    BB7["Block 7\n0x6aa054\n0x6aa064"]
    BB8["Block 8\n0x6a9f80\n0x6a9f8c"]
    BB9["Block 9\n0x6aa10c\n0x6aa124"]
    BB10["Block 10\n0x6a9f90\n0x6a9fe0"]
    BB11["Block 11\n0x6aa068\n0x6aa084"]
    BB12["Block 12\n0x6a9fe4\n0x6aa038"]
    BB13["Block 13\n0x6aa088\n0x6aa0c8"]
    BB14["Block 14\n0x6aa0cc\n0x6aa100"]
    BB15["Block 15\n0x6aa104\n0x6aa108"]
    BB16["Block 16\n0x6a9f64\n0x6aa124"]
    BB17["Block 17\n0x6aa10c\n0x6aa124"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a9ef8 | 0x6a9f28 | 0 | 2 |
| 1 | 0x6a9f28 | 0x6a9f28 | 1 | 1 |
| 2 | 0x6a9f28 | 0x6a9f40 | 2 | 2 |
| 3 | 0x6a9f44 | 0x6a9f60 | 1 | 2 |
| 4 | 0x6a9f64 | 0x6aa124 | 1 | 0 |
| 5 | 0x6a9f6c | 0x6a9f7c | 1 | 2 |
| 6 | 0x6aa03c | 0x6aa050 | 1 | 2 |
| 7 | 0x6aa054 | 0x6aa064 | 1 | 1 |
| 8 | 0x6a9f80 | 0x6a9f8c | 1 | 2 |
| 9 | 0x6aa10c | 0x6aa124 | 1 | 0 |
| 10 | 0x6a9f90 | 0x6a9fe0 | 1 | 2 |
| 11 | 0x6aa068 | 0x6aa084 | 1 | 1 |
| 12 | 0x6a9fe4 | 0x6aa038 | 1 | 1 |
| 13 | 0x6aa088 | 0x6aa0c8 | 4 | 2 |
| 14 | 0x6aa0cc | 0x6aa100 | 1 | 2 |
| 15 | 0x6aa104 | 0x6aa108 | 1 | 2 |
| 16 | 0x6a9f64 | 0x6aa124 | 1 | 0 |
| 17 | 0x6aa10c | 0x6aa124 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9ef8\n0x6a9f43"]
    BB1["Block 1\n0x6a9f44\n0x6a9f63"]
    BB2["Block 2\n0x6a9f64\n0x6a9f6b"]
    BB3["Block 3\n0x6a9f6c\n0x6a9f7f"]
    BB4["Block 4\n0x6a9f80\n0x6a9f8f"]
    BB5["Block 5\n0x6a9f90\n0x6a9fe3"]
    BB6["Block 6\n0x6a9fe4\n0x6aa03b"]
    BB7["Block 7\n0x6aa03c\n0x6aa053"]
    BB8["Block 8\n0x6aa054\n0x6aa067"]
    BB9["Block 9\n0x6aa068\n0x6aa087"]
    BB10["Block 10\n0x6aa088\n0x6aa0cb"]
    BB11["Block 11\n0x6aa0cc\n0x6aa103"]
    BB12["Block 12\n0x6aa104\n0x6aa10b"]
    BB13["Block 13\n0x6aa10c\n0x6aa10f"]
    BB14["Block 14\n0x6aa110\n0x6aa127"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB14
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a9ef8 | 0x6a9f43 | 19 |
| 1 | 0x6a9f44 | 0x6a9f63 | 8 |
| 2 | 0x6a9f64 | 0x6a9f6b | 2 |
| 3 | 0x6a9f6c | 0x6a9f7f | 5 |
| 4 | 0x6a9f80 | 0x6a9f8f | 4 |
| 5 | 0x6a9f90 | 0x6a9fe3 | 21 |
| 6 | 0x6a9fe4 | 0x6aa03b | 22 |
| 7 | 0x6aa03c | 0x6aa053 | 6 |
| 8 | 0x6aa054 | 0x6aa067 | 5 |
| 9 | 0x6aa068 | 0x6aa087 | 8 |
| 10 | 0x6aa088 | 0x6aa0cb | 17 |
| 11 | 0x6aa0cc | 0x6aa103 | 14 |
| 12 | 0x6aa104 | 0x6aa10b | 2 |
| 13 | 0x6aa10c | 0x6aa10f | 1 |
| 14 | 0x6aa110 | 0x6aa127 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 5 | 13 |
| 13 | 14 |
| 14 | 15 |
| 3 | 16 |
| 2 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entity | CEntity * |
| parameter | ped | CPed * |
| parameter | vContactPos | CVector * |
| parameter | vContactNormal | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3234b0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3213b0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPedJumpObstacle["CanPedJumpObstacle"]
    CanPedJumpObstacle_caller["CanPedJumpObstacle"]
    CanPedJumpObstacle_caller --> CanPedJumpObstacle
    IsShallowWater_callee["IsShallowWater"]
    CanPedJumpObstacle -->|"call"| IsShallowWater_callee
    None_callee[""]
    CanPedJumpObstacle -->|"call"| None_callee
    IsInPlayersGroup_callee["IsInPlayersGroup"]
    CanPedJumpObstacle -->|"call"| IsInPlayersGroup_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    CanPedJumpObstacle -->|"call"| GetIsLineOfSightClear_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    CanPedJumpObstacle -->|"call"| FindGroundZFor3DCoord_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanPedJumpObstacle` | `CPedGeometryAnalyser` | `0x31b150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsShallowWater` | `SurfaceInfos_c` | `0x3234b0` | `0x6a9f58` | No | Yes | IsShallowWater |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6aa00c` | No | No |  |
| `IsInPlayersGroup` | `CPedGroups` | `0x3213b0` | `0x6aa040` | No | Yes | IsInPlayersGroup |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6aa0c4` | No | Yes | GetIsLineOfSightClear |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x6aa0f4` | No | Yes | FindGroundZFor3DCoord |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e958` | — | — | DATA | No | Yes |
| `0x31b15c` | CPedGeometryAnalyser::CanPedJumpObstacle | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d370` | — | — | INDIRECTION | No | Yes |
| `0x8e4328` | — | — | DATA | No | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

