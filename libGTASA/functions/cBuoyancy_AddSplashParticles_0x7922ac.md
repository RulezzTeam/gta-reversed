# Function: `AddSplashParticles`

> **Qualified Name:** `cBuoyancy::AddSplashParticles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7922ac` |
| **Signature** | `void AddSplashParticles(cBuoyancy * this, CPhysical * pPhysical, CVector pos1, CVector pos2, CVector normal, bool8 isPed)` |
| **Return Type** | `void` |
| **Namespace** | `cBuoyancy` |
| **Class** | `cBuoyancy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 290 |
| **Body Range** | `0x7922ac` .. `0x792733` |

## Function Metadata

**Comment:**

Floater.cpp:873
DWARF DIE: 112ffa4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddSplashParticles(cBuoyancy * this, CPhysical * pPhysical, CVector pos1, CVector pos2, CVector normal, bool8 isPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7922ac
 * Qualified namespace: cBuoyancy
 * Class / struct (namespace): cBuoyancy
 * Signature: void AddSplashParticles(cBuoyancy * this, CPhysical * pPhysical, CVector pos1, CVector pos2, CVector normal, bool8 isPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: GetAngleBetweenPoints @ 0x329970 | CGeneral
 * CALLEE: LimitAngle @ 0x330360 | CGeneral
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: AddAudioEvent @ 0x324910 | CAEPedAudioEntity
 * CALLEE: ReportWaterSplash @ 0x31dc20 | CAudioEngine
 * TYPE: /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   flo | /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   float   4   m_green   ""
   8   float   4   m_blue   ""
   12   float   4   m_alpha   ""
   16   float   4   m_size   ""
   20   float   4   m_rot   ""
   24   float   4   m_life   ""
}
Length: 28 Alignment: 4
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
 * TYPE: cBuoyancy * | cBuoyancy
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Floater.cpp:873
   DWARF DIE: 112ffa4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddSplashParticles(cBuoyancy * this, CPhysical * pPhysical,
   CVector pos1, CVector pos2, CVector normal, bool8 isPed) */

void __thiscall
cBuoyancy::AddSplashParticles
          (cBuoyancy *this,CPhysical *pPhysical,CVector pos1,CVector pos2,CVector normal,bool8 isPed
          )

{
  CSimpleTransform *pCVar1;
  int iVar2;
  CTaskSimpleSwim *pCVar3;
  int iVar4;
  CMatrix *pCVar5;
  long lVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  CVector CVar19;
  RwV3d local_100;
  FxPrtMult_c local_f0;
  RwV3d local_d0;
  RwV3d local_c0;
  FxPrtMult_c FStack_b0;
  CVector local_90;
  
                    /* Unresolved local var: float velCap@[???]
                       Unresolved local var: float velMag@[???]
                       Unresolved local var: float vecLength@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVector velocity@[???] */
  local_90.super_RwV3d.x = normal.super_RwV3d.x;
  local_90.super_RwV3d.y = normal.super_RwV3d.y;
  local_90.super_RwV3d.z = normal.super_RwV3d.z;
  fVar17 = (pPhysical->m_vecMoveSpeed).super_RwV3d.x;
  fVar16 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
  fVar18 = (pPhysical->m_vecMoveSpeed).super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar15 = SQRT(fVar16 * fVar16 + fVar17 * fVar17 + fVar18 * fVar18);
  if (fVar15 <= 0.1) {
    if (fVar15 <= 0.05) {
      return;
    }
  }
  else {
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    fVar15 = 1.0 / fVar15;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar17 = fVar17 * fVar15 * 0.1;
    fVar16 = fVar16 * fVar15 * 0.1;
    fVar18 = fVar18 * fVar15 * 0.1;
    fVar15 = 0.1;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: float constC@[???]
                       Unresolved local var: float constB@[???]
                       Unresolved local var: float constA@[???]
                       Unresolved local var: int32 numParticles@[???]
                       Unresolved local var: CVector vel@[???]
                       Unresolved local var: CVector vecA@[???]
                       Unresolved local var: CVector vecC@[???] */
  fVar9 = pos2.super_RwV3d.x - pos1.super_RwV3d.x;
  fVar11 = pos2.super_RwV3d.y - pos1.super_RwV3d.y;
  fVar13 = pos2.super_RwV3d.z - pos1.super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar14 = SQRT(fVar11 * fVar11 + fVar9 * fVar9 + fVar13 * fVar13);
  FxPrtMult_c::FxPrtMult_c(&FStack_b0,1.0,1.0,1.0,0.1,0.5,1.0,0.2);
  if (isPed != '\0') {
    FStack_b0.m_size = FStack_b0.m_size * 0.5;
    FStack_b0.m_life = FStack_b0.m_life * 0.5;
  }
  iVar4 = (int)(fVar14 + fVar14);
  if (iVar4 < 2) {
    iVar4 = 1;
  }
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (0 < iVar4) {
                    /* Begin: inline CVector operator*(CVector * v1, CVector * v2) */
    fVar14 = (pPhysical->m_vecMoveSpeed).super_RwV3d.x;
    fVar10 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
    fVar12 = (pPhysical->m_vecMoveSpeed).super_RwV3d.z;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v1, CVector * v2) */
    iVar7 = 0;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    do {
                    /* Begin: lexical_block_3_0_0 - Disjoint
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: CVector vecB@[???] */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar8 = (float)iVar7 / (float)iVar4;
      local_d0.y = pos1.super_RwV3d.y + fVar8 * fVar11;
      local_d0.x = pos1.super_RwV3d.x + fVar8 * fVar9;
      local_d0.z = pos1.super_RwV3d.z + fVar8 * fVar13;
      CVar19 = operator*((pPhysical->super_CEntity).super_CPlaceable.m_pMat,(CVector *)&local_d0);
      local_f0.m_blue = CVar19.super_RwV3d.z;
      local_f0.m_green = CVar19.super_RwV3d.y;
      local_f0.m_red = CVar19.super_RwV3d.x;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if (((byte)(pPhysical->super_CEntity).m_info & 7) != 3) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar5 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
        pCVar1 = &(pPhysical->super_CEntity).super_CPlaceable.m_transform;
        if (pCVar5 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar5->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_90.super_RwV3d.x = local_f0.m_red - (pCVar1->m_translate).super_RwV3d.x;
        local_90.super_RwV3d.y = local_f0.m_green - (pCVar1->m_translate).super_RwV3d.y;
      }
      local_90.super_RwV3d.z = 0.0;
      CVector::Normalise(&local_90);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_c0.x = fVar14 * 0.0 + fVar17 * 0.0 * 120.0 + fVar15 * local_90.super_RwV3d.x * 60.0;
      local_c0.y = fVar10 * 0.0 + fVar16 * 0.0 * 120.0 + fVar15 * local_90.super_RwV3d.y * 60.0;
      local_c0.z = fVar12 * 0.0 * 0.0 + (fVar15 * local_90.super_RwV3d.z * 60.0 - fVar18 * 120.0);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar2 = rand();
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar8 = (float)iVar2 * 4.656613e-10 * 0.5 + 0.0;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      local_f0.m_red = local_f0.m_red + fVar8 * local_90.super_RwV3d.x;
      local_f0.m_green = local_f0.m_green + fVar8 * local_90.super_RwV3d.y;
      local_f0.m_blue = local_f0.m_blue + fVar8 * local_90.super_RwV3d.z;
      FxSystem_c::AddParticle
                (g_fx.m_fxSysWaterSplash,(RwV3d *)&local_f0,&local_c0,0.0,&FStack_b0,-1.0,1.2,0.6,
                 '\0');
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar4);
  }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)(pPhysical->super_CEntity).m_info & 7) == 3) {
                    /* Begin: lexical_block_3_6
                       Unresolved local var: CVector forward@[???]
                       Unresolved local var: float angle@[???]
                       Unresolved local var: FxPrtMult_c fxMultsWake@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVector velWake@[???]
                       Unresolved local var: CVector pos@[???] */
    pCVar5 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
    fVar16 = 0.0;
    fVar15 = CGeneral::GetAngleBetweenPoints(pCVar5->xy,pCVar5->yy,0.0,0.0);
    fVar15 = CGeneral::LimitAngle(fVar15);
    FxPrtMult_c::FxPrtMult_c(&local_f0,1.0,1.0,1.0,0.2,0.4,0.0,0.5);
    local_d0.x = 0.0;
    local_d0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_d0.z = 0.0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1 = &(pPhysical->super_CEntity).super_CPlaceable.m_transform;
    if (pCVar5 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
      fVar18 = (pPhysical->super_CEntity).super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
      fVar17 = sinf(fVar18);
      fVar17 = -fVar17;
                    /* Begin: inline float Cos(float f) */
      fVar18 = cosf(fVar18);
    }
    else {
      fVar18 = pCVar5->yy;
      fVar17 = pCVar5->xy;
      fVar16 = pCVar5->zy * 0.4;
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_100.x = (pCVar1->m_translate).super_RwV3d.x + fVar17 * 0.4;
    local_100.y = (pCVar1->m_translate).super_RwV3d.y + fVar18 * 0.4;
    fVar16 = fVar16 + (pCVar1->m_translate).super_RwV3d.z;
    local_100.z = fVar16;
    pCVar3 = CPedIntelligence::GetTaskSwim
                       (*(CPedIntelligence **)&pPhysical[3].m_vecMoveSpeed.super_RwV3d.z);
    if (pCVar3 == (CTaskSimpleSwim *)0x0) {
      lVar6 = *(long *)&pPhysical[3].m_vecTurnSpeed.super_RwV3d.y;
      if (lVar6 == 0) {
        local_100.z = fVar16 + 0.5;
      }
      else {
        local_100.z = *(float *)(lVar6 + 0xac);
      }
      FxSystem_c::AddParticle
                (g_fx.m_fxSysWake,&local_100,&local_d0,0.0,&local_f0,fVar15 + 180.0,1.2,0.6,'\0');
      CAEPedAudioEntity::AddAudioEvent
                ((CAEPedAudioEntity *)(pPhysical + 1),0x4c,0.0,1.0,(CPhysical *)0x0,'\0',0,0);
    }
  }
  CAudioEngine::ReportWaterSplash(&AudioEngine,pPhysical,-100.0,'\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7922ac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7922ac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7922ac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7922ac` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7922ac` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7922ac` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7922ac` | **SUBPIECE** | `(stack, 0x0, 4)` | `(stack, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7922ac` | **SUBPIECE** | `(stack, 0x4, 4)` | `(stack, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x7922ac` | **SUBPIECE** | `(stack, 0x8, 4)` | `(stack, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x7922e8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x7922e8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 11 | `0x7922ec` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 12 | `0x7922f0` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000364, 8)` | Load value from memory address |
| 13 | `0x7922f0` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x7922f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7922f0` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7922f0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7922f0` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7922f0` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7922f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000036c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7922f4` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x7922f4` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7922f4` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7922f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7922f8` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 25 | `0x792300` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 26 | `0x792304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 27 | `0x792304` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x792308` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 29 | `0x792308` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x79230c` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 31 | `0x792318` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 32 | `0x792318` | **CBRANCH** | `` | `(ram, 0x792344, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x792320` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5160, 4)` | Floating-point division |
| 34 | `0x792324` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x792328` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x79232c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 37 | `0x792330` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 38 | `0x792334` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 39 | `0x792338` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 40 | `0x792340` | **BRANCH** | `` | `(ram, 0x792354, 1)` | Unconditional jump to target address |
| 41 | `0x792340` | **COPY** | `(unique, 0x10000544, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 42 | `0x792350` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 43 | `0x792350` | **CBRANCH** | `` | `(ram, 0x79270c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x792354` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x792354` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x792354` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x792354` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000544, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x792364` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 49 | `0x79236c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x792374` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 51 | `0x792384` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 52 | `0x792388` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 53 | `0x79238c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 54 | `0x79238c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x792390` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 56 | `0x792390` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x792394` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 58 | `0x7923b0` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (co...` | Direct function call |
| 59 | `0x7923b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7923b0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7923b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7923b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7923b0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7923b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7923b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7923b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7923b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7923b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7923b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7923b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7923b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7923b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7923b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7923b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7923b0` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7923b0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7923b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x7923b8` | **CBRANCH** | `` | `(ram, 0x7923d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7923c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 80 | `0x7923cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 81 | `0x7923d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point addition |
| 82 | `0x7923d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7923d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7923d8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 85 | `0x7923e0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 86 | `0x7923e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7923e0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 88 | `0x7923e0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7923e8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 90 | `0x7923e8` | **CBRANCH** | `` | `(ram, 0x7925a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7923f0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x3c500, 4)` | P-code operation |
| 92 | `0x7923f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038c, 8)` | Load value from memory address |
| 93 | `0x7923f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 94 | `0x7923f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7923f4` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7923f4` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7923f4` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7923f4` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7923f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000394, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7923f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x7923f8` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7923f8` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7923f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x79242c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5180, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 105 | `0x792430` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 106 | `0x79243c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x792440` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x792440` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x792440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x792444` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 111 | `0x792450` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 112 | `0x792454` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 113 | `0x792458` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (const, 0x42f00000, 4)` | Floating-point multiplication |
| 114 | `0x79245c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x50a0, 4), (const, 0x42f00000, 4)` | Floating-point multiplication |
| 115 | `0x792460` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x51c0, 4), (const, 0x42f00000, 4)` | Floating-point multiplication |
| 116 | `0x792464` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 117 | `0x792468` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x792468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x792468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x792468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x792468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x792468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x792468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x792468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x792468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x792468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x792468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x792468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x792468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x792468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x792468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x792468` | **MULTIEQUAL** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (ram, 0xb06310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x792468` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x79246c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 135 | `0x792474` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x792474` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x792474` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x792474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x792478` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 140 | `0x792480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x792484` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 142 | `0x792484` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x79248c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 144 | `0x79248c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x792494` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 146 | `0x792494` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 147 | `0x792494` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 148 | `0x792498` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 149 | `0x792498` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x7924a0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000554, 8)` | Direct function call |
| 151 | `0x7924a0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x7924a0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x7924a0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x7924a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7924a0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7924a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7924a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7924a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7924a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7924a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7924a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7924a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7924a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7924a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7924a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7924a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7924a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7924a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7924a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7924a0` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7924a0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7924a0` | **CAST** | `(unique, 0x10000554, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 173 | `0x7924ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x7924ac` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7924ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000204, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7924b0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000055c, 1), (const, 0x7, 1)` | Bitwise AND |
| 177 | `0x7924b0` | **CAST** | `(unique, 0x1000055c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 178 | `0x7924b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 179 | `0x7924b8` | **CBRANCH** | `` | `(ram, 0x7924e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7924bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x7924bc` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7924bc` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7924bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7924c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7924c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 186 | `0x7924c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7924c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000534, 8), (unique, 0x1000053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7924c8` | **COPY** | `(unique, 0x10000534, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 189 | `0x7924c8` | **COPY** | `(unique, 0x1000053c, 8)` | `(unique, 0x1000055d, 8)` | Direct copy/assignment of a value |
| 190 | `0x7924c8` | **CAST** | `(unique, 0x1000055d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 191 | `0x7924cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cc, 8)` | Load value from memory address |
| 192 | `0x7924cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 193 | `0x7924cc` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7924cc` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7924cc` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7924cc` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7924cc` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7924cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7924d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 200 | `0x7924d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 201 | `0x7924e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7924e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7924e8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7924ec` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 205 | `0x7924f0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4000, 8)` | Direct function call |
| 206 | `0x7924f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7924f0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7924f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7924f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7924f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7924f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7924f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7924f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7924f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7924f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7924f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7924f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7924f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7924f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7924f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7924f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7924f0` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7924f0` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7924fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 225 | `0x792500` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 226 | `0x792504` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 227 | `0x792508` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 228 | `0x792508` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 229 | `0x79250c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 230 | `0x79250c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 231 | `0x792510` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 232 | `0x792510` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 233 | `0x792514` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 234 | `0x792518` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 235 | `0x79251c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 236 | `0x792528` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 237 | `0x792528` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x792528` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x792528` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x792528` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x792528` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x792528` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x792528` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x792528` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x792528` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x792528` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x792528` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x792528` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x792528` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x792528` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x792528` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x792528` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x792528` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x792528` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x792530` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 256 | `0x79253c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 257 | `0x792544` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 258 | `0x792544` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 259 | `0x792550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x792554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x792558` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 262 | `0x792558` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 263 | `0x792568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x792570` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 265 | `0x792570` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 266 | `0x79257c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 267 | `0x79257c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 268 | `0x792590` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb06318, 8), (unique, 0x10000565, 8), (uni...` | Direct function call |
| 269 | `0x792590` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x792590` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x792590` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x792590` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5020, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x792590` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x792590` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x792590` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x792590` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x792590` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x792590` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x792590` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x792590` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x792590` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x792590` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x792590` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x792590` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x792590` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x792590` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x792590` | **CAST** | `(unique, 0x10000565, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 288 | `0x792594` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 289 | `0x79259c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 290 | `0x79259c` | **CBRANCH** | `` | `(ram, 0x792468, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 291 | `0x7925a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 292 | `0x7925a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7925a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7925a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7925a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7925a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7925a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7925a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7925a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7925a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7925a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x7925a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7925a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7925a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7925a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7925a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7925a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7925a0` | **MULTIEQUAL** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (ram, 0xb06310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7925a0` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7925a0` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7925a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000264, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7925a4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000056d, 1), (const, 0x7, 1)` | Bitwise AND |
| 313 | `0x7925a4` | **CAST** | `(unique, 0x1000056d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 314 | `0x7925a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 315 | `0x7925ac` | **CBRANCH** | `` | `(ram, 0x7926f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 316 | `0x7925b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x7925b0` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7925b0` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7925b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7925bc` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 321 | `0x7925c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 322 | `0x7925c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 323 | `0x7925c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7925c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7925c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x329970, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 326 | `0x7925c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7925c4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7925c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7925c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7925c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7925c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7925c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7925c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7925c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7925c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7925c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7925c4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7925c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7925c4` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7925c4` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7925c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330360, 8), (register, 0x5000, 4)` | Direct function call |
| 342 | `0x7925c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7925c8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7925c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7925c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7925c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7925c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7925c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7925c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7925c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7925c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7925c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7925c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7925c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7925c8` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7925c8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7925e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7925fc` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (co...` | Direct function call |
| 359 | `0x7925fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7925fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7925fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7925fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7925fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7925fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7925fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7925fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7925fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7925fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7925fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7925fc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7925fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7925fc` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7925fc` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x792600` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 375 | `0x792600` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 376 | `0x792600` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 377 | `0x792604` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 378 | `0x792608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x792608` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x792608` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x1000029c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x792608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x79260c` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x79260c` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x79260c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000042c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x792610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x792614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 387 | `0x792618` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 388 | `0x792620` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 389 | `0x792620` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 390 | `0x792620` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x792620` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x792624` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 393 | `0x792624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x792628` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 395 | `0x79262c` | **BRANCH** | `` | `(ram, 0x792648, 1)` | Unconditional jump to target address |
| 396 | `0x79262c` | **COPY** | `(unique, 0x10000548, 8)` | `(unique, 0x1000056e, 8)` | Direct copy/assignment of a value |
| 397 | `0x79262c` | **CAST** | `(unique, 0x1000056e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 398 | `0x792630` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 399 | `0x792630` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x792630` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x792630` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x1000043c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x792630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x792638` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5160, 4)` | Direct function call |
| 404 | `0x792638` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x792638` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x792638` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x792638` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x792638` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x792638` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x792638` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x792638` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x792638` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x792638` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x792638` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x792638` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x792638` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x792638` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x792638` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x79263c` | **FLOAT_NEG** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 420 | `0x792644` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5160, 4)` | Direct function call |
| 421 | `0x792644` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x792644` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x792644` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x792644` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x792644` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x792644` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x792644` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x792644` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x792644` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x792644` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x792644` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x792644` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x792644` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x792644` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x792644` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x792648` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000504, 8)` | Load value from memory address |
| 437 | `0x792648` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 438 | `0x792648` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x792648` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x792648` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x792648` | **MULTIEQUAL** | `(unique, 0x10000152, 8)` | `(unique, 0x10000548, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x792648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x792648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x792648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x792648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x792648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x792648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x792648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x792648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x792648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x792648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x792648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x792648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x792648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x792648` | **MULTIEQUAL** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (ram, 0xb06310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x792648` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x792648` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x792648` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x792648` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x792648` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x792648` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x792648` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000454, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x79264c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 464 | `0x79264c` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x79264c` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x79264c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000464, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x792650` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 468 | `0x792650` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 469 | `0x792654` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 470 | `0x792654` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 471 | `0x792658` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5180, 4), (register, 0x5060, 4)` | Floating-point addition |
| 472 | `0x792664` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000576, 8)` | Load value from memory address |
| 473 | `0x792664` | **PTRADD** | `(unique, 0x10000314, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x792664` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x792664` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x792664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000474, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x792664` | **CAST** | `(unique, 0x10000576, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 478 | `0x792668` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 479 | `0x792668` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5020, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x792668` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x792668` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000550, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x792668` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x792668` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x792668` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x792668` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x792668` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x792668` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x792668` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x792668` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x792668` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x792668` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x792668` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x792668` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x792668` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x792668` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x792668` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x792668` | **COPY** | `(unique, 0x10000550, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 498 | `0x79266c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 499 | `0x79266c` | **CBRANCH** | `` | `(ram, 0x7926f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 500 | `0x792678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057e, 8)` | Load value from memory address |
| 501 | `0x792678` | **PTRADD** | `(unique, 0x1000032c, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x792678` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000032c, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x792678` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x792678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000484, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x792678` | **CAST** | `(unique, 0x1000057e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 506 | `0x79267c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point addition |
| 507 | `0x792680` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 508 | `0x792680` | **CBRANCH** | `` | `(ram, 0x792690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 509 | `0x792684` | **INT_ADD** | `(unique, 0x10000586, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Integer addition |
| 510 | `0x792684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 511 | `0x792684` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000586, 8)` | Type cast without changing bit representation |
| 512 | `0x79268c` | **BRANCH** | `` | `(ram, 0x792698, 1)` | Unconditional jump to target address |
| 513 | `0x792690` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 514 | `0x792698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x7926a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7926b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7926c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x7926c8` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb06310, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 519 | `0x7926c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7926c8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7926c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7926c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7926c8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7926c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7926c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7926c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7926c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7926c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7926c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7926c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7926c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7926c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7926c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7926c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7926c8` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7926c8` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7926cc` | **PTRADD** | `(unique, 0x1000058e, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x7926cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000058e, 8)` | Type cast without changing bit representation |
| 539 | `0x7926ec` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x4c, 4), (const, 0...` | Direct function call |
| 540 | `0x7926ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7926ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7926ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7926ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7926ec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7926ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7926ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7926ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7926ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7926ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7926ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7926ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7926ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7926ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7926ec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7926ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7926ec` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7926ec` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7926f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7926f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7926f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7926f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x7926f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7926f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7926f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7926f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7926f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7926f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7926f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7926f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7926f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7926f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7926f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7926f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x7926f0` | **MULTIEQUAL** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (ram, 0xb06310, 8), (ram, 0xb06310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7926f0` | **MULTIEQUAL** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x792708` | **CALL** | `` | `(ram, 0x31dc20, 8), (unique, 0x1000016c, 8), (register, 0x4008, 8), (...` | Direct function call |
| 577 | `0x792708` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x792708` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x792708` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x792708` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x792708` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x792708` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x792708` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x792708` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x792708` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x792708` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x792708` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x792708` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x792708` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x792708` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x792708` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x792708` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x792708` | **INDIRECT** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x792708` | **INDIRECT** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x792708` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x79270c` | **COPY** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8)` | Direct copy/assignment of a value |
| 597 | `0x79270c` | **COPY** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8)` | Direct copy/assignment of a value |
| 598 | `0x792730` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 599 | `0x792730` | **COPY** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8)` | Direct copy/assignment of a value |
| 600 | `0x792730` | **COPY** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8)` | Direct copy/assignment of a value |
| 601 | `0x792730` | **COPY** | `(ram, 0xb06310, 8)` | `(ram, 0xb06310, 8)` | Direct copy/assignment of a value |
| 602 | `0x792730` | **COPY** | `(ram, 0xb06318, 8)` | `(ram, 0xb06318, 8)` | Direct copy/assignment of a value |
| 603 | `0x792730` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_f0 | (register, 0x5000, 4) | ? | — | 609 | 4510 | 3901 |
| local_f0 | (register, 0x5020, 4) | ? | — | 767 | 4512 | 3745 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4508 | 4508 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4508 | 4525 | 17 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4509 | 4525 | 16 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4509 | 4509 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4510 | 4511 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 767 | 4511 | 3744 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4512 | 4525 | 13 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4513 | 4524 | 11 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4513 | 4514 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4514 | 4515 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4515 | 4523 | 8 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4516 | 4517 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4517 | 4523 | 6 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4518 | 4523 | 5 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4518 | 4522 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4519 | 4520 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4520 | 4522 | 2 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4521 | 4522 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4521 | 4521 | 0 |
| local_100 | (unique, 0x48f00, 4) | ? | — | 1072 | 4503 | 3431 |
| local_100 | (unique, 0x10000550, 4) | ? | — | 4498 | 5262 | 764 |
| local_100 | (register, 0x5000, 4) | ? | — | 1243 | 4503 | 3260 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 4488 | 4488 | 0 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 4488 | 4506 | 18 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 4489 | 4506 | 17 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 4489 | 4490 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 4490 | 4491 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 4491 | 4492 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 4492 | 4506 | 14 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 4502 | 4505 | 3 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 4498 | 4502 | 4 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 4499 | 4503 | 4 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 4499 | 4500 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 4500 | 4502 | 2 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 4501 | 4502 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 4501 | 4501 | 0 |
| local_c0 | (register, 0x5000, 4) | ? | — | 680 | 4610 | 3930 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4607 | 4607 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4607 | 4624 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4608 | 4624 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4608 | 4609 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4609 | 4609 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4610 | 4611 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4611 | 4624 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4612 | 4623 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4612 | 4613 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4613 | 4614 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4614 | 4622 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4615 | 4616 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4616 | 4622 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4617 | 4622 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4617 | 4621 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4618 | 4619 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4619 | 4621 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4620 | 4621 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4620 | 4620 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4569 | 4569 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4569 | 4585 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4568 | 4570 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4570 | 4571 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4571 | 4572 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4572 | 4573 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4573 | 4585 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4574 | 4585 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4574 | 4575 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4575 | 4576 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4576 | 4576 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4577 | 5255 | 678 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4577 | 4578 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4578 | 4584 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4579 | 4584 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4579 | 4583 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4580 | 4581 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4581 | 4583 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4582 | 4583 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4582 | 4582 | 0 |
| local_90 | (register, 0x5000, 4) | ? | — | 609 | 4719 | 4110 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 73 | 4704 | 4631 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4704 | 4722 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4705 | 4722 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4705 | 4719 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4706 | 4719 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 655 | 4707 | 4052 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 766 | 4708 | 3942 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4708 | 4722 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4709 | 4721 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4709 | 4710 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4710 | 4711 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4711 | 4720 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4712 | 4713 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4713 | 4720 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4714 | 4720 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4714 | 4718 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4715 | 4716 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4716 | 4718 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4717 | 4718 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4717 | 4717 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar15 | (unique, 0x10000544, 4) | ? | — | 3874 | 5260 | 1386 |
| fVar15 | (register, 0x5000, 4) | ? | — | 139 | 154 | 15 |
| fVar15 | (register, 0x5000, 4) | ? | — | 898 | 900 | 2 |
| fVar15 | (register, 0x5000, 4) | ? | — | 900 | 1064 | 164 |
| fVar15 | (register, 0x5160, 4) | ? | — | 655 | 3874 | 3219 |
| fVar15 | (register, 0x5160, 4) | ? | — | 112 | 3874 | 3762 |
| fVar16 | (register, 0x5140, 4) | ? | — | 1038 | 5262 | 4224 |
| fVar16 | (register, 0x5180, 4) | ? | — | 405 | 3858 | 3453 |
| fVar16 | (register, 0x5180, 4) | ? | — | 164 | 3858 | 3694 |
| fVar16 | (register, 0x5180, 4) | ? | — | 85 | 3858 | 3773 |
| fVar16 | (register, 0x5180, 4) | ? | — | 1038 | 4105 | 3067 |
| fVar16 | (register, 0x5180, 4) | ? | — | 1010 | 4105 | 3095 |
| fVar16 | (register, 0x5180, 4) | ? | — | 4104 | 4105 | 1 |
| fVar13 | (register, 0x5060, 4) | ? | — | 234 | 540 | 306 |
| fVar14 | (register, 0x5000, 4) | ? | — | 349 | 432 | 83 |
| fVar14 | (register, 0x5100, 4) | ? | — | 248 | 304 | 56 |
| fVar11 | (register, 0x5040, 4) | ? | — | 216 | 528 | 312 |
| fVar12 | (register, 0x5040, 4) | ? | — | 361 | 410 | 49 |
| fVar9 | (register, 0x5020, 4) | ? | — | 196 | 520 | 324 |
| fVar10 | (register, 0x5020, 4) | ? | — | 355 | 446 | 91 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 545 | 1330 | 785 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1260 | 1261 | 1 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 441 | 3862 | 3421 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 159 | 3862 | 3703 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 79 | 3862 | 3783 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 1034 | 4136 | 3102 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 1005 | 4136 | 3131 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 1261 | 4136 | 2875 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1036 | 4130 | 3094 |
| fVar18 | (register, 0x5000, 4) | ? | — | 993 | 4130 | 3137 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1270 | 4130 | 2860 |
| fVar18 | (register, 0x5160, 4) | ? | — | 1251 | 1270 | 19 |
| fVar18 | (register, 0x51c0, 4) | ? | — | 461 | 3866 | 3405 |
| fVar18 | (register, 0x51c0, 4) | ? | — | 169 | 3866 | 3697 |
| fVar18 | (register, 0x51c0, 4) | ? | — | 91 | 3866 | 3775 |
| FStack_b0 | (register, 0x5000, 4) | ? | — | 284 | 4683 | 4399 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4664 | 4664 | 0 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 284 | 4683 | 4399 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4680 | 4683 | 3 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4665 | 4681 | 16 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4665 | 4666 | 1 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4666 | 4667 | 1 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4667 | 4668 | 1 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4668 | 4681 | 13 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4669 | 4680 | 11 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4669 | 4670 | 1 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4670 | 4671 | 1 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4671 | 4679 | 8 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4672 | 4673 | 1 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4673 | 4679 | 6 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4674 | 4679 | 5 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4674 | 4678 | 4 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4675 | 4676 | 1 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4676 | 4678 | 2 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4677 | 4678 | 1 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4677 | 4677 | 0 |
| pos1 | (VARIABLE, 0x0, 12) | ? | — | 1323 | 1326 | 3 |
| pPhysical | (register, 0x4008, 8) | ? | — | 1169 | 5189 | 4020 |
| normal | (stack, 0x0, 12) | ? | — | 4181 | 4183 | 2 |
| pos2 | (VARIABLE, 0x10, 12) | ? | — | 1331 | 1334 | 3 |
| isPed | (register, 0x4010, 1) | ? | — | 276 | 276 | 0 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 833 | 3978 | 3145 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 483 | 3978 | 3495 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 3977 | 3978 | 1 |
| fVar8 | (register, 0x5000, 4) | ? | — | 496 | 540 | 44 |
| fVar8 | (register, 0x5000, 4) | ? | — | 737 | 801 | 64 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 569 | 5150 | 4581 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 866 | 5163 | 4297 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 961 | 5172 | 4211 |
| lVar6 | (register, 0x4040, 8) | ? | — | 1063 | 1071 | 8 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 1052 | 1053 | 1 |
| iVar4 | (unique, 0x3c500, 4) | ? | — | 340 | 1474 | 1134 |
| iVar4 | (unique, 0x3c500, 4) | ? | — | 327 | 1474 | 1147 |
| iVar4 | (register, 0x4040, 4) | ? | — | 309 | 1474 | 1165 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 4180 | 5239 | 1059 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1467 | 5152 | 3685 |
| pCVar1 | (unique, 0x10000152, 8) | ? | — | 4180 | 5178 | 998 |
| pCVar1 | (unique, 0x10000534, 8) | ? | — | 1467 | 5258 | 3791 |
| pCVar1 | (unique, 0x1000053c, 8) | ? | — | 1467 | 5259 | 3792 |
| pCVar1 | (unique, 0x10000548, 8) | ? | — | 4180 | 5261 | 1081 |
| iVar2 | (register, 0x4000, 4) | ? | — | 702 | 709 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cBuoyancy * | 1 |
| pos1 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pPhysical | CPhysical * | 1 |
| normal | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pos2 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| isPed | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x792468 | INDIRECT@0x7924a0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x7925a0 | INDIRECT@0x7925c4, MULTIEQUAL@0x7926f0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x792648 | INDIRECT@0x792668 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x7926f0 | INDIRECT@0x792708 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x792468 | INDIRECT@0x7924a0 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x7925a0 | MULTIEQUAL@0x7926f0 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x792698 | INDIRECT@0x7926c8 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x7926f0 | INDIRECT@0x792708 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x792468 | INDIRECT@0x7924a0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7925a0 | INDIRECT@0x7925c4, MULTIEQUAL@0x7926f0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x792648 | INDIRECT@0x792668 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7926f0 | INDIRECT@0x792708 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7925a0 | INDIRECT@0x7925c4, MULTIEQUAL@0x7926f0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x792648 | INDIRECT@0x792668 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7926f0 | INDIRECT@0x792708 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x792468 | INDIRECT@0x7924a0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7924e8 | INDIRECT@0x7924f0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7925a0 | INDIRECT@0x7925c4, MULTIEQUAL@0x7926f0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x792648 | INDIRECT@0x792668 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7926f0 | INDIRECT@0x792708 |
| fVar15 | (register, 0x5160, 4) | 0x792354 | FLOAT_MULT@0x7924fc, FLOAT_MULT@0x792500, FLOAT_MULT@0x792504 |
| fVar16 | (register, 0x5180, 4) | 0x792354 | FLOAT_MULT@0x79242c |
| fVar16 | (register, 0x5180, 4) | 0x792648 | FLOAT_ADD@0x792658 |
| fVar17 | (register, 0x51a0, 4) | 0x792354 | FLOAT_MULT@0x792450 |
| fVar17 | (register, 0x51a0, 4) | 0x792648 | FLOAT_MULT@0x792650 |
| fVar18 | (register, 0x5000, 4) | 0x792648 | FLOAT_MULT@0x792654 |
| fVar18 | (register, 0x51c0, 4) | 0x792354 | FLOAT_MULT@0x792460 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | 0x7923d4 | MULTIEQUAL@0x792468, MULTIEQUAL@0x7925a0 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | 0x792468 | INDIRECT@0x7924a0 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | 0x7925a0 | INDIRECT@0x7925c4, MULTIEQUAL@0x7926f0 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | 0x792648 | INDIRECT@0x792668 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | 0x7926f0 | INDIRECT@0x792708 |
| iVar7 | (register, 0x40a8, 4) | 0x792468 | INT2FLOAT@0x79246c, INT_ADD@0x792594 |
| iVar4 | (unique, 0x3c500, 4) | 0x7923e0 | INT_SLESS@0x7923e8, INT2FLOAT@0x7923f0, INT_SLESS@0x79259c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7924c8 | PTRSUB@0x7924cc, PTRSUB@0x7924cc |
| pCVar1 | (unique, 0x10000152, 8) | 0x792648 | PTRSUB@0x792648, PTRSUB@0x792648, PTRSUB@0x79264c |

### SSA Def-Use Graph

Nodes: 181 | Edges: 440

## Decompiler AST

Nodes: 1234 | Edges: 1233

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7922ac | — |
| block_1 | BlockNode | B1 | 0x792344 | — |
| block_2 | BlockNode | B2 | 0x79270c | — |
| block_3 | BlockNode | B3 | 0x79231c | — |
| block_4 | BlockNode | B4 | 0x792354 | — |
| block_5 | BlockNode | B5 | 0x7923bc | — |
| block_6 | BlockNode | B6 | 0x7923d4 | — |
| block_7 | BlockNode | B7 | 0x7923e0 | — |
| block_8 | BlockNode | B8 | 0x7923e0 | — |
| block_9 | BlockNode | B9 | 0x7923ec | — |
| block_10 | BlockNode | B10 | 0x792468 | — |
| block_11 | BlockNode | B11 | 0x7924bc | — |
| block_12 | BlockNode | B12 | 0x7924c8 | — |
| block_13 | BlockNode | B13 | 0x7924c8 | — |
| block_14 | BlockNode | B14 | 0x7924e8 | — |
| block_15 | BlockNode | B15 | 0x7925a0 | — |
| block_16 | BlockNode | B16 | 0x7925b0 | — |
| block_17 | BlockNode | B17 | 0x792618 | — |
| block_18 | BlockNode | B18 | 0x792630 | — |
| block_19 | BlockNode | B19 | 0x792648 | — |
| block_20 | BlockNode | B20 | 0x792670 | — |
| block_21 | BlockNode | B21 | 0x792690 | — |
| block_22 | BlockNode | B22 | 0x792684 | — |
| block_23 | BlockNode | B23 | 0x792698 | — |
| block_24 | BlockNode | B24 | 0x7926f0 | — |
| stmt_0 | StmtNode | assignment | 0x7922ac | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7922ac | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7922ac | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7922ac | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7922ac | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7922ac | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7922ac | 6 |
| expr_13 | ExprNode | (stack, 0x0, 4) (stack, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7922ac | 7 |
| expr_15 | ExprNode | (stack, 0x4, 4) (stack, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7922ac | 8 |
| expr_17 | ExprNode | (stack, 0x8, 4) (stack, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7922e8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7922e8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7922ec | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0x8, 4) | — | — |
| stmt_24 | StmtNode | load | 0x7922f0 | 12 |
| expr_25 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x10000364, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7922f0 | 13 |
| expr_27 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7922f0 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7922f0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000017c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7922f0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7922f0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000364, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7922f0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7922f0 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000036c, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7922f4 | 20 |
| expr_41 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7922f4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000194, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7922f4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7922f4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037c, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7922f8 | 24 |
| expr_49 | ExprNode | (register, 0x50e0, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x792300 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x792304 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x792304 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x792308 | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x792308 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x79230c | 30 |
| expr_61 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x792318 | 31 |
| expr_63 | ExprNode | (unique, 0x2b00, 1) (register, 0x5160, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x792318 | 32 |
| expr_65 | ExprNode | None (ram, 0x792344, 1), (unique, 0x2b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x792320 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5160, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x792324 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x792328 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x79232c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x792330 | 37 |
| expr_75 | ExprNode | (register, 0x51a0, 4) (register, 0x5020, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x792334 | 38 |
| expr_77 | ExprNode | (register, 0x5180, 4) (register, 0x5040, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x792338 | 39 |
| expr_79 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x792340 | 40 |
| expr_81 | ExprNode | None (ram, 0x792354, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x792340 | 41 |
| expr_83 | ExprNode | (unique, 0x10000544, 4) (register, 0x50e0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x792350 | 42 |
| expr_85 | ExprNode | (unique, 0x2b00, 1) (register, 0x5160, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x792350 | 43 |
| expr_87 | ExprNode | None (ram, 0x79270c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x792354 | 44 |
| expr_89 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x792354 | 45 |
| expr_91 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x792354 | 46 |
| expr_93 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x792354 | 47 |
| expr_95 | ExprNode | (register, 0x5160, 4) (unique, 0x10000544, 4), (register, 0x5160, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x792364 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x79236c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x792374 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x792384 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x792388 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x79238c | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x79238c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x792390 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x792390 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x792394 | 57 |
| expr_115 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | call | 0x7923b0 | 58 |
| expr_117 | ExprNode | None (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (const... | — | — |
| stmt_118 | StmtNode | assignment | 0x7923b0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x111, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7923b0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x111, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7923b0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x111, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7923b0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x111, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7923b0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x111, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7923b0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x111, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7923b0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x111, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7923b0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x111, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7923b0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x111, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7923b0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x111, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7923b0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x111, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7923b0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x111, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7923b0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x111, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7923b0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x111, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7923b0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x111, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7923b0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x111, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7923b0 | 75 |
| expr_151 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (const, 0x111, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7923b0 | 76 |
| expr_153 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0x111, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7923b8 | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x7923b8 | 78 |
| expr_157 | ExprNode | None (ram, 0x7923d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7923c0 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff60, 4), (const, 0x3f000000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7923cc | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff68, 4), (const, 0x3f000000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7923d4 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7923d4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (register, 0x5... | — | — |
| stmt_166 | StmtNode | assignment | 0x7923d4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (register, 0x5... | — | — |
| stmt_168 | StmtNode | assignment | 0x7923d8 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7923e0 | 85 |
| expr_171 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x7923e0 | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7923e0 | 87 |
| expr_175 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7923e0 | 88 |
| expr_177 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7923e8 | 89 |
| expr_179 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (unique, 0x3c500, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x7923e8 | 90 |
| expr_181 | ExprNode | None (ram, 0x7925a0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7923f0 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (unique, 0x3c500, 4) | — | — |
| stmt_184 | StmtNode | load | 0x7923f4 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000038c, 8) | — | — |
| stmt_186 | StmtNode | load | 0x7923f4 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7923f4 | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7923f4 | 95 |
| expr_191 | ExprNode | (unique, 0x100001b4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7923f4 | 96 |
| expr_193 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7923f4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7923f4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000394, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7923f4 | 99 |
| expr_199 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000394, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7923f8 | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7923f8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7923f8 | 102 |
| expr_205 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7923f8 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a4, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x79242c | 104 |
| expr_209 | ExprNode | (register, 0x50a0, 4) (register, 0x5180, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x792430 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x79243c | 106 |
| expr_213 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x792440 | 107 |
| expr_215 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x792440 | 108 |
| expr_217 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x792440 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b4, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x792444 | 110 |
| expr_221 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x792450 | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (register, 0x51a0, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x792454 | 112 |
| expr_225 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x792458 | 113 |
| expr_227 | ExprNode | (register, 0x5120, 4) (register, 0x5080, 4), (const, 0x42f00000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x79245c | 114 |
| expr_229 | ExprNode | (register, 0x5180, 4) (register, 0x50a0, 4), (const, 0x42f00000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x792460 | 115 |
| expr_231 | ExprNode | (register, 0x51a0, 4) (register, 0x51c0, 4), (const, 0x42f00000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x792464 | 116 |
| expr_233 | ExprNode | (register, 0x51c0, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x792468 | 117 |
| expr_235 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x792468 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x792468 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x792468 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x792468 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x792468 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x792468 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x792468 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x792468 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x792468 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x792468 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x792468 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x792468 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x792468 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x792468 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x792468 | 132 |
| expr_265 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (ram, 0xb06310, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x792468 | 133 |
| expr_267 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (ram, 0xb06318, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x79246c | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x40a8, 4) | — | — |
| stmt_270 | StmtNode | load | 0x792474 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x792474 | 136 |
| expr_273 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x792474 | 137 |
| expr_275 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x792474 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c4, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x792478 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x792480 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x792484 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x792484 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x79248c | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x79248c | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x792494 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x792494 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff34, 4) (register, 0x5040, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x792494 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x792498 | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x792498 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | call | 0x7924a0 | 150 |
| expr_301 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_302 | StmtNode | assignment | 0x7924a0 | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7924a0 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7924a0 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7924a0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x221, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7924a0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x221, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7924a0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x221, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7924a0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x221, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7924a0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x221, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7924a0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x221, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7924a0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x221, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7924a0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff38, 4) (register, 0x5000, 4), (const, 0x221, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7924a0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x221, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7924a0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x221, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7924a0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x221, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7924a0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x221, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7924a0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x221, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7924a0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x221, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7924a0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x221, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7924a0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x221, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7924a0 | 170 |
| expr_341 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (const, 0x221, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7924a0 | 171 |
| expr_343 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0x221, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7924a0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000554, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | load | 0x7924ac | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7924ac | 174 |
| expr_349 | ExprNode | (unique, 0x10000204, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7924ac | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000204, 8), (const, 0x5a, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7924b0 | 176 |
| expr_353 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000055c, 1), (const, 0x7, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7924b0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000055c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7924b4 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x7924b8 | 179 |
| expr_359 | ExprNode | None (ram, 0x7924e8, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | load | 0x7924bc | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7924bc | 181 |
| expr_363 | ExprNode | (unique, 0x10000214, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7924bc | 182 |
| expr_365 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7924bc | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003dc, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7924c0 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7924c4 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x7924c8 | 186 |
| expr_373 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7924c8 | 187 |
| expr_375 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000534, 8), (unique, 0x1000053c, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7924c8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000534, 8) (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7924c8 | 189 |
| expr_379 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x1000055d, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7924c8 | 190 |
| expr_381 | ExprNode | (unique, 0x1000055d, 8) (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | load | 0x7924cc | 191 |
| expr_383 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100004cc, 8) | — | — |
| stmt_384 | StmtNode | load | 0x7924cc | 192 |
| expr_385 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7924cc | 193 |
| expr_387 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7924cc | 194 |
| expr_389 | ExprNode | (unique, 0x10000234, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7924cc | 195 |
| expr_391 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7924cc | 196 |
| expr_393 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7924cc | 197 |
| expr_395 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x100003ec, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7924cc | 198 |
| expr_397 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003f4, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7924d4 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7924d8 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7924e8 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (register, 0x5... | — | — |
| stmt_404 | StmtNode | assignment | 0x7924e8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (register, 0x5... | — | — |
| stmt_406 | StmtNode | assignment | 0x7924e8 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7924ec | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | call | 0x7924f0 | 205 |
| expr_411 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7924f0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x27c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7924f0 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x27c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7924f0 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x27c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7924f0 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff10, 4) (register, 0x5000, 4), (const, 0x27c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7924f0 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff14, 4) (register, 0x5020, 4), (const, 0x27c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7924f0 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff18, 4) (register, 0x5040, 4), (const, 0x27c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7924f0 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x27c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7924f0 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x27c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7924f0 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x27c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7924f0 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x27c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7924f0 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x27c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7924f0 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x27c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7924f0 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x27c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7924f0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x27c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7924f0 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x27c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7924f0 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x27c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7924f0 | 222 |
| expr_445 | ExprNode | (ram, 0xb06310, 8) (ram, 0xb06310, 8), (const, 0x27c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7924f0 | 223 |
| expr_447 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0x27c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7924fc | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x792500 | 225 |
| expr_451 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x792504 | 226 |
| expr_453 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x792508 | 227 |
| expr_455 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x792508 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x79250c | 229 |
| expr_459 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x79250c | 230 |
| expr_461 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x792510 | 231 |
| expr_463 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x792510 | 232 |
| expr_465 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x51a0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x792514 | 233 |
| expr_467 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x792518 | 234 |
| expr_469 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x79251c | 235 |
| expr_471 | ExprNode | (register, 0x5040, 4) (register, 0x51c0, 4), (register, 0x5040, 4) | — | — |
| stmt_472 | StmtNode | call | 0x792528 | 236 |
| expr_473 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7922ac | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7922ac | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7922ac | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7922ac | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x7922ac | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x7922ac | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x7922ac | (stack, 0x0, 4) = subpiece((stack, 0x0, 12), (const, 0x0, 4)) | (stack, 0x0, 4) | (stack, 0x0, 12), (const, 0x0, 4) | inferred |
| 7 | 0x7922ac | (stack, 0x4, 4) = subpiece((stack, 0x0, 12), (const, 0x4, 4)) | (stack, 0x4, 4) | (stack, 0x0, 12), (const, 0x4, 4) | inferred |
| 8 | 0x7922ac | (stack, 0x8, 4) = subpiece((stack, 0x0, 12), (const, 0x8, 4)) | (stack, 0x8, 4) | (stack, 0x0, 12), (const, 0x8, 4) | inferred |
| 9 | 0x7922e8 | (stack, 0xffffffffffffff70, 4) = copy((stack, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0x0, 4) | inferred |
| 10 | 0x7922e8 | (stack, 0xffffffffffffff74, 4) = copy((stack, 0x4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0x4, 4) | inferred |
| 11 | 0x7922ec | (stack, 0xffffffffffffff78, 4) = copy((stack, 0x8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0x8, 4) | inferred |
| 12 | 0x7922f0 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x10000364, 8) | exact |
| 13 | 0x7922f0 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x7922f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 15 | 0x7922f0 | (unique, 0x1000017c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7922f0 | (unique, 0x10000184, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 17 | 0x7922f0 | (unique, 0x10000364, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7922f0 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7922f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000036c, 8), (const, 0x4, 8) | inferred |
| 20 | 0x7922f4 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x7922f4 | (unique, 0x10000194, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x10000194, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 22 | 0x7922f4 | (unique, 0x1000037c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7922f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037c, 8), (const, 0x8, 8) | inferred |
| 24 | 0x7922f8 | (register, 0x50e0, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x50e0, 4) | (const, 0x3dcccccd, 4) | inferred |
| 25 | 0x792300 | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 26 | 0x792304 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 27 | 0x792304 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x792308 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 29 | 0x792308 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x79230c | (register, 0x5160, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4) | inferred |
| 31 | 0x792318 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5160, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (const, 0x3dcccccd, 4) | inferred |
| 32 | 0x792318 | if ((unique, 0x2b00, 1)) goto (ram, 0x792344, 1) |  | (ram, 0x792344, 1), (unique, 0x2b00, 1) | inferred |
| 33 | 0x792320 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5160, 4) | inferred |
| 34 | 0x792324 | (register, 0x5020, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x792328 | (register, 0x5040, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x79232c | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x792330 | (register, 0x51a0, 4) = float_mult((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 38 | 0x792334 | (register, 0x5180, 4) = float_mult((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 39 | 0x792338 | (register, 0x51c0, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 40 | 0x792340 | branch((ram, 0x792354, 1)) |  | (ram, 0x792354, 1) | inferred |
| 41 | 0x792340 | (unique, 0x10000544, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000544, 4) | (register, 0x50e0, 4) | inferred |
| 42 | 0x792350 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5160, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (const, 0x3d4ccccd, 4) | inferred |
| 43 | 0x792350 | if ((unique, 0x2b00, 1)) goto (ram, 0x79270c, 1) |  | (ram, 0x79270c, 1), (unique, 0x2b00, 1) | inferred |
| 44 | 0x792354 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 45 | 0x792354 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 46 | 0x792354 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 47 | 0x792354 | (register, 0x5160, 4) = phi((unique, 0x10000544, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (unique, 0x10000544, 4), (register, 0x5160, 4) | inferred |
| 48 | 0x792364 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x79236c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 50 | 0x792374 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x792384 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x792388 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 53 | 0x79238c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x79238c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x792390 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x792390 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x792394 | (register, 0x5100, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 58 | 0x7923b0 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3dcccccd, 4), (const, 0x3f000000, 4), (const, 0x3f800000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (... | inferred |
| 59 | 0x7923b0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x111, 4) | inferred |
| 60 | 0x7923b0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x111, 4) | inferred |
| 61 | 0x7923b0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x111, 4) | inferred |
| 62 | 0x7923b0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x111, 4) | inferred |
| 63 | 0x7923b0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x111, 4) | inferred |
| 64 | 0x7923b0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x111, 4) | inferred |
| 65 | 0x7923b0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x111, 4) | inferred |
| 66 | 0x7923b0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x111, 4) | inferred |
| 67 | 0x7923b0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x111, 4) | inferred |
| 68 | 0x7923b0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x111, 4) | inferred |
| 69 | 0x7923b0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x111, 4) | inferred |
| 70 | 0x7923b0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x111, 4) | inferred |
| 71 | 0x7923b0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x111, 4) | inferred |
| 72 | 0x7923b0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x111, 4) | inferred |
| 73 | 0x7923b0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x111, 4) | inferred |
| 74 | 0x7923b0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x111, 4) | inferred |
| 75 | 0x7923b0 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x111, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x111, 4) | inferred |
| 76 | 0x7923b0 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x111, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x111, 4) | inferred |
| 77 | 0x7923b8 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 78 | 0x7923b8 | if ((unique, 0x31500, 1)) goto (ram, 0x7923d4, 1) |  | (ram, 0x7923d4, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x7923c0 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff60, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3f000000, 4) | inferred |
| 80 | 0x7923cc | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff68, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3f000000, 4) | inferred |
| 81 | 0x7923d4 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 82 | 0x7923d4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x7923d4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x7923d8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 85 | 0x7923e0 | (unique, 0x4100, 1) = int_sless((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 86 | 0x7923e0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 87 | 0x7923e0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 88 | 0x7923e0 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 89 | 0x7923e8 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (unique, 0x3c500, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x3c500, 4) | inferred |
| 90 | 0x7923e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7925a0, 1) |  | (ram, 0x7925a0, 1), (unique, 0x2b00, 1) | inferred |
| 91 | 0x7923f0 | (register, 0x5060, 4) = int2float((unique, 0x3c500, 4)) | (register, 0x5060, 4) | (unique, 0x3c500, 4) | inferred |
| 92 | 0x7923f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000038c, 8) | exact |
| 93 | 0x7923f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 94 | 0x7923f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 95 | 0x7923f4 | (unique, 0x100001b4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7923f4 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x100001bc, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 97 | 0x7923f4 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7923f4 | (unique, 0x10000394, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7923f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000394, 8), (const, 0x4, 8) | inferred |
| 100 | 0x7923f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x7923f8 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x100001cc, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 102 | 0x7923f8 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7923f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a4, 8), (const, 0x8, 8) | inferred |
| 104 | 0x79242c | (register, 0x50a0, 4) = float_mult((register, 0x5180, 4), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x5180, 4), (const, 0x0, 4) | inferred |
| 105 | 0x792430 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 106 | 0x79243c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x792440 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x792440 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 109 | 0x792440 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b4, 8), (const, 0x8, 8) | inferred |
| 110 | 0x792444 | (register, 0x51e0, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 111 | 0x792450 | (register, 0x5080, 4) = float_mult((register, 0x51a0, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x51a0, 4), (const, 0x0, 4) | inferred |
| 112 | 0x792454 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 113 | 0x792458 | (register, 0x5120, 4) = float_mult((register, 0x5080, 4), (const, 0x42f00000, 4)) | (register, 0x5120, 4) | (register, 0x5080, 4), (const, 0x42f00000, 4) | inferred |
| 114 | 0x79245c | (register, 0x5180, 4) = float_mult((register, 0x50a0, 4), (const, 0x42f00000, 4)) | (register, 0x5180, 4) | (register, 0x50a0, 4), (const, 0x42f00000, 4) | inferred |
| 115 | 0x792460 | (register, 0x51a0, 4) = float_mult((register, 0x51c0, 4), (const, 0x42f00000, 4)) | (register, 0x51a0, 4) | (register, 0x51c0, 4), (const, 0x42f00000, 4) | inferred |
| 116 | 0x792464 | (register, 0x51c0, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x51c0, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 117 | 0x792468 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 118 | 0x792468 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 119 | 0x792468 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 120 | 0x792468 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 121 | 0x792468 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 122 | 0x792468 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 123 | 0x792468 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 124 | 0x792468 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 125 | 0x792468 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 126 | 0x792468 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 127 | 0x792468 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 128 | 0x792468 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 129 | 0x792468 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 130 | 0x792468 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 131 | 0x792468 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 132 | 0x792468 | (ram, 0xb06310, 8) = phi((ram, 0xb06310, 8), (ram, 0xb06310, 8)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (ram, 0xb06310, 8) | inferred |
| 133 | 0x792468 | (ram, 0xb06318, 8) = phi((ram, 0xb06318, 8), (ram, 0xb06318, 8)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (ram, 0xb06318, 8) | inferred |
| 134 | 0x79246c | (register, 0x5000, 4) = int2float((register, 0x40a8, 4)) | (register, 0x5000, 4) | (register, 0x40a8, 4) | inferred |
| 135 | 0x792474 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x792474 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 137 | 0x792474 | (unique, 0x100003c4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 138 | 0x792474 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c4, 8), (const, 0x18, 8) | inferred |
| 139 | 0x792478 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 140 | 0x792480 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 141 | 0x792484 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x792484 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x79248c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 144 | 0x79248c | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x792494 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 146 | 0x792494 | (stack, 0xffffffffffffff34, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5040, 4) | inferred |
| 147 | 0x792494 | (stack, 0xffffffffffffff30, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5020, 4) | inferred |
| 148 | 0x792498 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 149 | 0x792498 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x7924a0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000554, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000554, 8) | inferred |
| 151 | 0x7924a0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 152 | 0x7924a0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 153 | 0x7924a0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 154 | 0x7924a0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x221, 4) | inferred |
| 155 | 0x7924a0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x221, 4) | inferred |
| 156 | 0x7924a0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x221, 4) | inferred |
| 157 | 0x7924a0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x221, 4) | inferred |
| 158 | 0x7924a0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x221, 4) | inferred |
| 159 | 0x7924a0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x221, 4) | inferred |
| 160 | 0x7924a0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x221, 4) | inferred |
| 161 | 0x7924a0 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5000, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5000, 4), (const, 0x221, 4) | inferred |
| 162 | 0x7924a0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x221, 4) | inferred |
| 163 | 0x7924a0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x221, 4) | inferred |
| 164 | 0x7924a0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x221, 4) | inferred |
| 165 | 0x7924a0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x221, 4) | inferred |
| 166 | 0x7924a0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x221, 4) | inferred |
| 167 | 0x7924a0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x221, 4) | inferred |
| 168 | 0x7924a0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x221, 4) | inferred |
| 169 | 0x7924a0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x221, 4) | inferred |
| 170 | 0x7924a0 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x221, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x221, 4) | inferred |
| 171 | 0x7924a0 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x221, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x221, 4) | inferred |
| 172 | 0x7924a0 | (unique, 0x10000554, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000554, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x7924ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x7924ac | (unique, 0x10000204, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7924ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000204, 8), (const, 0x5a, 8) | inferred |
| 176 | 0x7924b0 | (unique, 0x24300, 1) = int_and((unique, 0x1000055c, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000055c, 1), (const, 0x7, 1) | inferred |
| 177 | 0x7924b0 | (unique, 0x1000055c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000055c, 1) | (unique, 0x4a100, 1) | inferred |
| 178 | 0x7924b4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 179 | 0x7924b8 | if ((register, 0x108, 1)) goto (ram, 0x7924e8, 1) |  | (ram, 0x7924e8, 1), (register, 0x108, 1) | inferred |
| 180 | 0x7924bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x7924bc | (unique, 0x10000214, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7924bc | (unique, 0x100003dc, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7924bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003dc, 8), (const, 0x18, 8) | inferred |
| 184 | 0x7924c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 185 | 0x7924c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7924c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 187 | 0x7924c8 | (unique, 0x3b500, 8) = phi((unique, 0x10000534, 8), (unique, 0x1000053c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000534, 8), (unique, 0x1000053c, 8) | inferred |
| 188 | 0x7924c8 | (unique, 0x10000534, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000534, 8) | (unique, 0x23700, 8) | inferred |
| 189 | 0x7924c8 | (unique, 0x1000053c, 8) = copy((unique, 0x1000055d, 8)) | (unique, 0x1000053c, 8) | (unique, 0x1000055d, 8) | inferred |
| 190 | 0x7924c8 | (unique, 0x1000055d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000055d, 8) | (unique, 0x23700, 8) | inferred |
| 191 | 0x7924cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004cc, 8) | exact |
| 192 | 0x7924cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 193 | 0x7924cc | (unique, 0x1000022c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7924cc | (unique, 0x10000234, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7924cc | (unique, 0x100003ec, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7924cc | (unique, 0x100003f4, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7924cc | (unique, 0x100004cc, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7924cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003f4, 8), (const, 0x4, 8) | inferred |
| 199 | 0x7924d4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 200 | 0x7924d8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 201 | 0x7924e8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5000, 4) | inferred |
| 202 | 0x7924e8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x5020, 4) | inferred |
| 203 | 0x7924e8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 204 | 0x7924ec | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 205 | 0x7924f0 | (ram, 0x32b8a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x4000, 8) | inferred |
| 206 | 0x7924f0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x27c, 4) | inferred |
| 207 | 0x7924f0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x27c, 4) | inferred |
| 208 | 0x7924f0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x27c, 4) | inferred |
| 209 | 0x7924f0 | (stack, 0xffffffffffffff10, 4) = indirect((register, 0x5000, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5000, 4), (const, 0x27c, 4) | inferred |
| 210 | 0x7924f0 | (stack, 0xffffffffffffff14, 4) = indirect((register, 0x5020, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff14, 4) | (register, 0x5020, 4), (const, 0x27c, 4) | inferred |
| 211 | 0x7924f0 | (stack, 0xffffffffffffff18, 4) = indirect((register, 0x5040, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5040, 4), (const, 0x27c, 4) | inferred |
| 212 | 0x7924f0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x27c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x27c, 4) | inferred |
| 213 | 0x7924f0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x27c, 4) | inferred |
| 214 | 0x7924f0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x27c, 4) | inferred |
| 215 | 0x7924f0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x27c, 4) | inferred |
| 216 | 0x7924f0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x27c, 4) | inferred |
| 217 | 0x7924f0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x27c, 4) | inferred |
| 218 | 0x7924f0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x27c, 4) | inferred |
| 219 | 0x7924f0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x27c, 4) | inferred |
| 220 | 0x7924f0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x27c, 4) | inferred |
| 221 | 0x7924f0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x27c, 4) | inferred |
| 222 | 0x7924f0 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x27c, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x27c, 4) | inferred |
| 223 | 0x7924f0 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x27c, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x27c, 4) | inferred |
| 224 | 0x7924fc | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 225 | 0x792500 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 226 | 0x792504 | (register, 0x5040, 4) = float_mult((register, 0x5160, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 227 | 0x792508 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 228 | 0x792508 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 229 | 0x79250c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 230 | 0x79250c | (register, 0x5020, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 231 | 0x792510 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x42700000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 232 | 0x792510 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x51a0, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x51a0, 4) | inferred |
| 233 | 0x792514 | (register, 0x5000, 4) = float_add((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 234 | 0x792518 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 235 | 0x79251c | (register, 0x5040, 4) = float_add((register, 0x51c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (register, 0x5040, 4) | inferred |
| 236 | 0x792528 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 237 | 0x792528 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2be, 4) | inferred |
| 238 | 0x792528 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2be, 4) | inferred |
| 239 | 0x792528 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2be, 4) | inferred |
| 240 | 0x792528 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x2be, 4) | inferred |
| 241 | 0x792528 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x2be, 4) | inferred |
| 242 | 0x792528 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2be, 4) | inferred |
| 243 | 0x792528 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2be, 4) | inferred |
| 244 | 0x792528 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2be, 4) | inferred |
| 245 | 0x792528 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x2be, 4) | inferred |
| 246 | 0x792528 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x2be, 4) | inferred |
| 247 | 0x792528 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0x2be, 4) | inferred |
| 248 | 0x792528 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2be, 4) | inferred |
| 249 | 0x792528 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2be, 4) | inferred |
| 250 | 0x792528 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2be, 4) | inferred |
| 251 | 0x792528 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2be, 4) | inferred |
| 252 | 0x792528 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2be, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2be, 4) | inferred |
| 253 | 0x792528 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x2be, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x2be, 4) | inferred |
| 254 | 0x792528 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x2be, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x2be, 4) | inferred |
| 255 | 0x792530 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 256 | 0x79253c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 257 | 0x792544 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 258 | 0x792544 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 259 | 0x792550 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 260 | 0x792554 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 261 | 0x792558 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 262 | 0x792558 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff10, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff10, 4), (unique, 0x176400, 4) | inferred |
| 263 | 0x792568 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 264 | 0x792570 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 265 | 0x792570 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff14, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff14, 4), (unique, 0x176400, 4) | inferred |
| 266 | 0x79257c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 267 | 0x79257c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff18, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff18, 4), (unique, 0x176400, 4) | inferred |
| 268 | 0x792590 | (ram, 0x329450, 8)((ram, 0xb06318, 8), (unique, 0x10000565, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb06318, 8), (unique, 0x10000565, 8), (u... | inferred |
| 269 | 0x792590 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x33d, 4) | inferred |
| 270 | 0x792590 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x33d, 4) | inferred |
| 271 | 0x792590 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x33d, 4) | inferred |
| 272 | 0x792590 | (stack, 0xffffffffffffff10, 4) = indirect((register, 0x5020, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5020, 4), (const, 0x33d, 4) | inferred |
| 273 | 0x792590 | (stack, 0xffffffffffffff14, 4) = indirect((register, 0x5020, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff14, 4) | (register, 0x5020, 4), (const, 0x33d, 4) | inferred |
| 274 | 0x792590 | (stack, 0xffffffffffffff18, 4) = indirect((register, 0x5000, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5000, 4), (const, 0x33d, 4) | inferred |
| 275 | 0x792590 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x33d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x33d, 4) | inferred |
| 276 | 0x792590 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x33d, 4) | inferred |
| 277 | 0x792590 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x33d, 4) | inferred |
| 278 | 0x792590 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x33d, 4) | inferred |
| 279 | 0x792590 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x33d, 4) | inferred |
| 280 | 0x792590 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x33d, 4) | inferred |
| 281 | 0x792590 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x33d, 4) | inferred |
| 282 | 0x792590 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x33d, 4) | inferred |
| 283 | 0x792590 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x33d, 4) | inferred |
| 284 | 0x792590 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x33d, 4) | inferred |
| 285 | 0x792590 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x33d, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x33d, 4) | inferred |
| 286 | 0x792590 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x33d, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x33d, 4) | inferred |
| 287 | 0x792590 | (unique, 0x10000565, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000565, 8) | (unique, 0x23700, 8) | inferred |
| 288 | 0x792594 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 289 | 0x79259c | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x3c500, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x3c500, 4) | inferred |
| 290 | 0x79259c | if ((unique, 0x2400, 1)) goto (ram, 0x792468, 1) |  | (ram, 0x792468, 1), (unique, 0x2400, 1) | inferred |
| 291 | 0x7925a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 292 | 0x7925a0 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 293 | 0x7925a0 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 294 | 0x7925a0 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 295 | 0x7925a0 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 296 | 0x7925a0 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 297 | 0x7925a0 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 298 | 0x7925a0 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 299 | 0x7925a0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 300 | 0x7925a0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 301 | 0x7925a0 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 302 | 0x7925a0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 303 | 0x7925a0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 304 | 0x7925a0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 305 | 0x7925a0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 306 | 0x7925a0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 307 | 0x7925a0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 308 | 0x7925a0 | (ram, 0xb06310, 8) = phi((ram, 0xb06310, 8), (ram, 0xb06310, 8)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (ram, 0xb06310, 8) | inferred |
| 309 | 0x7925a0 | (ram, 0xb06318, 8) = phi((ram, 0xb06318, 8), (ram, 0xb06318, 8)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (ram, 0xb06318, 8) | inferred |
| 310 | 0x7925a0 | (unique, 0x10000264, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 311 | 0x7925a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000264, 8), (const, 0x5a, 8) | inferred |
| 312 | 0x7925a4 | (unique, 0x24300, 1) = int_and((unique, 0x1000056d, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000056d, 1), (const, 0x7, 1) | inferred |
| 313 | 0x7925a4 | (unique, 0x1000056d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000056d, 1) | (unique, 0x4a100, 1) | inferred |
| 314 | 0x7925a8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 315 | 0x7925ac | if ((register, 0x108, 1)) goto (ram, 0x7926f0, 1) |  | (ram, 0x7926f0, 1), (register, 0x108, 1) | inferred |
| 316 | 0x7925b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x7925b0 | (unique, 0x10000274, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 318 | 0x7925b0 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 319 | 0x7925b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040c, 8), (const, 0x18, 8) | inferred |
| 320 | 0x7925bc | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 321 | 0x7925c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 322 | 0x7925c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 323 | 0x7925c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 324 | 0x7925c0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 325 | 0x7925c4 | (register, 0x5000, 4) = (ram, 0x329970, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x329970, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 326 | 0x7925c4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x382, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x382, 4) | inferred |
| 327 | 0x7925c4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x382, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x382, 4) | inferred |
| 328 | 0x7925c4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x382, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x382, 4) | inferred |
| 329 | 0x7925c4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x382, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x382, 4) | inferred |
| 330 | 0x7925c4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x382, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x382, 4) | inferred |
| 331 | 0x7925c4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x382, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x382, 4) | inferred |
| 332 | 0x7925c4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x382, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x382, 4) | inferred |
| 333 | 0x7925c4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x382, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x382, 4) | inferred |
| 334 | 0x7925c4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x382, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x382, 4) | inferred |
| 335 | 0x7925c4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x382, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x382, 4) | inferred |
| 336 | 0x7925c4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x382, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x382, 4) | inferred |
| 337 | 0x7925c4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x382, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x382, 4) | inferred |
| 338 | 0x7925c4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x382, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x382, 4) | inferred |
| 339 | 0x7925c4 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x382, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x382, 4) | inferred |
| 340 | 0x7925c4 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x382, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x382, 4) | inferred |
| 341 | 0x7925c8 | (register, 0x5000, 4) = (ram, 0x330360, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x330360, 8), (register, 0x5000, 4) | inferred |
| 342 | 0x7925c8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x384, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x384, 4) | inferred |
| 343 | 0x7925c8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x384, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x384, 4) | inferred |
| 344 | 0x7925c8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x384, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x384, 4) | inferred |
| 345 | 0x7925c8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x384, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x384, 4) | inferred |
| 346 | 0x7925c8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x384, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x384, 4) | inferred |
| 347 | 0x7925c8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x384, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x384, 4) | inferred |
| 348 | 0x7925c8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x384, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x384, 4) | inferred |
| 349 | 0x7925c8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x384, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x384, 4) | inferred |
| 350 | 0x7925c8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x384, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x384, 4) | inferred |
| 351 | 0x7925c8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x384, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x384, 4) | inferred |
| 352 | 0x7925c8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x384, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x384, 4) | inferred |
| 353 | 0x7925c8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x384, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x384, 4) | inferred |
| 354 | 0x7925c8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x384, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x384, 4) | inferred |
| 355 | 0x7925c8 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x384, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x384, 4) | inferred |
| 356 | 0x7925c8 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x384, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x384, 4) | inferred |
| 357 | 0x7925e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 358 | 0x7925fc | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3e4ccccd, 4), (const, 0x3ecccccd, 4), (const, 0x0, 4), (const, 0x3f000000, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (... | inferred |
| 359 | 0x7925fc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x3b9, 4) | inferred |
| 360 | 0x7925fc | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x3b9, 4) | inferred |
| 361 | 0x7925fc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x3b9, 4) | inferred |
| 362 | 0x7925fc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x3b9, 4) | inferred |
| 363 | 0x7925fc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3b9, 4) | inferred |
| 364 | 0x7925fc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3b9, 4) | inferred |
| 365 | 0x7925fc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3b9, 4) | inferred |
| 366 | 0x7925fc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3b9, 4) | inferred |
| 367 | 0x7925fc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3b9, 4) | inferred |
| 368 | 0x7925fc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3b9, 4) | inferred |
| 369 | 0x7925fc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3b9, 4) | inferred |
| 370 | 0x7925fc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3b9, 4) | inferred |
| 371 | 0x7925fc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3b9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3b9, 4) | inferred |
| 372 | 0x7925fc | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x3b9, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x3b9, 4) | inferred |
| 373 | 0x7925fc | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x3b9, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x3b9, 4) | inferred |
| 374 | 0x792600 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 375 | 0x792600 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x0, 4) | inferred |
| 376 | 0x792600 | (stack, 0xffffffffffffff34, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff34, 4) | (const, 0x0, 4) | inferred |
| 377 | 0x792604 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 378 | 0x792608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x792608 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 380 | 0x792608 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x1000029c, 8), (const, 0x0, 8) | inferred |
| 381 | 0x792608 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041c, 8), (const, 0x18, 8) | inferred |
| 382 | 0x79260c | (unique, 0x100002ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 383 | 0x79260c | (unique, 0x1000042c, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 384 | 0x79260c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000042c, 8), (const, 0x8, 8) | inferred |
| 385 | 0x792610 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 386 | 0x792614 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 387 | 0x792618 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 388 | 0x792620 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 389 | 0x792620 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 390 | 0x792620 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 391 | 0x792620 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 392 | 0x792624 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 393 | 0x792624 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 394 | 0x792628 | (register, 0x5180, 4) = float_mult((register, 0x5020, 4), (const, 0x3ecccccd, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (const, 0x3ecccccd, 4) | inferred |
| 395 | 0x79262c | branch((ram, 0x792648, 1)) |  | (ram, 0x792648, 1) | inferred |
| 396 | 0x79262c | (unique, 0x10000548, 8) = copy((unique, 0x1000056e, 8)) | (unique, 0x10000548, 8) | (unique, 0x1000056e, 8) | inferred |
| 397 | 0x79262c | (unique, 0x1000056e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000056e, 8) | (unique, 0x23700, 8) | inferred |
| 398 | 0x792630 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 399 | 0x792630 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 400 | 0x792630 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 401 | 0x792630 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x8, 8)) | (unique, 0x100004f4, 8) | (unique, 0x1000043c, 8), (const, 0x8, 8) | inferred |
| 402 | 0x792630 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f4, 8), (const, 0xc, 8) | inferred |
| 403 | 0x792638 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5160, 4) | inferred |
| 404 | 0x792638 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x4ec, 4) | inferred |
| 405 | 0x792638 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x4ec, 4) | inferred |
| 406 | 0x792638 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4ec, 4) | inferred |
| 407 | 0x792638 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x4ec, 4) | inferred |
| 408 | 0x792638 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4ec, 4) | inferred |
| 409 | 0x792638 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4ec, 4) | inferred |
| 410 | 0x792638 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4ec, 4) | inferred |
| 411 | 0x792638 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4ec, 4) | inferred |
| 412 | 0x792638 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x4ec, 4) | inferred |
| 413 | 0x792638 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x4ec, 4) | inferred |
| 414 | 0x792638 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x4ec, 4) | inferred |
| 415 | 0x792638 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x4ec, 4) | inferred |
| 416 | 0x792638 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4ec, 4) | inferred |
| 417 | 0x792638 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x4ec, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x4ec, 4) | inferred |
| 418 | 0x792638 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x4ec, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x4ec, 4) | inferred |
| 419 | 0x79263c | (register, 0x51a0, 4) = float_neg((register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4) | inferred |
| 420 | 0x792644 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5160, 4) | inferred |
| 421 | 0x792644 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x4f6, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x4f6, 4) | inferred |
| 422 | 0x792644 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x4f6, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x4f6, 4) | inferred |
| 423 | 0x792644 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4f6, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4f6, 4) | inferred |
| 424 | 0x792644 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x4f6, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x4f6, 4) | inferred |
| 425 | 0x792644 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4f6, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4f6, 4) | inferred |
| 426 | 0x792644 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4f6, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4f6, 4) | inferred |
| 427 | 0x792644 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4f6, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4f6, 4) | inferred |
| 428 | 0x792644 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4f6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4f6, 4) | inferred |
| 429 | 0x792644 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x4f6, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x4f6, 4) | inferred |
| 430 | 0x792644 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x4f6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x4f6, 4) | inferred |
| 431 | 0x792644 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x4f6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x4f6, 4) | inferred |
| 432 | 0x792644 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x4f6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x4f6, 4) | inferred |
| 433 | 0x792644 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4f6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4f6, 4) | inferred |
| 434 | 0x792644 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x4f6, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x4f6, 4) | inferred |
| 435 | 0x792644 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x4f6, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x4f6, 4) | inferred |
| 436 | 0x792648 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000504, 8) | exact |
| 437 | 0x792648 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 438 | 0x792648 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 439 | 0x792648 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 440 | 0x792648 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 441 | 0x792648 | (unique, 0x10000152, 8) = phi((unique, 0x10000548, 8), (unique, 0x23700, 8)) | (unique, 0x10000152, 8) | (unique, 0x10000548, 8), (unique, 0x23700, 8) | inferred |
| 442 | 0x792648 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 443 | 0x792648 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 444 | 0x792648 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 445 | 0x792648 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 446 | 0x792648 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 447 | 0x792648 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 448 | 0x792648 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 449 | 0x792648 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 450 | 0x792648 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 451 | 0x792648 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 452 | 0x792648 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 453 | 0x792648 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 454 | 0x792648 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 455 | 0x792648 | (ram, 0xb06310, 8) = phi((ram, 0xb06310, 8), (ram, 0xb06310, 8)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (ram, 0xb06310, 8) | inferred |
| 456 | 0x792648 | (ram, 0xb06318, 8) = phi((ram, 0xb06318, 8), (ram, 0xb06318, 8)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (ram, 0xb06318, 8) | inferred |
| 457 | 0x792648 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 458 | 0x792648 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 459 | 0x792648 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 460 | 0x792648 | (unique, 0x10000454, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 461 | 0x792648 | (unique, 0x10000504, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0x1000044c, 8), (const, 0x0, 8) | inferred |
| 462 | 0x792648 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000454, 8), (const, 0x4, 8) | inferred |
| 463 | 0x79264c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 464 | 0x79264c | (unique, 0x10000304, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 465 | 0x79264c | (unique, 0x10000464, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 466 | 0x79264c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000464, 8), (const, 0x8, 8) | inferred |
| 467 | 0x792650 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (const, 0x3ecccccd, 4) | inferred |
| 468 | 0x792650 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 469 | 0x792654 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 470 | 0x792654 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 471 | 0x792658 | (register, 0x5140, 4) = float_add((register, 0x5180, 4), (register, 0x5060, 4)) | (register, 0x5140, 4) | (register, 0x5180, 4), (register, 0x5060, 4) | inferred |
| 472 | 0x792664 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000576, 8) | exact |
| 473 | 0x792664 | (unique, 0x10000314, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000314, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 474 | 0x792664 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x68, 8)) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (const, 0x68, 8) | inferred |
| 475 | 0x792664 | (unique, 0x10000474, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 476 | 0x792664 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000474, 8), (const, 0x8, 8) | inferred |
| 477 | 0x792664 | (unique, 0x10000576, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000576, 8) | (unique, 0xc200, 8) | inferred |
| 478 | 0x792668 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 479 | 0x792668 | (stack, 0xffffffffffffff00, 4) = indirect((register, 0x5020, 4), (const, 0x41c, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5020, 4), (const, 0x41c, 4) | inferred |
| 480 | 0x792668 | (stack, 0xffffffffffffff04, 4) = indirect((register, 0x5000, 4), (const, 0x41c, 4)) | (stack, 0xffffffffffffff04, 4) | (register, 0x5000, 4), (const, 0x41c, 4) | inferred |
| 481 | 0x792668 | (stack, 0xffffffffffffff08, 4) = indirect((unique, 0x10000550, 4), (const, 0x41c, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x10000550, 4), (const, 0x41c, 4) | inferred |
| 482 | 0x792668 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x41c, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x41c, 4) | inferred |
| 483 | 0x792668 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x41c, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x41c, 4) | inferred |
| 484 | 0x792668 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x41c, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x41c, 4) | inferred |
| 485 | 0x792668 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x41c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x41c, 4) | inferred |
| 486 | 0x792668 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x41c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x41c, 4) | inferred |
| 487 | 0x792668 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x41c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x41c, 4) | inferred |
| 488 | 0x792668 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x41c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x41c, 4) | inferred |
| 489 | 0x792668 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x41c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x41c, 4) | inferred |
| 490 | 0x792668 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x41c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x41c, 4) | inferred |
| 491 | 0x792668 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x41c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x41c, 4) | inferred |
| 492 | 0x792668 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x41c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x41c, 4) | inferred |
| 493 | 0x792668 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x41c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x41c, 4) | inferred |
| 494 | 0x792668 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x41c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x41c, 4) | inferred |
| 495 | 0x792668 | (ram, 0xb06310, 8) = indirect((ram, 0xb06310, 8), (const, 0x41c, 4)) | (ram, 0xb06310, 8) | (ram, 0xb06310, 8), (const, 0x41c, 4) | inferred |
| 496 | 0x792668 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x41c, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x41c, 4) | inferred |
| 497 | 0x792668 | (unique, 0x10000550, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000550, 4) | (register, 0x5140, 4) | inferred |
| 498 | 0x79266c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 499 | 0x79266c | if ((unique, 0x31400, 1)) goto (ram, 0x7926f0, 1) |  | (ram, 0x7926f0, 1), (unique, 0x31400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | normal | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7922ac\n0x792318"]
    BB1["Block 1\n0x792344\n0x792350"]
    BB2["Block 2\n0x79270c\n0x792730"]
    BB3["Block 3\n0x79231c\n0x792340"]
    BB4["Block 4\n0x792354\n0x7923b8"]
    BB5["Block 5\n0x7923bc\n0x7923d0"]
    BB6["Block 6\n0x7923d4\n0x7923e0"]
    BB7["Block 7\n0x7923e0\n0x7923e0"]
    BB8["Block 8\n0x7923e0\n0x7923e8"]
    BB9["Block 9\n0x7923ec\n0x792464"]
    BB10["Block 10\n0x792468\n0x7924b8"]
    BB11["Block 11\n0x7924bc\n0x7924c8"]
    BB12["Block 12\n0x7924c8\n0x7924c8"]
    BB13["Block 13\n0x7924c8\n0x7924e4"]
    BB14["Block 14\n0x7924e8\n0x79259c"]
    BB15["Block 15\n0x7925a0\n0x7925ac"]
    BB16["Block 16\n0x7925b0\n0x792618"]
    BB17["Block 17\n0x792618\n0x79262c"]
    BB18["Block 18\n0x792630\n0x792644"]
    BB19["Block 19\n0x792648\n0x79266c"]
    BB20["Block 20\n0x792670\n0x792680"]
    BB21["Block 21\n0x792690\n0x792694"]
    BB22["Block 22\n0x792684\n0x79268c"]
    BB23["Block 23\n0x792698\n0x7926ec"]
    BB24["Block 24\n0x7926f0\n0x792730"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7922ac | 0x792318 | 0 | 2 |
| 1 | 0x792344 | 0x792350 | 1 | 2 |
| 2 | 0x79270c | 0x792730 | 1 | 0 |
| 3 | 0x79231c | 0x792340 | 1 | 1 |
| 4 | 0x792354 | 0x7923b8 | 2 | 2 |
| 5 | 0x7923bc | 0x7923d0 | 1 | 1 |
| 6 | 0x7923d4 | 0x7923e0 | 2 | 2 |
| 7 | 0x7923e0 | 0x7923e0 | 1 | 1 |
| 8 | 0x7923e0 | 0x7923e8 | 2 | 2 |
| 9 | 0x7923ec | 0x792464 | 1 | 1 |
| 10 | 0x792468 | 0x7924b8 | 2 | 2 |
| 11 | 0x7924bc | 0x7924c8 | 1 | 2 |
| 12 | 0x7924c8 | 0x7924c8 | 1 | 1 |
| 13 | 0x7924c8 | 0x7924e4 | 2 | 1 |
| 14 | 0x7924e8 | 0x79259c | 2 | 2 |
| 15 | 0x7925a0 | 0x7925ac | 2 | 2 |
| 16 | 0x7925b0 | 0x792618 | 1 | 2 |
| 17 | 0x792618 | 0x79262c | 1 | 1 |
| 18 | 0x792630 | 0x792644 | 1 | 1 |
| 19 | 0x792648 | 0x79266c | 2 | 2 |
| 20 | 0x792670 | 0x792680 | 1 | 2 |
| 21 | 0x792690 | 0x792694 | 1 | 1 |
| 22 | 0x792684 | 0x79268c | 1 | 1 |
| 23 | 0x792698 | 0x7926ec | 2 | 1 |
| 24 | 0x7926f0 | 0x792730 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7922ac\n0x79231b"]
    BB1["Block 1\n0x79231c\n0x792343"]
    BB2["Block 2\n0x792344\n0x792353"]
    BB3["Block 3\n0x792354\n0x7923bb"]
    BB4["Block 4\n0x7923bc\n0x7923d3"]
    BB5["Block 5\n0x7923d4\n0x7923eb"]
    BB6["Block 6\n0x7923ec\n0x792467"]
    BB7["Block 7\n0x792468\n0x7924bb"]
    BB8["Block 8\n0x7924bc\n0x7924e7"]
    BB9["Block 9\n0x7924e8\n0x79259f"]
    BB10["Block 10\n0x7925a0\n0x7925af"]
    BB11["Block 11\n0x7925b0\n0x79261f"]
    BB12["Block 12\n0x792620\n0x79262f"]
    BB13["Block 13\n0x792630\n0x792647"]
    BB14["Block 14\n0x792648\n0x79266f"]
    BB15["Block 15\n0x792670\n0x792683"]
    BB16["Block 16\n0x792684\n0x79268f"]
    BB17["Block 17\n0x792690\n0x792697"]
    BB18["Block 18\n0x792698\n0x7926ef"]
    BB19["Block 19\n0x7926f0\n0x79270b"]
    BB20["Block 20\n0x79270c\n0x792733"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7922ac | 0x79231b | 28 |
| 1 | 0x79231c | 0x792343 | 10 |
| 2 | 0x792344 | 0x792353 | 4 |
| 3 | 0x792354 | 0x7923bb | 26 |
| 4 | 0x7923bc | 0x7923d3 | 6 |
| 5 | 0x7923d4 | 0x7923eb | 6 |
| 6 | 0x7923ec | 0x792467 | 31 |
| 7 | 0x792468 | 0x7924bb | 21 |
| 8 | 0x7924bc | 0x7924e7 | 11 |
| 9 | 0x7924e8 | 0x79259f | 46 |
| 10 | 0x7925a0 | 0x7925af | 4 |
| 11 | 0x7925b0 | 0x79261f | 28 |
| 12 | 0x792620 | 0x79262f | 4 |
| 13 | 0x792630 | 0x792647 | 6 |
| 14 | 0x792648 | 0x79266f | 10 |
| 15 | 0x792670 | 0x792683 | 5 |
| 16 | 0x792684 | 0x79268f | 3 |
| 17 | 0x792690 | 0x792697 | 2 |
| 18 | 0x792698 | 0x7926ef | 22 |
| 19 | 0x7926f0 | 0x79270b | 7 |
| 20 | 0x79270c | 0x792733 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 8 | 9 |
| 10 | 11 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 15 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cBuoyancy * |
| parameter | pos1 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pPhysical | CPhysical * |
| parameter | normal | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pos2 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | isPed | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x329970, 8) |
| call_arg | callee: (ram, 0x330360, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| call_arg | callee: (ram, 0x31dc20, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddSplashParticles["AddSplashParticles"]
    SimpleCalcBuoyancy_caller["SimpleCalcBuoyancy"]
    SimpleCalcBuoyancy_caller --> AddSplashParticles
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> AddSplashParticles
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddSplashParticles -->|"call"| FxPrtMult_c_callee
    operator__callee["operator*"]
    AddSplashParticles -->|"call"| operator__callee
    Normalise_callee["Normalise"]
    AddSplashParticles -->|"call"| Normalise_callee
    rand_callee["rand"]
    AddSplashParticles -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddSplashParticles -->|"call"| AddParticle_callee
    GetAngleBetweenPoints_callee["GetAngleBetweenPoints"]
    AddSplashParticles -->|"call"| GetAngleBetweenPoints_callee
    LimitAngle_callee["LimitAngle"]
    AddSplashParticles -->|"call"| LimitAngle_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddSplashParticles -->|"call"| FxPrtMult_c_callee
    sinf_callee["sinf"]
    AddSplashParticles -->|"call"| sinf_callee
    cosf_callee["cosf"]
    AddSplashParticles -->|"call"| cosf_callee
    GetTaskSwim_callee["GetTaskSwim"]
    AddSplashParticles -->|"call"| GetTaskSwim_callee
    AddParticle_callee["AddParticle"]
    AddSplashParticles -->|"call"| AddParticle_callee
    AddAudioEvent_callee["AddAudioEvent"]
    AddSplashParticles -->|"call"| AddAudioEvent_callee
    ReportWaterSplash_callee["ReportWaterSplash"]
    AddSplashParticles -->|"call"| ReportWaterSplash_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SimpleCalcBuoyancy` | `cBuoyancy` | `0x792734` |
| `ProcessBuoyancy` | `cBuoyancy` | `0x791c98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x7923b0` | No | Yes | FxPrtMult_c |
| `operator*` | `—` | `0x3272a0` | `0x7924a0` | No | Yes | operator* |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7924f0` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x792528` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x792590` | No | Yes | AddParticle |
| `GetAngleBetweenPoints` | `CGeneral` | `0x329970` | `0x7925c4` | No | Yes | GetAngleBetweenPoints |
| `LimitAngle` | `CGeneral` | `0x330360` | `0x7925c8` | No | Yes | LimitAngle |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x7925fc` | No | Yes | FxPrtMult_c |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x792638` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x792644` | No | Yes | cosf |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x792668` | No | Yes | GetTaskSwim |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7926c8` | No | Yes | AddParticle |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x7926ec` | No | Yes | AddAudioEvent |
| `ReportWaterSplash` | `CAudioEngine` | `0x31dc20` | `0x792708` | No | Yes | ReportWaterSplash |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885200` | — | — | INDIRECTION | No | Yes |
| `0x904e58` | — | — | DATA | No | Yes |
| `0x791e5c` | cBuoyancy::ProcessBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7928d4` | cBuoyancy::SimpleCalcBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792920` | cBuoyancy::SimpleCalcBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79296c` | cBuoyancy::SimpleCalcBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7929b8` | cBuoyancy::SimpleCalcBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792a04` | cBuoyancy::SimpleCalcBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792a50` | cBuoyancy::SimpleCalcBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792a9c` | cBuoyancy::SimpleCalcBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792ae8` | cBuoyancy::SimpleCalcBuoyancy | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `cBuoyancy`

```mermaid
classDiagram
    class cBuoyancy {
        CVector Pos
        CMatrix mat
        CPhysical * pObject
        CVector ShipPos
        float fWaterLevel
        ProcessBuoyancyBoat()
        ProcessBuoyancy()
        ProcessBuoyancy()
        PreCalcSetup()
        AddSplashParticles()
    }
    note "No inheritance relations found"
```

