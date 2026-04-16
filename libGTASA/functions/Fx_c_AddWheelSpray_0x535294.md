# Function: `AddWheelSpray`

> **Qualified Name:** `Fx_c::AddWheelSpray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x535294` |
| **Signature** | `void AddWheelSpray(Fx_c * this, CVehicle * pVeh, CVector pos, bool8 bWheelsSpinning, bool8 bInWater, float lightMult)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 209 |
| **Body Range** | `0x535294` .. `0x5355d7` |

## Function Metadata

**Comment:**

fx.cpp:815
DWARF DIE: 7685e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddWheelSpray(Fx_c * this, CVehicle * pVeh, CVector pos, bool8 bWheelsSpinning, bool8 bInWater, float lightMult)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x535294
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddWheelSpray(Fx_c * this, CVehicle * pVeh, CVector pos, bool8 bWheelsSpinning, bool8 bInWater, float lightMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * TYPE: float | float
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
 * TYPE: uint | uint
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: Fx_c * | Fx_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fx.cpp:815
   DWARF DIE: 7685e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddWheelSpray(Fx_c * this, CVehicle * pVeh, CVector pos, bool8
   bWheelsSpinning, bool8 bInWater, float lightMult) */

void __thiscall
Fx_c::AddWheelSpray(Fx_c *this,CVehicle *pVeh,CVector pos,bool8 bWheelsSpinning,bool8 bInWater,
                   float lightMult)

{
  uint uVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  int iVar4;
  CVehicle *pCVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  RwV3d local_c0;
  RwV3d local_b0;
  FxPrtMult_c FStack_a0;
  
                    /* Unresolved local var: float distSqr@[???]
                       Unresolved local var: CVehicle * pPlayerVehicle@[???]
                       Unresolved local var: CVector vec@[???] */
  pCVar5 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar8 = (pCVar2->m_translate).super_RwV3d.y - pos.super_RwV3d.y;
  fVar7 = (pCVar2->m_translate).super_RwV3d.x - pos.super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar9 = (pCVar2->m_translate).super_RwV3d.z - pos.super_RwV3d.z;
  fVar7 = fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9;
  if (625.0 < fVar7) {
    return;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: float fSpeed@[???] */
  if (fVar7 <= 400.0) {
    if ((pCVar5 != (CVehicle *)0x0) && (fVar7 <= 64.0)) goto LAB_00535394;
    uVar1 = CTimer::m_FrameCounter + (ushort)(pVeh->super_CPhysical).super_CEntity.m_nModelIndex & 1
    ;
  }
  else {
    uVar1 = CTimer::m_FrameCounter + (ushort)(pVeh->super_CPhysical).super_CEntity.m_nModelIndex & 3
    ;
  }
  if (uVar1 != 0) {
    return;
  }
LAB_00535394:
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Abs(float f) */
  if ((bWheelsSpinning != '\0') ||
     (fVar8 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
     fVar7 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
     fVar9 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
     0.01 < ABS(SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9)))) {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: float ratio@[???]
                       Unresolved local var: float particlesPerMeter@[???]
                       Unresolved local var: float vehSpeed@[???]
                       Unresolved local var: int32 numParticles@[???]
                       Unresolved local var: float variance@[???]
                       Unresolved local var: RwV3d vel@[???]
                       Unresolved local var: float absGasPedal@[???]
                       Unresolved local var: CVector moveVec@[???] */
    FxPrtMult_c::FxPrtMult_c(&FStack_a0,1.0,1.0,1.0,0.05,0.0,1.0,0.0);
    fVar7 = 1.0;
    if (bWheelsSpinning == '\0') {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar8 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar7 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar9 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      fVar8 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9);
      fVar8 = fVar8 + fVar8;
      fVar7 = 1.0;
      if (fVar8 <= 1.0) {
        fVar7 = fVar8;
      }
    }
    FStack_a0.m_size = fVar7 * 0.2 + 0.2;
    FStack_a0.m_alpha =
         *(float *)(&DAT_0084432c + (ulong)(bInWater != '\0') * 4) +
         fVar7 * *(float *)(&DAT_0084432c + (ulong)(bInWater != '\0') * 4);
    FStack_a0.m_life = 0.08;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar3 = rand();
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar8 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar9 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar10 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    iVar6 = (int)SQRT(fVar9 * CTimer::ms_fTimeStep * fVar9 * CTimer::ms_fTimeStep +
                      fVar8 * CTimer::ms_fTimeStep * fVar8 * CTimer::ms_fTimeStep +
                      fVar10 * CTimer::ms_fTimeStep * fVar10 * CTimer::ms_fTimeStep);
    if (iVar6 < 2) {
      iVar6 = 1;
    }
                    /* Begin: lexical_block_1_2_6 - Disjoint
                       Unresolved local var: int32 i@[???] */
    if (0 < iVar6) {
      fVar11 = fVar7 * 10.0 + 10.0;
      fVar15 = 1.0 / (float)iVar6;
      fVar13 = 30.0 - fVar11;
      fVar13 = fVar13 + (float)iVar3 * 4.656613e-10 * ((fVar11 + 30.0) - fVar13);
      iVar3 = 0;
      fVar11 = fVar8 * fVar13;
      fVar14 = fVar9 * fVar13;
      fVar13 = fVar10 * fVar13;
      while( true ) {
                    /* Begin: lexical_block_1_2_6_0
                       Unresolved local var: RwV3d pos2@[???]
                       Unresolved local var: RwV3d vel2@[???]
                       Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar12 = (float)iVar3;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        local_b0.x = (pos.super_RwV3d.x - CTimer::ms_fTimeStep * fVar15 * fVar8 * fVar12) + 0.0;
        local_b0.y = (pos.super_RwV3d.y - CTimer::ms_fTimeStep * fVar15 * fVar9 * fVar12) + 0.0;
        local_b0.z = (pos.super_RwV3d.z - fVar15 * fVar10 * fVar12 * CTimer::ms_fTimeStep) + 0.25;
        local_c0.x = fVar11;
        local_c0.y = fVar14;
        local_c0.z = fVar13;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
        iVar4 = rand();
        local_c0.z = local_c0.z + ((float)iVar4 * 4.656613e-10 + 1.0) * fVar7;
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysBoatSplash,&local_b0,&local_c0,0.0,&FStack_a0,-1.0,lightMult,0.6,'\0'
                  );
        iVar3 = iVar3 + 1;
        if (iVar6 <= iVar3) break;
        fVar8 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
        fVar9 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
        fVar10 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x535294` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x535294` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x535294` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5352e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4 | `0x5352e0` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5352e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5352e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5352e0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5352f8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5352f8` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5352f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5352fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x535300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x535304` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x535304` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000427, 8), (unique, 0x1000042f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x535304` | **COPY** | `(unique, 0x10000427, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x535304` | **COPY** | `(unique, 0x1000042f, 8)` | `(unique, 0x1000044f, 8)` | Direct copy/assignment of a value |
| 17 | `0x535304` | **CAST** | `(unique, 0x1000044f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x535308` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8)` | Load value from memory address |
| 19 | `0x535308` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x535308` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x535308` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x535308` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x535308` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x535308` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x535308` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000031d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x53530c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x53530c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53530c` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x53530c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x535318` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 31 | `0x53531c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 32 | `0x535320` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 33 | `0x535324` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x535324` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x535328` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 36 | `0x53532c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 37 | `0x53532c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x535334` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x441c4000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 39 | `0x535334` | **CBRANCH** | `` | `(ram, 0x5355b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 40 | `0x535344` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| 41 | `0x535344` | **CBRANCH** | `` | `(ram, 0x535368, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x535350` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x535350` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x535350` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x535350` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000231, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x535358` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 47 | `0x535358` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000459, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x535358` | **CAST** | `(unique, 0x10000459, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 49 | `0x53535c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Bitwise AND |
| 50 | `0x535368` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x535368` | **CBRANCH** | `` | `(ram, 0x53537c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x535378` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point less-than-or-equal |
| 53 | `0x535378` | **CBRANCH** | `` | `(ram, 0x535394, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x535384` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x535384` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x535384` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x535384` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000241, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x53538c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 59 | `0x53538c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000457, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x53538c` | **CAST** | `(unique, 0x10000457, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 61 | `0x535390` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Bitwise AND |
| 62 | `0x535390` | **INT_NOTEQUAL** | `(unique, 0x100001fc, 1)` | `(unique, 0x100001fd, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x535390` | **CBRANCH** | `` | `(ram, 0x5355b0, 1), (unique, 0x100001fc, 1)` | Conditional branch based on boolean condition |
| 64 | `0x535390` | **MULTIEQUAL** | `(unique, 0x100001fd, 4)` | `(unique, 0x30a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x535398` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x535398` | **CBRANCH** | `` | `(ram, 0x5353c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x53539c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000251, 8)` | Load value from memory address |
| 68 | `0x53539c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 69 | `0x53539c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x53539c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x53539c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x53539c` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x53539c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000fc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x53539c` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000114, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x53539c` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x53539c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000034d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5353a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x5353a0` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5353a0` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000124, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5353a0` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5353a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5353a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 83 | `0x5353ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 84 | `0x5353ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 85 | `0x5353b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 86 | `0x5353b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x5353b8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 88 | `0x5353bc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 89 | `0x5353c4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 90 | `0x5353c4` | **CBRANCH** | `` | `(ram, 0x5355b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5353d0` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 92 | `0x5353d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5353f0` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (co...` | Direct function call |
| 94 | `0x5353f0` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5353f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5353f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5353f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5353f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 99 | `0x5353f4` | **CBRANCH** | `` | `(ram, 0x535424, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5353f4` | **COPY** | `(unique, 0x10000437, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 101 | `0x5353f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000281, 8)` | Load value from memory address |
| 102 | `0x5353f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x5353f8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5353f8` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5353f8` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5353f8` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5353f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000013c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5353f8` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000154, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5353f8` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5353f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000036d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5353fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x5353fc` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5353fc` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000164, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5353fc` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5353fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x535400` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 117 | `0x535404` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 118 | `0x535408` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 119 | `0x535408` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x53540c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 121 | `0x53540c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x535410` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 123 | `0x535414` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 124 | `0x53541c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 125 | `0x53541c` | **CBRANCH** | `` | `(ram, 0x535424, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 126 | `0x53541c` | **COPY** | `(unique, 0x1000043b, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 127 | `0x535420` | **COPY** | `(unique, 0x1000043f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 128 | `0x535424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x535424` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000437, 4), (unique, 0x1000043b, 4), (unique, 0x1000043f...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x535434` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x53543c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 132 | `0x53543c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000a4, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x53543c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045b, 8)` | Load value from memory address |
| 134 | `0x53543c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0x84432c, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x53543c` | **CAST** | `(unique, 0x1000045b, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 136 | `0x535448` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 137 | `0x535448` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 138 | `0x53544c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 139 | `0x53544c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 140 | `0x535454` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3da3d70a, 4)` | Direct copy/assignment of a value |
| 141 | `0x535458` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 142 | `0x535458` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5020, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x535458` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x535458` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x535458` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x535458` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x535458` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x535458` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x535464` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 150 | `0x535464` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 151 | `0x535464` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x535464` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x535464` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x535464` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x535464` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000174, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x535464` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x1000018c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x535464` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x535464` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000038d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x535468` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x535468` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x535468` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x1000019c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x535468` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x535468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x535470` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 165 | `0x535474` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 166 | `0x535478` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 167 | `0x53547c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 168 | `0x535480` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 169 | `0x535480` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 170 | `0x535484` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 171 | `0x535484` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 172 | `0x535488` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 173 | `0x53548c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 174 | `0x535494` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 175 | `0x535494` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 176 | `0x535494` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 177 | `0x535494` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x53549c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 179 | `0x53549c` | **CBRANCH** | `` | `(ram, 0x5355b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 180 | `0x5354b0` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x3c500, 4)` | P-code operation |
| 181 | `0x5354c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 182 | `0x5354c0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 183 | `0x5354c4` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 184 | `0x5354d0` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50e0, 4)` | Floating-point division |
| 185 | `0x5354d4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x41f00000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 186 | `0x5354d8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| 187 | `0x5354dc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 188 | `0x5354e0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 189 | `0x5354e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 190 | `0x5354e4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 191 | `0x5354e8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 192 | `0x5354f0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 193 | `0x5354f4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 194 | `0x5354f8` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 195 | `0x5354fc` | **BRANCH** | `` | `(ram, 0x53550c, 1)` | Unconditional jump to target address |
| 196 | `0x535500` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8)` | Load value from memory address |
| 197 | `0x535500` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 198 | `0x535500` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x535500` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x535500` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x535500` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x535500` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001ac, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x535500` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100001c4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x535500` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x535500` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x535504` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x535504` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x535504` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100001d4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x535504` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x535504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x53550c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 212 | `0x53550c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x53550c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x53550c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x53550c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x53550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x53550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x53550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x53550c` | **MULTIEQUAL** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (ram, 0xb062b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x53550c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x53550c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x53550c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x535510` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 224 | `0x535514` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 225 | `0x535518` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 226 | `0x53551c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 227 | `0x535520` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 228 | `0x535524` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 229 | `0x535534` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 230 | `0x535534` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 231 | `0x53553c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 232 | `0x535540` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 233 | `0x535540` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 234 | `0x535548` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 235 | `0x535550` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 236 | `0x535550` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 237 | `0x535558` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 238 | `0x535560` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 239 | `0x535560` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000443, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x535560` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000447, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x535560` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000044b, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x535560` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x535560` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x535560` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x535560` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x535560` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x535560` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x535560` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x535560` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x535560` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x535560` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x535560` | **COPY** | `(unique, 0x10000443, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 253 | `0x535560` | **COPY** | `(unique, 0x10000447, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 254 | `0x535560` | **COPY** | `(unique, 0x1000044b, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 255 | `0x535568` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 256 | `0x535574` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 257 | `0x535574` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 258 | `0x53557c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 259 | `0x53557c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 260 | `0x535584` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x535588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x535590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5355a0` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062b0, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 264 | `0x5355a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5355a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5355a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5355a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5355a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5355a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5355a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5355a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5355a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5355a0` | **INDIRECT** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5355a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5355a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5355a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5355a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 278 | `0x5355ac` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x3c500, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 279 | `0x5355ac` | **CBRANCH** | `` | `(ram, 0x535500, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 280 | `0x5355b0` | **MULTIEQUAL** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8), (ram, 0xb062b0, 8), (ram, 0xb062b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5355b0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5355b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5355b0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5355d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 285 | `0x5355d4` | **COPY** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8)` | Direct copy/assignment of a value |
| 286 | `0x5355d4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 287 | `0x5355d4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 288 | `0x5355d4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 289 | `0x5355d4` | **COPY** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8)` | Direct copy/assignment of a value |
| 290 | `0x5355d4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 291 | `0x5355d4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 292 | `0x5355d4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 293 | `0x5355d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 294 | `0x5355d4` | **COPY** | `(ram, 0xb062b0, 8)` | `(ram, 0xb062b0, 8)` | Direct copy/assignment of a value |
| 295 | `0x5355d4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 296 | `0x5355d4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 297 | `0x5355d4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 298 | `0x5355d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_ABS | Floating-point absolute value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (register, 0x51c0, 4) | ? | — | 561 | 622 | 61 |
| fVar14 | (register, 0x5140, 4) | ? | — | 601 | 2853 | 2252 |
| local_c0 | (unique, 0x10000443, 4) | ? | — | 2477 | 2852 | 375 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2477 | 2478 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2478 | 2478 | 0 |
| local_b0 | (register, 0x5000, 4) | ? | — | 696 | 2512 | 1816 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 2512 | 2513 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 2513 | 2513 | 0 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 205 | 2754 | 2549 |
| uVar1 | (unique, 0x30a00, 4) | ? | — | 926 | 2754 | 1828 |
| uVar1 | (unique, 0x100001fd, 4) | ? | — | 927 | 2754 | 1827 |
| FStack_a0 | (register, 0x5000, 4) | ? | — | 418 | 2525 | 2107 |
| FStack_a0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2525 | 2529 | 4 |
| FStack_a0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2526 | 2529 | 3 |
| FStack_a0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2526 | 2527 | 1 |
| FStack_a0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2527 | 2529 | 2 |
| pVeh | (register, 0x4008, 8) | ? | — | 2717 | 2748 | 31 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bWheelsSpinning | (register, 0x4010, 1) | ? | — | 212 | 318 | 106 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 62 | 885 | 823 |
| iVar4 | (register, 0x4000, 4) | ? | — | 704 | 711 | 7 |
| pos | (VARIABLE, 0x0, 12) | ? | — | 944 | 947 | 3 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 777 | 2398 | 1621 |
| iVar3 | (register, 0x4000, 4) | ? | — | 428 | 548 | 120 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 627 | 2398 | 1771 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 2397 | 2398 | 1 |
| lightMult | (register, 0x5060, 4) | ? | — | 773 | 773 | 0 |
| bInWater | (register, 0x4018, 1) | ? | — | 383 | 383 | 0 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1053 | 2759 | 1706 |
| pCVar2 | (unique, 0x10000427, 8) | ? | — | 1053 | 2847 | 1794 |
| pCVar2 | (unique, 0x1000042f, 8) | ? | — | 1053 | 2848 | 1795 |
| fVar9 | (register, 0x5020, 4) | ? | — | 144 | 149 | 5 |
| fVar9 | (register, 0x5040, 4) | ? | — | 227 | 246 | 19 |
| fVar9 | (register, 0x5040, 4) | ? | — | 333 | 350 | 17 |
| fVar9 | (register, 0x5040, 4) | ? | — | 617 | 2368 | 1751 |
| fVar9 | (register, 0x5040, 4) | ? | — | 439 | 2368 | 1929 |
| fVar9 | (register, 0x5040, 4) | ? | — | 868 | 2368 | 1500 |
| fVar8 | (register, 0x5000, 4) | ? | — | 357 | 2851 | 2494 |
| fVar8 | (register, 0x5000, 4) | ? | — | 352 | 357 | 5 |
| fVar8 | (register, 0x5020, 4) | ? | — | 127 | 137 | 10 |
| fVar8 | (register, 0x5020, 4) | ? | — | 215 | 238 | 23 |
| fVar8 | (register, 0x5020, 4) | ? | — | 321 | 348 | 27 |
| fVar8 | (register, 0x5020, 4) | ? | — | 612 | 2364 | 1752 |
| fVar8 | (register, 0x5020, 4) | ? | — | 433 | 2364 | 1931 |
| fVar8 | (register, 0x5020, 4) | ? | — | 862 | 2364 | 1502 |
| fVar7 | (unique, 0x10000437, 4) | ? | — | 2326 | 2849 | 523 |
| fVar7 | (unique, 0x1000043b, 4) | ? | — | 2326 | 2850 | 524 |
| fVar7 | (unique, 0x1000043f, 4) | ? | — | 2326 | 2851 | 525 |
| fVar7 | (register, 0x5000, 4) | ? | — | 132 | 142 | 10 |
| fVar7 | (register, 0x5000, 4) | ? | — | 150 | 907 | 757 |
| fVar7 | (register, 0x5000, 4) | ? | — | 221 | 233 | 12 |
| fVar7 | (register, 0x5000, 4) | ? | — | 327 | 343 | 16 |
| fVar7 | (register, 0x5180, 4) | ? | — | 417 | 2326 | 1909 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 515 | 1054 | 539 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 503 | 1054 | 551 |
| iVar6 | (register, 0x4040, 4) | ? | — | 485 | 1054 | 569 |
| fVar13 | (register, 0x5080, 4) | ? | — | 587 | 606 | 19 |
| fVar13 | (register, 0x50e0, 4) | ? | — | 566 | 587 | 21 |
| fVar13 | (register, 0x5160, 4) | ? | — | 606 | 2854 | 2248 |
| fVar12 | (register, 0x5080, 4) | ? | — | 627 | 642 | 15 |
| fVar11 | (register, 0x5080, 4) | ? | — | 547 | 571 | 24 |
| fVar11 | (register, 0x5120, 4) | ? | — | 596 | 2852 | 2256 |
| fVar10 | (register, 0x5060, 4) | ? | — | 622 | 2372 | 1750 |
| fVar10 | (register, 0x5060, 4) | ? | — | 445 | 2372 | 1927 |
| fVar10 | (register, 0x5060, 4) | ? | — | 874 | 2372 | 1498 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |
| this | Fx_c * | 1 |
| bWheelsSpinning | typedef bool8 uchar | 1 |
| pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| lightMult | float | 1 |
| bInWater | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x100001fd, 4) | 0x535390 | INT_NOTEQUAL@0x535390 |
| FStack_a0 | (stack, 0xffffffffffffff70, 4) | 0x53550c | INDIRECT@0x535560 |
| iVar3 | (register, 0x40b0, 4) | 0x53550c | INT2FLOAT@0x535518, INT_ADD@0x5355a4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x535304 | PTRSUB@0x535308, PTRSUB@0x535308, PTRSUB@0x53530c |
| fVar9 | (register, 0x5040, 4) | 0x53550c | FLOAT_MULT@0x535510 |
| fVar8 | (register, 0x5020, 4) | 0x53550c | FLOAT_MULT@0x53550c |
| fVar7 | (register, 0x5180, 4) | 0x535424 | FLOAT_MULT@0x535448, FLOAT_MULT@0x53544c, FLOAT_MULT@0x5354c0, FLOAT_MULT@0x53557c |
| iVar6 | (unique, 0x3c500, 4) | 0x535494 | INT_SLESS@0x53549c, INT2FLOAT@0x5354b0, INT_SLESSEQUAL@0x5355ac |
| fVar10 | (register, 0x5060, 4) | 0x53550c | FLOAT_MULT@0x535514 |

### SSA Def-Use Graph

Nodes: 65 | Edges: 174

## Decompiler AST

Nodes: 622 | Edges: 621

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x535294 | — |
| block_1 | BlockNode | B1 | 0x535304 | — |
| block_2 | BlockNode | B2 | 0x535304 | — |
| block_3 | BlockNode | B3 | 0x5355b0 | — |
| block_4 | BlockNode | B4 | 0x535338 | — |
| block_5 | BlockNode | B5 | 0x535368 | — |
| block_6 | BlockNode | B6 | 0x53536c | — |
| block_7 | BlockNode | B7 | 0x53537c | — |
| block_8 | BlockNode | B8 | 0x535348 | — |
| block_9 | BlockNode | B9 | 0x535390 | — |
| block_10 | BlockNode | B10 | 0x5355b0 | — |
| block_11 | BlockNode | B11 | 0x535394 | — |
| block_12 | BlockNode | B12 | 0x53539c | — |
| block_13 | BlockNode | B13 | 0x5353c8 | — |
| block_14 | BlockNode | B14 | 0x5353f8 | — |
| block_15 | BlockNode | B15 | 0x535420 | — |
| block_16 | BlockNode | B16 | 0x535424 | — |
| block_17 | BlockNode | B17 | 0x535494 | — |
| block_18 | BlockNode | B18 | 0x535494 | — |
| block_19 | BlockNode | B19 | 0x5354a0 | — |
| block_20 | BlockNode | B20 | 0x53550c | — |
| block_21 | BlockNode | B21 | 0x535500 | — |
| block_22 | BlockNode | B22 | 0x5355b0 | — |
| stmt_0 | StmtNode | assignment | 0x535294 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x535294 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x535294 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x5352e0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_8 | StmtNode | assignment | 0x5352e0 | 4 |
| expr_9 | ExprNode | (ram, 0xb062b0, 8) (ram, 0xb062b0, 8), (const, 0x3e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5352e0 | 5 |
| expr_11 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5352e0 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5352e0 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x3e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5352f8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5352f8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5352f8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5352fc | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x535300 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x535304 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x535304 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000427, 8), (unique, 0x1000042f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x535304 | 15 |
| expr_31 | ExprNode | (unique, 0x10000427, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x535304 | 16 |
| expr_33 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x1000044f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x535304 | 17 |
| expr_35 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x535308 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003cd, 8) | — | — |
| stmt_38 | StmtNode | load | 0x535308 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x535308 | 20 |
| expr_41 | ExprNode | (unique, 0x10000209, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x535308 | 21 |
| expr_43 | ExprNode | (unique, 0x10000211, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x535308 | 22 |
| expr_45 | ExprNode | (unique, 0x10000315, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x535308 | 23 |
| expr_47 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x535308 | 24 |
| expr_49 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x535308 | 25 |
| expr_51 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000031d, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x53530c | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53530c | 27 |
| expr_55 | ExprNode | (unique, 0x10000221, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53530c | 28 |
| expr_57 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53530c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032d, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x535318 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x53531c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x535320 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x535324 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x535324 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x535328 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x53532c | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x53532c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x535334 | 38 |
| expr_77 | ExprNode | (unique, 0x2800, 1) (const, 0x441c4000, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x535334 | 39 |
| expr_79 | ExprNode | None (ram, 0x5355b0, 1), (unique, 0x2800, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x535344 | 40 |
| expr_81 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x43c80000, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x535344 | 41 |
| expr_83 | ExprNode | None (ram, 0x535368, 1), (unique, 0x2b00, 1) | — | — |
| stmt_84 | StmtNode | load | 0x535350 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x535350 | 43 |
| expr_87 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x535350 | 44 |
| expr_89 | ExprNode | (unique, 0x10000231, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x535350 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000231, 8), (const, 0x32, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x535358 | 46 |
| expr_93 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc590, 4), (register, 0x4048, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x535358 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 4) (unique, 0x10000459, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x535358 | 48 |
| expr_97 | ExprNode | (unique, 0x10000459, 2) (unique, 0x4a500, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x53535c | 49 |
| expr_99 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x535368 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x535368 | 51 |
| expr_103 | ExprNode | None (ram, 0x53537c, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x535378 | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x42800000, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x535378 | 53 |
| expr_107 | ExprNode | None (ram, 0x535394, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | load | 0x535384 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x535384 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x535384 | 56 |
| expr_113 | ExprNode | (unique, 0x10000241, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x535384 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000241, 8), (const, 0x32, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x53538c | 58 |
| expr_117 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc590, 4), (register, 0x4048, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x53538c | 59 |
| expr_119 | ExprNode | (register, 0x4048, 4) (unique, 0x10000457, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x53538c | 60 |
| expr_121 | ExprNode | (unique, 0x10000457, 2) (unique, 0x4a500, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x535390 | 61 |
| expr_123 | ExprNode | (unique, 0x30a00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x535390 | 62 |
| expr_125 | ExprNode | (unique, 0x100001fc, 1) (unique, 0x100001fd, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x535390 | 63 |
| expr_127 | ExprNode | None (ram, 0x5355b0, 1), (unique, 0x100001fc, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x535390 | 64 |
| expr_129 | ExprNode | (unique, 0x100001fd, 4) (unique, 0x30a00, 4), (unique, 0x24300, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x535398 | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x535398 | 66 |
| expr_133 | ExprNode | None (ram, 0x5353c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | load | 0x53539c | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000251, 8) | — | — |
| stmt_136 | StmtNode | load | 0x53539c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x53539c | 69 |
| expr_139 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x53539c | 70 |
| expr_141 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x53539c | 71 |
| expr_143 | ExprNode | (unique, 0x10000114, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x53539c | 72 |
| expr_145 | ExprNode | (unique, 0x10000251, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x53539c | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000fc, 8), (const, 0x68, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53539c | 74 |
| expr_149 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000114, 8), (const, 0x68, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53539c | 75 |
| expr_151 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x53539c | 76 |
| expr_153 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000034d, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x5353a0 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5353a0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000124, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5353a0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000124, 8), (const, 0x68, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5353a0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5353a0 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035d, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5353a8 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5353ac | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5353ac | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5353b4 | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5353b4 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5353b8 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5353bc | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5353c4 | 89 |
| expr_179 | ExprNode | (unique, 0x2b00, 1) (const, 0x3c23d70a, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x5353c4 | 90 |
| expr_181 | ExprNode | None (ram, 0x5355b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5353d0 | 91 |
| expr_183 | ExprNode | (register, 0x5180, 4) (const, 0x3f800000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5353d4 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_186 | StmtNode | call | 0x5353f0 | 93 |
| expr_187 | ExprNode | None (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (const... | — | — |
| stmt_188 | StmtNode | assignment | 0x5353f0 | 94 |
| expr_189 | ExprNode | (ram, 0xb062b0, 8) (ram, 0xb062b0, 8), (const, 0x13d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5353f0 | 95 |
| expr_191 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x13d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5353f0 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5353f0 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x13d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5353f4 | 98 |
| expr_197 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x5353f4 | 99 |
| expr_199 | ExprNode | None (ram, 0x535424, 1), (unique, 0x31300, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5353f4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000437, 4) (register, 0x5180, 4) | — | — |
| stmt_202 | StmtNode | load | 0x5353f8 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000281, 8) | — | — |
| stmt_204 | StmtNode | load | 0x5353f8 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5353f8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5353f8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000014c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5353f8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000154, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5353f8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000281, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5353f8 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000013c, 8), (const, 0x68, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5353f8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000154, 8), (const, 0x68, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5353f8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5353f8 | 110 |
| expr_221 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000036d, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | load | 0x5353fc | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5353fc | 112 |
| expr_225 | ExprNode | (unique, 0x10000164, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5353fc | 113 |
| expr_227 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000164, 8), (const, 0x68, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5353fc | 114 |
| expr_229 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5353fc | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037d, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x535400 | 116 |
| expr_233 | ExprNode | (register, 0x5180, 4) (const, 0x3f800000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x535404 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x535408 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x535408 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x53540c | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x53540c | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x535410 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x535414 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x53541c | 124 |
| expr_249 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x53541c | 125 |
| expr_251 | ExprNode | None (ram, 0x535424, 1), (unique, 0x2800, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x53541c | 126 |
| expr_253 | ExprNode | (unique, 0x1000043b, 4) (register, 0x5180, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x535420 | 127 |
| expr_255 | ExprNode | (unique, 0x1000043f, 4) (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x535424 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x535424 | 129 |
| expr_259 | ExprNode | (register, 0x5180, 4) (unique, 0x10000437, 4), (unique, 0x1000043b, 4), (uniq... | — | — |
| stmt_260 | StmtNode | assignment | 0x535434 | 130 |
| expr_261 | ExprNode | (register, 0x4050, 8) (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x53543c | 131 |
| expr_263 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x53543c | 132 |
| expr_265 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000a4, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_266 | StmtNode | load | 0x53543c | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000045b, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x53543c | 134 |
| expr_269 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0x84432c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x53543c | 135 |
| expr_271 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x535448 | 136 |
| expr_273 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x535448 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x53544c | 138 |
| expr_277 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x53544c | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x535454 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x3da3d70a, 4) | — | — |
| stmt_282 | StmtNode | call | 0x535458 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x535458 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5020, 4), (const, 0x1ac, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x535458 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x1ac, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x535458 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1ac, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x535458 | 145 |
| expr_291 | ExprNode | (ram, 0xb062b0, 8) (ram, 0xb062b0, 8), (const, 0x1ac, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x535458 | 146 |
| expr_293 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1ac, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x535458 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1ac, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x535458 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1ac, 4) | — | — |
| stmt_298 | StmtNode | load | 0x535464 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002b1, 8) | — | — |
| stmt_300 | StmtNode | load | 0x535464 | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x535464 | 151 |
| expr_303 | ExprNode | (unique, 0x10000174, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x535464 | 152 |
| expr_305 | ExprNode | (unique, 0x10000184, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x535464 | 153 |
| expr_307 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x535464 | 154 |
| expr_309 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x535464 | 155 |
| expr_311 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000174, 8), (const, 0x68, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x535464 | 156 |
| expr_313 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x1000018c, 8), (const, 0x68, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x535464 | 157 |
| expr_315 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x535464 | 158 |
| expr_317 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000038d, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | load | 0x535468 | 159 |
| expr_319 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x535468 | 160 |
| expr_321 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x535468 | 161 |
| expr_323 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x1000019c, 8), (const, 0x68, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x535468 | 162 |
| expr_325 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x535468 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039d, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x535470 | 164 |
| expr_329 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x535474 | 165 |
| expr_331 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x535478 | 166 |
| expr_333 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x53547c | 167 |
| expr_335 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x535480 | 168 |
| expr_337 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x535480 | 169 |
| expr_339 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x535484 | 170 |
| expr_341 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x535484 | 171 |
| expr_343 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x535488 | 172 |
| expr_345 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x53548c | 173 |
| expr_347 | ExprNode | (register, 0x4040, 4) (register, 0x5080, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x535494 | 174 |
| expr_349 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x535494 | 175 |
| expr_351 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x535494 | 176 |
| expr_353 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x535494 | 177 |
| expr_355 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x53549c | 178 |
| expr_357 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x3c500, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x53549c | 179 |
| expr_359 | ExprNode | None (ram, 0x5355b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5354b0 | 180 |
| expr_361 | ExprNode | (register, 0x50e0, 4) (unique, 0x3c500, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5354c0 | 181 |
| expr_363 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (const, 0x41200000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5354c0 | 182 |
| expr_365 | ExprNode | (register, 0x5080, 4) (unique, 0x176400, 4), (const, 0x41200000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5354c4 | 183 |
| expr_367 | ExprNode | (register, 0x50c0, 4) (register, 0x4000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5354d0 | 184 |
| expr_369 | ExprNode | (register, 0x51c0, 4) (const, 0x3f800000, 4), (register, 0x50e0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5354d4 | 185 |
| expr_371 | ExprNode | (register, 0x50e0, 4) (const, 0x41f00000, 4), (register, 0x5080, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5354d8 | 186 |
| expr_373 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x41f00000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5354dc | 187 |
| expr_375 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5354e0 | 188 |
| expr_377 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (const, 0x30000000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5354e4 | 189 |
| expr_379 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5354e4 | 190 |
| expr_381 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5354e8 | 191 |
| expr_383 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5354f0 | 192 |
| expr_385 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5354f4 | 193 |
| expr_387 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5354f8 | 194 |
| expr_389 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x5354fc | 195 |
| expr_391 | ExprNode | None (ram, 0x53550c, 1) | — | — |
| stmt_392 | StmtNode | load | 0x535500 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002e1, 8) | — | — |
| stmt_394 | StmtNode | load | 0x535500 | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x535500 | 198 |
| expr_397 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x535500 | 199 |
| expr_399 | ExprNode | (unique, 0x100001bc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x535500 | 200 |
| expr_401 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x535500 | 201 |
| expr_403 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x535500 | 202 |
| expr_405 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ac, 8), (const, 0x68, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x535500 | 203 |
| expr_407 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100001c4, 8), (const, 0x68, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x535500 | 204 |
| expr_409 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100002f1, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x535500 | 205 |
| expr_411 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003ad, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | load | 0x535504 | 206 |
| expr_413 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x535504 | 207 |
| expr_415 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x535504 | 208 |
| expr_417 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100001d4, 8), (const, 0x68, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x535504 | 209 |
| expr_419 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x535504 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003bd, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x53550c | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (register, 0x51c0, 4), (register, 0x5020, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x53550c | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x53550c | 213 |
| expr_427 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x53550c | 214 |
| expr_429 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x53550c | 215 |
| expr_431 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x53550c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x53550c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x53550c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x53550c | 219 |
| expr_439 | ExprNode | (ram, 0xb062b0, 8) (ram, 0xb062b0, 8), (ram, 0xb062b0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x53550c | 220 |
| expr_441 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x53550c | 221 |
| expr_443 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x53550c | 222 |
| expr_445 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x535510 | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (register, 0x51c0, 4), (register, 0x5040, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x535514 | 224 |
| expr_449 | ExprNode | (register, 0x5060, 4) (register, 0x51c0, 4), (register, 0x5060, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x535518 | 225 |
| expr_451 | ExprNode | (register, 0x5080, 4) (register, 0x40b0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x53551c | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x535520 | 227 |
| expr_455 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x535524 | 228 |
| expr_457 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x535534 | 229 |
| expr_459 | ExprNode | (unique, 0x190f00, 4) (ram, 0xcdc580, 4), (register, 0x5020, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x535534 | 230 |
| expr_461 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x53553c | 231 |
| expr_463 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x535540 | 232 |
| expr_465 | ExprNode | (unique, 0x190f00, 4) (ram, 0xcdc580, 4), (register, 0x5040, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x535540 | 233 |
| expr_467 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x535548 | 234 |
| expr_469 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x535550 | 235 |
| expr_471 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x535550 | 236 |
| expr_473 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x535558 | 237 |
| expr_475 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x535294 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x535294 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x535294 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5352e0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 4 | 0x5352e0 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x3e, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x3e, 4) | inferred |
| 5 | 0x5352e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3e, 4) | inferred |
| 6 | 0x5352e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e, 4) | inferred |
| 7 | 0x5352e0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3e, 4) | inferred |
| 8 | 0x5352f8 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 9 | 0x5352f8 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5352f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5352fc | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 12 | 0x535300 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 13 | 0x535304 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x535304 | (unique, 0x3b500, 8) = phi((unique, 0x10000427, 8), (unique, 0x1000042f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000427, 8), (unique, 0x1000042f, 8) | inferred |
| 15 | 0x535304 | (unique, 0x10000427, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000427, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x535304 | (unique, 0x1000042f, 8) = copy((unique, 0x1000044f, 8)) | (unique, 0x1000042f, 8) | (unique, 0x1000044f, 8) | inferred |
| 17 | 0x535304 | (unique, 0x1000044f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000044f, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x535308 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003cd, 8) | exact |
| 19 | 0x535308 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x535308 | (unique, 0x10000209, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 21 | 0x535308 | (unique, 0x10000211, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x535308 | (unique, 0x10000315, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 23 | 0x535308 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 24 | 0x535308 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 25 | 0x535308 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000031d, 8), (const, 0x4, 8) | inferred |
| 26 | 0x53530c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x53530c | (unique, 0x10000221, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x53530c | (unique, 0x1000032d, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 29 | 0x53530c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032d, 8), (const, 0x8, 8) | inferred |
| 30 | 0x535318 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x53531c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x535320 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x535324 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x535324 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x535328 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x53532c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x53532c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x535334 | (unique, 0x2800, 1) = float_less((const, 0x441c4000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x441c4000, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x535334 | if ((unique, 0x2800, 1)) goto (ram, 0x5355b0, 1) |  | (ram, 0x5355b0, 1), (unique, 0x2800, 1) | inferred |
| 40 | 0x535344 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43c80000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x43c80000, 4) | inferred |
| 41 | 0x535344 | if ((unique, 0x2b00, 1)) goto (ram, 0x535368, 1) |  | (ram, 0x535368, 1), (unique, 0x2b00, 1) | inferred |
| 42 | 0x535350 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x535350 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x535350 | (unique, 0x10000231, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 45 | 0x535350 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000231, 8), (const, 0x32, 8) | inferred |
| 46 | 0x535358 | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4048, 4) | exact |
| 47 | 0x535358 | (register, 0x4048, 4) = int_zext((unique, 0x10000459, 2)) | (register, 0x4048, 4) | (unique, 0x10000459, 2) | inferred |
| 48 | 0x535358 | (unique, 0x10000459, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000459, 2) | (unique, 0x4a500, 2) | inferred |
| 49 | 0x53535c | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 50 | 0x535368 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x535368 | if ((unique, 0x31600, 1)) goto (ram, 0x53537c, 1) |  | (ram, 0x53537c, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x535378 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x42800000, 4) | inferred |
| 53 | 0x535378 | if ((unique, 0x2b00, 1)) goto (ram, 0x535394, 1) |  | (ram, 0x535394, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x535384 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 55 | 0x535384 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x535384 | (unique, 0x10000241, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 57 | 0x535384 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000241, 8), (const, 0x32, 8) | inferred |
| 58 | 0x53538c | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4048, 4) | exact |
| 59 | 0x53538c | (register, 0x4048, 4) = int_zext((unique, 0x10000457, 2)) | (register, 0x4048, 4) | (unique, 0x10000457, 2) | inferred |
| 60 | 0x53538c | (unique, 0x10000457, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000457, 2) | (unique, 0x4a500, 2) | inferred |
| 61 | 0x535390 | (unique, 0x30a00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | inferred |
| 62 | 0x535390 | (unique, 0x100001fc, 1) = int_notequal((unique, 0x100001fd, 4), (const, 0x0, 4)) | (unique, 0x100001fc, 1) | (unique, 0x100001fd, 4), (const, 0x0, 4) | inferred |
| 63 | 0x535390 | if ((unique, 0x100001fc, 1)) goto (ram, 0x5355b0, 1) |  | (ram, 0x5355b0, 1), (unique, 0x100001fc, 1) | inferred |
| 64 | 0x535390 | (unique, 0x100001fd, 4) = phi((unique, 0x30a00, 4), (unique, 0x24300, 4)) | (unique, 0x100001fd, 4) | (unique, 0x30a00, 4), (unique, 0x24300, 4) | inferred |
| 65 | 0x535398 | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 66 | 0x535398 | if ((unique, 0x31300, 1)) goto (ram, 0x5353c8, 1) |  | (ram, 0x5353c8, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x53539c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000251, 8) | exact |
| 68 | 0x53539c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 69 | 0x53539c | (unique, 0x100000fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 70 | 0x53539c | (unique, 0x1000010c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x53539c | (unique, 0x10000114, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x53539c | (unique, 0x10000251, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 73 | 0x53539c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100000fc, 8), (const, 0x68, 8) | inferred |
| 74 | 0x53539c | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x68, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000114, 8), (const, 0x68, 8) | inferred |
| 75 | 0x53539c | (unique, 0x1000034d, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 76 | 0x53539c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000034d, 8), (const, 0x4, 8) | inferred |
| 77 | 0x5353a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x5353a0 | (unique, 0x10000124, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5353a0 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x68, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000124, 8), (const, 0x68, 8) | inferred |
| 80 | 0x5353a0 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5353a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035d, 8), (const, 0x8, 8) | inferred |
| 82 | 0x5353a8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x5353ac | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x5353ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 85 | 0x5353b4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 86 | 0x5353b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x5353b8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 88 | 0x5353bc | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 89 | 0x5353c4 | (unique, 0x2b00, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x5353c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5355b0, 1) |  | (ram, 0x5355b0, 1), (unique, 0x2b00, 1) | inferred |
| 91 | 0x5353d0 | (register, 0x5180, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4) | inferred |
| 92 | 0x5353d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 93 | 0x5353f0 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3d4ccccd, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (... | inferred |
| 94 | 0x5353f0 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x13d, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x13d, 4) | inferred |
| 95 | 0x5353f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x13d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x13d, 4) | inferred |
| 96 | 0x5353f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13d, 4) | inferred |
| 97 | 0x5353f0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x13d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x13d, 4) | inferred |
| 98 | 0x5353f4 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 99 | 0x5353f4 | if ((unique, 0x31300, 1)) goto (ram, 0x535424, 1) |  | (ram, 0x535424, 1), (unique, 0x31300, 1) | inferred |
| 100 | 0x5353f4 | (unique, 0x10000437, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000437, 4) | (register, 0x5180, 4) | inferred |
| 101 | 0x5353f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000281, 8) | exact |
| 102 | 0x5353f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x5353f8 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5353f8 | (unique, 0x1000014c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5353f8 | (unique, 0x10000154, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5353f8 | (unique, 0x10000281, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5353f8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000013c, 8), (const, 0x68, 8) | inferred |
| 108 | 0x5353f8 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x68, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000154, 8), (const, 0x68, 8) | inferred |
| 109 | 0x5353f8 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5353f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000036d, 8), (const, 0x4, 8) | inferred |
| 111 | 0x5353fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x5353fc | (unique, 0x10000164, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5353fc | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x68, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000164, 8), (const, 0x68, 8) | inferred |
| 114 | 0x5353fc | (unique, 0x1000037d, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5353fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037d, 8), (const, 0x8, 8) | inferred |
| 116 | 0x535400 | (register, 0x5180, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4) | inferred |
| 117 | 0x535404 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x535408 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x535408 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x53540c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 121 | 0x53540c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x535410 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 123 | 0x535414 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x53541c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 125 | 0x53541c | if ((unique, 0x2800, 1)) goto (ram, 0x535424, 1) |  | (ram, 0x535424, 1), (unique, 0x2800, 1) | inferred |
| 126 | 0x53541c | (unique, 0x1000043b, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000043b, 4) | (register, 0x5180, 4) | inferred |
| 127 | 0x535420 | (unique, 0x1000043f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000043f, 4) | (register, 0x5000, 4) | inferred |
| 128 | 0x535424 | (register, 0x108, 1) = int_notequal((register, 0x4018, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 129 | 0x535424 | (register, 0x5180, 4) = phi((unique, 0x10000437, 4), (unique, 0x1000043b, 4), (unique, 0x1000043f, 4)) | (register, 0x5180, 4) | (unique, 0x10000437, 4), (unique, 0x1000043b, 4), (unique, 0x100004... | inferred |
| 130 | 0x535434 | (register, 0x4050, 8) = int_zext((register, 0x108, 1)) | (register, 0x4050, 8) | (register, 0x108, 1) | inferred |
| 131 | 0x53543c | (unique, 0x1a5400, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 132 | 0x53543c | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000a4, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000a4, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 133 | 0x53543c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000045b, 8) | exact |
| 134 | 0x53543c | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0x84432c, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0x84432c, 8) | inferred |
| 135 | 0x53543c | (unique, 0x1000045b, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x1000045b, 8) | (unique, 0x1a5600, 8) | inferred |
| 136 | 0x535448 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (const, 0x3e4ccccd, 4) | inferred |
| 137 | 0x535448 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3e4ccccd, 4) | inferred |
| 138 | 0x53544c | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 139 | 0x53544c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 140 | 0x535454 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x3da3d70a, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x3da3d70a, 4) | inferred |
| 141 | 0x535458 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 142 | 0x535458 | (stack, 0xffffffffffffff6c, 4) = indirect((register, 0x5020, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5020, 4), (const, 0x1ac, 4) | inferred |
| 143 | 0x535458 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x1ac, 4) | inferred |
| 144 | 0x535458 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ac, 4) | inferred |
| 145 | 0x535458 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x1ac, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x1ac, 4) | inferred |
| 146 | 0x535458 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ac, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ac, 4) | inferred |
| 147 | 0x535458 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ac, 4) | inferred |
| 148 | 0x535458 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1ac, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1ac, 4) | inferred |
| 149 | 0x535464 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 150 | 0x535464 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 151 | 0x535464 | (unique, 0x10000174, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 152 | 0x535464 | (unique, 0x10000184, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 153 | 0x535464 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 154 | 0x535464 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 155 | 0x535464 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000174, 8), (const, 0x68, 8) | inferred |
| 156 | 0x535464 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x68, 8)) | (unique, 0x100002c1, 8) | (unique, 0x1000018c, 8), (const, 0x68, 8) | inferred |
| 157 | 0x535464 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 158 | 0x535464 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000038d, 8), (const, 0x4, 8) | inferred |
| 159 | 0x535468 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x535468 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 161 | 0x535468 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x68, 8)) | (unique, 0x100002d1, 8) | (unique, 0x1000019c, 8), (const, 0x68, 8) | inferred |
| 162 | 0x535468 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 163 | 0x535468 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039d, 8), (const, 0x8, 8) | inferred |
| 164 | 0x535470 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (ram, 0xcdc580, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (ram, 0xcdc580, 4) | inferred |
| 165 | 0x535474 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 166 | 0x535478 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 167 | 0x53547c | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (ram, 0xcdc580, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (ram, 0xcdc580, 4) | inferred |
| 168 | 0x535480 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 169 | 0x535480 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 170 | 0x535484 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 171 | 0x535484 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 172 | 0x535488 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 173 | 0x53548c | (register, 0x4040, 4) = trunc((register, 0x5080, 4)) | (register, 0x4040, 4) | (register, 0x5080, 4) | inferred |
| 174 | 0x535494 | (unique, 0x4100, 1) = int_sless((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 175 | 0x535494 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 176 | 0x535494 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 177 | 0x535494 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 178 | 0x53549c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x3c500, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x3c500, 4) | inferred |
| 179 | 0x53549c | if ((unique, 0x2400, 1)) goto (ram, 0x5355b0, 1) |  | (ram, 0x5355b0, 1), (unique, 0x2400, 1) | inferred |
| 180 | 0x5354b0 | (register, 0x50e0, 4) = int2float((unique, 0x3c500, 4)) | (register, 0x50e0, 4) | (unique, 0x3c500, 4) | inferred |
| 181 | 0x5354c0 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (const, 0x41200000, 4) | inferred |
| 182 | 0x5354c0 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x41200000, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x41200000, 4) | inferred |
| 183 | 0x5354c4 | (register, 0x50c0, 4) = int2float((register, 0x4000, 4)) | (register, 0x50c0, 4) | (register, 0x4000, 4) | inferred |
| 184 | 0x5354d0 | (register, 0x51c0, 4) = float_div((const, 0x3f800000, 4), (register, 0x50e0, 4)) | (register, 0x51c0, 4) | (const, 0x3f800000, 4), (register, 0x50e0, 4) | inferred |
| 185 | 0x5354d4 | (register, 0x50e0, 4) = float_sub((const, 0x41f00000, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (const, 0x41f00000, 4), (register, 0x5080, 4) | inferred |
| 186 | 0x5354d8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x41f00000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x41f00000, 4) | inferred |
| 187 | 0x5354dc | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 188 | 0x5354e0 | (register, 0x50a0, 4) = float_mult((register, 0x50c0, 4), (const, 0x30000000, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (const, 0x30000000, 4) | inferred |
| 189 | 0x5354e4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 190 | 0x5354e4 | (register, 0x5080, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 191 | 0x5354e8 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 192 | 0x5354f0 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 193 | 0x5354f4 | (register, 0x5140, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 194 | 0x5354f8 | (register, 0x5160, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 195 | 0x5354fc | branch((ram, 0x53550c, 1)) |  | (ram, 0x53550c, 1) | inferred |
| 196 | 0x535500 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002e1, 8) | exact |
| 197 | 0x535500 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 198 | 0x535500 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 199 | 0x535500 | (unique, 0x100001bc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 200 | 0x535500 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 201 | 0x535500 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 202 | 0x535500 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ac, 8), (const, 0x68, 8) | inferred |
| 203 | 0x535500 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x68, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100001c4, 8), (const, 0x68, 8) | inferred |
| 204 | 0x535500 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 205 | 0x535500 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003ad, 8), (const, 0x4, 8) | inferred |
| 206 | 0x535504 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x535504 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 208 | 0x535504 | (unique, 0x10000301, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x68, 8)) | (unique, 0x10000301, 8) | (unique, 0x100001d4, 8), (const, 0x68, 8) | inferred |
| 209 | 0x535504 | (unique, 0x100003bd, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 210 | 0x535504 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bd, 8), (const, 0x8, 8) | inferred |
| 211 | 0x53550c | (register, 0x5020, 4) = float_mult((register, 0x51c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 212 | 0x53550c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 213 | 0x53550c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 214 | 0x53550c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 215 | 0x53550c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 216 | 0x53550c | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 217 | 0x53550c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 218 | 0x53550c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 219 | 0x53550c | (ram, 0xb062b0, 8) = phi((ram, 0xb062b0, 8), (ram, 0xb062b0, 8)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (ram, 0xb062b0, 8) | inferred |
| 220 | 0x53550c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 221 | 0x53550c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 222 | 0x53550c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 223 | 0x535510 | (register, 0x5040, 4) = float_mult((register, 0x51c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (register, 0x5040, 4) | inferred |
| 224 | 0x535514 | (register, 0x5060, 4) = float_mult((register, 0x51c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x51c0, 4), (register, 0x5060, 4) | inferred |
| 225 | 0x535518 | (register, 0x5080, 4) = int2float((register, 0x40b0, 4)) | (register, 0x5080, 4) | (register, 0x40b0, 4) | inferred |
| 226 | 0x53551c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 227 | 0x535520 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 228 | 0x535524 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 229 | 0x535534 | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 230 | 0x535534 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 231 | 0x53553c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 232 | 0x535540 | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 233 | 0x535540 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 234 | 0x535548 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 235 | 0x535550 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (ram, 0xcdc580, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (ram, 0xcdc580, 4) | inferred |
| 236 | 0x535550 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 237 | 0x535558 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 238 | 0x535560 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 239 | 0x535560 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x10000443, 4), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x10000443, 4), (const, 0x2c0, 4) | inferred |
| 240 | 0x535560 | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x10000447, 4), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000447, 4), (const, 0x2c0, 4) | inferred |
| 241 | 0x535560 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x1000044b, 4), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x1000044b, 4), (const, 0x2c0, 4) | inferred |
| 242 | 0x535560 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5020, 4), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5020, 4), (const, 0x2c0, 4) | inferred |
| 243 | 0x535560 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5040, 4), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5040, 4), (const, 0x2c0, 4) | inferred |
| 244 | 0x535560 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x2c0, 4) | inferred |
| 245 | 0x535560 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x2c0, 4) | inferred |
| 246 | 0x535560 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2c0, 4) | inferred |
| 247 | 0x535560 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2c0, 4) | inferred |
| 248 | 0x535560 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x2c0, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x2c0, 4) | inferred |
| 249 | 0x535560 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2c0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2c0, 4) | inferred |
| 250 | 0x535560 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2c0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2c0, 4) | inferred |
| 251 | 0x535560 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2c0, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2c0, 4) | inferred |
| 252 | 0x535560 | (unique, 0x10000443, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000443, 4) | (register, 0x5120, 4) | inferred |
| 253 | 0x535560 | (unique, 0x10000447, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000447, 4) | (register, 0x5140, 4) | inferred |
| 254 | 0x535560 | (unique, 0x1000044b, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000044b, 4) | (register, 0x5160, 4) | inferred |
| 255 | 0x535568 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 256 | 0x535574 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 257 | 0x535574 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 258 | 0x53557c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 259 | 0x53557c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff48, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff48, 4), (unique, 0x176400, 4) | inferred |
| 260 | 0x535584 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 261 | 0x535588 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 262 | 0x535590 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 263 | 0x5355a0 | (ram, 0x329450, 8)((ram, 0xb062b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (register, 0x5060, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062b0, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 264 | 0x5355a0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x305, 4) | inferred |
| 265 | 0x5355a0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x305, 4) | inferred |
| 266 | 0x5355a0 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x305, 4) | inferred |
| 267 | 0x5355a0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x305, 4) | inferred |
| 268 | 0x5355a0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x305, 4) | inferred |
| 269 | 0x5355a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x305, 4) | inferred |
| 270 | 0x5355a0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x305, 4) | inferred |
| 271 | 0x5355a0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x305, 4) | inferred |
| 272 | 0x5355a0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x305, 4) | inferred |
| 273 | 0x5355a0 | (ram, 0xb062b0, 8) = indirect((ram, 0xb062b0, 8), (const, 0x305, 4)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (const, 0x305, 4) | inferred |
| 274 | 0x5355a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x305, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x305, 4) | inferred |
| 275 | 0x5355a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x305, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x305, 4) | inferred |
| 276 | 0x5355a0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x305, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x305, 4) | inferred |
| 277 | 0x5355a4 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 278 | 0x5355ac | (unique, 0x2400, 1) = int_slessequal((unique, 0x3c500, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (unique, 0x3c500, 4), (unique, 0x22f00, 4) | inferred |
| 279 | 0x5355ac | if ((unique, 0x2400, 1)) goto (ram, 0x535500, 1) |  | (ram, 0x535500, 1), (unique, 0x2400, 1) | inferred |
| 280 | 0x5355b0 | (ram, 0xb062b0, 8) = phi((ram, 0xb062b0, 8), (ram, 0xb062b0, 8), (ram, 0xb062b0, 8)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8), (ram, 0xb062b0, 8), (ram, 0xb062b0, 8) | inferred |
| 281 | 0x5355b0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 282 | 0x5355b0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 283 | 0x5355b0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 284 | 0x5355d4 | return  |  | (const, 0x0, 8) | inferred |
| 285 | 0x5355d4 | (ram, 0xb062b0, 8) = copy((ram, 0xb062b0, 8)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8) | inferred |
| 286 | 0x5355d4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 287 | 0x5355d4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 288 | 0x5355d4 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 289 | 0x5355d4 | (ram, 0xb062b0, 8) = copy((ram, 0xb062b0, 8)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8) | inferred |
| 290 | 0x5355d4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 291 | 0x5355d4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 292 | 0x5355d4 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 293 | 0x5355d4 | return  |  | (const, 0x0, 8) | inferred |
| 294 | 0x5355d4 | (ram, 0xb062b0, 8) = copy((ram, 0xb062b0, 8)) | (ram, 0xb062b0, 8) | (ram, 0xb062b0, 8) | inferred |
| 295 | 0x5355d4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 296 | 0x5355d4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 297 | 0x5355d4 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 298 | 0x5355d4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x535294\n0x535304"]
    BB1["Block 1\n0x535304\n0x535304"]
    BB2["Block 2\n0x535304\n0x535334"]
    BB3["Block 3\n0x5355b0\n0x5355d4"]
    BB4["Block 4\n0x535338\n0x535344"]
    BB5["Block 5\n0x535368\n0x535368"]
    BB6["Block 6\n0x53536c\n0x535378"]
    BB7["Block 7\n0x53537c\n0x535390"]
    BB8["Block 8\n0x535348\n0x535360"]
    BB9["Block 9\n0x535390\n0x535390"]
    BB10["Block 10\n0x5355b0\n0x5355d4"]
    BB11["Block 11\n0x535394\n0x535398"]
    BB12["Block 12\n0x53539c\n0x5353c4"]
    BB13["Block 13\n0x5353c8\n0x5353f4"]
    BB14["Block 14\n0x5353f8\n0x53541c"]
    BB15["Block 15\n0x535420\n0x535420"]
    BB16["Block 16\n0x535424\n0x535494"]
    BB17["Block 17\n0x535494\n0x535494"]
    BB18["Block 18\n0x535494\n0x53549c"]
    BB19["Block 19\n0x5354a0\n0x5354fc"]
    BB20["Block 20\n0x53550c\n0x5355ac"]
    BB21["Block 21\n0x535500\n0x535508"]
    BB22["Block 22\n0x5355b0\n0x5355d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB22
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB22
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x535294 | 0x535304 | 0 | 2 |
| 1 | 0x535304 | 0x535304 | 1 | 1 |
| 2 | 0x535304 | 0x535334 | 2 | 2 |
| 3 | 0x5355b0 | 0x5355d4 | 1 | 0 |
| 4 | 0x535338 | 0x535344 | 1 | 2 |
| 5 | 0x535368 | 0x535368 | 1 | 2 |
| 6 | 0x53536c | 0x535378 | 1 | 2 |
| 7 | 0x53537c | 0x535390 | 2 | 1 |
| 8 | 0x535348 | 0x535360 | 1 | 1 |
| 9 | 0x535390 | 0x535390 | 2 | 2 |
| 10 | 0x5355b0 | 0x5355d4 | 1 | 0 |
| 11 | 0x535394 | 0x535398 | 2 | 2 |
| 12 | 0x53539c | 0x5353c4 | 1 | 2 |
| 13 | 0x5353c8 | 0x5353f4 | 2 | 2 |
| 14 | 0x5353f8 | 0x53541c | 1 | 2 |
| 15 | 0x535420 | 0x535420 | 1 | 1 |
| 16 | 0x535424 | 0x535494 | 3 | 2 |
| 17 | 0x535494 | 0x535494 | 1 | 1 |
| 18 | 0x535494 | 0x53549c | 2 | 2 |
| 19 | 0x5354a0 | 0x5354fc | 1 | 1 |
| 20 | 0x53550c | 0x5355ac | 2 | 2 |
| 21 | 0x535500 | 0x535508 | 1 | 1 |
| 22 | 0x5355b0 | 0x5355d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x535294\n0x535337"]
    BB1["Block 1\n0x535338\n0x535347"]
    BB2["Block 2\n0x535348\n0x535363"]
    BB3["Block 3\n0x535364\n0x535367"]
    BB4["Block 4\n0x535368\n0x53536b"]
    BB5["Block 5\n0x53536c\n0x53537b"]
    BB6["Block 6\n0x53537c\n0x535393"]
    BB7["Block 7\n0x535394\n0x53539b"]
    BB8["Block 8\n0x53539c\n0x5353c7"]
    BB9["Block 9\n0x5353c8\n0x5353f7"]
    BB10["Block 10\n0x5353f8\n0x53541f"]
    BB11["Block 11\n0x535420\n0x535423"]
    BB12["Block 12\n0x535424\n0x53549f"]
    BB13["Block 13\n0x5354a0\n0x5354ff"]
    BB14["Block 14\n0x535500\n0x53550b"]
    BB15["Block 15\n0x53550c\n0x5355af"]
    BB16["Block 16\n0x5355b0\n0x5355d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x535294 | 0x535337 | 41 |
| 1 | 0x535338 | 0x535347 | 4 |
| 2 | 0x535348 | 0x535363 | 7 |
| 3 | 0x535364 | 0x535367 | 1 |
| 4 | 0x535368 | 0x53536b | 1 |
| 5 | 0x53536c | 0x53537b | 4 |
| 6 | 0x53537c | 0x535393 | 6 |
| 7 | 0x535394 | 0x53539b | 2 |
| 8 | 0x53539c | 0x5353c7 | 11 |
| 9 | 0x5353c8 | 0x5353f7 | 12 |
| 10 | 0x5353f8 | 0x53541f | 10 |
| 11 | 0x535420 | 0x535423 | 1 |
| 12 | 0x535424 | 0x53549f | 31 |
| 13 | 0x5354a0 | 0x5354ff | 24 |
| 14 | 0x535500 | 0x53550b | 3 |
| 15 | 0x53550c | 0x5355af | 41 |
| 16 | 0x5355b0 | 0x5355d7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CVehicle * |
| parameter | this | Fx_c * |
| parameter | bWheelsSpinning | typedef bool8 uchar |
| parameter | pos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | lightMult | float |
| parameter | bInWater | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddWheelSpray["AddWheelSpray"]
    AddWheelSpray_caller["AddWheelSpray"]
    AddWheelSpray_caller --> AddWheelSpray
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    AddWheelSpray -->|"call"| FindPlayerVehicle_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddWheelSpray -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    AddWheelSpray -->|"call"| rand_callee
    rand_callee["rand"]
    AddWheelSpray -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddWheelSpray -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddWheelSpray` | `Fx_c` | `0x32b3d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5352e0` | No | Yes | FindPlayerVehicle |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x5353f0` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x535458` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x535560` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x5355a0` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946a98` | — | — | DATA | No | Yes |
| `0x32b3dc` | Fx_c::AddWheelSpray | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x8734c8` | — | — | INDIRECTION | No | Yes |
| `0x8bbab8` | — | — | DATA | No | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

