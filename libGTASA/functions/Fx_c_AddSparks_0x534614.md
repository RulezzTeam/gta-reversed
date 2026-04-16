# Function: `AddSparks`

> **Qualified Name:** `Fx_c::AddSparks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x534614` |
| **Signature** | `void AddSparks(Fx_c * this, CVector * pos, CVector * dir, float speed, int32 num, CVector vecMoveSpeed, bool8 useGravity, float sparkSpread, float lifeMult)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 150 |
| **Body Range** | `0x534614` .. `0x53486b` |

## Function Metadata

**Comment:**

fx.cpp:547
DWARF DIE: 767a82
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddSparks(Fx_c * this, CVector * pos, CVector * dir, float speed, int32 num, CVector vecMoveSpeed, bool8 useGravity, float sparkSpread, float lifeMult)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x534614
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddSparks(Fx_c * this, CVector * pos, CVector * dir, float speed, int32 num, CVector vecMoveSpeed, bool8 useGravity, float sparkSpread, float lifeMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * TYPE: float | float
 * TYPE: CVector * | CVector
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: FxSystem_c * | FxSystem_c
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
 * TYPE: undefined4 | undefined4
 * TYPE: Fx_c * | Fx_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fx.cpp:547
   DWARF DIE: 767a82
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddSparks(Fx_c * this, CVector * pos, CVector * dir, float speed,
   int32 num, CVector vecMoveSpeed, bool8 useGravity, float sparkSpread, float lifeMult) */

void __thiscall
Fx_c::AddSparks(Fx_c *this,CVector *pos,CVector *dir,float speed,int32 num,CVector vecMoveSpeed,
               bool8 useGravity,float sparkSpread,float lifeMult)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  FxSystem_c *this_00;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  RwV3d local_c0;
  RwV3d local_b0;
  FxPrtMult_c FStack_a0;
  
                    /* Unresolved local var: float magSqr@[???]
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVector moveVec@[???]
                       Unresolved local var: float vehSpeed@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar9 = (pos->super_RwV3d).y;
  uVar10 = (pos->super_RwV3d).z;
  uVar11 = (pCVar1->m_translate).super_RwV3d.y;
  uVar12 = (pCVar1->m_translate).super_RwV3d.z;
  fVar6 = (pCVar1->m_translate).super_RwV3d.x - (pos->super_RwV3d).x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar6 = ((float)uVar11 - (float)uVar9) * ((float)uVar11 - (float)uVar9) + fVar6 * fVar6 +
          ((float)uVar12 - (float)uVar10) * ((float)uVar12 - (float)uVar10);
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 j@[???] */
  if ((fVar6 <= 22500.0) &&
     (((fVar6 <= 225.0 || (((byte)CTimer::m_FrameCounter & 1) == 0)) &&
      (FxPrtMult_c::FxPrtMult_c(&FStack_a0,1.0,1.0,1.0,1.0,1.0,0.0,lifeMult * 0.8), 0 < num)))) {
                    /* Begin: inline float GetTimeStep(void) */
    iVar5 = 0;
    fVar17 = sparkSpread + sparkSpread;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar7 = vecMoveSpeed.super_RwV3d.x * CTimer::ms_fTimeStep;
    fVar8 = vecMoveSpeed.super_RwV3d.y * CTimer::ms_fTimeStep;
    fVar6 = vecMoveSpeed.super_RwV3d.z * CTimer::ms_fTimeStep;
    do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: float d@[???]
                       Unresolved local var: CVector sparkDir@[???]
                       Unresolved local var: CVector vel@[???]
                       Unresolved local var: CVector pos2@[???] */
      fVar14 = (dir->super_RwV3d).x;
      fVar15 = (dir->super_RwV3d).y;
      fVar13 = (dir->super_RwV3d).z;
      fVar16 = 1.0 - (float)iVar5 / (float)num;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar2 = rand();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar3 = rand();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar4 = rand();
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      local_b0.x = (fVar14 + (fVar17 * (float)iVar2 * 4.656613e-10 - sparkSpread)) * speed;
      local_b0.y = (fVar15 + (fVar17 * (float)iVar3 * 4.656613e-10 - sparkSpread)) * speed;
      local_b0.z = (fVar13 + (fVar17 * (float)iVar4 * 4.656613e-10 - sparkSpread)) * speed;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_c0.x = (pos->super_RwV3d).x - fVar16 * fVar7;
      local_c0.y = (pos->super_RwV3d).y - fVar16 * fVar8;
      local_c0.z = (pos->super_RwV3d).z - fVar16 * fVar6;
      this_00 = g_fx.m_fxSysSpark2;
      if (useGravity != '\0') {
        this_00 = g_fx.m_fxSysSpark;
      }
      FxSystem_c::AddParticle
                (this_00,&local_c0,&local_b0,fVar16 * 0.05,&FStack_a0,-1.0,1.2,0.6,'\0');
      iVar5 = iVar5 + 1;
    } while (num != iVar5);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x534614` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x534614` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x534614` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x534654` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x534654` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x534654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x534660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x534664` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x534668` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x534668` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000221, 8), (unique, 0x10000229, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x534668` | **COPY** | `(unique, 0x10000221, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x534668` | **COPY** | `(unique, 0x10000229, 8)` | `(unique, 0x10000241, 8)` | Direct copy/assignment of a value |
| 12 | `0x534668` | **CAST** | `(unique, 0x10000241, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x53466c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 14 | `0x53466c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53466c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x534670` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 17 | `0x534670` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x534670` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x534670` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x534674` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x534674` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x534674` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x534674` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x534674` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8)` | Load value from memory address |
| 25 | `0x534674` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8)` | Load value from memory address |
| 26 | `0x534678` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x534678` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x534678` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x534678` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x534678` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x534678` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000211, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x534678` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 33 | `0x534678` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000219, 8)` | Load value from memory address |
| 34 | `0x534680` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 35 | `0x534688` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000249, 4), (unique, 0x1000024d, 4)` | Floating-point subtraction |
| 36 | `0x534688` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000251, 4), (unique, 0x10000255, 4)` | Floating-point subtraction |
| 37 | `0x534688` | **CAST** | `(unique, 0x10000249, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 38 | `0x534688` | **CAST** | `(unique, 0x1000024d, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 39 | `0x534688` | **CAST** | `(unique, 0x10000251, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 40 | `0x534688` | **CAST** | `(unique, 0x10000255, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 41 | `0x534690` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 42 | `0x534690` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 43 | `0x534694` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 44 | `0x534694` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x53469c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 46 | `0x5346b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x46afc800, 4)` | Floating-point less-than-or-equal |
| 47 | `0x5346b0` | **CBRANCH** | `` | `(ram, 0x534844, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5346c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43610000, 4)` | Floating-point less-than-or-equal |
| 49 | `0x5346c0` | **CBRANCH** | `` | `(ram, 0x5346d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5346d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x5346d0` | **CBRANCH** | `` | `(ram, 0x534844, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5346d0` | **INT_AND** | `(unique, 0x1000008d, 1)` | `(ram, 0xcdc590, 1), (const, 0x1, 1)` | Bitwise AND |
| 53 | `0x5346dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5346e0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 55 | `0x5346fc` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (co...` | Direct function call |
| 56 | `0x5346fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5346fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5346fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5346fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5346fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5346fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5346fc` | **INDIRECT** | `(ram, 0xb062f8, 8)` | `(ram, 0xb062f8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5346fc` | **INDIRECT** | `(ram, 0xb06300, 8)` | `(ram, 0xb06300, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5346fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5346fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5346fc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x534704` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 68 | `0x534704` | **CBRANCH** | `` | `(ram, 0x534844, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x534710` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4018, 4)` | P-code operation |
| 70 | `0x534734` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x534738` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point addition |
| 72 | `0x53475c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 73 | `0x534764` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 74 | `0x534768` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 75 | `0x534770` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x534770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x534770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x534770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x534770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x534770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x534770` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x534770` | **MULTIEQUAL** | `(ram, 0xb062f8, 8)` | `(ram, 0xb062f8, 8), (ram, 0xb062f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x534770` | **MULTIEQUAL** | `(ram, 0xb06300, 8)` | `(ram, 0xb06300, 8), (ram, 0xb06300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x534770` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x534770` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x534770` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x534774` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 88 | `0x534774` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x534774` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x534774` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x534774` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x534774` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x534778` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x534778` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x534778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x53477c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 97 | `0x534780` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 98 | `0x534788` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 99 | `0x53478c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 100 | `0x53478c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x53478c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x53478c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x53478c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x53478c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x53478c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x53478c` | **INDIRECT** | `(ram, 0xb062f8, 8)` | `(ram, 0xb062f8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x53478c` | **INDIRECT** | `(ram, 0xb06300, 8)` | `(ram, 0xb06300, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x53478c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x53478c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x53478c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x534790` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 112 | `0x534794` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 113 | `0x534798` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 114 | `0x534798` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 115 | `0x53479c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 116 | `0x5347a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 117 | `0x5347a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5347a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5347a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5347a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5347a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5347a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5347a0` | **INDIRECT** | `(ram, 0xb062f8, 8)` | `(ram, 0xb062f8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5347a0` | **INDIRECT** | `(ram, 0xb06300, 8)` | `(ram, 0xb06300, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5347a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5347a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5347a0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5347a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 129 | `0x5347a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 130 | `0x5347ac` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 131 | `0x5347ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 132 | `0x5347b0` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 133 | `0x5347b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 134 | `0x5347b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5347b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5347b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5347b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5347b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5347b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5347b4` | **INDIRECT** | `(ram, 0xb062f8, 8)` | `(ram, 0xb062f8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5347b4` | **INDIRECT** | `(ram, 0xb06300, 8)` | `(ram, 0xb06300, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5347b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5347b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5347b4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5347b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 146 | `0x5347bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 147 | `0x5347c0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 148 | `0x5347c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 149 | `0x5347c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 150 | `0x5347c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 151 | `0x5347cc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 152 | `0x5347d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 153 | `0x5347dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 154 | `0x5347dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 155 | `0x5347dc` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5347dc` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5347dc` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5347dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000110, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5347e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x5347e4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5347e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5347e8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 163 | `0x5347e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 164 | `0x5347f0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 165 | `0x5347f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 166 | `0x5347fc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 167 | `0x5347fc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 168 | `0x534804` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 169 | `0x534804` | **CBRANCH** | `` | `(ram, 0x534810, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 170 | `0x534804` | **COPY** | `(unique, 0x10000231, 8)` | `(ram, 0xb06300, 8)` | Direct copy/assignment of a value |
| 171 | `0x53480c` | **BRANCH** | `` | `(ram, 0x534814, 1)` | Unconditional jump to target address |
| 172 | `0x53480c` | **COPY** | `(unique, 0x10000239, 8)` | `(ram, 0xb062f8, 8)` | Direct copy/assignment of a value |
| 173 | `0x534814` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000239, 8), (unique, 0x10000231, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x53481c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x534820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x534824` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 177 | `0x534828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x534834` | **CALL** | `` | `(ram, 0x329450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 179 | `0x534834` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x534834` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x534834` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x534834` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x534834` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x534834` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x534834` | **INDIRECT** | `(ram, 0xb062f8, 8)` | `(ram, 0xb062f8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x534834` | **INDIRECT** | `(ram, 0xb06300, 8)` | `(ram, 0xb06300, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x534834` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x534834` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x534834` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x534838` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 191 | `0x53483c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 192 | `0x534840` | **CBRANCH** | `` | `(ram, 0x534770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x534844` | **MULTIEQUAL** | `(ram, 0xb062f8, 8)` | `(ram, 0xb062f8, 8), (ram, 0xb062f8, 8), (ram, 0xb062f8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x534844` | **MULTIEQUAL** | `(ram, 0xb06300, 8)` | `(ram, 0xb06300, 8), (ram, 0xb06300, 8), (ram, 0xb06300, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x534844` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x534844` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x534844` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x534868` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 199 | `0x534868` | **COPY** | `(ram, 0xb062f8, 8)` | `(ram, 0xb062f8, 8)` | Direct copy/assignment of a value |
| 200 | `0x534868` | **COPY** | `(ram, 0xb06300, 8)` | `(ram, 0xb06300, 8)` | Direct copy/assignment of a value |
| 201 | `0x534868` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 202 | `0x534868` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 203 | `0x534868` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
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
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (register, 0x51a0, 4) | ? | — | 357 | 429 | 72 |
| fVar14 | (register, 0x5180, 4) | ? | — | 351 | 406 | 55 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 295 | 446 | 151 |
| pos | (register, 0x4008, 8) | ? | — | 1912 | 1950 | 38 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 383 | 563 | 180 |
| speed | (register, 0x5000, 4) | ? | — | 457 | 467 | 10 |
| dir | (register, 0x4010, 8) | ? | — | 1917 | 1920 | 3 |
| vecMoveSpeed | (VARIABLE, 0x0, 12) | ? | — | 692 | 695 | 3 |
| num | (register, 0x4018, 4) | ? | — | 259 | 595 | 336 |
| sparkSpread | (register, 0x5080, 4) | ? | — | 295 | 447 | 152 |
| useGravity | (register, 0x4020, 1) | ? | — | 526 | 526 | 0 |
| lifeMult | (register, 0x50a0, 4) | ? | — | 219 | 219 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 389 | 390 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 759 | 1958 | 1199 |
| pCVar1 | (unique, 0x10000221, 8) | ? | — | 759 | 1964 | 1205 |
| pCVar1 | (unique, 0x10000229, 8) | ? | — | 759 | 1965 | 1206 |
| iVar4 | (register, 0x4000, 4) | ? | — | 435 | 436 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 412 | 413 | 1 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 587 | 1598 | 1011 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 368 | 1598 | 1230 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 1597 | 1598 | 1 |
| this_00 | (unique, 0x10000231, 8) | ? | — | 862 | 1966 | 1104 |
| this_00 | (unique, 0x10000239, 8) | ? | — | 862 | 1967 | 1105 |
| this_00 | (register, 0x4000, 8) | ? | — | 583 | 862 | 279 |
| fVar7 | (register, 0x5020, 4) | ? | — | 323 | 502 | 179 |
| local_c0 | (register, 0x5000, 4) | ? | — | 503 | 1708 | 1205 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1704 | 1704 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1704 | 1710 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1705 | 1710 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1705 | 1706 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1706 | 1707 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1707 | 1707 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1708 | 1710 | 2 |
| fVar6 | (register, 0x5000, 4) | ? | — | 117 | 141 | 24 |
| fVar6 | (register, 0x5000, 4) | ? | — | 148 | 192 | 44 |
| fVar6 | (register, 0x5000, 4) | ? | — | 335 | 522 | 187 |
| uVar9 | (register, 0x5040, 4) | ? | — | 1953 | 1970 | 17 |
| fVar8 | (register, 0x5020, 4) | ? | — | 330 | 510 | 180 |
| uVar11 | (register, 0x5060, 4) | ? | — | 1962 | 1969 | 7 |
| uVar10 | (register, 0x5044, 4) | ? | — | 1954 | 1972 | 18 |
| fVar13 | (register, 0x5160, 4) | ? | — | 363 | 452 | 89 |
| local_b0 | (register, 0x5000, 4) | ? | — | 467 | 1743 | 1276 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 1739 | 1739 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 1739 | 1745 | 6 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 1740 | 1745 | 5 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 1740 | 1741 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 1741 | 1742 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 1742 | 1742 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 1743 | 1745 | 2 |
| uVar12 | (register, 0x5064, 4) | ? | — | 1963 | 1971 | 8 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | CVector * | 1 |
| speed | float | 1 |
| dir | CVector * | 1 |
| vecMoveSpeed | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| num | typedef int32 sdword | 1 |
| sparkSpread | float | 1 |
| useGravity | typedef bool8 uchar | 1 |
| lifeMult | float | 1 |
| this | Fx_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x534668 | PTRSUB@0x534670, PTRSUB@0x534678, PTRSUB@0x534678 |
| iVar5 | (register, 0x40b8, 4) | 0x534770 | INT2FLOAT@0x53477c, INT_ADD@0x534838 |
| this_00 | (register, 0x4000, 8) | 0x534814 | CALL@0x534834 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x534770 | INDIRECT@0x53478c |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x534770 | INDIRECT@0x53478c |

### SSA Def-Use Graph

Nodes: 51 | Edges: 116

## Decompiler AST

Nodes: 420 | Edges: 419

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x534614 | — |
| block_1 | BlockNode | B1 | 0x534668 | — |
| block_2 | BlockNode | B2 | 0x534668 | — |
| block_3 | BlockNode | B3 | 0x5346b4 | — |
| block_4 | BlockNode | B4 | 0x5346c4 | — |
| block_5 | BlockNode | B5 | 0x5346d4 | — |
| block_6 | BlockNode | B6 | 0x534708 | — |
| block_7 | BlockNode | B7 | 0x534770 | — |
| block_8 | BlockNode | B8 | 0x534808 | — |
| block_9 | BlockNode | B9 | 0x534814 | — |
| block_10 | BlockNode | B10 | 0x534844 | — |
| stmt_0 | StmtNode | assignment | 0x534614 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x534614 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x534614 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x534654 | 3 |
| expr_7 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x534654 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x534654 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x534660 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x534664 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x534668 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x534668 | 9 |
| expr_19 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000221, 8), (unique, 0x10000229, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x534668 | 10 |
| expr_21 | ExprNode | (unique, 0x10000221, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x534668 | 11 |
| expr_23 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000241, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x534668 | 12 |
| expr_25 | ExprNode | (unique, 0x10000241, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | load | 0x53466c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53466c | 14 |
| expr_29 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53466c | 15 |
| expr_31 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x534670 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x534670 | 17 |
| expr_35 | ExprNode | (unique, 0x10000159, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x534670 | 18 |
| expr_37 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x534670 | 19 |
| expr_39 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x534674 | 20 |
| expr_41 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x534674 | 21 |
| expr_43 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x534674 | 22 |
| expr_45 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x534674 | 23 |
| expr_47 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x534674 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001d9, 8) | — | — |
| stmt_50 | StmtNode | load | 0x534674 | 25 |
| expr_51 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100001e9, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x534678 | 26 |
| expr_53 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x534678 | 27 |
| expr_55 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x534678 | 28 |
| expr_57 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x534678 | 29 |
| expr_59 | ExprNode | (unique, 0x10000209, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x534678 | 30 |
| expr_61 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x534678 | 31 |
| expr_63 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000211, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x534678 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_66 | StmtNode | load | 0x534678 | 33 |
| expr_67 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000219, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x534680 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x534688 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (unique, 0x10000249, 4), (unique, 0x1000024d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x534688 | 36 |
| expr_73 | ExprNode | (register, 0x5024, 4) (unique, 0x10000251, 4), (unique, 0x10000255, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x534688 | 37 |
| expr_75 | ExprNode | (unique, 0x10000249, 4) (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x534688 | 38 |
| expr_77 | ExprNode | (unique, 0x1000024d, 4) (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x534688 | 39 |
| expr_79 | ExprNode | (unique, 0x10000251, 4) (register, 0x5064, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x534688 | 40 |
| expr_81 | ExprNode | (unique, 0x10000255, 4) (register, 0x5044, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x534690 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x534690 | 42 |
| expr_85 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x534694 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x534694 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x53469c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5346b0 | 46 |
| expr_93 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x46afc800, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5346b0 | 47 |
| expr_95 | ExprNode | None (ram, 0x534844, 1), (unique, 0x2800, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5346c0 | 48 |
| expr_97 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x43610000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5346c0 | 49 |
| expr_99 | ExprNode | None (ram, 0x5346d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5346d0 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008d, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x5346d0 | 51 |
| expr_103 | ExprNode | None (ram, 0x534844, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5346d0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000008d, 1) (ram, 0xcdc590, 1), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5346dc | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5346e0 | 54 |
| expr_109 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_110 | StmtNode | call | 0x5346fc | 55 |
| expr_111 | ExprNode | None (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (const... | — | — |
| stmt_112 | StmtNode | assignment | 0x5346fc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xf8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5346fc | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xf8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5346fc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xf8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5346fc | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xf8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5346fc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xf8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5346fc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xf8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5346fc | 62 |
| expr_125 | ExprNode | (ram, 0xb062f8, 8) (ram, 0xb062f8, 8), (const, 0xf8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5346fc | 63 |
| expr_127 | ExprNode | (ram, 0xb06300, 8) (ram, 0xb06300, 8), (const, 0xf8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5346fc | 64 |
| expr_129 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5346fc | 65 |
| expr_131 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5346fc | 66 |
| expr_133 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xf8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x534704 | 67 |
| expr_135 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x534704 | 68 |
| expr_137 | ExprNode | None (ram, 0x534844, 1), (unique, 0x2400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x534710 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x4018, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x534734 | 70 |
| expr_141 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x534738 | 71 |
| expr_143 | ExprNode | (register, 0x51e0, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x53475c | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x534764 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x534768 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x534770 | 75 |
| expr_151 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x534770 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x534770 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x534770 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x534770 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x534770 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x534770 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x534770 | 82 |
| expr_165 | ExprNode | (ram, 0xb062f8, 8) (ram, 0xb062f8, 8), (ram, 0xb062f8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x534770 | 83 |
| expr_167 | ExprNode | (ram, 0xb06300, 8) (ram, 0xb06300, 8), (ram, 0xb06300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x534770 | 84 |
| expr_169 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x534770 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x534770 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_174 | StmtNode | load | 0x534774 | 87 |
| expr_175 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_176 | StmtNode | load | 0x534774 | 88 |
| expr_177 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x534774 | 89 |
| expr_179 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x534774 | 90 |
| expr_181 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x534774 | 91 |
| expr_183 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x534774 | 92 |
| expr_185 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e8, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | load | 0x534778 | 93 |
| expr_187 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x534778 | 94 |
| expr_189 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x534778 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x53477c | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x40b8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x534780 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x534788 | 98 |
| expr_197 | ExprNode | (register, 0x51c0, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | call | 0x53478c | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x53478c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x185, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x53478c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x185, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x53478c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x185, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x53478c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x185, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x53478c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x185, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x53478c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x185, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x53478c | 106 |
| expr_213 | ExprNode | (ram, 0xb062f8, 8) (ram, 0xb062f8, 8), (const, 0x185, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x53478c | 107 |
| expr_215 | ExprNode | (ram, 0xb06300, 8) (ram, 0xb06300, 8), (const, 0x185, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x53478c | 108 |
| expr_217 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x185, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x53478c | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x185, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x53478c | 110 |
| expr_221 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x185, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x534790 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x534794 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x534798 | 113 |
| expr_227 | ExprNode | (unique, 0x199c00, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x534798 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x53479c | 115 |
| expr_231 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | call | 0x5347a0 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5347a0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x19c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5347a0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x19c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5347a0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x19c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5347a0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x19c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5347a0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x19c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5347a0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x19c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5347a0 | 123 |
| expr_247 | ExprNode | (ram, 0xb062f8, 8) (ram, 0xb062f8, 8), (const, 0x19c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5347a0 | 124 |
| expr_249 | ExprNode | (ram, 0xb06300, 8) (ram, 0xb06300, 8), (const, 0x19c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5347a0 | 125 |
| expr_251 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x19c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5347a0 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x19c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5347a0 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x19c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5347a4 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5347a8 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5347ac | 130 |
| expr_261 | ExprNode | (unique, 0x199c00, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5347ac | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5347b0 | 132 |
| expr_265 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | call | 0x5347b4 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5347b4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1b3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5347b4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x1b3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5347b4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1b3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5347b4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1b3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5347b4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1b3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5347b4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1b3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5347b4 | 140 |
| expr_281 | ExprNode | (ram, 0xb062f8, 8) (ram, 0xb062f8, 8), (const, 0x1b3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5347b4 | 141 |
| expr_283 | ExprNode | (ram, 0xb06300, 8) (ram, 0xb06300, 8), (const, 0x1b3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5347b4 | 142 |
| expr_285 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5347b4 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1b3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5347b4 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x1b3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5347b8 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5347bc | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5347c0 | 147 |
| expr_295 | ExprNode | (unique, 0x199c00, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5347c0 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5347c4 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5347c8 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5347cc | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5347d0 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | load | 0x5347dc | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_308 | StmtNode | load | 0x5347dc | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5347dc | 155 |
| expr_311 | ExprNode | (unique, 0x10000108, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5347dc | 156 |
| expr_313 | ExprNode | (unique, 0x10000110, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5347dc | 157 |
| expr_315 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5347dc | 158 |
| expr_317 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000110, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | load | 0x5347e4 | 159 |
| expr_319 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5347e4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000120, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5347e4 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5347e8 | 162 |
| expr_325 | ExprNode | (unique, 0x190f00, 4) (register, 0x51c0, 4), (register, 0x5020, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5347e8 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5347f0 | 164 |
| expr_329 | ExprNode | (unique, 0x190f00, 4) (register, 0x51c0, 4), (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5347f0 | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5347fc | 166 |
| expr_333 | ExprNode | (unique, 0x190f00, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5347fc | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x534804 | 168 |
| expr_337 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x534804 | 169 |
| expr_339 | ExprNode | None (ram, 0x534810, 1), (unique, 0x31500, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x534804 | 170 |
| expr_341 | ExprNode | (unique, 0x10000231, 8) (ram, 0xb06300, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x53480c | 171 |
| expr_343 | ExprNode | None (ram, 0x534814, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x53480c | 172 |
| expr_345 | ExprNode | (unique, 0x10000239, 8) (ram, 0xb062f8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x534814 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (unique, 0x10000239, 8), (unique, 0x10000231, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x53481c | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x534820 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x534824 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x534828 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_356 | StmtNode | call | 0x534834 | 178 |
| expr_357 | ExprNode | None (ram, 0x329450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_358 | StmtNode | assignment | 0x534834 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5000, 4), (const, 0x247, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x534834 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5020, 4), (const, 0x247, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x534834 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5040, 4), (const, 0x247, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x534834 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5020, 4), (const, 0x247, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x534834 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5040, 4), (const, 0x247, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x534834 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5000, 4), (const, 0x247, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x534834 | 185 |
| expr_371 | ExprNode | (ram, 0xb062f8, 8) (ram, 0xb062f8, 8), (const, 0x247, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x534834 | 186 |
| expr_373 | ExprNode | (ram, 0xb06300, 8) (ram, 0xb06300, 8), (const, 0x247, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x534834 | 187 |
| expr_375 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x247, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x534834 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x247, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x534834 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x247, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x534838 | 190 |
| expr_381 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x53483c | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (unique, 0x22f00, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x534840 | 192 |
| expr_385 | ExprNode | None (ram, 0x534770, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x534844 | 193 |
| expr_387 | ExprNode | (ram, 0xb062f8, 8) (ram, 0xb062f8, 8), (ram, 0xb062f8, 8), (ram, 0xb062f8, 8)... | — | — |
| stmt_388 | StmtNode | assignment | 0x534844 | 194 |
| expr_389 | ExprNode | (ram, 0xb06300, 8) (ram, 0xb06300, 8), (ram, 0xb06300, 8), (ram, 0xb06300, 8)... | — | — |
| stmt_390 | StmtNode | assignment | 0x534844 | 195 |
| expr_391 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_392 | StmtNode | assignment | 0x534844 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_394 | StmtNode | assignment | 0x534844 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)... | — | — |
| stmt_396 | StmtNode | return | 0x534868 | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x534868 | 199 |
| expr_399 | ExprNode | (ram, 0xb062f8, 8) (ram, 0xb062f8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x534868 | 200 |
| expr_401 | ExprNode | (ram, 0xb06300, 8) (ram, 0xb06300, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x534868 | 201 |
| expr_403 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x534868 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x534868 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x534614 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x534614 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x534614 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x534654 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 4 | 0x534654 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x534654 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 6 | 0x534660 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 7 | 0x534664 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 8 | 0x534668 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x534668 | (unique, 0x3b500, 8) = phi((unique, 0x10000221, 8), (unique, 0x10000229, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000221, 8), (unique, 0x10000229, 8) | inferred |
| 10 | 0x534668 | (unique, 0x10000221, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000221, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x534668 | (unique, 0x10000229, 8) = copy((unique, 0x10000241, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000241, 8) | inferred |
| 12 | 0x534668 | (unique, 0x10000241, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000241, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x53466c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 14 | 0x53466c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x53466c | (unique, 0x10000151, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x534670 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 17 | 0x534670 | (unique, 0x10000159, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 18 | 0x534670 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 19 | 0x534670 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 20 | 0x534674 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x534674 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x4, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0x4, 8) | inferred |
| 22 | 0x534674 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x534674 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x8, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0x8, 8) | inferred |
| 24 | 0x534674 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001d9, 8) | exact |
| 25 | 0x534674 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100001e9, 8) | exact |
| 26 | 0x534678 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x534678 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 28 | 0x534678 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x4, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0x4, 8) | inferred |
| 29 | 0x534678 | (unique, 0x10000209, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x534678 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 31 | 0x534678 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x8, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000211, 8), (const, 0x8, 8) | inferred |
| 32 | 0x534678 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 33 | 0x534678 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000219, 8) | exact |
| 34 | 0x534680 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x534688 | (register, 0x5020, 4) = float_sub((unique, 0x10000249, 4), (unique, 0x1000024d, 4)) | (register, 0x5020, 4) | (unique, 0x10000249, 4), (unique, 0x1000024d, 4) | inferred |
| 36 | 0x534688 | (register, 0x5024, 4) = float_sub((unique, 0x10000251, 4), (unique, 0x10000255, 4)) | (register, 0x5024, 4) | (unique, 0x10000251, 4), (unique, 0x10000255, 4) | inferred |
| 37 | 0x534688 | (unique, 0x10000249, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000249, 4) | (register, 0x5060, 4) | inferred |
| 38 | 0x534688 | (unique, 0x1000024d, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000024d, 4) | (register, 0x5040, 4) | inferred |
| 39 | 0x534688 | (unique, 0x10000251, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000251, 4) | (register, 0x5064, 4) | inferred |
| 40 | 0x534688 | (unique, 0x10000255, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000255, 4) | (register, 0x5044, 4) | inferred |
| 41 | 0x534690 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x534690 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 43 | 0x534694 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x534694 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x53469c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 46 | 0x5346b0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x46afc800, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x46afc800, 4) | inferred |
| 47 | 0x5346b0 | if ((unique, 0x2800, 1)) goto (ram, 0x534844, 1) |  | (ram, 0x534844, 1), (unique, 0x2800, 1) | inferred |
| 48 | 0x5346c0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43610000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x43610000, 4) | inferred |
| 49 | 0x5346c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5346d4, 1) |  | (ram, 0x5346d4, 1), (unique, 0x2b00, 1) | inferred |
| 50 | 0x5346d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008d, 1), (const, 0x0, 1) | inferred |
| 51 | 0x5346d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x534844, 1) |  | (ram, 0x534844, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x5346d0 | (unique, 0x1000008d, 1) = int_and((ram, 0xcdc590, 1), (const, 0x1, 1)) | (unique, 0x1000008d, 1) | (ram, 0xcdc590, 1), (const, 0x1, 1) | inferred |
| 53 | 0x5346dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 54 | 0x5346e0 | (register, 0x50c0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f4ccccd, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (const, 0x3f4ccccd, 4) | inferred |
| 55 | 0x5346fc | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 4), (register, 0x50c0, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (... | inferred |
| 56 | 0x5346fc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xf8, 4) | inferred |
| 57 | 0x5346fc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xf8, 4) | inferred |
| 58 | 0x5346fc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xf8, 4) | inferred |
| 59 | 0x5346fc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xf8, 4) | inferred |
| 60 | 0x5346fc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xf8, 4) | inferred |
| 61 | 0x5346fc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xf8, 4) | inferred |
| 62 | 0x5346fc | (ram, 0xb062f8, 8) = indirect((ram, 0xb062f8, 8), (const, 0xf8, 4)) | (ram, 0xb062f8, 8) | (ram, 0xb062f8, 8), (const, 0xf8, 4) | inferred |
| 63 | 0x5346fc | (ram, 0xb06300, 8) = indirect((ram, 0xb06300, 8), (const, 0xf8, 4)) | (ram, 0xb06300, 8) | (ram, 0xb06300, 8), (const, 0xf8, 4) | inferred |
| 64 | 0x5346fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf8, 4) | inferred |
| 65 | 0x5346fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf8, 4) | inferred |
| 66 | 0x5346fc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xf8, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xf8, 4) | inferred |
| 67 | 0x534704 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 68 | 0x534704 | if ((unique, 0x2400, 1)) goto (ram, 0x534844, 1) |  | (ram, 0x534844, 1), (unique, 0x2400, 1) | inferred |
| 69 | 0x534710 | (register, 0x5000, 4) = int2float((register, 0x4018, 4)) | (register, 0x5000, 4) | (register, 0x4018, 4) | inferred |
| 70 | 0x534734 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x534738 | (register, 0x51e0, 4) = float_add((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x51e0, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 72 | 0x53475c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 73 | 0x534764 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (ram, 0xcdc580, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (ram, 0xcdc580, 4) | inferred |
| 74 | 0x534768 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (ram, 0xcdc580, 4) | inferred |
| 75 | 0x534770 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 76 | 0x534770 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 77 | 0x534770 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 78 | 0x534770 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 79 | 0x534770 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 80 | 0x534770 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 81 | 0x534770 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 82 | 0x534770 | (ram, 0xb062f8, 8) = phi((ram, 0xb062f8, 8), (ram, 0xb062f8, 8)) | (ram, 0xb062f8, 8) | (ram, 0xb062f8, 8), (ram, 0xb062f8, 8) | inferred |
| 83 | 0x534770 | (ram, 0xb06300, 8) = phi((ram, 0xb06300, 8), (ram, 0xb06300, 8)) | (ram, 0xb06300, 8) | (ram, 0xb06300, 8), (ram, 0xb06300, 8) | inferred |
| 84 | 0x534770 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 85 | 0x534770 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 86 | 0x534770 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 87 | 0x534774 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 88 | 0x534774 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x534774 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 90 | 0x534774 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 91 | 0x534774 | (unique, 0x10000179, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 92 | 0x534774 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e8, 8), (const, 0x4, 8) | inferred |
| 93 | 0x534778 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x534778 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 95 | 0x534778 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0x8, 8) | inferred |
| 96 | 0x53477c | (register, 0x5000, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5000, 4) | (register, 0x40b8, 4) | inferred |
| 97 | 0x534780 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x534788 | (register, 0x51c0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x53478c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 100 | 0x53478c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x185, 4) | inferred |
| 101 | 0x53478c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x185, 4) | inferred |
| 102 | 0x53478c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x185, 4) | inferred |
| 103 | 0x53478c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x185, 4) | inferred |
| 104 | 0x53478c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x185, 4) | inferred |
| 105 | 0x53478c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x185, 4) | inferred |
| 106 | 0x53478c | (ram, 0xb062f8, 8) = indirect((ram, 0xb062f8, 8), (const, 0x185, 4)) | (ram, 0xb062f8, 8) | (ram, 0xb062f8, 8), (const, 0x185, 4) | inferred |
| 107 | 0x53478c | (ram, 0xb06300, 8) = indirect((ram, 0xb06300, 8), (const, 0x185, 4)) | (ram, 0xb06300, 8) | (ram, 0xb06300, 8), (const, 0x185, 4) | inferred |
| 108 | 0x53478c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x185, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x185, 4) | inferred |
| 109 | 0x53478c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x185, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x185, 4) | inferred |
| 110 | 0x53478c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x185, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x185, 4) | inferred |
| 111 | 0x534790 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 112 | 0x534794 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 113 | 0x534798 | (unique, 0x199c00, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x534798 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 115 | 0x53479c | (register, 0x5180, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x5347a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 117 | 0x5347a0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x19c, 4) | inferred |
| 118 | 0x5347a0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x19c, 4) | inferred |
| 119 | 0x5347a0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x19c, 4) | inferred |
| 120 | 0x5347a0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x19c, 4) | inferred |
| 121 | 0x5347a0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x19c, 4) | inferred |
| 122 | 0x5347a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x19c, 4) | inferred |
| 123 | 0x5347a0 | (ram, 0xb062f8, 8) = indirect((ram, 0xb062f8, 8), (const, 0x19c, 4)) | (ram, 0xb062f8, 8) | (ram, 0xb062f8, 8), (const, 0x19c, 4) | inferred |
| 124 | 0x5347a0 | (ram, 0xb06300, 8) = indirect((ram, 0xb06300, 8), (const, 0x19c, 4)) | (ram, 0xb06300, 8) | (ram, 0xb06300, 8), (const, 0x19c, 4) | inferred |
| 125 | 0x5347a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19c, 4) | inferred |
| 126 | 0x5347a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19c, 4) | inferred |
| 127 | 0x5347a0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x19c, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x19c, 4) | inferred |
| 128 | 0x5347a4 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 129 | 0x5347a8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 130 | 0x5347ac | (unique, 0x199c00, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x5347ac | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 132 | 0x5347b0 | (register, 0x51a0, 4) = float_add((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x5347b4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 134 | 0x5347b4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1b3, 4) | inferred |
| 135 | 0x5347b4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1b3, 4) | inferred |
| 136 | 0x5347b4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1b3, 4) | inferred |
| 137 | 0x5347b4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1b3, 4) | inferred |
| 138 | 0x5347b4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1b3, 4) | inferred |
| 139 | 0x5347b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b3, 4) | inferred |
| 140 | 0x5347b4 | (ram, 0xb062f8, 8) = indirect((ram, 0xb062f8, 8), (const, 0x1b3, 4)) | (ram, 0xb062f8, 8) | (ram, 0xb062f8, 8), (const, 0x1b3, 4) | inferred |
| 141 | 0x5347b4 | (ram, 0xb06300, 8) = indirect((ram, 0xb06300, 8), (const, 0x1b3, 4)) | (ram, 0xb06300, 8) | (ram, 0xb06300, 8), (const, 0x1b3, 4) | inferred |
| 142 | 0x5347b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b3, 4) | inferred |
| 143 | 0x5347b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b3, 4) | inferred |
| 144 | 0x5347b4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1b3, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1b3, 4) | inferred |
| 145 | 0x5347b8 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 146 | 0x5347bc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 147 | 0x5347c0 | (unique, 0x199c00, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x5347c0 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 149 | 0x5347c4 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x5347c8 | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x5347cc | (register, 0x5040, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x5347d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x5347dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 154 | 0x5347dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 155 | 0x5347dc | (unique, 0x10000108, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5347dc | (unique, 0x10000110, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5347dc | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5347dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000110, 8), (const, 0x4, 8) | inferred |
| 159 | 0x5347e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x5347e4 | (unique, 0x10000120, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5347e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x8, 8) | inferred |
| 162 | 0x5347e8 | (unique, 0x190f00, 4) = float_mult((register, 0x51c0, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 163 | 0x5347e8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 164 | 0x5347f0 | (unique, 0x190f00, 4) = float_mult((register, 0x51c0, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 165 | 0x5347f0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 166 | 0x5347fc | (unique, 0x190f00, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x5347fc | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 168 | 0x534804 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 169 | 0x534804 | if ((unique, 0x31500, 1)) goto (ram, 0x534810, 1) |  | (ram, 0x534810, 1), (unique, 0x31500, 1) | inferred |
| 170 | 0x534804 | (unique, 0x10000231, 8) = copy((ram, 0xb06300, 8)) | (unique, 0x10000231, 8) | (ram, 0xb06300, 8) | inferred |
| 171 | 0x53480c | branch((ram, 0x534814, 1)) |  | (ram, 0x534814, 1) | inferred |
| 172 | 0x53480c | (unique, 0x10000239, 8) = copy((ram, 0xb062f8, 8)) | (unique, 0x10000239, 8) | (ram, 0xb062f8, 8) | inferred |
| 173 | 0x534814 | (register, 0x4000, 8) = phi((unique, 0x10000239, 8), (unique, 0x10000231, 8)) | (register, 0x4000, 8) | (unique, 0x10000239, 8), (unique, 0x10000231, 8) | inferred |
| 174 | 0x53481c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 175 | 0x534820 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 176 | 0x534824 | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (const, 0x3d4ccccd, 4) | inferred |
| 177 | 0x534828 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 178 | 0x534834 | (ram, 0x329450, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 179 | 0x534834 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x247, 4) | inferred |
| 180 | 0x534834 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x247, 4) | inferred |
| 181 | 0x534834 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0x247, 4) | inferred |
| 182 | 0x534834 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5020, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5020, 4), (const, 0x247, 4) | inferred |
| 183 | 0x534834 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5040, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5040, 4), (const, 0x247, 4) | inferred |
| 184 | 0x534834 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x247, 4) | inferred |
| 185 | 0x534834 | (ram, 0xb062f8, 8) = indirect((ram, 0xb062f8, 8), (const, 0x247, 4)) | (ram, 0xb062f8, 8) | (ram, 0xb062f8, 8), (const, 0x247, 4) | inferred |
| 186 | 0x534834 | (ram, 0xb06300, 8) = indirect((ram, 0xb06300, 8), (const, 0x247, 4)) | (ram, 0xb06300, 8) | (ram, 0xb06300, 8), (const, 0x247, 4) | inferred |
| 187 | 0x534834 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x247, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x247, 4) | inferred |
| 188 | 0x534834 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x247, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x247, 4) | inferred |
| 189 | 0x534834 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x247, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x247, 4) | inferred |
| 190 | 0x534838 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 191 | 0x53483c | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (unique, 0x22f00, 4) | inferred |
| 192 | 0x534840 | if ((register, 0x108, 1)) goto (ram, 0x534770, 1) |  | (ram, 0x534770, 1), (register, 0x108, 1) | inferred |
| 193 | 0x534844 | (ram, 0xb062f8, 8) = phi((ram, 0xb062f8, 8), (ram, 0xb062f8, 8), (ram, 0xb062f8, 8), (ram, 0xb062f8, 8)) | (ram, 0xb062f8, 8) | (ram, 0xb062f8, 8), (ram, 0xb062f8, 8), (ram, 0xb062f8, 8), (ram, 0... | inferred |
| 194 | 0x534844 | (ram, 0xb06300, 8) = phi((ram, 0xb06300, 8), (ram, 0xb06300, 8), (ram, 0xb06300, 8), (ram, 0xb06300, 8)) | (ram, 0xb06300, 8) | (ram, 0xb06300, 8), (ram, 0xb06300, 8), (ram, 0xb06300, 8), (ram, 0... | inferred |
| 195 | 0x534844 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 196 | 0x534844 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 197 | 0x534844 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 198 | 0x534868 | return  |  | (const, 0x0, 8) | inferred |
| 199 | 0x534868 | (ram, 0xb062f8, 8) = copy((ram, 0xb062f8, 8)) | (ram, 0xb062f8, 8) | (ram, 0xb062f8, 8) | inferred |
| 200 | 0x534868 | (ram, 0xb06300, 8) = copy((ram, 0xb06300, 8)) | (ram, 0xb06300, 8) | (ram, 0xb06300, 8) | inferred |
| 201 | 0x534868 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 202 | 0x534868 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 203 | 0x534868 | (ram, 0xcdc590, 1) = copy((ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x534614\n0x534668"]
    BB1["Block 1\n0x534668\n0x534668"]
    BB2["Block 2\n0x534668\n0x5346b0"]
    BB3["Block 3\n0x5346b4\n0x5346c0"]
    BB4["Block 4\n0x5346c4\n0x5346d0"]
    BB5["Block 5\n0x5346d4\n0x534704"]
    BB6["Block 6\n0x534708\n0x53476c"]
    BB7["Block 7\n0x534770\n0x534804"]
    BB8["Block 8\n0x534808\n0x53480c"]
    BB9["Block 9\n0x534814\n0x534840"]
    BB10["Block 10\n0x534844\n0x534868"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x534614 | 0x534668 | 0 | 2 |
| 1 | 0x534668 | 0x534668 | 1 | 1 |
| 2 | 0x534668 | 0x5346b0 | 2 | 2 |
| 3 | 0x5346b4 | 0x5346c0 | 1 | 2 |
| 4 | 0x5346c4 | 0x5346d0 | 1 | 2 |
| 5 | 0x5346d4 | 0x534704 | 2 | 2 |
| 6 | 0x534708 | 0x53476c | 1 | 1 |
| 7 | 0x534770 | 0x534804 | 2 | 2 |
| 8 | 0x534808 | 0x53480c | 1 | 1 |
| 9 | 0x534814 | 0x534840 | 2 | 2 |
| 10 | 0x534844 | 0x534868 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x534614\n0x5346b3"]
    BB1["Block 1\n0x5346b4\n0x5346c3"]
    BB2["Block 2\n0x5346c4\n0x5346d3"]
    BB3["Block 3\n0x5346d4\n0x534707"]
    BB4["Block 4\n0x534708\n0x53476f"]
    BB5["Block 5\n0x534770\n0x534807"]
    BB6["Block 6\n0x534808\n0x53480f"]
    BB7["Block 7\n0x534810\n0x534813"]
    BB8["Block 8\n0x534814\n0x534843"]
    BB9["Block 9\n0x534844\n0x53486b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x534614 | 0x5346b3 | 40 |
| 1 | 0x5346b4 | 0x5346c3 | 4 |
| 2 | 0x5346c4 | 0x5346d3 | 4 |
| 3 | 0x5346d4 | 0x534707 | 13 |
| 4 | 0x534708 | 0x53476f | 26 |
| 5 | 0x534770 | 0x534807 | 38 |
| 6 | 0x534808 | 0x53480f | 2 |
| 7 | 0x534810 | 0x534813 | 1 |
| 8 | 0x534814 | 0x534843 | 12 |
| 9 | 0x534844 | 0x53486b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 2 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | CVector * |
| parameter | speed | float |
| parameter | dir | CVector * |
| parameter | vecMoveSpeed | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | num | typedef int32 sdword |
| parameter | sparkSpread | float |
| parameter | useGravity | typedef bool8 uchar |
| parameter | lifeMult | float |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddSparks["AddSparks"]
    AddSparks_caller["AddSparks"]
    AddSparks_caller --> AddSparks
    AddBulletImpact_caller["AddBulletImpact"]
    AddBulletImpact_caller --> AddSparks
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddSparks -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    AddSparks -->|"call"| rand_callee
    rand_callee["rand"]
    AddSparks -->|"call"| rand_callee
    rand_callee["rand"]
    AddSparks -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddSparks -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSparks` | `Fx_c` | `0x32ae50` |
| `AddBulletImpact` | `Fx_c` | `0x5349f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x5346fc` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53478c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5347a0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5347b4` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x534834` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9467d8` | — | — | DATA | No | Yes |
| `0x32ae5c` | Fx_c::AddSparks | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x873498` | — | — | INDIRECTION | No | Yes |
| `0x8bb970` | — | — | DATA | No | Yes |
| `0x534b74` | Fx_c::AddBulletImpact | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |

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

