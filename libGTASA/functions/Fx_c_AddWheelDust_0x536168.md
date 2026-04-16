# Function: `AddWheelDust`

> **Qualified Name:** `Fx_c::AddWheelDust`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536168` |
| **Signature** | `void AddWheelDust(Fx_c * this, CVehicle * pVeh, CVector pos, bool8 bWheelsSpinning, float lightMult)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 231 |
| **Body Range** | `0x536168` .. `0x536503` |

## Function Metadata

**Comment:**

fx.cpp:1186
DWARF DIE: 769765
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddWheelDust(Fx_c * this, CVehicle * pVeh, CVector pos, bool8 bWheelsSpinning, float lightMult)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x536168
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddWheelDust(Fx_c * this, CVehicle * pVeh, CVector pos, bool8 bWheelsSpinning, float lightMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * TYPE: float | float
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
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
 * TYPE: Fx_c * | Fx_c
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
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fx.cpp:1186
   DWARF DIE: 769765
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddWheelDust(Fx_c * this, CVehicle * pVeh, CVector pos, bool8
   bWheelsSpinning, float lightMult) */

void __thiscall
Fx_c::AddWheelDust(Fx_c *this,CVehicle *pVeh,CVector pos,bool8 bWheelsSpinning,float lightMult)

{
  uint uVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  CVehicle *pCVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  RwV3d local_b0;
  RwV3d local_a0;
  FxPrtMult_c FStack_90;
  
                    /* Unresolved local var: float distSqr@[???]
                       Unresolved local var: CVehicle * pPlayerVehicle@[???]
                       Unresolved local var: CVector vec@[???] */
  pCVar4 = FindPlayerVehicle(-1,false);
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
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: float ratio@[???]
                       Unresolved local var: float particlesPerMeter@[???]
                       Unresolved local var: float vehSpeed@[???]
                       Unresolved local var: int32 numParticles@[???]
                       Unresolved local var: float absGasPedal@[???]
                       Unresolved local var: CVector moveVec@[???] */
  if ((int)this->m_fxQuality < 1) {
    if (this->m_fxQuality != FX_QUALITY_LOW) goto LAB_0053625c;
    uVar1 = CTimer::m_FrameCounter + (int)(pVeh->super_CPhysical).super_CEntity.m_nModelIndex;
    if ((uVar1 & 3) != 0) {
      return;
    }
    if (pCVar4 != (CVehicle *)0x0 && fVar7 <= 64.0) goto LAB_0053625c;
    uVar1 = uVar1 & 7;
  }
  else {
    uVar1 = CTimer::m_FrameCounter + (int)(pVeh->super_CPhysical).super_CEntity.m_nModelIndex;
    if ((uVar1 & 1) != 0) {
      return;
    }
    if (pCVar4 != (CVehicle *)0x0 && fVar7 <= 64.0) goto LAB_0053625c;
    uVar1 = uVar1 & 3;
  }
  if (uVar1 != 0) {
    return;
  }
LAB_0053625c:
  FxPrtMult_c::FxPrtMult_c(&FStack_90,0.51,0.44,0.31,0.5,1.0,0.0,0.0);
  fVar8 = pVeh->m_fGasPedal;
  fVar7 = 1.0;
  if (bWheelsSpinning == '\0') {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar9 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar7 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar10 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar9 = SQRT(fVar7 * fVar7 + fVar9 * fVar9 + fVar10 * fVar10);
    fVar9 = fVar9 + fVar9;
    fVar7 = 1.0;
    if (fVar9 <= 1.0) {
      fVar7 = fVar9;
    }
  }
  FStack_90.m_life = fVar7 * 0.05 + 0.1;
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
  iVar5 = pVeh->m_vehicleType;
  fVar9 = 2.0;
  FStack_90.m_size = 0.5;
  if (iVar5 != 2) {
    if (iVar5 == 10) {
      FStack_90.m_size = 0.25;
    }
    else {
      FStack_90.m_size = 0.5;
      if (iVar5 != 9) {
        FStack_90.m_size = 0.7;
        fVar9 = 1.5;
      }
    }
  }
                    /* Begin: inline float GetTimeStep(void) */
  FStack_90.m_size = FStack_90.m_size * (fVar7 * 0.9 + 0.1);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar10 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar11 = CTimer::ms_fTimeStep * (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar13 = CTimer::ms_fTimeStep * fVar10;
  fVar12 = CTimer::ms_fTimeStep * (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  iVar5 = (int)(fVar9 * SQRT(fVar11 * fVar11 + fVar13 * fVar13 + fVar12 * fVar12));
  if (iVar5 < 2) {
    iVar5 = 1;
  }
                    /* Begin: lexical_block_1_8 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (0 < iVar5) {
                    /* Begin: inline float Abs(float f) */
    iVar6 = 0;
    while( true ) {
                    /* Begin: lexical_block_1_8_0
                       Unresolved local var: RwV3d vel@[???]
                       Unresolved local var: CVector pos2@[???] */
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar3 = rand();
      local_a0.x = (float)iVar3 * 4.656613e-10 * ABS(fVar8) * fVar10 * -40.0 + 0.0;
      fVar9 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar3 = rand();
      local_a0.y = (float)iVar3 * 4.656613e-10 * ABS(fVar8) * fVar9 * -40.0 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar3 = rand();
      local_a0.z = (float)iVar3 * 4.656613e-10 * (fVar7 + 0.8 + -0.2) + 0.2;
      fVar9 = 1.0 - (float)iVar6 / (float)iVar5;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_b0.x = pos.super_RwV3d.x - fVar9 * fVar13;
      local_b0.y = pos.super_RwV3d.y - fVar9 * fVar11;
      local_b0.z = pos.super_RwV3d.z - fVar9 * fVar12;
      FxSystem_c::AddParticle
                (g_fx.m_fxSysSand,&local_b0,&local_a0,0.0,&FStack_90,-1.0,lightMult,0.7,'\0');
      iVar6 = iVar6 + 1;
      if (iVar5 <= iVar6) break;
      fVar10 = (pVeh->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x536168` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x536168` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x536168` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5361b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4 | `0x5361b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5361b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5361b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5361b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5361b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5361b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5361b0` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5361b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5361b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5361b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5361c8` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5361c8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5361c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5361cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x5361d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5361d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5361d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000039c, 8), (unique, 0x100003a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5361d4` | **COPY** | `(unique, 0x1000039c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x5361d4` | **COPY** | `(unique, 0x100003a4, 8)` | `(unique, 0x100003c0, 8)` | Direct copy/assignment of a value |
| 23 | `0x5361d4` | **CAST** | `(unique, 0x100003c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x5361d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000355, 8)` | Load value from memory address |
| 25 | `0x5361d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x5361d8` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5361d8` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5361d8` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5361d8` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5361d8` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5361d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5361dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5361dc` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5361dc` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5361dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5361e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 37 | `0x5361ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 38 | `0x5361f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x5361f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x5361f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x5361f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 42 | `0x5361fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 43 | `0x5361fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x536204` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x441c4000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 45 | `0x536204` | **CBRANCH** | `` | `(ram, 0x5364e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 46 | `0x536208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x536208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x536210` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100003c8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 49 | `0x536210` | **CBRANCH** | `` | `(ram, 0x536258, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x536210` | **CAST** | `(unique, 0x100003c8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 51 | `0x53621c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 52 | `0x53621c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x53621c` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x53621c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000022d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x536224` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 56 | `0x536224` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x536228` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Bitwise AND |
| 58 | `0x536228` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x536228` | **CBRANCH** | `` | `(ram, 0x5364e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x536238` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point less-than-or-equal |
| 61 | `0x53623c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x536248` | **CBRANCH** | `` | `(ram, 0x53625c, 1), (unique, 0x10000395, 1)` | Conditional branch based on boolean condition |
| 63 | `0x536248` | **BOOL_AND** | `(unique, 0x10000395, 1)` | `(register, 0x108, 1), (unique, 0x5d00, 1)` | Boolean AND |
| 64 | `0x53624c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Bitwise AND |
| 65 | `0x536258` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x536258` | **CBRANCH** | `` | `(ram, 0x536324, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x536274` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 68 | `0x536274` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 69 | `0x536278` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 70 | `0x53627c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x536290` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f028f5c, 4), (co...` | Direct function call |
| 72 | `0x536290` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x536290` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x536290` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x536290` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x536290` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x536290` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x536290` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x536290` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x536290` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x536290` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x536294` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x536294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x53629c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 85 | `0x53629c` | **CBRANCH** | `` | `(ram, 0x5362cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x53629c` | **COPY** | `(unique, 0x100003b4, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 87 | `0x5362a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8)` | Load value from memory address |
| 88 | `0x5362a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x5362a0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5362a0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5362a0` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5362a0` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5362a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000133, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5362a0` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x1000014b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5362a0` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5362a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5362a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x5362a4` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5362a4` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x1000015b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5362a4` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5362a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5362a8` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 103 | `0x5362ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 104 | `0x5362b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 105 | `0x5362b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x5362b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 107 | `0x5362b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x5362b8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 109 | `0x5362bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 110 | `0x5362c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 111 | `0x5362c4` | **CBRANCH** | `` | `(ram, 0x5362cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5362c4` | **COPY** | `(unique, 0x100003b8, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 113 | `0x5362c8` | **COPY** | `(unique, 0x100003bc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 114 | `0x5362cc` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100003b4, 4), (unique, 0x100003b8, 4), (unique, 0x100003bc...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5362e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 116 | `0x5362e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 117 | `0x5362e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 118 | `0x5362e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 119 | `0x5362f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x5362f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5362f8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 122 | `0x5362fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 123 | `0x536300` | **CBRANCH** | `` | `(ram, 0x536370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x536300` | **COPY** | `(unique, 0x100003ac, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 125 | `0x536304` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 126 | `0x536308` | **CBRANCH** | `` | `(ram, 0x53636c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x53630c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 128 | `0x536310` | **CBRANCH** | `` | `(ram, 0x536370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x536310` | **COPY** | `(unique, 0x100003b0, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 130 | `0x536318` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 131 | `0x53631c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 132 | `0x536320` | **BRANCH** | `` | `(ram, 0x536370, 1)` | Unconditional jump to target address |
| 133 | `0x53632c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 134 | `0x53632c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x53632c` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x53632c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000026d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x536334` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 138 | `0x536334` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 139 | `0x536338` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Bitwise AND |
| 140 | `0x53633c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 141 | `0x53633c` | **CBRANCH** | `` | `(ram, 0x5364e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x53634c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point less-than-or-equal |
| 143 | `0x536350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x53635c` | **CBRANCH** | `` | `(ram, 0x53625c, 1), (unique, 0x10000399, 1)` | Conditional branch based on boolean condition |
| 145 | `0x53635c` | **BOOL_AND** | `(unique, 0x10000399, 1)` | `(register, 0x108, 1), (unique, 0x5d00, 1)` | Boolean AND |
| 146 | `0x536360` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 147 | `0x536364` | **INT_NOTEQUAL** | `(unique, 0x100001fb, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x536364` | **CBRANCH** | `` | `(ram, 0x5364e0, 1), (unique, 0x100001fb, 1)` | Conditional branch based on boolean condition |
| 149 | `0x536364` | **MULTIEQUAL** | `(unique, 0x24300, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x53636c` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 151 | `0x536370` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x536370` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x100003ac, 4), (unique, 0x100003b0, 4), (register, 0x51a0, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x536378` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 154 | `0x536380` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8)` | Load value from memory address |
| 155 | `0x536380` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 156 | `0x536380` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x536380` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x536380` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x536380` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x536380` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000183, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x536380` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x1000019b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x536380` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x536380` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000325, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x536388` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x536388` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x536388` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x100001ab, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x536388` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x536388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000335, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x53638c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 170 | `0x536390` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 171 | `0x536394` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xcdc580, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 172 | `0x536398` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 173 | `0x53639c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 174 | `0x53639c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 175 | `0x5363a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 176 | `0x5363a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x5363a4` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 178 | `0x5363a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 179 | `0x5363ac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 180 | `0x5363b4` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 181 | `0x5363b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5363b4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 183 | `0x5363b4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5363c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 185 | `0x5363c4` | **CBRANCH** | `` | `(ram, 0x5364e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 186 | `0x5363cc` | **FLOAT_ABS** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 187 | `0x5363d8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x3c500, 4)` | P-code operation |
| 188 | `0x536404` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 189 | `0x536410` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 190 | `0x536418` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 191 | `0x53641c` | **BRANCH** | `` | `(ram, 0x536424, 1)` | Unconditional jump to target address |
| 192 | `0x536420` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8)` | Load value from memory address |
| 193 | `0x536420` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x536420` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x536420` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x536420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x536424` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 198 | `0x536424` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x536424` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x536424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x536424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x536424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x536424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x536424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x536424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x536424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x536424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x536424` | **MULTIEQUAL** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (ram, 0xb062d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x536424` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x536424` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x536424` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x536428` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0xc2200000, 4)` | Floating-point multiplication |
| 213 | `0x53642c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 214 | `0x53642c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x53642c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x53642c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x53642c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x53642c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x53642c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x53642c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x53642c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x53642c` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x53642c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x53642c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x53642c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x536430` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 227 | `0x536434` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 228 | `0x536438` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 229 | `0x536438` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 230 | `0x536440` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x536440` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x536440` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100001d3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x536440` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x536440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000345, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x536444` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 236 | `0x536448` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0xc2200000, 4)` | Floating-point multiplication |
| 237 | `0x53644c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 238 | `0x53644c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x53644c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x53644c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x53644c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x53644c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x53644c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x53644c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x53644c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x53644c` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x53644c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x53644c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x53644c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x536450` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 251 | `0x536454` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 252 | `0x536458` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 253 | `0x536458` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 254 | `0x536460` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 255 | `0x536460` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x536460` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x536460` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x536460` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x536460` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x536460` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x536460` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x536460` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x536460` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x536460` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x536460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x536460` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x536468` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 268 | `0x53646c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 269 | `0x536470` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 270 | `0x536474` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 271 | `0x536478` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 272 | `0x536478` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 273 | `0x536480` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 274 | `0x536494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x536498` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 276 | `0x536498` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 277 | `0x5364a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5364a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5364ac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 280 | `0x5364ac` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 281 | `0x5364c0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 282 | `0x5364c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 283 | `0x5364d0` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062d8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 284 | `0x5364d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5364d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5364d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5020, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5364d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5364d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5364d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5364d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5364d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5364d0` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5364d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5364d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5364d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5364d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 297 | `0x5364dc` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x3c500, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 298 | `0x5364dc` | **CBRANCH** | `` | `(ram, 0x536420, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 299 | `0x5364e0` | **MULTIEQUAL** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (ram, 0xb062d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5364e0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5364e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5364e0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x536500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 304 | `0x536500` | **COPY** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8)` | Direct copy/assignment of a value |
| 305 | `0x536500` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 306 | `0x536500` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 307 | `0x536500` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 308 | `0x536500` | **COPY** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8)` | Direct copy/assignment of a value |
| 309 | `0x536500` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 310 | `0x536500` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 311 | `0x536500` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 312 | `0x536500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 313 | `0x536500` | **COPY** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8)` | Direct copy/assignment of a value |
| 314 | `0x536500` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 315 | `0x536500` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 316 | `0x536500` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 317 | `0x536500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 318 | `0x536500` | **COPY** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8)` | Direct copy/assignment of a value |
| 319 | `0x536500` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 320 | `0x536500` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 321 | `0x536500` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 322 | `0x536500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 323 | `0x536500` | **COPY** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8)` | Direct copy/assignment of a value |
| 324 | `0x536500` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 325 | `0x536500` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 326 | `0x536500` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 327 | `0x536500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_AND | Boolean AND |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SQRT | Floating-point square root |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| FLOAT_ABS | Floating-point absolute value |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x50c0, 4) | ? | — | 498 | 774 | 276 |
| iVar5 | (unique, 0x3c500, 4) | ? | — | 563 | 1118 | 555 |
| iVar5 | (unique, 0x3c500, 4) | ? | — | 545 | 1118 | 573 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 406 | 440 | 34 |
| iVar5 | (register, 0x4040, 4) | ? | — | 527 | 1118 | 591 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 839 | 2146 | 1307 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 718 | 2146 | 1428 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 2145 | 2146 | 1 |
| fVar7 | (unique, 0x100003b4, 4) | ? | — | 2082 | 2615 | 533 |
| fVar7 | (unique, 0x100003b8, 4) | ? | — | 2082 | 2616 | 534 |
| fVar7 | (unique, 0x100003bc, 4) | ? | — | 2082 | 2617 | 535 |
| fVar7 | (register, 0x5000, 4) | ? | — | 130 | 140 | 10 |
| fVar7 | (register, 0x5000, 4) | ? | — | 148 | 974 | 826 |
| fVar7 | (register, 0x5020, 4) | ? | — | 322 | 338 | 16 |
| fVar7 | (register, 0x5180, 4) | ? | — | 397 | 2082 | 1685 |
| fVar8 | (register, 0x5000, 4) | ? | — | 306 | 566 | 260 |
| fVar8 | (register, 0x5020, 4) | ? | — | 125 | 135 | 10 |
| fVar9 | (register, 0x5000, 4) | ? | — | 668 | 673 | 5 |
| fVar9 | (register, 0x5020, 4) | ? | — | 142 | 147 | 5 |
| fVar9 | (register, 0x5020, 4) | ? | — | 352 | 2617 | 2265 |
| fVar9 | (register, 0x5020, 4) | ? | — | 347 | 352 | 5 |
| fVar9 | (register, 0x5020, 4) | ? | — | 740 | 822 | 82 |
| fVar9 | (register, 0x5040, 4) | ? | — | 316 | 343 | 27 |
| fVar9 | (register, 0x5040, 4) | ? | — | 522 | 1494 | 972 |
| fVar9 | (register, 0x5040, 4) | ? | — | 408 | 1494 | 1086 |
| fVar9 | (register, 0x5040, 4) | ? | — | 453 | 1494 | 1041 |
| pos | (VARIABLE, 0x0, 12) | ? | — | 1016 | 1019 | 3 |
| fVar10 | (register, 0x5020, 4) | ? | — | 641 | 1441 | 800 |
| fVar10 | (register, 0x5020, 4) | ? | — | 470 | 1441 | 971 |
| fVar10 | (register, 0x5020, 4) | ? | — | 922 | 1441 | 519 |
| fVar10 | (register, 0x5060, 4) | ? | — | 328 | 345 | 17 |
| pVeh | (register, 0x4008, 8) | ? | — | 2485 | 2509 | 24 |
| fVar11 | (register, 0x5080, 4) | ? | — | 493 | 798 | 305 |
| lightMult | (register, 0x5060, 4) | ? | — | 835 | 835 | 0 |
| bWheelsSpinning | (register, 0x4010, 1) | ? | — | 313 | 313 | 0 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 503 | 822 | 319 |
| local_b0 | (register, 0x5000, 4) | ? | — | 775 | 2246 | 1471 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2241 | 2241 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2241 | 2242 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2242 | 2248 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2243 | 2248 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2243 | 2244 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2244 | 2245 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2245 | 2245 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2246 | 2248 | 2 |
| this | (register, 0x4000, 8) | ? | — | 2484 | 2484 | 0 |
| FStack_90 | (unique, 0x100003ac, 4) | ? | — | 2077 | 2613 | 536 |
| FStack_90 | (unique, 0x100003b0, 4) | ? | — | 2077 | 2614 | 537 |
| FStack_90 | (register, 0x5020, 4) | ? | — | 462 | 2296 | 1834 |
| FStack_90 | (register, 0x51a0, 4) | ? | — | 462 | 2077 | 1615 |
| FStack_90 | (register, 0x51a0, 4) | ? | — | 448 | 2077 | 1629 |
| FStack_90 | (register, 0x51a0, 4) | ? | — | 2077 | 2078 | 1 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2291 | 2296 | 5 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2291 | 2292 | 1 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2292 | 2293 | 1 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2293 | 2294 | 1 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 2294 | 2296 | 2 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 192 | 242 | 50 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 946 | 995 | 49 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 997 | 2516 | 1519 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 995 | 2516 | 1521 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 242 | 2516 | 2274 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1117 | 2521 | 1404 |
| pCVar2 | (unique, 0x1000039c, 8) | ? | — | 1117 | 2611 | 1494 |
| pCVar2 | (unique, 0x100003a4, 8) | ? | — | 1117 | 2612 | 1495 |
| iVar3 | (register, 0x4000, 4) | ? | — | 652 | 653 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 684 | 685 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 700 | 713 | 13 |
| local_a0 | (register, 0x5000, 4) | ? | — | 664 | 2268 | 1604 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2265 | 2265 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2265 | 2266 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2266 | 2272 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2267 | 2272 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2267 | 2267 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2268 | 2269 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2269 | 2270 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2270 | 2272 | 2 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 60 | 981 | 921 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pVeh | CVehicle * | 1 |
| lightMult | float | 1 |
| bWheelsSpinning | typedef bool8 uchar | 1 |
| this | Fx_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (unique, 0x3c500, 4) | 0x5363b4 | INT_SLESS@0x5363c4, INT2FLOAT@0x5363d8, INT_SLESSEQUAL@0x5364dc |
| iVar6 | (register, 0x40a8, 4) | 0x536424 | INT2FLOAT@0x53646c, INT_ADD@0x5364d4 |
| fVar7 | (register, 0x5180, 4) | 0x5362cc | FLOAT_MULT@0x5362e4, FLOAT_MULT@0x5362e8, FLOAT_ADD@0x536404 |
| fVar9 | (register, 0x5040, 4) | 0x536370 | FLOAT_MULT@0x5363a8 |
| fVar10 | (register, 0x5020, 4) | 0x536424 | FLOAT_MULT@0x536424 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x536424 | INDIRECT@0x53642c |
| FStack_90 | (register, 0x51a0, 4) | 0x536370 | FLOAT_MULT@0x536378 |
| FStack_90 | (stack, 0xffffffffffffff80, 4) | 0x536424 | INDIRECT@0x53642c |
| uVar1 | (unique, 0x24300, 4) | 0x536364 | INT_NOTEQUAL@0x536364 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5361d4 | PTRSUB@0x5361d8, PTRSUB@0x5361d8, PTRSUB@0x5361dc |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x536424 | INDIRECT@0x53642c |

### SSA Def-Use Graph

Nodes: 78 | Edges: 195

## Decompiler AST

Nodes: 688 | Edges: 687

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x536168 | — |
| block_1 | BlockNode | B1 | 0x5361d4 | — |
| block_2 | BlockNode | B2 | 0x5361d4 | — |
| block_3 | BlockNode | B3 | 0x5364e0 | — |
| block_4 | BlockNode | B4 | 0x536208 | — |
| block_5 | BlockNode | B5 | 0x536258 | — |
| block_6 | BlockNode | B6 | 0x536324 | — |
| block_7 | BlockNode | B7 | 0x5364e0 | — |
| block_8 | BlockNode | B8 | 0x536340 | — |
| block_9 | BlockNode | B9 | 0x536360 | — |
| block_10 | BlockNode | B10 | 0x536214 | — |
| block_11 | BlockNode | B11 | 0x5364e0 | — |
| block_12 | BlockNode | B12 | 0x53622c | — |
| block_13 | BlockNode | B13 | 0x53624c | — |
| block_14 | BlockNode | B14 | 0x536364 | — |
| block_15 | BlockNode | B15 | 0x5364e0 | — |
| block_16 | BlockNode | B16 | 0x53625c | — |
| block_17 | BlockNode | B17 | 0x5362a0 | — |
| block_18 | BlockNode | B18 | 0x5362c8 | — |
| block_19 | BlockNode | B19 | 0x5362cc | — |
| block_20 | BlockNode | B20 | 0x536304 | — |
| block_21 | BlockNode | B21 | 0x53636c | — |
| block_22 | BlockNode | B22 | 0x53630c | — |
| block_23 | BlockNode | B23 | 0x536314 | — |
| block_24 | BlockNode | B24 | 0x536370 | — |
| block_25 | BlockNode | B25 | 0x5363b4 | — |
| block_26 | BlockNode | B26 | 0x5363b4 | — |
| block_27 | BlockNode | B27 | 0x5363c8 | — |
| block_28 | BlockNode | B28 | 0x536424 | — |
| block_29 | BlockNode | B29 | 0x536420 | — |
| block_30 | BlockNode | B30 | 0x5364e0 | — |
| stmt_0 | StmtNode | assignment | 0x536168 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x536168 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x536168 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x5361b0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_8 | StmtNode | assignment | 0x5361b0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x3c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5361b0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x3c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5361b0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x3c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5361b0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5361b0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5361b0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5361b0 | 10 |
| expr_21 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5361b0 | 11 |
| expr_23 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5361b0 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5361b0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5361c8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5361c8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5361c8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5361cc | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5361d0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5361d4 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5361d4 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000039c, 8), (unique, 0x100003a4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5361d4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5361d4 | 22 |
| expr_45 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x100003c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5361d4 | 23 |
| expr_47 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5361d8 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000355, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5361d8 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5361d8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000205, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5361d8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5361d8 | 28 |
| expr_57 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5361d8 | 29 |
| expr_59 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5361d8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000355, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5361d8 | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d5, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5361dc | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5361dc | 33 |
| expr_67 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5361dc | 34 |
| expr_69 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5361dc | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e5, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5361e8 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5361ec | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5361f0 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5361f4 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5361f4 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5361f8 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5361fc | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5361fc | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x536204 | 44 |
| expr_89 | ExprNode | (unique, 0x2800, 1) (const, 0x441c4000, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x536204 | 45 |
| expr_91 | ExprNode | None (ram, 0x5364e0, 1), (unique, 0x2800, 1) | — | — |
| stmt_92 | StmtNode | load | 0x536208 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x536208 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x536210 | 48 |
| expr_97 | ExprNode | (unique, 0x2400, 1) (unique, 0x100003c8, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x536210 | 49 |
| expr_99 | ExprNode | None (ram, 0x536258, 1), (unique, 0x2400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x536210 | 50 |
| expr_101 | ExprNode | (unique, 0x100003c8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | load | 0x53621c | 51 |
| expr_103 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53621c | 52 |
| expr_105 | ExprNode | (unique, 0x10000113, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x53621c | 53 |
| expr_107 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53621c | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000022d, 8), (const, 0x32, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x536224 | 55 |
| expr_111 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc590, 4), (register, 0x4048, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x536224 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x536228 | 57 |
| expr_115 | ExprNode | (unique, 0x30a00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x536228 | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x536228 | 59 |
| expr_119 | ExprNode | None (ram, 0x5364e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x536238 | 60 |
| expr_121 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (const, 0x42800000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x53623c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x536248 | 62 |
| expr_125 | ExprNode | None (ram, 0x53625c, 1), (unique, 0x10000395, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x536248 | 63 |
| expr_127 | ExprNode | (unique, 0x10000395, 1) (register, 0x108, 1), (unique, 0x5d00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x53624c | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x536258 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x536258 | 66 |
| expr_133 | ExprNode | None (ram, 0x536324, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x536274 | 67 |
| expr_135 | ExprNode | (register, 0x51a0, 4) (const, 0x3f000000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x536274 | 68 |
| expr_137 | ExprNode | (register, 0x51a0, 4) (const, 0x3f000000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x536278 | 69 |
| expr_139 | ExprNode | (register, 0x5180, 4) (const, 0x3f800000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x53627c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_142 | StmtNode | call | 0x536290 | 71 |
| expr_143 | ExprNode | None (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f028f5c, 4), (const... | — | — |
| stmt_144 | StmtNode | assignment | 0x536290 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x130, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x536290 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x130, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x536290 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x130, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x536290 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x130, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x536290 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x130, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x536290 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x130, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x536290 | 78 |
| expr_157 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8), (const, 0x130, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x536290 | 79 |
| expr_159 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x130, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x536290 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x130, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x536290 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x130, 4) | — | — |
| stmt_164 | StmtNode | load | 0x536294 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x536294 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x608, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x53629c | 84 |
| expr_169 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x53629c | 85 |
| expr_171 | ExprNode | None (ram, 0x5362cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x53629c | 86 |
| expr_173 | ExprNode | (unique, 0x100003b4, 4) (register, 0x5180, 4) | — | — |
| stmt_174 | StmtNode | load | 0x5362a0 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000023d, 8) | — | — |
| stmt_176 | StmtNode | load | 0x5362a0 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5362a0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000133, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5362a0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000143, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5362a0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5362a0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5362a0 | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000133, 8), (const, 0x68, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5362a0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x1000014b, 8), (const, 0x68, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5362a0 | 95 |
| expr_191 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5362a0 | 96 |
| expr_193 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002fd, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x5362a4 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5362a4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5362a4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x1000015b, 8), (const, 0x68, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5362a4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5362a4 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030d, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5362a8 | 102 |
| expr_205 | ExprNode | (register, 0x5180, 4) (const, 0x3f800000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5362ac | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5362b0 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5362b0 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5362b4 | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5362b4 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5362b8 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5362bc | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5362c4 | 110 |
| expr_221 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x5362c4 | 111 |
| expr_223 | ExprNode | None (ram, 0x5362cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5362c4 | 112 |
| expr_225 | ExprNode | (unique, 0x100003b8, 4) (register, 0x5180, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5362c8 | 113 |
| expr_227 | ExprNode | (unique, 0x100003bc, 4) (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5362cc | 114 |
| expr_229 | ExprNode | (register, 0x5180, 4) (unique, 0x100003b4, 4), (unique, 0x100003b8, 4), (uniq... | — | — |
| stmt_230 | StmtNode | assignment | 0x5362e4 | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5362e4 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5362e8 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (const, 0x3f666666, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5362e8 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_238 | StmtNode | load | 0x5362f4 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5362f4 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x738, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5362f8 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (const, 0x40000000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5362fc | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x536300 | 123 |
| expr_247 | ExprNode | None (ram, 0x536370, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x536300 | 124 |
| expr_249 | ExprNode | (unique, 0x100003ac, 4) (register, 0x51a0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x536304 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x536308 | 126 |
| expr_253 | ExprNode | None (ram, 0x53636c, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x53630c | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x536310 | 128 |
| expr_257 | ExprNode | None (ram, 0x536370, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x536310 | 129 |
| expr_259 | ExprNode | (unique, 0x100003b0, 4) (register, 0x51a0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x536318 | 130 |
| expr_261 | ExprNode | (register, 0x51a0, 4) (const, 0x3f333333, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x53631c | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x536320 | 132 |
| expr_265 | ExprNode | None (ram, 0x536370, 1) | — | — |
| stmt_266 | StmtNode | load | 0x53632c | 133 |
| expr_267 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x53632c | 134 |
| expr_269 | ExprNode | (unique, 0x10000173, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x53632c | 135 |
| expr_271 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x53632c | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000026d, 8), (const, 0x32, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x536334 | 137 |
| expr_275 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc590, 4), (register, 0x4048, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x536334 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x536338 | 139 |
| expr_279 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x53633c | 140 |
| expr_281 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x53633c | 141 |
| expr_283 | ExprNode | None (ram, 0x5364e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x53634c | 142 |
| expr_285 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (const, 0x42800000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x536350 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x53635c | 144 |
| expr_289 | ExprNode | None (ram, 0x53625c, 1), (unique, 0x10000399, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x53635c | 145 |
| expr_291 | ExprNode | (unique, 0x10000399, 1) (register, 0x108, 1), (unique, 0x5d00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x536360 | 146 |
| expr_293 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x536364 | 147 |
| expr_295 | ExprNode | (unique, 0x100001fb, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x536364 | 148 |
| expr_297 | ExprNode | None (ram, 0x5364e0, 1), (unique, 0x100001fb, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x536364 | 149 |
| expr_299 | ExprNode | (unique, 0x24300, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x53636c | 150 |
| expr_301 | ExprNode | (register, 0x51a0, 4) (const, 0x3e800000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x536370 | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_304 | StmtNode | assignment | 0x536370 | 152 |
| expr_305 | ExprNode | (register, 0x51a0, 4) (unique, 0x100003ac, 4), (unique, 0x100003b0, 4), (regi... | — | — |
| stmt_306 | StmtNode | assignment | 0x536378 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (register, 0x5020, 4) | — | — |
| stmt_308 | StmtNode | load | 0x536380 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000027d, 8) | — | — |
| stmt_310 | StmtNode | load | 0x536380 | 155 |
| expr_311 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x536380 | 156 |
| expr_313 | ExprNode | (unique, 0x10000183, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x536380 | 157 |
| expr_315 | ExprNode | (unique, 0x10000193, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x536380 | 158 |
| expr_317 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x536380 | 159 |
| expr_319 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x536380 | 160 |
| expr_321 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000183, 8), (const, 0x68, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x536380 | 161 |
| expr_323 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x1000019b, 8), (const, 0x68, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x536380 | 162 |
| expr_325 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x536380 | 163 |
| expr_327 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000325, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | load | 0x536388 | 164 |
| expr_329 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x536388 | 165 |
| expr_331 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x536388 | 166 |
| expr_333 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x100001ab, 8), (const, 0x68, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x536388 | 167 |
| expr_335 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000029d, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x536388 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000335, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x53638c | 169 |
| expr_339 | ExprNode | (register, 0x5080, 4) (ram, 0xcdc580, 4), (register, 0x5080, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x536390 | 170 |
| expr_341 | ExprNode | (register, 0x50c0, 4) (ram, 0xcdc580, 4), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x536394 | 171 |
| expr_343 | ExprNode | (register, 0x50a0, 4) (ram, 0xcdc580, 4), (register, 0x50a0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x536398 | 172 |
| expr_345 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x53639c | 173 |
| expr_347 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x53639c | 174 |
| expr_349 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5363a0 | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5363a0 | 176 |
| expr_353 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5363a4 | 177 |
| expr_355 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5363a8 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5363ac | 179 |
| expr_359 | ExprNode | (register, 0x4040, 4) (register, 0x5040, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5363b4 | 180 |
| expr_361 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x5363b4 | 181 |
| expr_363 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5363b4 | 182 |
| expr_365 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5363b4 | 183 |
| expr_367 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5363c4 | 184 |
| expr_369 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x3c500, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x5363c4 | 185 |
| expr_371 | ExprNode | None (ram, 0x5364e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x5363cc | 186 |
| expr_373 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5363d8 | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (unique, 0x3c500, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x536404 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x536410 | 189 |
| expr_379 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x536418 | 190 |
| expr_381 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x53641c | 191 |
| expr_383 | ExprNode | None (ram, 0x536424, 1) | — | — |
| stmt_384 | StmtNode | load | 0x536420 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002ad, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x536420 | 193 |
| expr_387 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x536420 | 194 |
| expr_389 | ExprNode | (unique, 0x100001cb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x536420 | 195 |
| expr_391 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x536420 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8), (const, 0x68, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x536424 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x536424 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x536424 | 199 |
| expr_399 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x536424 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x536424 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x536424 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x536424 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x536424 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x536424 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x536424 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x536424 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x536424 | 208 |
| expr_417 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8), (ram, 0xb062d8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x536424 | 209 |
| expr_419 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x536424 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x536424 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x536428 | 212 |
| expr_425 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0xc2200000, 4) | — | — |
| stmt_426 | StmtNode | call | 0x53642c | 213 |
| expr_427 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x53642c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x28c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x53642c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x28c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x53642c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x28c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x53642c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x28c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x53642c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x28c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x53642c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x28c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x53642c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x28c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x53642c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x28c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x53642c | 222 |
| expr_445 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8), (const, 0x28c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x53642c | 223 |
| expr_447 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x28c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x53642c | 224 |
| expr_449 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x28c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x53642c | 225 |
| expr_451 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x28c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x536430 | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x536434 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x536438 | 228 |
| expr_457 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x536438 | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | load | 0x536440 | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x536440 | 231 |
| expr_463 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x536440 | 232 |
| expr_465 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100001d3, 8), (const, 0x68, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x536440 | 233 |
| expr_467 | ExprNode | (unique, 0x10000345, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x536168 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x536168 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x536168 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5361b0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 4 | 0x5361b0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3c, 4) | inferred |
| 5 | 0x5361b0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3c, 4) | inferred |
| 6 | 0x5361b0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3c, 4) | inferred |
| 7 | 0x5361b0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3c, 4) | inferred |
| 8 | 0x5361b0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3c, 4) | inferred |
| 9 | 0x5361b0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3c, 4) | inferred |
| 10 | 0x5361b0 | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x3c, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x3c, 4) | inferred |
| 11 | 0x5361b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3c, 4) | inferred |
| 12 | 0x5361b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3c, 4) | inferred |
| 13 | 0x5361b0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3c, 4) | inferred |
| 14 | 0x5361c8 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 15 | 0x5361c8 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5361c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5361cc | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5361d0 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 19 | 0x5361d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5361d4 | (unique, 0x3b500, 8) = phi((unique, 0x1000039c, 8), (unique, 0x100003a4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000039c, 8), (unique, 0x100003a4, 8) | inferred |
| 21 | 0x5361d4 | (unique, 0x1000039c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000039c, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x5361d4 | (unique, 0x100003a4, 8) = copy((unique, 0x100003c0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x100003c0, 8) | inferred |
| 23 | 0x5361d4 | (unique, 0x100003c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003c0, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x5361d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000355, 8) | exact |
| 25 | 0x5361d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x5361d8 | (unique, 0x10000205, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5361d8 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5361d8 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5361d8 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5361d8 | (unique, 0x10000355, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5361d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d5, 8), (const, 0x4, 8) | inferred |
| 32 | 0x5361dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5361dc | (unique, 0x1000021d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5361dc | (unique, 0x100002e5, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5361dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e5, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5361e8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x5361ec | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x5361f0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x5361f4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x5361f4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x5361f8 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x5361fc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x5361fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x536204 | (unique, 0x2800, 1) = float_less((const, 0x441c4000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x441c4000, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x536204 | if ((unique, 0x2800, 1)) goto (ram, 0x5364e0, 1) |  | (ram, 0x5364e0, 1), (unique, 0x2800, 1) | inferred |
| 46 | 0x536208 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x536208 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 48 | 0x536210 | (unique, 0x2400, 1) = int_sless((unique, 0x100003c8, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x100003c8, 4), (const, 0x1, 4) | inferred |
| 49 | 0x536210 | if ((unique, 0x2400, 1)) goto (ram, 0x536258, 1) |  | (ram, 0x536258, 1), (unique, 0x2400, 1) | inferred |
| 50 | 0x536210 | (unique, 0x100003c8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003c8, 4) | (unique, 0x48f00, 4) | inferred |
| 51 | 0x53621c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 52 | 0x53621c | (unique, 0x10000113, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x53621c | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 54 | 0x53621c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000022d, 8), (const, 0x32, 8) | inferred |
| 55 | 0x536224 | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4048, 4) | exact |
| 56 | 0x536224 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 57 | 0x536228 | (unique, 0x30a00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | inferred |
| 58 | 0x536228 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 59 | 0x536228 | if ((unique, 0x30c00, 1)) goto (ram, 0x5364e0, 1) |  | (ram, 0x5364e0, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x536238 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42800000, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x42800000, 4) | inferred |
| 61 | 0x53623c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x536248 | if ((unique, 0x10000395, 1)) goto (ram, 0x53625c, 1) |  | (ram, 0x53625c, 1), (unique, 0x10000395, 1) | inferred |
| 63 | 0x536248 | (unique, 0x10000395, 1) = bool_and((register, 0x108, 1), (unique, 0x5d00, 1)) | (unique, 0x10000395, 1) | (register, 0x108, 1), (unique, 0x5d00, 1) | inferred |
| 64 | 0x53624c | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 65 | 0x536258 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x536258 | if ((unique, 0x31500, 1)) goto (ram, 0x536324, 1) |  | (ram, 0x536324, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x536274 | (register, 0x51a0, 4) = copy((const, 0x3f000000, 4)) | (register, 0x51a0, 4) | (const, 0x3f000000, 4) | inferred |
| 68 | 0x536274 | (register, 0x51a0, 4) = copy((const, 0x3f000000, 4)) | (register, 0x51a0, 4) | (const, 0x3f000000, 4) | inferred |
| 69 | 0x536278 | (register, 0x5180, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4) | inferred |
| 70 | 0x53627c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 71 | 0x536290 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f028f5c, 4), (const, 0x3ee147ae, 4), (const, 0x3e9eb852, 4), (const, 0x3f000000, 4), (const, 0x3f800000, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f028f5c, 4), (... | inferred |
| 72 | 0x536290 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x130, 4) | inferred |
| 73 | 0x536290 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x130, 4) | inferred |
| 74 | 0x536290 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x130, 4) | inferred |
| 75 | 0x536290 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x130, 4) | inferred |
| 76 | 0x536290 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x130, 4) | inferred |
| 77 | 0x536290 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x130, 4) | inferred |
| 78 | 0x536290 | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x130, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x130, 4) | inferred |
| 79 | 0x536290 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x130, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x130, 4) | inferred |
| 80 | 0x536290 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x130, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x130, 4) | inferred |
| 81 | 0x536290 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x130, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x130, 4) | inferred |
| 82 | 0x536294 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x536294 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x608, 8) | inferred |
| 84 | 0x53629c | (unique, 0x31300, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 85 | 0x53629c | if ((unique, 0x31300, 1)) goto (ram, 0x5362cc, 1) |  | (ram, 0x5362cc, 1), (unique, 0x31300, 1) | inferred |
| 86 | 0x53629c | (unique, 0x100003b4, 4) = copy((register, 0x5180, 4)) | (unique, 0x100003b4, 4) | (register, 0x5180, 4) | inferred |
| 87 | 0x5362a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000023d, 8) | exact |
| 88 | 0x5362a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x5362a0 | (unique, 0x10000133, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5362a0 | (unique, 0x10000143, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5362a0 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5362a0 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5362a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000133, 8), (const, 0x68, 8) | inferred |
| 94 | 0x5362a0 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x68, 8)) | (unique, 0x1000024d, 8) | (unique, 0x1000014b, 8), (const, 0x68, 8) | inferred |
| 95 | 0x5362a0 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5362a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002fd, 8), (const, 0x4, 8) | inferred |
| 97 | 0x5362a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x5362a4 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5362a4 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x68, 8)) | (unique, 0x1000025d, 8) | (unique, 0x1000015b, 8), (const, 0x68, 8) | inferred |
| 100 | 0x5362a4 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5362a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030d, 8), (const, 0x8, 8) | inferred |
| 102 | 0x5362a8 | (register, 0x5180, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4) | inferred |
| 103 | 0x5362ac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x5362b0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 105 | 0x5362b0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x5362b4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 107 | 0x5362b4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x5362b8 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 109 | 0x5362bc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x5362c4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 111 | 0x5362c4 | if ((unique, 0x2800, 1)) goto (ram, 0x5362cc, 1) |  | (ram, 0x5362cc, 1), (unique, 0x2800, 1) | inferred |
| 112 | 0x5362c4 | (unique, 0x100003b8, 4) = copy((register, 0x5180, 4)) | (unique, 0x100003b8, 4) | (register, 0x5180, 4) | inferred |
| 113 | 0x5362c8 | (unique, 0x100003bc, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003bc, 4) | (register, 0x5020, 4) | inferred |
| 114 | 0x5362cc | (register, 0x5180, 4) = phi((unique, 0x100003b4, 4), (unique, 0x100003b8, 4), (unique, 0x100003bc, 4)) | (register, 0x5180, 4) | (unique, 0x100003b4, 4), (unique, 0x100003b8, 4), (unique, 0x100003... | inferred |
| 115 | 0x5362e4 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (const, 0x3d4ccccd, 4) | inferred |
| 116 | 0x5362e4 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3dcccccd, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3dcccccd, 4) | inferred |
| 117 | 0x5362e8 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (const, 0x3f666666, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (const, 0x3f666666, 4) | inferred |
| 118 | 0x5362e8 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3dcccccd, 4) | inferred |
| 119 | 0x5362f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x5362f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x738, 8) | inferred |
| 121 | 0x5362f8 | (register, 0x5040, 4) = copy((const, 0x40000000, 4)) | (register, 0x5040, 4) | (const, 0x40000000, 4) | inferred |
| 122 | 0x5362fc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 123 | 0x536300 | if ((register, 0x108, 1)) goto (ram, 0x536370, 1) |  | (ram, 0x536370, 1), (register, 0x108, 1) | inferred |
| 124 | 0x536300 | (unique, 0x100003ac, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100003ac, 4) | (register, 0x51a0, 4) | inferred |
| 125 | 0x536304 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 126 | 0x536308 | if ((register, 0x108, 1)) goto (ram, 0x53636c, 1) |  | (ram, 0x53636c, 1), (register, 0x108, 1) | inferred |
| 127 | 0x53630c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 128 | 0x536310 | if ((register, 0x108, 1)) goto (ram, 0x536370, 1) |  | (ram, 0x536370, 1), (register, 0x108, 1) | inferred |
| 129 | 0x536310 | (unique, 0x100003b0, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100003b0, 4) | (register, 0x51a0, 4) | inferred |
| 130 | 0x536318 | (register, 0x51a0, 4) = copy((const, 0x3f333333, 4)) | (register, 0x51a0, 4) | (const, 0x3f333333, 4) | inferred |
| 131 | 0x53631c | (register, 0x5040, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5040, 4) | (const, 0x3fc00000, 4) | inferred |
| 132 | 0x536320 | branch((ram, 0x536370, 1)) |  | (ram, 0x536370, 1) | inferred |
| 133 | 0x53632c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 134 | 0x53632c | (unique, 0x10000173, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 135 | 0x53632c | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 136 | 0x53632c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000026d, 8), (const, 0x32, 8) | inferred |
| 137 | 0x536334 | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4048, 4) | exact |
| 138 | 0x536334 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 139 | 0x536338 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 140 | 0x53633c | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 141 | 0x53633c | if ((unique, 0x31300, 1)) goto (ram, 0x5364e0, 1) |  | (ram, 0x5364e0, 1), (unique, 0x31300, 1) | inferred |
| 142 | 0x53634c | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42800000, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x42800000, 4) | inferred |
| 143 | 0x536350 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x53635c | if ((unique, 0x10000399, 1)) goto (ram, 0x53625c, 1) |  | (ram, 0x53625c, 1), (unique, 0x10000399, 1) | inferred |
| 145 | 0x53635c | (unique, 0x10000399, 1) = bool_and((register, 0x108, 1), (unique, 0x5d00, 1)) | (unique, 0x10000399, 1) | (register, 0x108, 1), (unique, 0x5d00, 1) | inferred |
| 146 | 0x536360 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 147 | 0x536364 | (unique, 0x100001fb, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x100001fb, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 148 | 0x536364 | if ((unique, 0x100001fb, 1)) goto (ram, 0x5364e0, 1) |  | (ram, 0x5364e0, 1), (unique, 0x100001fb, 1) | inferred |
| 149 | 0x536364 | (unique, 0x24300, 4) = phi((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x24300, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 150 | 0x53636c | (register, 0x51a0, 4) = copy((const, 0x3e800000, 4)) | (register, 0x51a0, 4) | (const, 0x3e800000, 4) | inferred |
| 151 | 0x536370 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 152 | 0x536370 | (register, 0x51a0, 4) = phi((unique, 0x100003ac, 4), (unique, 0x100003b0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (unique, 0x100003ac, 4), (unique, 0x100003b0, 4), (register, 0x51a0... | inferred |
| 153 | 0x536378 | (register, 0x5020, 4) = float_mult((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 154 | 0x536380 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000027d, 8) | exact |
| 155 | 0x536380 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 156 | 0x536380 | (unique, 0x10000183, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 157 | 0x536380 | (unique, 0x10000193, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 158 | 0x536380 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 159 | 0x536380 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 160 | 0x536380 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000183, 8), (const, 0x68, 8) | inferred |
| 161 | 0x536380 | (unique, 0x1000028d, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x68, 8)) | (unique, 0x1000028d, 8) | (unique, 0x1000019b, 8), (const, 0x68, 8) | inferred |
| 162 | 0x536380 | (unique, 0x10000325, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 163 | 0x536380 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000325, 8), (const, 0x4, 8) | inferred |
| 164 | 0x536388 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x536388 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 166 | 0x536388 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x68, 8)) | (unique, 0x1000029d, 8) | (unique, 0x100001ab, 8), (const, 0x68, 8) | inferred |
| 167 | 0x536388 | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 168 | 0x536388 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000335, 8), (const, 0x8, 8) | inferred |
| 169 | 0x53638c | (register, 0x5080, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (ram, 0xcdc580, 4), (register, 0x5080, 4) | inferred |
| 170 | 0x536390 | (register, 0x50c0, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x536394 | (register, 0x50a0, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (ram, 0xcdc580, 4), (register, 0x50a0, 4) | inferred |
| 172 | 0x536398 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 173 | 0x53639c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 174 | 0x53639c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 175 | 0x5363a0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 176 | 0x5363a0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x5363a4 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 178 | 0x5363a8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 179 | 0x5363ac | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 180 | 0x5363b4 | (unique, 0x4100, 1) = int_sless((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 181 | 0x5363b4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 182 | 0x5363b4 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 183 | 0x5363b4 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 184 | 0x5363c4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x3c500, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x3c500, 4) | inferred |
| 185 | 0x5363c4 | if ((unique, 0x2400, 1)) goto (ram, 0x5364e0, 1) |  | (ram, 0x5364e0, 1), (unique, 0x2400, 1) | inferred |
| 186 | 0x5363cc | (register, 0x5120, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 187 | 0x5363d8 | (register, 0x5040, 4) = int2float((unique, 0x3c500, 4)) | (register, 0x5040, 4) | (unique, 0x3c500, 4) | inferred |
| 188 | 0x536404 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (const, 0x3f4ccccd, 4) | inferred |
| 189 | 0x536410 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 190 | 0x536418 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 191 | 0x53641c | branch((ram, 0x536424, 1)) |  | (ram, 0x536424, 1) | inferred |
| 192 | 0x536420 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002ad, 8) | exact |
| 193 | 0x536420 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 194 | 0x536420 | (unique, 0x100001cb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x536420 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 196 | 0x536420 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8), (const, 0x68, 8) | inferred |
| 197 | 0x536424 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 198 | 0x536424 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 199 | 0x536424 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 200 | 0x536424 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 201 | 0x536424 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 202 | 0x536424 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 203 | 0x536424 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 204 | 0x536424 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 205 | 0x536424 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 206 | 0x536424 | (stack, 0xffffffffffffff80, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 207 | 0x536424 | (stack, 0xffffffffffffff88, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 208 | 0x536424 | (ram, 0xb062d8, 8) = phi((ram, 0xb062d8, 8), (ram, 0xb062d8, 8)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (ram, 0xb062d8, 8) | inferred |
| 209 | 0x536424 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 210 | 0x536424 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 211 | 0x536424 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 212 | 0x536428 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0xc2200000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0xc2200000, 4) | inferred |
| 213 | 0x53642c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 214 | 0x53642c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x28c, 4) | inferred |
| 215 | 0x53642c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x28c, 4) | inferred |
| 216 | 0x53642c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x28c, 4) | inferred |
| 217 | 0x53642c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x28c, 4) | inferred |
| 218 | 0x53642c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x28c, 4) | inferred |
| 219 | 0x53642c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x28c, 4) | inferred |
| 220 | 0x53642c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x28c, 4) | inferred |
| 221 | 0x53642c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x28c, 4) | inferred |
| 222 | 0x53642c | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x28c, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x28c, 4) | inferred |
| 223 | 0x53642c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x28c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x28c, 4) | inferred |
| 224 | 0x53642c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28c, 4) | inferred |
| 225 | 0x53642c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x28c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x28c, 4) | inferred |
| 226 | 0x536430 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 227 | 0x536434 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 228 | 0x536438 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 229 | 0x536438 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 230 | 0x536440 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x536440 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 232 | 0x536440 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x68, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100001d3, 8), (const, 0x68, 8) | inferred |
| 233 | 0x536440 | (unique, 0x10000345, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 234 | 0x536440 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000345, 8), (const, 0x4, 8) | inferred |
| 235 | 0x536444 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x536448 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0xc2200000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0xc2200000, 4) | inferred |
| 237 | 0x53644c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 238 | 0x53644c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2ac, 4) | inferred |
| 239 | 0x53644c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2ac, 4) | inferred |
| 240 | 0x53644c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2ac, 4) | inferred |
| 241 | 0x53644c | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x2ac, 4) | inferred |
| 242 | 0x53644c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2ac, 4) | inferred |
| 243 | 0x53644c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2ac, 4) | inferred |
| 244 | 0x53644c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2ac, 4) | inferred |
| 245 | 0x53644c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2ac, 4) | inferred |
| 246 | 0x53644c | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x2ac, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x2ac, 4) | inferred |
| 247 | 0x53644c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2ac, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2ac, 4) | inferred |
| 248 | 0x53644c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ac, 4) | inferred |
| 249 | 0x53644c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2ac, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2ac, 4) | inferred |
| 250 | 0x536450 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 251 | 0x536454 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 252 | 0x536458 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 253 | 0x536458 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 254 | 0x536460 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 255 | 0x536460 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2bc, 4) | inferred |
| 256 | 0x536460 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2bc, 4) | inferred |
| 257 | 0x536460 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2bc, 4) | inferred |
| 258 | 0x536460 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2bc, 4) | inferred |
| 259 | 0x536460 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x2bc, 4) | inferred |
| 260 | 0x536460 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2bc, 4) | inferred |
| 261 | 0x536460 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2bc, 4) | inferred |
| 262 | 0x536460 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2bc, 4) | inferred |
| 263 | 0x536460 | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x2bc, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x2bc, 4) | inferred |
| 264 | 0x536460 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2bc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2bc, 4) | inferred |
| 265 | 0x536460 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2bc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2bc, 4) | inferred |
| 266 | 0x536460 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2bc, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2bc, 4) | inferred |
| 267 | 0x536468 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 268 | 0x53646c | (register, 0x5020, 4) = int2float((register, 0x40a8, 4)) | (register, 0x5020, 4) | (register, 0x40a8, 4) | inferred |
| 269 | 0x536470 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 270 | 0x536474 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 271 | 0x536478 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 272 | 0x536478 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3e4ccccd, 4) | inferred |
| 273 | 0x536480 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 274 | 0x536494 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 275 | 0x536498 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 276 | 0x536498 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 277 | 0x5364a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 278 | 0x5364a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 279 | 0x5364ac | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 280 | 0x5364ac | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 281 | 0x5364c0 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 282 | 0x5364c0 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 283 | 0x5364d0 | (ram, 0x329450, 8)((ram, 0xb062d8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (register, 0x5060, 4), (const, 0x3f333333, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062d8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 284 | 0x5364d0 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x343, 4) | inferred |
| 285 | 0x5364d0 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5040, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5040, 4), (const, 0x343, 4) | inferred |
| 286 | 0x5364d0 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5020, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5020, 4), (const, 0x343, 4) | inferred |
| 287 | 0x5364d0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x343, 4) | inferred |
| 288 | 0x5364d0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x343, 4) | inferred |
| 289 | 0x5364d0 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x343, 4) | inferred |
| 290 | 0x5364d0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x343, 4) | inferred |
| 291 | 0x5364d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x343, 4) | inferred |
| 292 | 0x5364d0 | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x343, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x343, 4) | inferred |
| 293 | 0x5364d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x343, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x343, 4) | inferred |
| 294 | 0x5364d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x343, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x343, 4) | inferred |
| 295 | 0x5364d0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x343, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x343, 4) | inferred |
| 296 | 0x5364d4 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 297 | 0x5364dc | (unique, 0x2400, 1) = int_slessequal((unique, 0x3c500, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (unique, 0x3c500, 4), (unique, 0x22f00, 4) | inferred |
| 298 | 0x5364dc | if ((unique, 0x2400, 1)) goto (ram, 0x536420, 1) |  | (ram, 0x536420, 1), (unique, 0x2400, 1) | inferred |
| 299 | 0x5364e0 | (ram, 0xb062d8, 8) = phi((ram, 0xb062d8, 8), (ram, 0xb062d8, 8)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (ram, 0xb062d8, 8) | inferred |
| 300 | 0x5364e0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 301 | 0x5364e0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 302 | 0x5364e0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 303 | 0x536500 | return  |  | (const, 0x0, 8) | inferred |
| 304 | 0x536500 | (ram, 0xb062d8, 8) = copy((ram, 0xb062d8, 8)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8) | inferred |
| 305 | 0x536500 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 306 | 0x536500 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 307 | 0x536500 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 308 | 0x536500 | (ram, 0xb062d8, 8) = copy((ram, 0xb062d8, 8)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8) | inferred |
| 309 | 0x536500 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 310 | 0x536500 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 311 | 0x536500 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 312 | 0x536500 | return  |  | (const, 0x0, 8) | inferred |
| 313 | 0x536500 | (ram, 0xb062d8, 8) = copy((ram, 0xb062d8, 8)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8) | inferred |
| 314 | 0x536500 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 315 | 0x536500 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 316 | 0x536500 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 317 | 0x536500 | return  |  | (const, 0x0, 8) | inferred |
| 318 | 0x536500 | (ram, 0xb062d8, 8) = copy((ram, 0xb062d8, 8)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8) | inferred |
| 319 | 0x536500 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 320 | 0x536500 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 321 | 0x536500 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 322 | 0x536500 | return  |  | (const, 0x0, 8) | inferred |
| 323 | 0x536500 | (ram, 0xb062d8, 8) = copy((ram, 0xb062d8, 8)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8) | inferred |
| 324 | 0x536500 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 325 | 0x536500 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 326 | 0x536500 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 327 | 0x536500 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x536168\n0x5361d4"]
    BB1["Block 1\n0x5361d4\n0x5361d4"]
    BB2["Block 2\n0x5361d4\n0x536204"]
    BB3["Block 3\n0x5364e0\n0x536500"]
    BB4["Block 4\n0x536208\n0x536210"]
    BB5["Block 5\n0x536258\n0x536258"]
    BB6["Block 6\n0x536324\n0x53633c"]
    BB7["Block 7\n0x5364e0\n0x536500"]
    BB8["Block 8\n0x536340\n0x53635c"]
    BB9["Block 9\n0x536360\n0x536364"]
    BB10["Block 10\n0x536214\n0x536228"]
    BB11["Block 11\n0x5364e0\n0x536500"]
    BB12["Block 12\n0x53622c\n0x536248"]
    BB13["Block 13\n0x53624c\n0x536250"]
    BB14["Block 14\n0x536364\n0x536364"]
    BB15["Block 15\n0x5364e0\n0x536500"]
    BB16["Block 16\n0x53625c\n0x53629c"]
    BB17["Block 17\n0x5362a0\n0x5362c4"]
    BB18["Block 18\n0x5362c8\n0x5362c8"]
    BB19["Block 19\n0x5362cc\n0x536300"]
    BB20["Block 20\n0x536304\n0x536308"]
    BB21["Block 21\n0x53636c\n0x53636c"]
    BB22["Block 22\n0x53630c\n0x536310"]
    BB23["Block 23\n0x536314\n0x536320"]
    BB24["Block 24\n0x536370\n0x5363b4"]
    BB25["Block 25\n0x5363b4\n0x5363b4"]
    BB26["Block 26\n0x5363b4\n0x5363c4"]
    BB27["Block 27\n0x5363c8\n0x53641c"]
    BB28["Block 28\n0x536424\n0x5364dc"]
    BB29["Block 29\n0x536420\n0x536420"]
    BB30["Block 30\n0x5364e0\n0x536500"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB30
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB30
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB30
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB30
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536168 | 0x5361d4 | 0 | 2 |
| 1 | 0x5361d4 | 0x5361d4 | 1 | 1 |
| 2 | 0x5361d4 | 0x536204 | 2 | 2 |
| 3 | 0x5364e0 | 0x536500 | 1 | 0 |
| 4 | 0x536208 | 0x536210 | 1 | 2 |
| 5 | 0x536258 | 0x536258 | 1 | 2 |
| 6 | 0x536324 | 0x53633c | 1 | 2 |
| 7 | 0x5364e0 | 0x536500 | 1 | 0 |
| 8 | 0x536340 | 0x53635c | 1 | 2 |
| 9 | 0x536360 | 0x536364 | 1 | 1 |
| 10 | 0x536214 | 0x536228 | 1 | 2 |
| 11 | 0x5364e0 | 0x536500 | 1 | 0 |
| 12 | 0x53622c | 0x536248 | 1 | 2 |
| 13 | 0x53624c | 0x536250 | 1 | 1 |
| 14 | 0x536364 | 0x536364 | 2 | 2 |
| 15 | 0x5364e0 | 0x536500 | 1 | 0 |
| 16 | 0x53625c | 0x53629c | 4 | 2 |
| 17 | 0x5362a0 | 0x5362c4 | 1 | 2 |
| 18 | 0x5362c8 | 0x5362c8 | 1 | 1 |
| 19 | 0x5362cc | 0x536300 | 3 | 2 |
| 20 | 0x536304 | 0x536308 | 1 | 2 |
| 21 | 0x53636c | 0x53636c | 1 | 1 |
| 22 | 0x53630c | 0x536310 | 1 | 2 |
| 23 | 0x536314 | 0x536320 | 1 | 1 |
| 24 | 0x536370 | 0x5363b4 | 4 | 2 |
| 25 | 0x5363b4 | 0x5363b4 | 1 | 1 |
| 26 | 0x5363b4 | 0x5363c4 | 2 | 2 |
| 27 | 0x5363c8 | 0x53641c | 1 | 1 |
| 28 | 0x536424 | 0x5364dc | 2 | 2 |
| 29 | 0x536420 | 0x536420 | 1 | 1 |
| 30 | 0x5364e0 | 0x536500 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x536168\n0x536207"]
    BB1["Block 1\n0x536208\n0x536213"]
    BB2["Block 2\n0x536214\n0x53622b"]
    BB3["Block 3\n0x53622c\n0x53624b"]
    BB4["Block 4\n0x53624c\n0x536253"]
    BB5["Block 5\n0x536254\n0x536257"]
    BB6["Block 6\n0x536258\n0x53625b"]
    BB7["Block 7\n0x53625c\n0x53629f"]
    BB8["Block 8\n0x5362a0\n0x5362c7"]
    BB9["Block 9\n0x5362c8\n0x5362cb"]
    BB10["Block 10\n0x5362cc\n0x536303"]
    BB11["Block 11\n0x536304\n0x53630b"]
    BB12["Block 12\n0x53630c\n0x536313"]
    BB13["Block 13\n0x536314\n0x536323"]
    BB14["Block 14\n0x536324\n0x53633f"]
    BB15["Block 15\n0x536340\n0x53635f"]
    BB16["Block 16\n0x536360\n0x536367"]
    BB17["Block 17\n0x536368\n0x53636b"]
    BB18["Block 18\n0x53636c\n0x53636f"]
    BB19["Block 19\n0x536370\n0x5363c7"]
    BB20["Block 20\n0x5363c8\n0x53641f"]
    BB21["Block 21\n0x536420\n0x536423"]
    BB22["Block 22\n0x536424\n0x5364df"]
    BB23["Block 23\n0x5364e0\n0x536503"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB23
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB7
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x536168 | 0x536207 | 40 |
| 1 | 0x536208 | 0x536213 | 3 |
| 2 | 0x536214 | 0x53622b | 6 |
| 3 | 0x53622c | 0x53624b | 8 |
| 4 | 0x53624c | 0x536253 | 2 |
| 5 | 0x536254 | 0x536257 | 1 |
| 6 | 0x536258 | 0x53625b | 1 |
| 7 | 0x53625c | 0x53629f | 17 |
| 8 | 0x5362a0 | 0x5362c7 | 10 |
| 9 | 0x5362c8 | 0x5362cb | 1 |
| 10 | 0x5362cc | 0x536303 | 14 |
| 11 | 0x536304 | 0x53630b | 2 |
| 12 | 0x53630c | 0x536313 | 2 |
| 13 | 0x536314 | 0x536323 | 4 |
| 14 | 0x536324 | 0x53633f | 7 |
| 15 | 0x536340 | 0x53635f | 8 |
| 16 | 0x536360 | 0x536367 | 2 |
| 17 | 0x536368 | 0x53636b | 1 |
| 18 | 0x53636c | 0x53636f | 1 |
| 19 | 0x536370 | 0x5363c7 | 22 |
| 20 | 0x5363c8 | 0x53641f | 22 |
| 21 | 0x536420 | 0x536423 | 1 |
| 22 | 0x536424 | 0x5364df | 47 |
| 23 | 0x5364e0 | 0x536503 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 8 |
| 8 | 9 |
| 4 | 10 |
| 10 | 12 |
| 12 | 13 |
| 4 | 14 |
| 4 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 19 | 24 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pVeh | CVehicle * |
| parameter | lightMult | float |
| parameter | bWheelsSpinning | typedef bool8 uchar |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddWheelDust["AddWheelDust"]
    AddWheelDust_caller["AddWheelDust"]
    AddWheelDust_caller --> AddWheelDust
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    AddWheelDust -->|"call"| FindPlayerVehicle_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddWheelDust -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    AddWheelDust -->|"call"| rand_callee
    rand_callee["rand"]
    AddWheelDust -->|"call"| rand_callee
    rand_callee["rand"]
    AddWheelDust -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddWheelDust -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddWheelDust` | `Fx_c` | `0x326f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5361b0` | No | Yes | FindPlayerVehicle |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x536290` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53642c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53644c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x536460` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x5364d0` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944838` | — | — | DATA | No | Yes |
| `0x326f1c` | Fx_c::AddWheelDust | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x8734f8` | — | — | INDIRECTION | No | Yes |
| `0x8bbbf8` | — | — | DATA | No | Yes |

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

