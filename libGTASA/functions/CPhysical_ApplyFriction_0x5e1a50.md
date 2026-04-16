# Function: `ApplyFriction`

> **Qualified Name:** `CPhysical::ApplyFriction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e1a50` |
| **Signature** | `bool ApplyFriction(CPhysical * this, float fAdhesiveLimit, CColPoint * colPoint)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 240 |
| **Body Range** | `0x5e1a50` .. `0x5e1e0f` |

## Function Metadata

**Comment:**

Physical.cpp:3773
DWARF DIE: a294a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ApplyFriction(CPhysical * this, float fAdhesiveLimit, CColPoint * colPoint)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e1a50
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ApplyFriction(CPhysical * this, float fAdhesiveLimit, CColPoint * colPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSpeed @ 0x5e1038 | CPhysical
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ApplyFrictionForce @ 0x5e2358 | CPhysical
 * CALLEE: GetFrictionEffect @ 0x32df00 | SurfaceInfos_c
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddSparks @ 0x32ae50 | Fx_c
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
 * TYPE: float | float
 * TYPE: CColPoint * | CColPoint
 * TYPE: CPhysical * | CPhysical
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:3773
   DWARF DIE: a294a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ApplyFriction(CPhysical * this, float fAdhesiveLimit, CColPoint *
   colPoint) */

bool __thiscall CPhysical::ApplyFriction(CPhysical *this,float fAdhesiveLimit,CColPoint *colPoint)

{
  byte bVar1;
  int32 iVar2;
  int iVar3;
  CMatrix *pCVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  CVector CVar17;
  CVector vecForce;
  CVector vecOffset;
  CVector vecMoveSpeed;
  CVector local_b0;
  CVector local_a0;
  CVector local_90;
  CVector local_80;
  
  if (((uint)this->m_nPhysicalFlags >> 2 & 1) == 0) {
    if (((uint)this->m_nPhysicalFlags >> 4 & 1) == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fSpeedAlongNormal@[???]
                       Unresolved local var: float fSpeedAlongSurface@[???]
                       Unresolved local var: CVector vecOffset@[???]
                       Unresolved local var: CVector vecSpeed@[???]
                       Unresolved local var: CVector vecSpeedAlongSurface@[???] */
      pCVar4 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar16 = (colPoint->m_vecPosition).super_RwV3d.x - pCVar4->tx;
      fVar15 = (colPoint->m_vecPosition).super_RwV3d.y - pCVar4->ty;
      fVar14 = (colPoint->m_vecPosition).super_RwV3d.z - pCVar4->tz;
      CVar17.super_RwV3d.y = fVar15;
      CVar17.super_RwV3d.x = fVar16;
      CVar17.super_RwV3d.z = fVar14;
      CVar17 = GetSpeed(this,CVar17);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar10 = (colPoint->m_vecNormal).super_RwV3d.x;
      fVar11 = (colPoint->m_vecNormal).super_RwV3d.y;
      fVar12 = (colPoint->m_vecNormal).super_RwV3d.z;
      fVar13 = CVar17.super_RwV3d.y * fVar11 + CVar17.super_RwV3d.x * fVar10 +
               fVar12 * CVar17.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_80.super_RwV3d.y = CVar17.super_RwV3d.y - fVar13 * fVar11;
      local_80.super_RwV3d.x = CVar17.super_RwV3d.x - fVar13 * fVar10;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      local_80.super_RwV3d.z = CVar17.super_RwV3d.z - fVar13 * fVar12;
      fVar10 = SQRT(local_80.super_RwV3d.y * local_80.super_RwV3d.y +
                    local_80.super_RwV3d.x * local_80.super_RwV3d.x +
                    local_80.super_RwV3d.z * local_80.super_RwV3d.z);
      if (0.0 < fVar10) {
                    /* Begin: lexical_block_0_5
                       Unresolved local var: CVector vecNormalAlongSurface@[???]
                       Unresolved local var: float fMass@[???]
                       Unresolved local var: float fImpulseMagnitude@[???]
                       Unresolved local var: CVector vecForce@[???]
                       Unresolved local var: CVector vecCOM@[???]
                       Begin: inline CVector operator/(CVector * v, float f) */
        fVar11 = 1.0 / fVar10;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        local_80.super_RwV3d.x = local_80.super_RwV3d.x * fVar11;
        local_80.super_RwV3d.y = local_80.super_RwV3d.y * fVar11;
        local_80.super_RwV3d.z = local_80.super_RwV3d.z * fVar11;
        CVar17 = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
        fVar11 = this->m_fMass;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_90.super_RwV3d.z = fVar14 - CVar17.super_RwV3d.z;
        local_90.super_RwV3d.y = fVar15 - CVar17.super_RwV3d.y;
        local_90.super_RwV3d.x = fVar16 - CVar17.super_RwV3d.x;
        CVar17 = CrossProduct(&local_90,&local_80);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar11 = fVar10 * (1.0 / (1.0 / fVar11 +
                                 (CVar17.super_RwV3d.y * CVar17.super_RwV3d.y +
                                  CVar17.super_RwV3d.x * CVar17.super_RwV3d.x +
                                 CVar17.super_RwV3d.z * CVar17.super_RwV3d.z) / this->m_fTurnMass));
        if (fVar11 <= fAdhesiveLimit) {
          fAdhesiveLimit = fVar11;
        }
        fVar11 = -fAdhesiveLimit;
        vecForce.super_RwV3d.x = local_80.super_RwV3d.x * fVar11;
        vecForce.super_RwV3d.y = local_80.super_RwV3d.y * fVar11;
        vecForce.super_RwV3d.z = local_80.super_RwV3d.z * fVar11;
        vecOffset.super_RwV3d.y = fVar15;
        vecOffset.super_RwV3d.x = fVar16;
        vecOffset.super_RwV3d.z = fVar14;
        ApplyFrictionForce(this,vecForce,vecOffset);
        if ((0.1 < fVar10) &&
           (iVar2 = SurfaceInfos_c::GetFrictionEffect
                              (&g_surfaceInfos,(uint)(colPoint->m_dataB).m_nSurfaceType), iVar2 != 0
           )) {
          iVar2 = SurfaceInfos_c::GetFrictionEffect
                            (&g_surfaceInfos,(uint)(colPoint->m_dataA).m_nSurfaceType);
          bVar1 = (byte)(this->super_CEntity).m_info & 7;
                    /* Begin: lexical_block_0_5_6
                       Unresolved local var: float TWEAK_FRICTION_SPARK_CREATION_MOVESPEED@[???]
                       Unresolved local var: float TWEAK_FRICTION_ADD_OUTWARD_NORMAL@[???]
                       Unresolved local var: float TWEAK_FRICTION_SPARK_MOVESPEED@[???]
                       Unresolved local var: float sparkSpeed@[???]
                       Unresolved local var: CVector vecMoveSpeed@[???]
                       Unresolved local var: int TWEAK_FRICTION_NUM_SPARKS@[???]
                       Unresolved local var: float TWEAK_FRICTION_SPARK_DIRECTION@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVector sparkDir@[???] */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          if (((iVar2 == 1) || (bVar1 == 2)) &&
             ((((bVar1 != 2 || (*(int *)&this[4].m_listEntryInfo.m_pHead != 10)) ||
               (this[3].m_listEntryInfo.m_pHead == (CEntryInfoNode *)0x0)) ||
              (pCVar4 = (this->super_CEntity).super_CPlaceable.m_pMat,
              uVar6 = (colPoint->m_vecNormal).super_RwV3d.y,
              uVar7 = (colPoint->m_vecNormal).super_RwV3d.z, uVar8 = pCVar4->yx, uVar9 = pCVar4->zx,
              0.8667 <= ABS((float)uVar6 * (float)uVar8 +
                            pCVar4->xx * (colPoint->m_vecNormal).super_RwV3d.x +
                            (float)uVar7 * (float)uVar9))))) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
            fVar11 = fVar10 * 0.25;
            fVar12 = fVar11 * local_80.super_RwV3d.x;
            fVar13 = fVar11 * local_80.super_RwV3d.y;
            local_90.super_RwV3d.y =
                 local_80.super_RwV3d.y + (colPoint->m_vecNormal).super_RwV3d.y * 0.1;
            local_90.super_RwV3d.x =
                 local_80.super_RwV3d.x + (colPoint->m_vecNormal).super_RwV3d.x * 0.1;
            fVar11 = fVar11 * local_80.super_RwV3d.z;
            local_90.super_RwV3d.z =
                 local_80.super_RwV3d.z + (colPoint->m_vecNormal).super_RwV3d.z * 0.1;
            CVar17 = CrossProduct(&colPoint->m_vecNormal,&this->m_vecMoveSpeed);
            local_a0.super_RwV3d.z = CVar17.super_RwV3d.z;
            local_a0.super_RwV3d.y = CVar17.super_RwV3d.y;
            local_a0.super_RwV3d.x = CVar17.super_RwV3d.x;
            CVector::Normalise(&local_a0);
            iVar5 = 8;
            do {
                    /* Begin: lexical_block_0_5_6_7
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_5_6_7_0
                       Unresolved local var: CVector sparkPos@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
              iVar3 = rand();
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
              fVar14 = (float)iVar3 * 4.656613e-10 * 0.4 + -0.2;
              local_b0.super_RwV3d.x =
                   (colPoint->m_vecPosition).super_RwV3d.x + fVar14 * local_a0.super_RwV3d.x;
              local_b0.super_RwV3d.y =
                   (colPoint->m_vecPosition).super_RwV3d.y + fVar14 * local_a0.super_RwV3d.y;
              local_b0.super_RwV3d.z =
                   (colPoint->m_vecPosition).super_RwV3d.z + fVar14 * local_a0.super_RwV3d.z;
              vecMoveSpeed.super_RwV3d.y = fVar13;
              vecMoveSpeed.super_RwV3d.x = fVar12;
              vecMoveSpeed.super_RwV3d.z = fVar11;
              Fx_c::AddSparks(&g_fx,&local_b0,&local_90,fVar10 * 12.5,1,vecMoveSpeed,'\0',0.1,1.0);
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
        }
        return true;
      }
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fSpeedAlongNormal@[???]
                       Unresolved local var: float fSpeedAlongSurface@[???]
                       Unresolved local var: CVector vecSpeedAlongSurface@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar10 = (this->m_vecMoveSpeed).super_RwV3d.x;
      fVar11 = (this->m_vecMoveSpeed).super_RwV3d.y;
      fVar12 = (colPoint->m_vecNormal).super_RwV3d.x;
      fVar14 = (colPoint->m_vecNormal).super_RwV3d.y;
      fVar13 = (this->m_vecMoveSpeed).super_RwV3d.z;
      fVar15 = (colPoint->m_vecNormal).super_RwV3d.z;
      fVar16 = fVar11 * fVar14 + fVar12 * fVar10 + fVar15 * fVar13;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar11 = fVar11 - fVar16 * fVar14;
      fVar10 = fVar10 - fVar16 * fVar12;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar13 = fVar13 - fVar16 * fVar15;
      fVar12 = SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar13 * fVar13);
      if (0.0 < fVar12) {
                    /* Begin: lexical_block_1_3
                       Unresolved local var: CVector vecNormalAlongSurface@[???]
                       Unresolved local var: float fImpulseMagnitude@[???]
                       Unresolved local var: CVector vecForce@[???]
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar13 = CTimer::ms_fTimeStep / this->m_fMass;
        (this->m_vecMoveFriction).super_RwV3d.z = (this->m_vecMoveFriction).super_RwV3d.z + 0.0;
        fVar13 = fVar13 * fAdhesiveLimit;
        fVar14 = (this->m_vecMoveFriction).super_RwV3d.y;
        if (fVar12 <= fVar13) {
          fVar13 = fVar12;
        }
        (this->m_vecMoveFriction).super_RwV3d.x =
             (this->m_vecMoveFriction).super_RwV3d.x - fVar13 * fVar10 * (1.0 / fVar12);
        (this->m_vecMoveFriction).super_RwV3d.y = fVar14 - fVar13 * fVar11 * (1.0 / fVar12);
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
| 0 | `0x5e1a50` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5e1a78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x5e1a78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e1a84` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000067c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x5e1a84` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 5 | `0x5e1a84` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x5e1a84` | **CBRANCH** | `` | `(ram, 0x5e1de8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5e1a84` | **CAST** | `(unique, 0x1000067c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 8 | `0x5e1a88` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000680, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x5e1a88` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x5e1a88` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x5e1a88` | **CBRANCH** | `` | `(ram, 0x5e1d50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5e1a88` | **CAST** | `(unique, 0x10000680, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 13 | `0x5e1a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x5e1a8c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5e1a8c` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e1a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e1a90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000584, 8)` | Load value from memory address |
| 18 | `0x5e1a90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x5e1a90` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e1a90` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e1a90` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5e1a90` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5e1a90` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5e1a90` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000400, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e1a94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x5e1a94` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e1a94` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5e1a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000410, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5e1a9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 30 | `0x5e1a9c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 31 | `0x5e1a9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5e1a9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5e1aa0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x5e1aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5e1aa4` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 36 | `0x5e1aa8` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 37 | `0x5e1aac` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 38 | `0x5e1abc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 39 | `0x5e1abc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x5e1abc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x5e1abc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x5e1abc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 43 | `0x5e1abc` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 44 | `0x5e1abc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5e1abc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5e1abc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5e1abc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5e1abc` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 49 | `0x5e1abc` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 50 | `0x5e1abc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 51 | `0x5e1ac4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000420, 8)` | Load value from memory address |
| 52 | `0x5e1ac4` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5e1ac4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5e1ac4` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5e1ac8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 56 | `0x5e1ac8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 57 | `0x5e1ac8` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5e1ac8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5e1ac8` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5e1ac8` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5e1ac8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000428, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5e1ac8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000438, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5e1acc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 64 | `0x5e1ad0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 65 | `0x5e1ad0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x5e1ad4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 67 | `0x5e1ad4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x5e1ad8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 69 | `0x5e1ad8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 70 | `0x5e1adc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 71 | `0x5e1adc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 72 | `0x5e1ae0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 73 | `0x5e1ae4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 74 | `0x5e1ae4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 75 | `0x5e1ae8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 76 | `0x5e1ae8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x5e1aec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 78 | `0x5e1aec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x5e1af0` | **FLOAT_SQRT** | `(register, 0x5180, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 80 | `0x5e1af8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 81 | `0x5e1af8` | **CBRANCH** | `` | `(ram, 0x5e1de8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5e1b00` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5180, 4)` | Floating-point division |
| 83 | `0x5e1b04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 84 | `0x5e1b08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 85 | `0x5e1b0c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 86 | `0x5e1b18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x5e1b18` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5e1b18` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5e1b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000448, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5e1b1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5e1b20` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 92 | `0x5e1b20` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x5e1b20` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x5e1b20` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x5e1b20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5e1b20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5e1b20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5e1b20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5e1b20` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5e1b20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5e1b20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5e1b24` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x5e1b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5e1b28` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 105 | `0x5e1b2c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 106 | `0x5e1b30` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 107 | `0x5e1b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5e1b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5e1b3c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 110 | `0x5e1b3c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 111 | `0x5e1b3c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 112 | `0x5e1b40` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 113 | `0x5e1b48` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 114 | `0x5e1b48` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x5e1b48` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x5e1b48` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x5e1b48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5e1b48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5e1b48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5e1b48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5e1b48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5e1b48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5e1b48` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5e1b48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5e1b48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5e1b4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x5e1b4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5e1b50` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 129 | `0x5e1b54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 130 | `0x5e1b54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x5e1b58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 132 | `0x5e1b58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x5e1b5c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 134 | `0x5e1b60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 135 | `0x5e1b64` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 136 | `0x5e1b70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 137 | `0x5e1b78` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 138 | `0x5e1b78` | **CBRANCH** | `` | `(ram, 0x5e1b7c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 139 | `0x5e1b78` | **COPY** | `(unique, 0x1000066c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 140 | `0x5e1b78` | **COPY** | `(unique, 0x10000670, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 141 | `0x5e1b7c` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 142 | `0x5e1b7c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000066c, 4), (unique, 0x10000670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5e1b80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 144 | `0x5e1b84` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 145 | `0x5e1b88` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 146 | `0x5e1b9c` | **CALL** | `` | `(ram, 0x5e2358, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARI...` | Direct function call |
| 147 | `0x5e1b9c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 148 | `0x5e1b9c` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 149 | `0x5e1b9c` | **PIECE** | `(VARIABLE, 0x20, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x40, 8)` | Concatenate two values into a larger one |
| 150 | `0x5e1b9c` | **PIECE** | `(VARIABLE, 0x40, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 151 | `0x5e1b9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5e1b9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5e1b9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5e1b9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5e1b9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5e1b9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5e1b9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5e1b9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5e1b9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5e1b9c` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 161 | `0x5e1b9c` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 162 | `0x5e1b9c` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 163 | `0x5e1bac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 164 | `0x5e1bac` | **CBRANCH** | `` | `(ram, 0x5e1de0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x5e1bb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 166 | `0x5e1bb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5e1bb4` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5e1bbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32df00, 8), (unique, 0x10000138, 8), (register, 0x4008, 4)` | Direct function call |
| 169 | `0x5e1bbc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 170 | `0x5e1bbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5e1bbc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5e1bbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5e1bbc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5e1bbc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5e1bbc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5e1bbc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5e1bbc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5e1bbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5e1bbc` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5e1bc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 181 | `0x5e1bc0` | **CBRANCH** | `` | `(ram, 0x5e1de0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5e1bc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 183 | `0x5e1bc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5e1bc8` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5e1bd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32df00, 8), (unique, 0x10000140, 8), (register, 0x4008, 4)` | Direct function call |
| 186 | `0x5e1bd0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 187 | `0x5e1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5e1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5e1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5e1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5e1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5e1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5e1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5e1bd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5e1bd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5e1bd0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5e1bd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 198 | `0x5e1bd4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5e1bd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000230, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5e1bd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 201 | `0x5e1bdc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000684, 1), (const, 0x7, 1)` | Bitwise AND |
| 202 | `0x5e1bdc` | **CAST** | `(unique, 0x10000684, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 203 | `0x5e1be0` | **CBRANCH** | `` | `(ram, 0x5e1bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x5e1be4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 205 | `0x5e1be8` | **CBRANCH** | `` | `(ram, 0x5e1de0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5e1bec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 207 | `0x5e1bf0` | **CBRANCH** | `` | `(ram, 0x5e1c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x5e1bf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000685, 8)` | Load value from memory address |
| 209 | `0x5e1bf4` | **PTRADD** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x5e1bf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000240, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5e1bf4` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5e1bf4` | **CAST** | `(unique, 0x10000685, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 213 | `0x5e1bf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 214 | `0x5e1bfc` | **CBRANCH** | `` | `(ram, 0x5e1c40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x5e1c00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 216 | `0x5e1c00` | **PTRADD** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x5e1c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000258, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5e1c00` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5e1c04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 220 | `0x5e1c04` | **CBRANCH** | `` | `(ram, 0x5e1c40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 221 | `0x5e1c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x5e1c08` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5e1c08` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5e1c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000460, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5e1c0c` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5e1c0c` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x1000062c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5e1c0c` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x10000634, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5e1c0c` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5e1c0c` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000644, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5e1c0c` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x1000064c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5e1c0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063c, 8)` | Load value from memory address |
| 232 | `0x5e1c0c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000654, 8)` | Load value from memory address |
| 233 | `0x5e1c10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000480, 8)` | Load value from memory address |
| 234 | `0x5e1c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5e1c10` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5e1c10` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5e1c14` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5e1c14` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5e1c14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065c, 8)` | Load value from memory address |
| 240 | `0x5e1c14` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000664, 8)` | Load value from memory address |
| 241 | `0x5e1c18` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8)` | Load value from memory address |
| 242 | `0x5e1c18` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5e1c24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000068d, 4), (unique, 0x10000691, 4)` | Floating-point multiplication |
| 244 | `0x5e1c24` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10000695, 4), (unique, 0x10000699, 4)` | Floating-point multiplication |
| 245 | `0x5e1c24` | **CAST** | `(unique, 0x1000068d, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 246 | `0x5e1c24` | **CAST** | `(unique, 0x10000691, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 247 | `0x5e1c24` | **CAST** | `(unique, 0x10000695, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 248 | `0x5e1c24` | **CAST** | `(unique, 0x10000699, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 249 | `0x5e1c28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 250 | `0x5e1c28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 251 | `0x5e1c30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 252 | `0x5e1c34` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 253 | `0x5e1c38` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f5de00d, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 254 | `0x5e1c3c` | **CBRANCH** | `` | `(ram, 0x5e1de0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 255 | `0x5e1c5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000488, 8)` | Load value from memory address |
| 256 | `0x5e1c5c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 257 | `0x5e1c5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5e1c5c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5e1c5c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5e1c5c` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5e1c5c` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5e1c5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000490, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5e1c60` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5180, 4), (const, 0x41480000, 4)` | Floating-point multiplication |
| 264 | `0x5e1c6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 265 | `0x5e1c6c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 266 | `0x5e1c70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x5e1c70` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5e1c70` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5e1c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5e1c7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 271 | `0x5e1c80` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 272 | `0x5e1c84` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 273 | `0x5e1c88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 274 | `0x5e1c88` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 275 | `0x5e1c8c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 276 | `0x5e1c8c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 277 | `0x5e1c8c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 278 | `0x5e1c94` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 279 | `0x5e1c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5e1ca0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 281 | `0x5e1ca0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 282 | `0x5e1ca8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)` | Direct function call |
| 283 | `0x5e1ca8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x5e1ca8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x5e1ca8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 286 | `0x5e1ca8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5e1ca8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5e1ca8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5e1ca8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5e1ca8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5e1ca8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5e1ca8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5e1ca8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5e1ca8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5e1cac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5e1cb8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 297 | `0x5e1cb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5e1cb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5e1cb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5e1cb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5e1cb8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5e1cb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5e1cb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5e1cb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5e1cb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5e1cb8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5e1cb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5e1cb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5e1cdc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 310 | `0x5e1ce0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 311 | `0x5e1ce0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5e1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5e1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5e1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5e1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5e1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5e1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5e1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5e1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5e1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5e1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x5e1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5e1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5e1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5e1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5e1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5e1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5e1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5e1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x5e1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5e1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5e1ce0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5e1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x5e1ce0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5e1ce0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5e1cec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d4, 8)` | Load value from memory address |
| 337 | `0x5e1cec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 338 | `0x5e1cec` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5e1cec` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5e1cec` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5e1cec` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5e1cec` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5e1cec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5e1cf0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 345 | `0x5e1cf0` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x5e1cf0` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5e1cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5e1cf4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 349 | `0x5e1cf8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 350 | `0x5e1cfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 351 | `0x5e1cfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 352 | `0x5e1d00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| 353 | `0x5e1d00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 354 | `0x5e1d04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 355 | `0x5e1d04` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 356 | `0x5e1d08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 357 | `0x5e1d08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 358 | `0x5e1d18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5e1d40` | **CALL** | `` | `(ram, 0x32ae50, 8), (unique, 0x10000130, 8), (register, 0x8, 8), (uni...` | Direct function call |
| 360 | `0x5e1d40` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x5060, 4), (VARIABLE, 0x50, 8)` | Concatenate two values into a larger one |
| 361 | `0x5e1d40` | **PIECE** | `(VARIABLE, 0x50, 8)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 362 | `0x5e1d40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5e1d40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5e1d40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5e1d40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5e1d40` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5e1d40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5e1d40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5e1d40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5e1d40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5e1d40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5e1d40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5e1d40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5e1d40` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5e1d40` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 376 | `0x5e1d40` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 377 | `0x5e1d40` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 378 | `0x5e1d44` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 379 | `0x5e1d48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 380 | `0x5e1d48` | **CBRANCH** | `` | `(ram, 0x5e1ce0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 381 | `0x5e1d50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d8, 8)` | Load value from memory address |
| 382 | `0x5e1d50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 383 | `0x5e1d50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5e1d50` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5e1d50` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x5e1d50` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5e1d50` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5e1d50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5e1d54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f0, 8)` | Load value from memory address |
| 390 | `0x5e1d54` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 391 | `0x5e1d54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5e1d54` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5e1d54` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5e1d54` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5e1d54` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5e1d54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x5e1d58` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x5e1d58` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5e1d58` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x5e1d58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000508, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5e1d5c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 402 | `0x5e1d5c` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5e1d5c` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5e1d5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000518, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5e1d60` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 406 | `0x5e1d64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 407 | `0x5e1d64` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 408 | `0x5e1d68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 409 | `0x5e1d68` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 410 | `0x5e1d6c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 411 | `0x5e1d6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 412 | `0x5e1d70` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 413 | `0x5e1d70` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 414 | `0x5e1d74` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 415 | `0x5e1d78` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 416 | `0x5e1d78` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 417 | `0x5e1d7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 418 | `0x5e1d7c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 419 | `0x5e1d80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 420 | `0x5e1d80` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 421 | `0x5e1d84` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 422 | `0x5e1d8c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 423 | `0x5e1d8c` | **CBRANCH** | `` | `(ram, 0x5e1de8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 424 | `0x5e1d98` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 425 | `0x5e1d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x5e1d9c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 427 | `0x5e1d9c` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5e1d9c` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5e1d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000528, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x5e1da8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 431 | `0x5e1dac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 432 | `0x5e1db0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 433 | `0x5e1db8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point addition |
| 434 | `0x5e1dbc` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (register, 0x5080, 4)` | Floating-point division |
| 435 | `0x5e1dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 436 | `0x5e1dc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5e1dc0` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5e1dc0` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5e1dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000538, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5e1dc4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 441 | `0x5e1dc8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000548, 8)` | Load value from memory address |
| 442 | `0x5e1dc8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 443 | `0x5e1dc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5e1dc8` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5e1dc8` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5e1dc8` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5e1dc8` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5e1dc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000550, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5e1dd0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 450 | `0x5e1dd0` | **CBRANCH** | `` | `(ram, 0x5e1dd4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 451 | `0x5e1dd0` | **COPY** | `(unique, 0x10000674, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 452 | `0x5e1dd0` | **COPY** | `(unique, 0x10000678, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 453 | `0x5e1dd4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 454 | `0x5e1dd4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 455 | `0x5e1dd4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000674, 4), (unique, 0x10000678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x5e1dd8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 457 | `0x5e1dd8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 458 | `0x5e1ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000560, 8), (register, 0x5000, 4)` | Store value to memory address |
| 459 | `0x5e1ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 460 | `0x5e1ddc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5e1ddc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5e1ddc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5e1ddc` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5e1ddc` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5e1ddc` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x5e1ddc` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5e1ddc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000568, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5e1de0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x5e1de8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x5e1dec` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 471 | `0x5e1e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 472 | `0x5e1e0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 473 | `0x5e1e0c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 474 | `0x5e1e0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 475 | `0x5e1e0c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 476 | `0x5e1e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 477 | `0x5e1e0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 478 | `0x5e1e0c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 479 | `0x5e1e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ABS | Floating-point absolute value |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_80 | (register, 0x5000, 4) | ? | — | 195 | 3530 | 3335 |
| local_80 | (register, 0x5000, 4) | ? | — | 152 | 195 | 43 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3530 | 3531 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 360 | 3532 | 3172 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3532 | 3533 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3533 | 3534 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 614 | 3535 | 2921 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3535 | 3536 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3536 | 3539 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3537 | 3538 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3537 | 3539 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3538 | 3539 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3497 | 3502 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3502 | 3503 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3503 | 3504 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3504 | 3505 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3505 | 3505 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3499 | 3506 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3506 | 3507 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3507 | 3510 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3508 | 3509 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3508 | 3510 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3509 | 3510 | 1 |
| fAdhesiveLimit | (unique, 0x1000066c, 4) | ? | — | 3203 | 4001 | 798 |
| fAdhesiveLimit | (unique, 0x10000670, 4) | ? | — | 3203 | 4002 | 799 |
| fAdhesiveLimit | (register, 0x5000, 4) | ? | — | 355 | 3203 | 2848 |
| fAdhesiveLimit | (register, 0x5000, 4) | ? | — | 342 | 4001 | 3659 |
| colPoint | (register, 0x4008, 8) | ? | — | 3809 | 3985 | 176 |
| this | (register, 0x4000, 8) | ? | — | 120 | 3887 | 3767 |
| fVar10 | (register, 0x5000, 4) | ? | — | 929 | 993 | 64 |
| fVar10 | (register, 0x5000, 4) | ? | — | 882 | 929 | 47 |
| fVar10 | (register, 0x5060, 4) | ? | — | 123 | 151 | 28 |
| fVar10 | (register, 0x5180, 4) | ? | — | 164 | 629 | 465 |
| uVar9 | (register, 0x5044, 4) | ? | — | 3995 | 4012 | 17 |
| fVar11 | (register, 0x5000, 4) | ? | — | 323 | 4002 | 3679 |
| fVar11 | (register, 0x5000, 4) | ? | — | 629 | 654 | 25 |
| fVar11 | (register, 0x5020, 4) | ? | — | 927 | 998 | 71 |
| fVar11 | (register, 0x5020, 4) | ? | — | 888 | 927 | 39 |
| fVar11 | (register, 0x5060, 4) | ? | — | 190 | 205 | 15 |
| fVar11 | (register, 0x5060, 4) | ? | — | 228 | 266 | 38 |
| fVar11 | (register, 0x5080, 4) | ? | — | 129 | 149 | 20 |
| fVar11 | (register, 0x5080, 4) | ? | — | 355 | 370 | 15 |
| fVar11 | (register, 0x5180, 4) | ? | — | 654 | 3998 | 3344 |
| vecOffset | (VARIABLE, 0x20, 12) | ? | — | 386 | 1124 | 738 |
| vecMoveSpeed | (VARIABLE, 0x10, 12) | ? | — | 808 | 1130 | 322 |
| uVar6 | (register, 0x5020, 4) | ? | — | 3989 | 4009 | 20 |
| uVar8 | (register, 0x5040, 4) | ? | — | 3994 | 4010 | 16 |
| uVar7 | (register, 0x5024, 4) | ? | — | 3990 | 4011 | 21 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 925 | 935 | 10 |
| fVar16 | (register, 0x5160, 4) | ? | — | 95 | 3981 | 3886 |
| fVar13 | (unique, 0x10000674, 4) | ? | — | 3386 | 4003 | 617 |
| fVar13 | (unique, 0x10000678, 4) | ? | — | 3386 | 4004 | 618 |
| fVar13 | (register, 0x5040, 4) | ? | — | 936 | 939 | 3 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1065 | 3386 | 2321 |
| fVar13 | (register, 0x5060, 4) | ? | — | 1021 | 4003 | 2982 |
| fVar13 | (register, 0x5080, 4) | ? | — | 906 | 936 | 30 |
| fVar13 | (register, 0x5080, 4) | ? | — | 1014 | 1021 | 7 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 148 | 158 | 10 |
| fVar13 | (register, 0x5160, 4) | ? | — | 639 | 3999 | 3360 |
| fVar12 | (register, 0x5040, 4) | ? | — | 894 | 928 | 34 |
| fVar12 | (register, 0x5040, 4) | ? | — | 941 | 4004 | 3063 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 135 | 158 | 23 |
| fVar12 | (register, 0x5140, 4) | ? | — | 634 | 4000 | 3366 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 912 | 935 | 23 |
| fVar15 | (register, 0x5140, 4) | ? | — | 100 | 3980 | 3880 |
| fVar14 | (register, 0x5000, 4) | ? | — | 762 | 767 | 5 |
| fVar14 | (register, 0x5060, 4) | ? | — | 900 | 926 | 26 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 1033 | 1068 | 35 |
| fVar14 | (register, 0x5120, 4) | ? | — | 105 | 3979 | 3874 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 809 | 3322 | 2513 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 809 | 3322 | 2513 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 3322 | 3323 | 1 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 57 | 3816 | 3759 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 487 | 3992 | 3505 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 386 | 1118 | 732 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 120 | 1099 | 979 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 120 | 1112 | 992 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 226 | 1103 | 877 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 274 | 1107 | 833 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 672 | 1111 | 439 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 448 | 3767 | 3319 |
| local_a0 | (register, 0x5000, 4) | ? | — | 1111 | 3455 | 2344 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3455 | 3458 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 763 | 3457 | 2694 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3456 | 3458 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3457 | 3458 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 714 | 751 | 37 |
| local_b0 | (register, 0x5000, 4) | ? | — | 768 | 3443 | 2675 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3434 | 3434 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3434 | 3435 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3435 | 3436 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3436 | 3437 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3437 | 3438 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3438 | 3439 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3439 | 3440 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3440 | 3441 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3441 | 3444 | 3 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3442 | 3442 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3442 | 3444 | 2 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3443 | 3444 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 416 | 417 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 426 | 435 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fAdhesiveLimit | float | 4 |
| colPoint | CColPoint * | 1 |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5e1ce0 | INDIRECT@0x5e1ce0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5e1ce0 | INDIRECT@0x5e1ce0 |
| fAdhesiveLimit | (register, 0x5000, 4) | 0x5e1b7c | FLOAT_NEG@0x5e1b7c |
| fVar13 | (register, 0x5040, 4) | 0x5e1dd4 | FLOAT_MULT@0x5e1dd4, FLOAT_MULT@0x5e1dd8 |
| iVar5 | (register, 0x40a8, 4) | 0x5e1ce0 | INT_ADD@0x5e1d44 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5e1ce0 | INDIRECT@0x5e1ce0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x5e1ce0 | INDIRECT@0x5e1ce0 |

### SSA Def-Use Graph

Nodes: 102 | Edges: 304

## Decompiler AST

Nodes: 982 | Edges: 981

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e1a50 | — |
| block_1 | BlockNode | B1 | 0x5e1a88 | — |
| block_2 | BlockNode | B2 | 0x5e1d50 | — |
| block_3 | BlockNode | B3 | 0x5e1d90 | — |
| block_4 | BlockNode | B4 | 0x5e1dd0 | — |
| block_5 | BlockNode | B5 | 0x5e1dd4 | — |
| block_6 | BlockNode | B6 | 0x5e1a8c | — |
| block_7 | BlockNode | B7 | 0x5e1afc | — |
| block_8 | BlockNode | B8 | 0x5e1b78 | — |
| block_9 | BlockNode | B9 | 0x5e1b7c | — |
| block_10 | BlockNode | B10 | 0x5e1bb0 | — |
| block_11 | BlockNode | B11 | 0x5e1bc4 | — |
| block_12 | BlockNode | B12 | 0x5e1be4 | — |
| block_13 | BlockNode | B13 | 0x5e1bec | — |
| block_14 | BlockNode | B14 | 0x5e1bf4 | — |
| block_15 | BlockNode | B15 | 0x5e1c00 | — |
| block_16 | BlockNode | B16 | 0x5e1c08 | — |
| block_17 | BlockNode | B17 | 0x5e1c40 | — |
| block_18 | BlockNode | B18 | 0x5e1ce0 | — |
| block_19 | BlockNode | B19 | 0x5e1de0 | — |
| block_20 | BlockNode | B20 | 0x5e1de8 | — |
| stmt_0 | StmtNode | assignment | 0x5e1a50 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5e1a78 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e1a78 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e1a84 | 3 |
| expr_7 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000067c, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e1a84 | 4 |
| expr_9 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e1a84 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5e1a84 | 6 |
| expr_13 | ExprNode | None (ram, 0x5e1de8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e1a84 | 7 |
| expr_15 | ExprNode | (unique, 0x1000067c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e1a88 | 8 |
| expr_17 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000680, 4), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e1a88 | 9 |
| expr_19 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e1a88 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5e1a88 | 11 |
| expr_23 | ExprNode | None (ram, 0x5e1d50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e1a88 | 12 |
| expr_25 | ExprNode | (unique, 0x10000680, 4) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | load | 0x5e1a8c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e1a8c | 14 |
| expr_29 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e1a8c | 15 |
| expr_31 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e1a8c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e8, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5e1a90 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000584, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5e1a90 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e1a90 | 19 |
| expr_39 | ExprNode | (unique, 0x10000168, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e1a90 | 20 |
| expr_41 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e1a90 | 21 |
| expr_43 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e1a90 | 22 |
| expr_45 | ExprNode | (unique, 0x10000400, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e1a90 | 23 |
| expr_47 | ExprNode | (unique, 0x10000584, 8) (unique, 0x100003f8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e1a90 | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000400, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5e1a94 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e1a94 | 26 |
| expr_53 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e1a94 | 27 |
| expr_55 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e1a94 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000410, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5e1a9c | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5e1a9c | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e1a9c | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e1a9c | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5e1aa0 | 33 |
| expr_67 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e1aa0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e1aa4 | 35 |
| expr_71 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e1aa8 | 36 |
| expr_73 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e1aac | 37 |
| expr_75 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x5e1abc | 38 |
| expr_77 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0... | — | — |
| stmt_78 | StmtNode | assignment | 0x5e1abc | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e1abc | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e1abc | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e1abc | 42 |
| expr_85 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e1abc | 43 |
| expr_87 | ExprNode | (VARIABLE, 0x30, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e1abc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x78, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e1abc | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x78, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e1abc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x78, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e1abc | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x78, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e1abc | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e1abc | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e1abc | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4) | — | — |
| stmt_102 | StmtNode | load | 0x5e1ac4 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000420, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e1ac4 | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e1ac4 | 53 |
| expr_107 | ExprNode | (unique, 0x100001b0, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e1ac4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000420, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5e1ac8 | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5e1ac8 | 56 |
| expr_113 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e1ac8 | 57 |
| expr_115 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e1ac8 | 58 |
| expr_117 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e1ac8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000428, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e1ac8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000438, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e1ac8 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000428, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e1ac8 | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000438, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e1acc | 63 |
| expr_127 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e1ad0 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e1ad0 | 65 |
| expr_131 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e1ad4 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e1ad4 | 67 |
| expr_135 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e1ad8 | 68 |
| expr_137 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e1ad8 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e1adc | 70 |
| expr_141 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e1adc | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e1ae0 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e1ae4 | 73 |
| expr_147 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e1ae4 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e1ae8 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e1ae8 | 76 |
| expr_153 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e1aec | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e1aec | 78 |
| expr_157 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e1af0 | 79 |
| expr_159 | ExprNode | (register, 0x5180, 4) (register, 0x5060, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e1af8 | 80 |
| expr_161 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5180, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x5e1af8 | 81 |
| expr_163 | ExprNode | None (ram, 0x5e1de8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e1b00 | 82 |
| expr_165 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5180, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e1b04 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e1b08 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e1b0c | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_172 | StmtNode | load | 0x5e1b18 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e1b18 | 87 |
| expr_175 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e1b18 | 88 |
| expr_177 | ExprNode | (unique, 0x10000448, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e1b18 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000448, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e1b1c | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_182 | StmtNode | call | 0x5e1b20 | 91 |
| expr_183 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_184 | StmtNode | assignment | 0x5e1b20 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e1b20 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e1b20 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e1b20 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xe2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e1b20 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xe2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e1b20 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xe2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e1b20 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0xe2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e1b20 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0xe2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e1b20 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0xe2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e1b20 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe2, 4) | — | — |
| stmt_204 | StmtNode | load | 0x5e1b24 | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e1b24 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e1b28 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e1b2c | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e1b30 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e1b34 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e1b38 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e1b3c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x5e1b3c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e1b3c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e1b40 | 112 |
| expr_225 | ExprNode | (register, 0x51c0, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_226 | StmtNode | call | 0x5e1b48 | 113 |
| expr_227 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_228 | StmtNode | assignment | 0x5e1b48 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e1b48 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e1b48 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e1b48 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x112, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e1b48 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x112, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e1b48 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x112, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e1b48 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x112, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e1b48 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0x112, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e1b48 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x112, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e1b48 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x112, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e1b48 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x112, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e1b48 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x112, 4) | — | — |
| stmt_252 | StmtNode | load | 0x5e1b4c | 126 |
| expr_253 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e1b4c | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5e1b50 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5e1b54 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e1b54 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e1b58 | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e1b58 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e1b5c | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e1b60 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e1b64 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e1b70 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e1b78 | 137 |
| expr_275 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x5e1b78 | 138 |
| expr_277 | ExprNode | None (ram, 0x5e1b7c, 1), (unique, 0x4100, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e1b78 | 139 |
| expr_279 | ExprNode | (unique, 0x1000066c, 4) (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e1b78 | 140 |
| expr_281 | ExprNode | (unique, 0x10000670, 4) (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5e1b7c | 141 |
| expr_283 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5e1b7c | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (unique, 0x1000066c, 4), (unique, 0x10000670, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5e1b80 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5080, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5e1b84 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5080, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e1b88 | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5080, 4) | — | — |
| stmt_292 | StmtNode | call | 0x5e1b9c | 146 |
| expr_293 | ExprNode | None (ram, 0x5e2358, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARIABL... | — | — |
| stmt_294 | StmtNode | assignment | 0x5e1b9c | 147 |
| expr_295 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x30, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e1b9c | 148 |
| expr_297 | ExprNode | (VARIABLE, 0x30, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e1b9c | 149 |
| expr_299 | ExprNode | (VARIABLE, 0x20, 12) (register, 0x50a0, 4), (VARIABLE, 0x40, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5e1b9c | 150 |
| expr_301 | ExprNode | (VARIABLE, 0x40, 8) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5e1b9c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x182, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e1b9c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x182, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e1b9c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x182, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e1b9c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x182, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5e1b9c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x182, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5e1b9c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x182, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e1b9c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x182, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5e1b9c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x182, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5e1b9c | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x182, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5e1b9c | 160 |
| expr_321 | ExprNode | (register, 0x50a0, 4) (register, 0x5120, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5e1b9c | 161 |
| expr_323 | ExprNode | (register, 0x5080, 4) (register, 0x5140, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5e1b9c | 162 |
| expr_325 | ExprNode | (register, 0x5060, 4) (register, 0x5160, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5e1bac | 163 |
| expr_327 | ExprNode | (unique, 0x2b00, 1) (const, 0x3dcccccd, 4), (register, 0x5180, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x5e1bac | 164 |
| expr_329 | ExprNode | None (ram, 0x5e1de0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_330 | StmtNode | load | 0x5e1bb4 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000218, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5e1bb4 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5e1bb4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000218, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | call | 0x5e1bbc | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (ram, 0x32df00, 8), (unique, 0x10000138, 8), (register,... | — | — |
| stmt_338 | StmtNode | assignment | 0x5e1bbc | 169 |
| expr_339 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5e1bbc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1a0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5e1bbc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1a0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5e1bbc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1a0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5e1bbc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1a0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5e1bbc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1a0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5e1bbc | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5e1bbc | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5e1bbc | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5e1bbc | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5e1bbc | 179 |
| expr_359 | ExprNode | (unique, 0x10000138, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5e1bc0 | 180 |
| expr_361 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x5e1bc0 | 181 |
| expr_363 | ExprNode | None (ram, 0x5e1de0, 1), (unique, 0x31500, 1) | — | — |
| stmt_364 | StmtNode | load | 0x5e1bc8 | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000228, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5e1bc8 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5e1bc8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000228, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | call | 0x5e1bd0 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 4) (ram, 0x32df00, 8), (unique, 0x10000140, 8), (register,... | — | — |
| stmt_372 | StmtNode | assignment | 0x5e1bd0 | 186 |
| expr_373 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5e1bd0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1aa, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5e1bd0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1aa, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5e1bd0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1aa, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5e1bd0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1aa, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5e1bd0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1aa, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5e1bd0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1aa, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5e1bd0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1aa, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5e1bd0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1aa, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5e1bd0 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1aa, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5e1bd0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_394 | StmtNode | load | 0x5e1bd4 | 197 |
| expr_395 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5e1bd4 | 198 |
| expr_397 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5e1bd4 | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000230, 8), (const, 0x5a, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5e1bd8 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5e1bdc | 201 |
| expr_403 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000684, 1), (const, 0x7, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x5e1bdc | 202 |
| expr_405 | ExprNode | (unique, 0x10000684, 1) (unique, 0x4a100, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x5e1be0 | 203 |
| expr_407 | ExprNode | None (ram, 0x5e1bec, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x5e1be4 | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x5e1be8 | 205 |
| expr_411 | ExprNode | None (ram, 0x5e1de0, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x5e1bec | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_414 | StmtNode | branch | 0x5e1bf0 | 207 |
| expr_415 | ExprNode | None (ram, 0x5e1c40, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | load | 0x5e1bf4 | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000685, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5e1bf4 | 209 |
| expr_419 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_420 | StmtNode | assignment | 0x5e1bf4 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000240, 8), (const, 0xd8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5e1bf4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000250, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5e1bf4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000685, 8) (unique, 0x10000250, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5e1bf8 | 213 |
| expr_427 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x5e1bfc | 214 |
| expr_429 | ExprNode | None (ram, 0x5e1c40, 1), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | load | 0x5e1c00 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5e1c00 | 216 |
| expr_433 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_434 | StmtNode | assignment | 0x5e1c00 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000258, 8), (const, 0xd8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5e1c00 | 218 |
| expr_437 | ExprNode | (unique, 0x10000268, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5e1c04 | 219 |
| expr_439 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | branch | 0x5e1c04 | 220 |
| expr_441 | ExprNode | None (ram, 0x5e1c40, 1), (unique, 0x31600, 1) | — | — |
| stmt_442 | StmtNode | load | 0x5e1c08 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5e1c08 | 222 |
| expr_445 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5e1c08 | 223 |
| expr_447 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5e1c08 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000460, 8), (const, 0x18, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5e1c0c | 225 |
| expr_451 | ExprNode | (unique, 0x1000062c, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5e1c0c | 226 |
| expr_453 | ExprNode | (unique, 0x10000634, 8) (unique, 0x1000062c, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5e1c0c | 227 |
| expr_455 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x10000634, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5e1c0c | 228 |
| expr_457 | ExprNode | (unique, 0x10000644, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5e1c0c | 229 |
| expr_459 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x10000644, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5e1c0c | 230 |
| expr_461 | ExprNode | (unique, 0x10000654, 8) (unique, 0x1000064c, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | load | 0x5e1c0c | 231 |
| expr_463 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000063c, 8) | — | — |
| stmt_464 | StmtNode | load | 0x5e1c0c | 232 |
| expr_465 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000654, 8) | — | — |
| stmt_466 | StmtNode | load | 0x5e1c10 | 233 |
| expr_467 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000480, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x5e1c10 | 234 |
| expr_469 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5e1c10 | 235 |
| expr_471 | ExprNode | (unique, 0x10000298, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x5e1c10 | 236 |
| expr_473 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x5e1c14 | 237 |
| expr_475 | ExprNode | (unique, 0x1000065c, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x5e1c14 | 238 |
| expr_477 | ExprNode | (unique, 0x10000664, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e1a50 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x5e1a78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x5e1a78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 3 | 0x5e1a84 | (unique, 0x30900, 4) = int_right((unique, 0x1000067c, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x1000067c, 4), (const, 0x2, 4) | inferred |
| 4 | 0x5e1a84 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 5 | 0x5e1a84 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x5e1a84 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e1de8, 1) |  | (ram, 0x5e1de8, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x5e1a84 | (unique, 0x1000067c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000067c, 4) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x5e1a88 | (unique, 0x30900, 4) = int_right((unique, 0x10000680, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x10000680, 4), (const, 0x4, 4) | inferred |
| 9 | 0x5e1a88 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 10 | 0x5e1a88 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x5e1a88 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e1d50, 1) |  | (ram, 0x5e1d50, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x5e1a88 | (unique, 0x10000680, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000680, 4) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x5e1a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x5e1a8c | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5e1a8c | (unique, 0x100003e8, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5e1a8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e8, 8), (const, 0x18, 8) | inferred |
| 17 | 0x5e1a90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000584, 8) | exact |
| 18 | 0x5e1a90 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x5e1a90 | (unique, 0x10000168, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5e1a90 | (unique, 0x10000170, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5e1a90 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5e1a90 | (unique, 0x10000400, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5e1a90 | (unique, 0x10000584, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5e1a90 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000400, 8), (const, 0x4, 8) | inferred |
| 25 | 0x5e1a94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x5e1a94 | (unique, 0x10000180, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5e1a94 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5e1a94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000410, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5e1a9c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 30 | 0x5e1a9c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 31 | 0x5e1a9c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 32 | 0x5e1a9c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 33 | 0x5e1aa0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x5e1aa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 35 | 0x5e1aa4 | (register, 0x5160, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 36 | 0x5e1aa8 | (register, 0x5140, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 37 | 0x5e1aac | (register, 0x5120, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 38 | 0x5e1abc | (VARIABLE, 0x0, 12) = (ram, 0x5e1038, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 39 | 0x5e1abc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 40 | 0x5e1abc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 41 | 0x5e1abc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 42 | 0x5e1abc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x30, 8) | inferred |
| 43 | 0x5e1abc | (VARIABLE, 0x30, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x5e1abc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x78, 4) | inferred |
| 45 | 0x5e1abc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x78, 4) | inferred |
| 46 | 0x5e1abc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x78, 4) | inferred |
| 47 | 0x5e1abc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x78, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x78, 4) | inferred |
| 48 | 0x5e1abc | (register, 0x5040, 4) = copy((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 49 | 0x5e1abc | (register, 0x5020, 4) = copy((register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4) | inferred |
| 50 | 0x5e1abc | (register, 0x5000, 4) = copy((register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4) | inferred |
| 51 | 0x5e1ac4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000420, 8) | exact |
| 52 | 0x5e1ac4 | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 53 | 0x5e1ac4 | (unique, 0x100001b0, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5e1ac4 | (unique, 0x10000420, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5e1ac8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 56 | 0x5e1ac8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 57 | 0x5e1ac8 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001b8, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 58 | 0x5e1ac8 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001c8, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 59 | 0x5e1ac8 | (unique, 0x10000428, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5e1ac8 | (unique, 0x10000438, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5e1ac8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000428, 8), (const, 0x4, 8) | inferred |
| 62 | 0x5e1ac8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000438, 8), (const, 0x8, 8) | inferred |
| 63 | 0x5e1acc | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 64 | 0x5e1ad0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 65 | 0x5e1ad0 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x5e1ad4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 67 | 0x5e1ad4 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x5e1ad8 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 69 | 0x5e1ad8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 70 | 0x5e1adc | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x5e1adc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 72 | 0x5e1ae0 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x5e1ae4 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 74 | 0x5e1ae4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 75 | 0x5e1ae8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x5e1ae8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x5e1aec | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 78 | 0x5e1aec | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x5e1af0 | (register, 0x5180, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4) | inferred |
| 80 | 0x5e1af8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5180, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5180, 4) | inferred |
| 81 | 0x5e1af8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e1de8, 1) |  | (ram, 0x5e1de8, 1), (unique, 0x2b00, 1) | inferred |
| 82 | 0x5e1b00 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5180, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5180, 4) | inferred |
| 83 | 0x5e1b04 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 84 | 0x5e1b08 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 85 | 0x5e1b0c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 86 | 0x5e1b18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x5e1b18 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5e1b18 | (unique, 0x10000448, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5e1b18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000448, 8), (const, 0x18, 8) | inferred |
| 90 | 0x5e1b1c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 91 | 0x5e1b20 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x5e1b20 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 93 | 0x5e1b20 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 94 | 0x5e1b20 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 95 | 0x5e1b20 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xe2, 4) | inferred |
| 96 | 0x5e1b20 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xe2, 4) | inferred |
| 97 | 0x5e1b20 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe2, 4) | inferred |
| 98 | 0x5e1b20 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0xe2, 4) | inferred |
| 99 | 0x5e1b20 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0xe2, 4) | inferred |
| 100 | 0x5e1b20 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0xe2, 4) | inferred |
| 101 | 0x5e1b20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe2, 4) | inferred |
| 102 | 0x5e1b24 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x5e1b24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 104 | 0x5e1b28 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x5e1b2c | (register, 0x5020, 4) = float_sub((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x5e1b30 | (register, 0x5040, 4) = float_sub((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 107 | 0x5e1b34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 108 | 0x5e1b38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 109 | 0x5e1b3c | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 110 | 0x5e1b3c | (stack, 0xffffffffffffff74, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4) | inferred |
| 111 | 0x5e1b3c | (stack, 0xffffffffffffff70, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4) | inferred |
| 112 | 0x5e1b40 | (register, 0x51c0, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x51c0, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 113 | 0x5e1b48 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x5e1b48 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 115 | 0x5e1b48 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 116 | 0x5e1b48 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 117 | 0x5e1b48 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x112, 4) | inferred |
| 118 | 0x5e1b48 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x112, 4) | inferred |
| 119 | 0x5e1b48 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x112, 4) | inferred |
| 120 | 0x5e1b48 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x112, 4) | inferred |
| 121 | 0x5e1b48 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x112, 4) | inferred |
| 122 | 0x5e1b48 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x112, 4) | inferred |
| 123 | 0x5e1b48 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x112, 4) | inferred |
| 124 | 0x5e1b48 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x112, 4) | inferred |
| 125 | 0x5e1b48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x112, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x112, 4) | inferred |
| 126 | 0x5e1b4c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x5e1b4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 128 | 0x5e1b50 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x5e1b54 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x5e1b54 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x5e1b58 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 132 | 0x5e1b58 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x5e1b5c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 134 | 0x5e1b60 | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x5e1b64 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x5e1b70 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x5e1b78 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x5e1b78 | if ((unique, 0x4100, 1)) goto (ram, 0x5e1b7c, 1) |  | (ram, 0x5e1b7c, 1), (unique, 0x4100, 1) | inferred |
| 139 | 0x5e1b78 | (unique, 0x1000066c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000066c, 4) | (register, 0x5000, 4) | inferred |
| 140 | 0x5e1b78 | (unique, 0x10000670, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000670, 4) | (register, 0x5000, 4) | inferred |
| 141 | 0x5e1b7c | (register, 0x5080, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4) | inferred |
| 142 | 0x5e1b7c | (register, 0x5000, 4) = phi((unique, 0x1000066c, 4), (unique, 0x10000670, 4)) | (register, 0x5000, 4) | (unique, 0x1000066c, 4), (unique, 0x10000670, 4) | inferred |
| 143 | 0x5e1b80 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5080, 4) | inferred |
| 144 | 0x5e1b84 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff84, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5080, 4) | inferred |
| 145 | 0x5e1b88 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5080, 4) | inferred |
| 146 | 0x5e1b9c | (ram, 0x5e2358, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x20, 12)) |  | (ram, 0x5e2358, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VA... | inferred |
| 147 | 0x5e1b9c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x30, 8) | inferred |
| 148 | 0x5e1b9c | (VARIABLE, 0x30, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x5e1b9c | (VARIABLE, 0x20, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x40, 8)) | (VARIABLE, 0x20, 12) | (register, 0x50a0, 4), (VARIABLE, 0x40, 8) | inferred |
| 150 | 0x5e1b9c | (VARIABLE, 0x40, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x40, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 151 | 0x5e1b9c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x182, 4) | inferred |
| 152 | 0x5e1b9c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x182, 4) | inferred |
| 153 | 0x5e1b9c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x182, 4) | inferred |
| 154 | 0x5e1b9c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x182, 4) | inferred |
| 155 | 0x5e1b9c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x182, 4) | inferred |
| 156 | 0x5e1b9c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x182, 4) | inferred |
| 157 | 0x5e1b9c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x182, 4) | inferred |
| 158 | 0x5e1b9c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x182, 4) | inferred |
| 159 | 0x5e1b9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x182, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x182, 4) | inferred |
| 160 | 0x5e1b9c | (register, 0x50a0, 4) = copy((register, 0x5120, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4) | inferred |
| 161 | 0x5e1b9c | (register, 0x5080, 4) = copy((register, 0x5140, 4)) | (register, 0x5080, 4) | (register, 0x5140, 4) | inferred |
| 162 | 0x5e1b9c | (register, 0x5060, 4) = copy((register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4) | inferred |
| 163 | 0x5e1bac | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5180, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5180, 4) | inferred |
| 164 | 0x5e1bac | if ((unique, 0x2b00, 1)) goto (ram, 0x5e1de0, 1) |  | (ram, 0x5e1de0, 1), (unique, 0x2b00, 1) | inferred |
| 165 | 0x5e1bb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 166 | 0x5e1bb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 167 | 0x5e1bb4 | (unique, 0x10000218, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5e1bbc | (register, 0x4000, 4) = (ram, 0x32df00, 8)((unique, 0x10000138, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32df00, 8), (unique, 0x10000138, 8), (register, 0x4008, 4) | inferred |
| 169 | 0x5e1bbc | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 170 | 0x5e1bbc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a0, 4) | inferred |
| 171 | 0x5e1bbc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1a0, 4) | inferred |
| 172 | 0x5e1bbc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1a0, 4) | inferred |
| 173 | 0x5e1bbc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1a0, 4) | inferred |
| 174 | 0x5e1bbc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a0, 4) | inferred |
| 175 | 0x5e1bbc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4) | inferred |
| 176 | 0x5e1bbc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4) | inferred |
| 177 | 0x5e1bbc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4) | inferred |
| 178 | 0x5e1bbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a0, 4) | inferred |
| 179 | 0x5e1bbc | (unique, 0x10000138, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000138, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 180 | 0x5e1bc0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 181 | 0x5e1bc0 | if ((unique, 0x31500, 1)) goto (ram, 0x5e1de0, 1) |  | (ram, 0x5e1de0, 1), (unique, 0x31500, 1) | inferred |
| 182 | 0x5e1bc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 183 | 0x5e1bc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 184 | 0x5e1bc8 | (unique, 0x10000228, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5e1bd0 | (register, 0x4000, 4) = (ram, 0x32df00, 8)((unique, 0x10000140, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32df00, 8), (unique, 0x10000140, 8), (register, 0x4008, 4) | inferred |
| 186 | 0x5e1bd0 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 187 | 0x5e1bd0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1aa, 4) | inferred |
| 188 | 0x5e1bd0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1aa, 4) | inferred |
| 189 | 0x5e1bd0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1aa, 4) | inferred |
| 190 | 0x5e1bd0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1aa, 4) | inferred |
| 191 | 0x5e1bd0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1aa, 4) | inferred |
| 192 | 0x5e1bd0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1aa, 4) | inferred |
| 193 | 0x5e1bd0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1aa, 4) | inferred |
| 194 | 0x5e1bd0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1aa, 4) | inferred |
| 195 | 0x5e1bd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1aa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1aa, 4) | inferred |
| 196 | 0x5e1bd0 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 197 | 0x5e1bd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 198 | 0x5e1bd4 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5e1bd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000230, 8), (const, 0x5a, 8) | inferred |
| 200 | 0x5e1bd8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 201 | 0x5e1bdc | (unique, 0x24300, 1) = int_and((unique, 0x10000684, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000684, 1), (const, 0x7, 1) | inferred |
| 202 | 0x5e1bdc | (unique, 0x10000684, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000684, 1) | (unique, 0x4a100, 1) | inferred |
| 203 | 0x5e1be0 | if ((register, 0x108, 1)) goto (ram, 0x5e1bec, 1) |  | (ram, 0x5e1bec, 1), (register, 0x108, 1) | inferred |
| 204 | 0x5e1be4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 205 | 0x5e1be8 | if ((register, 0x108, 1)) goto (ram, 0x5e1de0, 1) |  | (ram, 0x5e1de0, 1), (register, 0x108, 1) | inferred |
| 206 | 0x5e1bec | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 207 | 0x5e1bf0 | if ((register, 0x108, 1)) goto (ram, 0x5e1c40, 1) |  | (ram, 0x5e1c40, 1), (register, 0x108, 1) | inferred |
| 208 | 0x5e1bf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000685, 8) | exact |
| 209 | 0x5e1bf4 | (unique, 0x10000240, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 210 | 0x5e1bf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000240, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000240, 8), (const, 0xd8, 8) | inferred |
| 211 | 0x5e1bf4 | (unique, 0x10000250, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5e1bf4 | (unique, 0x10000685, 8) = cast((unique, 0x10000250, 8)) | (unique, 0x10000685, 8) | (unique, 0x10000250, 8) | inferred |
| 213 | 0x5e1bf8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 214 | 0x5e1bfc | if ((register, 0x108, 1)) goto (ram, 0x5e1c40, 1) |  | (ram, 0x5e1c40, 1), (register, 0x108, 1) | inferred |
| 215 | 0x5e1c00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 216 | 0x5e1c00 | (unique, 0x10000258, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 217 | 0x5e1c00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000258, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000258, 8), (const, 0xd8, 8) | inferred |
| 218 | 0x5e1c00 | (unique, 0x10000268, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5e1c04 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 220 | 0x5e1c04 | if ((unique, 0x31600, 1)) goto (ram, 0x5e1c40, 1) |  | (ram, 0x5e1c40, 1), (unique, 0x31600, 1) | inferred |
| 221 | 0x5e1c08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x5e1c08 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5e1c08 | (unique, 0x10000460, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5e1c08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000460, 8), (const, 0x18, 8) | inferred |
| 225 | 0x5e1c0c | (unique, 0x1000062c, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000062c, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 226 | 0x5e1c0c | (unique, 0x10000634, 8) = ptrsub((unique, 0x1000062c, 8), (const, 0x0, 8)) | (unique, 0x10000634, 8) | (unique, 0x1000062c, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5e1c0c | (unique, 0x1000063c, 8) = ptrsub((unique, 0x10000634, 8), (const, 0x4, 8)) | (unique, 0x1000063c, 8) | (unique, 0x10000634, 8), (const, 0x4, 8) | inferred |
| 228 | 0x5e1c0c | (unique, 0x10000644, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000644, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 229 | 0x5e1c0c | (unique, 0x1000064c, 8) = ptrsub((unique, 0x10000644, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (unique, 0x10000644, 8), (const, 0x0, 8) | inferred |
| 230 | 0x5e1c0c | (unique, 0x10000654, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x8, 8)) | (unique, 0x10000654, 8) | (unique, 0x1000064c, 8), (const, 0x8, 8) | inferred |
| 231 | 0x5e1c0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000063c, 8) | exact |
| 232 | 0x5e1c0c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000654, 8) | exact |
| 233 | 0x5e1c10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000480, 8) | exact |
| 234 | 0x5e1c10 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 235 | 0x5e1c10 | (unique, 0x10000298, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x5e1c10 | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 237 | 0x5e1c14 | (unique, 0x1000065c, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000065c, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 238 | 0x5e1c14 | (unique, 0x10000664, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000664, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 239 | 0x5e1c14 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000065c, 8) | exact |
| 240 | 0x5e1c14 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000664, 8) | exact |
| 241 | 0x5e1c18 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002a8, 8) | exact |
| 242 | 0x5e1c18 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 243 | 0x5e1c24 | (register, 0x5020, 4) = float_mult((unique, 0x1000068d, 4), (unique, 0x10000691, 4)) | (register, 0x5020, 4) | (unique, 0x1000068d, 4), (unique, 0x10000691, 4) | inferred |
| 244 | 0x5e1c24 | (register, 0x5024, 4) = float_mult((unique, 0x10000695, 4), (unique, 0x10000699, 4)) | (register, 0x5024, 4) | (unique, 0x10000695, 4), (unique, 0x10000699, 4) | inferred |
| 245 | 0x5e1c24 | (unique, 0x1000068d, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000068d, 4) | (register, 0x5020, 4) | inferred |
| 246 | 0x5e1c24 | (unique, 0x10000691, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000691, 4) | (register, 0x5040, 4) | inferred |
| 247 | 0x5e1c24 | (unique, 0x10000695, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000695, 4) | (register, 0x5024, 4) | inferred |
| 248 | 0x5e1c24 | (unique, 0x10000699, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000699, 4) | (register, 0x5044, 4) | inferred |
| 249 | 0x5e1c28 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x5e1c28 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 251 | 0x5e1c30 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 252 | 0x5e1c34 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 253 | 0x5e1c38 | (register, 0x100, 1) = float_lessequal((const, 0x3f5de00d, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f5de00d, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x5e1c3c | if ((register, 0x100, 1)) goto (ram, 0x5e1de0, 1) |  | (ram, 0x5e1de0, 1), (register, 0x100, 1) | inferred |
| 255 | 0x5e1c5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000488, 8) | exact |
| 256 | 0x5e1c5c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 257 | 0x5e1c5c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 258 | 0x5e1c5c | (unique, 0x100002b8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5e1c5c | (unique, 0x100002c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002c0, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 260 | 0x5e1c5c | (unique, 0x10000488, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 261 | 0x5e1c5c | (unique, 0x10000490, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 262 | 0x5e1c5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000490, 8), (const, 0x4, 8) | inferred |
| 263 | 0x5e1c60 | (register, 0x5120, 4) = float_mult((register, 0x5180, 4), (const, 0x41480000, 4)) | (register, 0x5120, 4) | (register, 0x5180, 4), (const, 0x41480000, 4) | inferred |
| 264 | 0x5e1c6c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3dcccccd, 4) | inferred |
| 265 | 0x5e1c6c | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4) | inferred |
| 266 | 0x5e1c70 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x5e1c70 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002d0, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 268 | 0x5e1c70 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 269 | 0x5e1c70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a0, 8), (const, 0x8, 8) | inferred |
| 270 | 0x5e1c7c | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (const, 0x3e800000, 4) | inferred |
| 271 | 0x5e1c80 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 272 | 0x5e1c84 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 273 | 0x5e1c88 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3dcccccd, 4) | inferred |
| 274 | 0x5e1c88 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4) | inferred |
| 275 | 0x5e1c8c | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 276 | 0x5e1c8c | (stack, 0xffffffffffffff74, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5040, 4) | inferred |
| 277 | 0x5e1c8c | (stack, 0xffffffffffffff70, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5040, 4) | inferred |
| 278 | 0x5e1c94 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 279 | 0x5e1c98 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 280 | 0x5e1ca0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3dcccccd, 4) | inferred |
| 281 | 0x5e1ca0 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff88, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff88, 4), (unique, 0x176400, 4) | inferred |
| 282 | 0x5e1ca8 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x40a8, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 283 | 0x5e1ca8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 284 | 0x5e1ca8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 285 | 0x5e1ca8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 286 | 0x5e1ca8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2a0, 4) | inferred |
| 287 | 0x5e1ca8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2a0, 4) | inferred |
| 288 | 0x5e1ca8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2a0, 4) | inferred |
| 289 | 0x5e1ca8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2a0, 4) | inferred |
| 290 | 0x5e1ca8 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x2a0, 4) | inferred |
| 291 | 0x5e1ca8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2a0, 4) | inferred |
| 292 | 0x5e1ca8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2a0, 4) | inferred |
| 293 | 0x5e1ca8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2a0, 4) | inferred |
| 294 | 0x5e1ca8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a0, 4) | inferred |
| 295 | 0x5e1cac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 296 | 0x5e1cb8 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 297 | 0x5e1cb8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2af, 4) | inferred |
| 298 | 0x5e1cb8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2af, 4) | inferred |
| 299 | 0x5e1cb8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2af, 4) | inferred |
| 300 | 0x5e1cb8 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x2af, 4) | inferred |
| 301 | 0x5e1cb8 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x2af, 4) | inferred |
| 302 | 0x5e1cb8 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x2af, 4) | inferred |
| 303 | 0x5e1cb8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2af, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2af, 4) | inferred |
| 304 | 0x5e1cb8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2af, 4) | inferred |
| 305 | 0x5e1cb8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2af, 4) | inferred |
| 306 | 0x5e1cb8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2af, 4) | inferred |
| 307 | 0x5e1cb8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2af, 4) | inferred |
| 308 | 0x5e1cb8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2af, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2af, 4) | inferred |
| 309 | 0x5e1cdc | (register, 0x40a8, 4) = copy((const, 0x8, 4)) | (register, 0x40a8, 4) | (const, 0x8, 4) | inferred |
| 310 | 0x5e1ce0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 311 | 0x5e1ce0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x78c00, 4) | inferred |
| 312 | 0x5e1ce0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2ca, 4) | inferred |
| 313 | 0x5e1ce0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 314 | 0x5e1ce0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2ca, 4) | inferred |
| 315 | 0x5e1ce0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 316 | 0x5e1ce0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2ca, 4) | inferred |
| 317 | 0x5e1ce0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 318 | 0x5e1ce0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2ca, 4) | inferred |
| 319 | 0x5e1ce0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 320 | 0x5e1ce0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2ca, 4) | inferred |
| 321 | 0x5e1ce0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 322 | 0x5e1ce0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2ca, 4) | inferred |
| 323 | 0x5e1ce0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 324 | 0x5e1ce0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2ca, 4) | inferred |
| 325 | 0x5e1ce0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 326 | 0x5e1ce0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2ca, 4) | inferred |
| 327 | 0x5e1ce0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 328 | 0x5e1ce0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2ca, 4) | inferred |
| 329 | 0x5e1ce0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 330 | 0x5e1ce0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2ca, 4) | inferred |
| 331 | 0x5e1ce0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 332 | 0x5e1ce0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2ca, 4) | inferred |
| 333 | 0x5e1ce0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 334 | 0x5e1ce0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ca, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ca, 4) | inferred |
| 335 | 0x5e1ce0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 336 | 0x5e1cec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100005d4, 8) | exact |
| 337 | 0x5e1cec | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 338 | 0x5e1cec | (unique, 0x100002f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 339 | 0x5e1cec | (unique, 0x100002f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 340 | 0x5e1cec | (unique, 0x100004b0, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 341 | 0x5e1cec | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 342 | 0x5e1cec | (unique, 0x100005d4, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 343 | 0x5e1cec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004b8, 8), (const, 0x4, 8) | inferred |
| 344 | 0x5e1cf0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 345 | 0x5e1cf0 | (unique, 0x10000308, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 346 | 0x5e1cf0 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 347 | 0x5e1cf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c8, 8), (const, 0x8, 8) | inferred |
| 348 | 0x5e1cf4 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 349 | 0x5e1cf8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 350 | 0x5e1cfc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 351 | 0x5e1cfc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe4ccccd, 4) | inferred |
| 352 | 0x5e1d00 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 353 | 0x5e1d00 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 354 | 0x5e1d04 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff64, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 355 | 0x5e1d04 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 356 | 0x5e1d08 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 357 | 0x5e1d08 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 358 | 0x5e1d18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 359 | 0x5e1d40 | (ram, 0x32ae50, 8)((unique, 0x10000130, 8), (register, 0x8, 8), (unique, 0x23700, 8), (register, 0x5120, 4), (const, 0x1, 4), (VARIABLE, 0x10, 12), (const, 0x0, 1), (const, 0x3dcccccd, 4), (const, 0x3f800000, 4)) |  | (ram, 0x32ae50, 8), (unique, 0x10000130, 8), (register, 0x8, 8), (u... | inferred |
| 360 | 0x5e1d40 | (VARIABLE, 0x10, 12) = piece((register, 0x5060, 4), (VARIABLE, 0x50, 8)) | (VARIABLE, 0x10, 12) | (register, 0x5060, 4), (VARIABLE, 0x50, 8) | inferred |
| 361 | 0x5e1d40 | (VARIABLE, 0x50, 8) = piece((register, 0x5040, 4), (register, 0x5020, 4)) | (VARIABLE, 0x50, 8) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 362 | 0x5e1d40 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5020, 4), (const, 0x328, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5020, 4), (const, 0x328, 4) | inferred |
| 363 | 0x5e1d40 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5040, 4), (const, 0x328, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5040, 4), (const, 0x328, 4) | inferred |
| 364 | 0x5e1d40 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x328, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x328, 4) | inferred |
| 365 | 0x5e1d40 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x328, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x328, 4) | inferred |
| 366 | 0x5e1d40 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x328, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x328, 4) | inferred |
| 367 | 0x5e1d40 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x328, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x328, 4) | inferred |
| 368 | 0x5e1d40 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x328, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x328, 4) | inferred |
| 369 | 0x5e1d40 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x328, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x328, 4) | inferred |
| 370 | 0x5e1d40 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x328, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x328, 4) | inferred |
| 371 | 0x5e1d40 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x328, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x328, 4) | inferred |
| 372 | 0x5e1d40 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x328, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x328, 4) | inferred |
| 373 | 0x5e1d40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x328, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x328, 4) | inferred |
| 374 | 0x5e1d40 | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 375 | 0x5e1d40 | (register, 0x5060, 4) = copy((register, 0x5180, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4) | inferred |
| 376 | 0x5e1d40 | (register, 0x5040, 4) = copy((register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4) | inferred |
| 377 | 0x5e1d40 | (register, 0x5020, 4) = copy((register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4) | inferred |
| 378 | 0x5e1d44 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 379 | 0x5e1d48 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 380 | 0x5e1d48 | if ((unique, 0x31300, 1)) goto (ram, 0x5e1ce0, 1) |  | (ram, 0x5e1ce0, 1), (unique, 0x31300, 1) | inferred |
| 381 | 0x5e1d50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004d8, 8) | exact |
| 382 | 0x5e1d50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 383 | 0x5e1d50 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 384 | 0x5e1d50 | (unique, 0x10000328, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 385 | 0x5e1d50 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 386 | 0x5e1d50 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 387 | 0x5e1d50 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 388 | 0x5e1d50 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004e0, 8), (const, 0x4, 8) | inferred |
| 389 | 0x5e1d54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004f0, 8) | exact |
| 390 | 0x5e1d54 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 391 | 0x5e1d54 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 392 | 0x5e1d54 | (unique, 0x10000348, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 393 | 0x5e1d54 | (unique, 0x10000350, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000350, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 394 | 0x5e1d54 | (unique, 0x100004f0, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 395 | 0x5e1d54 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 396 | 0x5e1d54 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004f8, 8), (const, 0x4, 8) | inferred |
| 397 | 0x5e1d58 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 398 | 0x5e1d58 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 399 | 0x5e1d58 | (unique, 0x10000508, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 400 | 0x5e1d58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000508, 8), (const, 0x8, 8) | inferred |
| 401 | 0x5e1d5c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 402 | 0x5e1d5c | (unique, 0x10000370, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000370, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 403 | 0x5e1d5c | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 404 | 0x5e1d5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000518, 8), (const, 0x8, 8) | inferred |
| 405 | 0x5e1d60 | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 406 | 0x5e1d64 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 407 | 0x5e1d64 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 408 | 0x5e1d68 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 409 | 0x5e1d68 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 410 | 0x5e1d6c | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 411 | 0x5e1d6c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 412 | 0x5e1d70 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 413 | 0x5e1d70 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 414 | 0x5e1d74 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 415 | 0x5e1d78 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 416 | 0x5e1d78 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 417 | 0x5e1d7c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 418 | 0x5e1d7c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 419 | 0x5e1d80 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 420 | 0x5e1d80 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 421 | 0x5e1d84 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 422 | 0x5e1d8c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 423 | 0x5e1d8c | if ((unique, 0x2b00, 1)) goto (ram, 0x5e1de8, 1) |  | (ram, 0x5e1de8, 1), (unique, 0x2b00, 1) | inferred |
| 424 | 0x5e1d98 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 425 | 0x5e1d98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 426 | 0x5e1d9c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 427 | 0x5e1d9c | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 428 | 0x5e1d9c | (unique, 0x10000528, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 429 | 0x5e1d9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000528, 8), (const, 0x8, 8) | inferred |
| 430 | 0x5e1da8 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 431 | 0x5e1dac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 432 | 0x5e1db0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 433 | 0x5e1db8 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 434 | 0x5e1dbc | (register, 0x5080, 4) = float_div((ram, 0xcdc580, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (ram, 0xcdc580, 4), (register, 0x5080, 4) | inferred |
| 435 | 0x5e1dc0 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 436 | 0x5e1dc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3fc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3fc, 4) | inferred |
| 437 | 0x5e1dc0 | (unique, 0x10000398, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000398, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 438 | 0x5e1dc0 | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 439 | 0x5e1dc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000538, 8), (const, 0x8, 8) | inferred |
| 440 | 0x5e1dc4 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 441 | 0x5e1dc8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000548, 8) | exact |
| 442 | 0x5e1dc8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 443 | 0x5e1dc8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 444 | 0x5e1dc8 | (unique, 0x100003b0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 445 | 0x5e1dc8 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 446 | 0x5e1dc8 | (unique, 0x10000548, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 447 | 0x5e1dc8 | (unique, 0x10000550, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 448 | 0x5e1dc8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000550, 8), (const, 0x4, 8) | inferred |
| 449 | 0x5e1dd0 | (unique, 0x4100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x4100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 450 | 0x5e1dd0 | if ((unique, 0x4100, 1)) goto (ram, 0x5e1dd4, 1) |  | (ram, 0x5e1dd4, 1), (unique, 0x4100, 1) | inferred |
| 451 | 0x5e1dd0 | (unique, 0x10000674, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000674, 4) | (register, 0x5060, 4) | inferred |
| 452 | 0x5e1dd0 | (unique, 0x10000678, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000678, 4) | (register, 0x5040, 4) | inferred |
| 453 | 0x5e1dd4 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 454 | 0x5e1dd4 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 455 | 0x5e1dd4 | (register, 0x5040, 4) = phi((unique, 0x10000674, 4), (unique, 0x10000678, 4)) | (register, 0x5040, 4) | (unique, 0x10000674, 4), (unique, 0x10000678, 4) | inferred |
| 456 | 0x5e1dd8 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 457 | 0x5e1dd8 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 458 | 0x5e1ddc | *((unique, 0x10000560, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000560, 8), (register, 0x5000, 4) | exact |
| 459 | 0x5e1ddc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 460 | 0x5e1ddc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x42e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x42e, 4) | inferred |
| 461 | 0x5e1ddc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x430, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x430, 4) | inferred |
| 462 | 0x5e1ddc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 463 | 0x5e1ddc | (unique, 0x100003d0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 464 | 0x5e1ddc | (unique, 0x100003d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 465 | 0x5e1ddc | (unique, 0x10000560, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 466 | 0x5e1ddc | (unique, 0x10000568, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 467 | 0x5e1ddc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000568, 8), (const, 0x4, 8) | inferred |
| 468 | 0x5e1de0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 469 | 0x5e1de8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 470 | 0x5e1dec | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 471 | 0x5e1e0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 472 | 0x5e1e0c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 473 | 0x5e1e0c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 474 | 0x5e1e0c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 475 | 0x5e1e0c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 476 | 0x5e1e0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 477 | 0x5e1e0c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 478 | 0x5e1e0c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 479 | 0x5e1e0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1a50\n0x5e1a84"]
    BB1["Block 1\n0x5e1a88\n0x5e1a88"]
    BB2["Block 2\n0x5e1d50\n0x5e1d8c"]
    BB3["Block 3\n0x5e1d90\n0x5e1dd0"]
    BB4["Block 4\n0x5e1dd0\n0x5e1dd0"]
    BB5["Block 5\n0x5e1dd4\n0x5e1e0c"]
    BB6["Block 6\n0x5e1a8c\n0x5e1af8"]
    BB7["Block 7\n0x5e1afc\n0x5e1b78"]
    BB8["Block 8\n0x5e1b78\n0x5e1b78"]
    BB9["Block 9\n0x5e1b7c\n0x5e1bac"]
    BB10["Block 10\n0x5e1bb0\n0x5e1bc0"]
    BB11["Block 11\n0x5e1bc4\n0x5e1be0"]
    BB12["Block 12\n0x5e1be4\n0x5e1be8"]
    BB13["Block 13\n0x5e1bec\n0x5e1bf0"]
    BB14["Block 14\n0x5e1bf4\n0x5e1bfc"]
    BB15["Block 15\n0x5e1c00\n0x5e1c04"]
    BB16["Block 16\n0x5e1c08\n0x5e1c3c"]
    BB17["Block 17\n0x5e1c40\n0x5e1cdc"]
    BB18["Block 18\n0x5e1ce0\n0x5e1d48"]
    BB19["Block 19\n0x5e1de0\n0x5e1e0c"]
    BB20["Block 20\n0x5e1de8\n0x5e1e0c"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e1a50 | 0x5e1a84 | 0 | 2 |
| 1 | 0x5e1a88 | 0x5e1a88 | 1 | 2 |
| 2 | 0x5e1d50 | 0x5e1d8c | 1 | 2 |
| 3 | 0x5e1d90 | 0x5e1dd0 | 1 | 2 |
| 4 | 0x5e1dd0 | 0x5e1dd0 | 1 | 1 |
| 5 | 0x5e1dd4 | 0x5e1e0c | 2 | 0 |
| 6 | 0x5e1a8c | 0x5e1af8 | 1 | 2 |
| 7 | 0x5e1afc | 0x5e1b78 | 1 | 2 |
| 8 | 0x5e1b78 | 0x5e1b78 | 1 | 1 |
| 9 | 0x5e1b7c | 0x5e1bac | 2 | 2 |
| 10 | 0x5e1bb0 | 0x5e1bc0 | 1 | 2 |
| 11 | 0x5e1bc4 | 0x5e1be0 | 1 | 2 |
| 12 | 0x5e1be4 | 0x5e1be8 | 1 | 2 |
| 13 | 0x5e1bec | 0x5e1bf0 | 2 | 2 |
| 14 | 0x5e1bf4 | 0x5e1bfc | 1 | 2 |
| 15 | 0x5e1c00 | 0x5e1c04 | 1 | 2 |
| 16 | 0x5e1c08 | 0x5e1c3c | 1 | 2 |
| 17 | 0x5e1c40 | 0x5e1cdc | 4 | 1 |
| 18 | 0x5e1ce0 | 0x5e1d48 | 2 | 2 |
| 19 | 0x5e1de0 | 0x5e1e0c | 5 | 0 |
| 20 | 0x5e1de8 | 0x5e1e0c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1a50\n0x5e1a87"]
    BB1["Block 1\n0x5e1a88\n0x5e1a8b"]
    BB2["Block 2\n0x5e1a8c\n0x5e1afb"]
    BB3["Block 3\n0x5e1afc\n0x5e1baf"]
    BB4["Block 4\n0x5e1bb0\n0x5e1bc3"]
    BB5["Block 5\n0x5e1bc4\n0x5e1be3"]
    BB6["Block 6\n0x5e1be4\n0x5e1beb"]
    BB7["Block 7\n0x5e1bec\n0x5e1bf3"]
    BB8["Block 8\n0x5e1bf4\n0x5e1bff"]
    BB9["Block 9\n0x5e1c00\n0x5e1c07"]
    BB10["Block 10\n0x5e1c08\n0x5e1c3f"]
    BB11["Block 11\n0x5e1c40\n0x5e1cdf"]
    BB12["Block 12\n0x5e1ce0\n0x5e1d4b"]
    BB13["Block 13\n0x5e1d4c\n0x5e1d4f"]
    BB14["Block 14\n0x5e1d50\n0x5e1d8f"]
    BB15["Block 15\n0x5e1d90\n0x5e1ddf"]
    BB16["Block 16\n0x5e1de0\n0x5e1de7"]
    BB17["Block 17\n0x5e1de8\n0x5e1deb"]
    BB18["Block 18\n0x5e1dec\n0x5e1e0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e1a50 | 0x5e1a87 | 14 |
| 1 | 0x5e1a88 | 0x5e1a8b | 1 |
| 2 | 0x5e1a8c | 0x5e1afb | 28 |
| 3 | 0x5e1afc | 0x5e1baf | 45 |
| 4 | 0x5e1bb0 | 0x5e1bc3 | 5 |
| 5 | 0x5e1bc4 | 0x5e1be3 | 8 |
| 6 | 0x5e1be4 | 0x5e1beb | 2 |
| 7 | 0x5e1bec | 0x5e1bf3 | 2 |
| 8 | 0x5e1bf4 | 0x5e1bff | 3 |
| 9 | 0x5e1c00 | 0x5e1c07 | 2 |
| 10 | 0x5e1c08 | 0x5e1c3f | 14 |
| 11 | 0x5e1c40 | 0x5e1cdf | 40 |
| 12 | 0x5e1ce0 | 0x5e1d4b | 27 |
| 13 | 0x5e1d4c | 0x5e1d4f | 1 |
| 14 | 0x5e1d50 | 0x5e1d8f | 16 |
| 15 | 0x5e1d90 | 0x5e1ddf | 20 |
| 16 | 0x5e1de0 | 0x5e1de7 | 2 |
| 17 | 0x5e1de8 | 0x5e1deb | 1 |
| 18 | 0x5e1dec | 0x5e1e0f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 17 | 18 |
| 9 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fAdhesiveLimit | float |
| parameter | colPoint | CColPoint * |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e1038, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x5e2358, 8) |
| call_arg | callee: (ram, 0x32df00, 8) |
| call_arg | callee: (ram, 0x32df00, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32ae50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000560, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ApplyFriction["ApplyFriction"]
    ApplyFriction_caller["ApplyFriction"]
    ApplyFriction_caller --> ApplyFriction
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> ApplyFriction
    ApplyScriptCollision_caller["ApplyScriptCollision"]
    ApplyScriptCollision_caller --> ApplyFriction
    ApplySpeed_caller["ApplySpeed"]
    ApplySpeed_caller --> ApplyFriction
    GetSpeed_callee["GetSpeed"]
    ApplyFriction -->|"call"| GetSpeed_callee
    Multiply3x3_callee["Multiply3x3"]
    ApplyFriction -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    ApplyFriction -->|"call"| CrossProduct_callee
    ApplyFrictionForce_callee["ApplyFrictionForce"]
    ApplyFriction -->|"call"| ApplyFrictionForce_callee
    GetFrictionEffect_callee["GetFrictionEffect"]
    ApplyFriction -->|"call"| GetFrictionEffect_callee
    GetFrictionEffect_callee["GetFrictionEffect"]
    ApplyFriction -->|"call"| GetFrictionEffect_callee
    CrossProduct_callee["CrossProduct"]
    ApplyFriction -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ApplyFriction -->|"call"| Normalise_callee
    rand_callee["rand"]
    ApplyFriction -->|"call"| rand_callee
    AddSparks_callee["AddSparks"]
    ApplyFriction -->|"call"| AddSparks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplyFriction` | `CPhysical` | `0x5e1f34` |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `ApplyScriptCollision` | `CPhysical` | `0x5e9e10` |
| `ApplySpeed` | `CPhysical` | `0x5e1300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSpeed` | `CPhysical` | `0x5e1038` | `0x5e1abc` | No | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e1b20` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e1b48` | No | Yes | CrossProduct |
| `ApplyFrictionForce` | `CPhysical` | `0x5e2358` | `0x5e1b9c` | No | No |  |
| `GetFrictionEffect` | `SurfaceInfos_c` | `0x32df00` | `0x5e1bbc` | No | Yes | GetFrictionEffect |
| `GetFrictionEffect` | `SurfaceInfos_c` | `0x32df00` | `0x5e1bd0` | No | Yes | GetFrictionEffect |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e1ca8` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5e1cb8` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5e1ce0` | No | Yes | rand |
| `AddSparks` | `Fx_c` | `0x32ae50` | `0x5e1d40` | No | Yes | AddSparks |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878de0` | — | — | INDIRECTION | No | Yes |
| `0x8d1858` | — | — | DATA | No | Yes |
| `0x5e18f8` | CPhysical::ApplySpeed | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1fdc` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3654` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3834` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3c9c` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3f0c` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9ed4` | CPhysical::ApplyScriptCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
