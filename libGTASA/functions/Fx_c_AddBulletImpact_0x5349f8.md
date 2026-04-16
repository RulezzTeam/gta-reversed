# Function: `AddBulletImpact`

> **Qualified Name:** `Fx_c::AddBulletImpact`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5349f8` |
| **Signature** | `void AddBulletImpact(Fx_c * this, CVector * pos, CVector * dir, int32 surfaceId, int32 num, float lightMult)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 194 |
| **Body Range** | `0x5349f8` .. `0x534cff` |

## Function Metadata

**Comment:**

fx.cpp:646
DWARF DIE: 767e53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddBulletImpact(Fx_c * this, CVector * pos, CVector * dir, int32 surfaceId, int32 num, float lightMult)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5349f8
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddBulletImpact(Fx_c * this, CVector * pos, CVector * dir, int32 surfaceId, int32 num, float lightMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBulletFx @ 0x329f70 | SurfaceInfos_c
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: AddSparks @ 0x534614 | Fx_c
 * CALLEE: AddWood @ 0x534334 | Fx_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fx.cpp:646
   DWARF DIE: 767e53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddBulletImpact(Fx_c * this, CVector * pos, CVector * dir, int32
   surfaceId, int32 num, float lightMult) */

void __thiscall
Fx_c::AddBulletImpact
          (Fx_c *this,CVector *pos,CVector *dir,int32 surfaceId,int32 num,float lightMult)

{
  CSimpleTransform *pCVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  RwV3d local_a0;
  FxPrtMult_c local_90;
  
                    /* Unresolved local var: int32 bulletFx@[???]
                       Unresolved local var: float magSqr@[???]
                       Unresolved local var: CVector vec@[???] */
  uVar2 = SurfaceInfos_c::GetBulletFx(&g_surfaceInfos,surfaceId);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if ((uVar2 != 0) &&
     (uVar6 = (pCVar1->m_translate).super_RwV3d.y, uVar7 = (pCVar1->m_translate).super_RwV3d.z,
     uVar8 = (pos->super_RwV3d).y, uVar9 = (pos->super_RwV3d).z,
     fVar5 = (pCVar1->m_translate).super_RwV3d.x - (pos->super_RwV3d).x,
     ((float)uVar6 - (float)uVar8) * ((float)uVar6 - (float)uVar8) + fVar5 * fVar5 +
     ((float)uVar7 - (float)uVar9) * ((float)uVar7 - (float)uVar9) <= 22500.0)) {
    switch(uVar2) {
    case 1:
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: float sparkSpeed@[???]
                       Unresolved local var: FxPrtMult_c fxMultsSmoke@[???]
                       Unresolved local var: int32 numLoops@[???]
                       Unresolved local var: CVector vecMoveSpeed@[???] */
      AddSparks((Fx_c *)(ulong)uVar2,pos,dir,3.0,num,(CVector)ZEXT412(0),'\x01',0.4,1.0);
      FxPrtMult_c::FxPrtMult_c(&local_90,1.0,1.0,1.0,0.15,0.4,0.0,0.075);
      if (num < 8) {
        iVar3 = 2;
      }
      else {
        iVar3 = 1;
        local_90.m_alpha = local_90.m_alpha + local_90.m_alpha;
      }
      iVar4 = 0;
      do {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: int32 i@[???] */
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysSmoke2,&pos->super_RwV3d,&dir->super_RwV3d,(float)iVar4 * 0.05 + 0.0,
                   &local_90,-1.0,lightMult,0.6,'\0');
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
      break;
    case 2:
    case 4:
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: FxPrtMult_c fxMultsDust@[???]
                       Unresolved local var: int32 numLoops@[???] */
      FxPrtMult_c::FxPrtMult_c(&local_90,0.81,0.67,0.57,0.15,0.4,0.0,0.3);
      if (uVar2 == 4) {
        local_90.m_blue = 0.6;
        local_90.m_red = 0.6;
        local_90.m_green = 0.6;
      }
      if (num < 8) {
        iVar3 = 4;
      }
      else {
        iVar3 = 2;
        local_90.m_alpha = local_90.m_alpha + local_90.m_alpha;
      }
      iVar4 = 0;
      do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_3_0_0
                       Unresolved local var: CVector speed@[???]
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        local_a0.x = (dir->super_RwV3d).x * 0.3;
        local_a0.y = (dir->super_RwV3d).y * 0.3;
        local_a0.z = (dir->super_RwV3d).z * 0.3;
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysSand,&pos->super_RwV3d,&local_a0,(float)iVar4 * 0.05 + 0.0,&local_90,
                   -1.0,lightMult,0.6,'\0');
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
      break;
    case 3:
      AddWood((Fx_c *)(ulong)uVar2,pos,dir,(int)((float)num * 0.5),1.0);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5349f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x534a38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329f70, 8), (unique, 0x100000e9, 8), (register, 0x4018, 4)` | Direct function call |
| 2 | `0x534a38` | **INT_ZEXT** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x534a38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x534a38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x534a38` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x534a38` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x534a38` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x534a38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x534a38` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x534a38` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000249, 8)` | Type cast without changing bit representation |
| 11 | `0x534a4c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x534a4c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x534a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x534a50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x534a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x534a58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x534a58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000239, 8), (unique, 0x10000241, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x534a58` | **COPY** | `(unique, 0x10000239, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x534a58` | **COPY** | `(unique, 0x10000241, 8)` | `(unique, 0x10000251, 8)` | Direct copy/assignment of a value |
| 20 | `0x534a58` | **CAST** | `(unique, 0x10000251, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x534a5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x534a5c` | **CBRANCH** | `` | `(ram, 0x534cdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x534a60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8)` | Load value from memory address |
| 24 | `0x534a60` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x534a60` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x534a60` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x534a64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 28 | `0x534a64` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x534a64` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x534a68` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x534a68` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x534a68` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x534a68` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x534a68` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x534a68` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x534a68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8)` | Load value from memory address |
| 37 | `0x534a68` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000211, 8)` | Load value from memory address |
| 38 | `0x534a6c` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x534a6c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000219, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x534a6c` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x534a6c` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000229, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x534a6c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 43 | `0x534a6c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000231, 8)` | Load value from memory address |
| 44 | `0x534a78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 45 | `0x534a7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000259, 4), (unique, 0x1000025d, 4)` | Floating-point subtraction |
| 46 | `0x534a7c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000261, 4), (unique, 0x10000265, 4)` | Floating-point subtraction |
| 47 | `0x534a7c` | **CAST** | `(unique, 0x10000259, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 48 | `0x534a7c` | **CAST** | `(unique, 0x1000025d, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 49 | `0x534a7c` | **CAST** | `(unique, 0x10000261, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 50 | `0x534a7c` | **CAST** | `(unique, 0x10000265, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 51 | `0x534a80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 52 | `0x534a80` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 53 | `0x534a84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 54 | `0x534a84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x534a8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 56 | `0x534a94` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x46afc800, 4)` | Floating-point less-than-or-equal |
| 57 | `0x534a94` | **CBRANCH** | `` | `(ram, 0x534cdc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 58 | `0x534ab4` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 59 | `0x534ae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x534af4` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f4f5c29, 4), (co...` | Direct function call |
| 61 | `0x534af4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x534af4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x534af4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x534af4` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x534af4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x534af4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x534af8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 68 | `0x534afc` | **CBRANCH** | `` | `(ram, 0x534b20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x534b18` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 70 | `0x534b1c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 71 | `0x534b1c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 72 | `0x534b1c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 73 | `0x534b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x534b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x534b24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4020, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 76 | `0x534b24` | **CBRANCH** | `` | `(ram, 0x534c00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x534b2c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 78 | `0x534b30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point addition |
| 79 | `0x534b38` | **BRANCH** | `` | `(ram, 0x534c04, 1)` | Unconditional jump to target address |
| 80 | `0x534b74` | **CALL** | `` | `(ram, 0x534614, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 81 | `0x534b74` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x534b74` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x534b74` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x534b74` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x534b74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x534b74` | **CAST** | `(unique, 0x10000271, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 87 | `0x534b88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x534ba0` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (co...` | Direct function call |
| 89 | `0x534ba0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x534ba0` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x534ba0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x534ba0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x534ba8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4020, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 94 | `0x534ba8` | **CBRANCH** | `` | `(ram, 0x534c80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x534bb0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 96 | `0x534bb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point addition |
| 97 | `0x534bbc` | **BRANCH** | `` | `(ram, 0x534c84, 1)` | Unconditional jump to target address |
| 98 | `0x534bc0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4020, 4)` | P-code operation |
| 99 | `0x534bec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 100 | `0x534bf0` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 101 | `0x534bfc` | **CALL** | `` | `(ram, 0x534334, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 102 | `0x534bfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x534bfc` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x534bfc` | **COPY** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8)` | Direct copy/assignment of a value |
| 105 | `0x534bfc` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x534bfc` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 107 | `0x534bfc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x534bfc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 109 | `0x534c00` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 110 | `0x534c04` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x534c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x534c1c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x534c28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 114 | `0x534c28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 115 | `0x534c28` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x534c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x534c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x534c28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x534c28` | **MULTIEQUAL** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (ram, 0xb062d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x534c28` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x534c28` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x534c28` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x534c28` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x534c28` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x534c28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000149, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x534c2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x534c2c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x534c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000159, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x534c34` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 130 | `0x534c38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 131 | `0x534c3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 132 | `0x534c40` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 133 | `0x534c4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 134 | `0x534c4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 135 | `0x534c54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x534c6c` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062d8, 8), (unique, 0x10000269, 8), (reg...` | Direct function call |
| 137 | `0x534c6c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x534c6c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x534c6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x534c6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x534c6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x534c6c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x534c6c` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x534c6c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x534c6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x534c6c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x534c70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 148 | `0x534c78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 149 | `0x534c78` | **CBRANCH** | `` | `(ram, 0x534c28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 150 | `0x534c80` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 151 | `0x534c84` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x534c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x534c9c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x534ca4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x534ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x534ca4` | **MULTIEQUAL** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (ram, 0xb062d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x534ca4` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x534ca4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x534ca8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 160 | `0x534cac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 161 | `0x534cac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 162 | `0x534cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x534ccc` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x1000027d, 8), (uni...` | Direct function call |
| 164 | `0x534ccc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x534ccc` | **INDIRECT** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x534ccc` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x534ccc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x534ccc` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x534ccc` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x534cd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 171 | `0x534cd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 172 | `0x534cd8` | **CBRANCH** | `` | `(ram, 0x534ca4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 173 | `0x534cdc` | **MULTIEQUAL** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8), (ram, 0xb062d8, 8), (ram, 0xb062d8, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x534cdc` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x534cdc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x534cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 177 | `0x534cfc` | **COPY** | `(ram, 0xb062d8, 8)` | `(ram, 0xb062d8, 8)` | Direct copy/assignment of a value |
| 178 | `0x534cfc` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 179 | `0x534cfc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| RETURN | Return from current function |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pos | (register, 0x4008, 8) | ? | — | 572 | 2334 | 1762 |
| surfaceId | (register, 0x4018, 4) | ? | — | 51 | 51 | 0 |
| dir | (register, 0x4010, 8) | ? | — | 572 | 2335 | 1763 |
| lightMult | (register, 0x5000, 4) | ? | — | 470 | 749 | 279 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| num | (register, 0x4020, 4) | ? | — | 354 | 678 | 324 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2064 | 2064 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2064 | 2066 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2066 | 2074 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2074 | 2321 | 247 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2071 | 2074 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2067 | 2071 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2067 | 2071 | 4 |
| local_a0 | (register, 0x5000, 4) | ? | — | 426 | 2037 | 1611 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2037 | 2037 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 871 | 2308 | 1437 |
| pCVar1 | (unique, 0x10000239, 8) | ? | — | 871 | 2324 | 1453 |
| pCVar1 | (unique, 0x10000241, 8) | ? | — | 871 | 2325 | 1454 |
| uVar2 | (register, 0x4000, 4) | ? | — | 51 | 980 | 929 |
| uVar7 | (register, 0x5044, 4) | ? | — | 2313 | 2330 | 17 |
| uVar8 | (register, 0x5060, 4) | ? | — | 2319 | 2329 | 10 |
| uVar9 | (register, 0x5064, 4) | ? | — | 2320 | 2331 | 11 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 487 | 2009 | 1522 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 2007 | 2009 | 2 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 2008 | 2009 | 1 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 766 | 2027 | 1261 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 2025 | 2027 | 2 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 2026 | 2027 | 1 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 474 | 1983 | 1509 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 753 | 2016 | 1263 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 421 | 1983 | 1562 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 1982 | 1983 | 1 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 721 | 2016 | 1295 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 2015 | 2016 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 117 | 132 | 15 |
| uVar6 | (register, 0x5040, 4) | ? | — | 2312 | 2328 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | CVector * | 1 |
| surfaceId | typedef int32 sdword | 1 |
| dir | CVector * | 1 |
| lightMult | float | 1 |
| this | Fx_c * | 1 |
| num | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x534b20 | MULTIEQUAL@0x534c28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x534c28 | INDIRECT@0x534c6c |
| pCVar1 | (unique, 0x3b500, 8) | 0x534a58 | PTRSUB@0x534a60, PTRSUB@0x534a68, PTRSUB@0x534a68 |
| iVar3 | (register, 0x40a8, 4) | 0x534c04 | INT_SLESS@0x534c78 |
| iVar3 | (register, 0x40a8, 4) | 0x534c84 | INT_SLESS@0x534cd8 |
| iVar4 | (register, 0x40b0, 4) | 0x534c28 | INT2FLOAT@0x534c34, INT_ADD@0x534c70 |
| iVar4 | (register, 0x40b0, 4) | 0x534ca4 | INT2FLOAT@0x534ca8, INT_ADD@0x534cd0 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 88

## Decompiler AST

Nodes: 380 | Edges: 379

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5349f8 | — |
| block_1 | BlockNode | B1 | 0x534a58 | — |
| block_2 | BlockNode | B2 | 0x534a58 | — |
| block_3 | BlockNode | B3 | 0x534a60 | — |
| block_4 | BlockNode | B4 | 0x534a98 | — |
| block_5 | BlockNode | B5 | 0x534bc0 | — |
| block_6 | BlockNode | B6 | 0x534ab8 | — |
| block_7 | BlockNode | B7 | 0x534b00 | — |
| block_8 | BlockNode | B8 | 0x534b20 | — |
| block_9 | BlockNode | B9 | 0x534c00 | — |
| block_10 | BlockNode | B10 | 0x534b28 | — |
| block_11 | BlockNode | B11 | 0x534c04 | — |
| block_12 | BlockNode | B12 | 0x534c28 | — |
| block_13 | BlockNode | B13 | 0x534b3c | — |
| block_14 | BlockNode | B14 | 0x534c80 | — |
| block_15 | BlockNode | B15 | 0x534bac | — |
| block_16 | BlockNode | B16 | 0x534c84 | — |
| block_17 | BlockNode | B17 | 0x534ca4 | — |
| block_18 | BlockNode | B18 | 0x534cdc | — |
| stmt_0 | StmtNode | assignment | 0x5349f8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | call | 0x534a38 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x329f70, 8), (unique, 0x100000e9, 8), (register,... | — | — |
| stmt_4 | StmtNode | assignment | 0x534a38 | 2 |
| expr_5 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x534a38 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x33, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x534a38 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x33, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x534a38 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x33, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x534a38 | 6 |
| expr_13 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x534a38 | 7 |
| expr_15 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x534a38 | 8 |
| expr_17 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x534a38 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x534a38 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x10000249, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x534a4c | 11 |
| expr_23 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x534a4c | 12 |
| expr_25 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x534a4c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f9, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x534a50 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x534a54 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x534a58 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x534a58 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000239, 8), (unique, 0x10000241, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x534a58 | 18 |
| expr_37 | ExprNode | (unique, 0x10000239, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x534a58 | 19 |
| expr_39 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000251, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x534a58 | 20 |
| expr_41 | ExprNode | (unique, 0x10000251, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x534a5c | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x534a5c | 22 |
| expr_45 | ExprNode | None (ram, 0x534cdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x534a60 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001d9, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x534a60 | 24 |
| expr_49 | ExprNode | (unique, 0x10000181, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x534a60 | 25 |
| expr_51 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x534a60 | 26 |
| expr_53 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x534a64 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x534a64 | 28 |
| expr_57 | ExprNode | (unique, 0x10000111, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x534a64 | 29 |
| expr_59 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x534a68 | 30 |
| expr_61 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x534a68 | 31 |
| expr_63 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x534a68 | 32 |
| expr_65 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001f1, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x534a68 | 33 |
| expr_67 | ExprNode | (unique, 0x10000201, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x534a68 | 34 |
| expr_69 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x534a68 | 35 |
| expr_71 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000209, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x534a68 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001f9, 8) | — | — |
| stmt_74 | StmtNode | load | 0x534a68 | 37 |
| expr_75 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000211, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x534a6c | 38 |
| expr_77 | ExprNode | (unique, 0x10000219, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x534a6c | 39 |
| expr_79 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000219, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x534a6c | 40 |
| expr_81 | ExprNode | (unique, 0x10000229, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x534a6c | 41 |
| expr_83 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000229, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x534a6c | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_86 | StmtNode | load | 0x534a6c | 43 |
| expr_87 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000231, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x534a78 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x534a7c | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (unique, 0x10000259, 4), (unique, 0x1000025d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x534a7c | 46 |
| expr_93 | ExprNode | (register, 0x5024, 4) (unique, 0x10000261, 4), (unique, 0x10000265, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x534a7c | 47 |
| expr_95 | ExprNode | (unique, 0x10000259, 4) (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x534a7c | 48 |
| expr_97 | ExprNode | (unique, 0x1000025d, 4) (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x534a7c | 49 |
| expr_99 | ExprNode | (unique, 0x10000261, 4) (register, 0x5044, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x534a7c | 50 |
| expr_101 | ExprNode | (unique, 0x10000265, 4) (register, 0x5064, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x534a80 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x534a80 | 52 |
| expr_105 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x534a84 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x534a84 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x534a8c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x534a94 | 56 |
| expr_113 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x46afc800, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x534a94 | 57 |
| expr_115 | ExprNode | None (ram, 0x534cdc, 1), (unique, 0x2800, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x534ab4 | 58 |
| expr_117 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x534ae8 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_120 | StmtNode | call | 0x534af4 | 60 |
| expr_121 | ExprNode | None (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f4f5c29, 4), (const... | — | — |
| stmt_122 | StmtNode | assignment | 0x534af4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x13c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x534af4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x13c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x534af4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x13c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x534af4 | 64 |
| expr_129 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8), (const, 0x13c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x534af4 | 65 |
| expr_131 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x13c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x534af4 | 66 |
| expr_133 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x13c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x534af8 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x534afc | 68 |
| expr_137 | ExprNode | None (ram, 0x534b20, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x534b18 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x534b1c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x534b1c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x534b1c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x534b20 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x534b20 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x534b24 | 75 |
| expr_151 | ExprNode | (unique, 0x2400, 1) (register, 0x4020, 4), (const, 0x8, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x534b24 | 76 |
| expr_153 | ExprNode | None (ram, 0x534c00, 1), (unique, 0x2400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x534b2c | 77 |
| expr_155 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x534b30 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_158 | StmtNode | branch | 0x534b38 | 79 |
| expr_159 | ExprNode | None (ram, 0x534c04, 1) | — | — |
| stmt_160 | StmtNode | call | 0x534b74 | 80 |
| expr_161 | ExprNode | None (ram, 0x534614, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_162 | StmtNode | assignment | 0x534b74 | 81 |
| expr_163 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x534b74 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x272, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x534b74 | 83 |
| expr_167 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8), (const, 0x272, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x534b74 | 84 |
| expr_169 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x272, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x534b74 | 85 |
| expr_171 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x272, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x534b74 | 86 |
| expr_173 | ExprNode | (unique, 0x10000271, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_174 | StmtNode | assignment | 0x534b88 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_176 | StmtNode | call | 0x534ba0 | 88 |
| expr_177 | ExprNode | None (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (const... | — | — |
| stmt_178 | StmtNode | assignment | 0x534ba0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x29b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x534ba0 | 90 |
| expr_181 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8), (const, 0x29b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x534ba0 | 91 |
| expr_183 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x29b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x534ba0 | 92 |
| expr_185 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x29b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x534ba8 | 93 |
| expr_187 | ExprNode | (unique, 0x2400, 1) (register, 0x4020, 4), (const, 0x8, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x534ba8 | 94 |
| expr_189 | ExprNode | None (ram, 0x534c80, 1), (unique, 0x2400, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x534bb0 | 95 |
| expr_191 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x534bb4 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_194 | StmtNode | branch | 0x534bbc | 97 |
| expr_195 | ExprNode | None (ram, 0x534c84, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x534bc0 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x4020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x534bec | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x534bf0 | 100 |
| expr_201 | ExprNode | (register, 0x4018, 4) (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | call | 0x534bfc | 101 |
| expr_203 | ExprNode | None (ram, 0x534334, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_204 | StmtNode | return | 0x534bfc | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x534bfc | 103 |
| expr_207 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8), (const, 0x23c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x534bfc | 104 |
| expr_209 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x534bfc | 105 |
| expr_211 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x23c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x534bfc | 106 |
| expr_213 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x534bfc | 107 |
| expr_215 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x23c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x534bfc | 108 |
| expr_217 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x534c00 | 109 |
| expr_219 | ExprNode | (register, 0x40a8, 4) (const, 0x4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x534c04 | 110 |
| expr_221 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x534c04 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x534c1c | 112 |
| expr_225 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | load | 0x534c28 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_228 | StmtNode | load | 0x534c28 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x534c28 | 115 |
| expr_231 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x534c28 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x534c28 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x534c28 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x534c28 | 119 |
| expr_239 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8), (ram, 0xb062d8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x534c28 | 120 |
| expr_241 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x534c28 | 121 |
| expr_243 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x534c28 | 122 |
| expr_245 | ExprNode | (unique, 0x10000141, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x534c28 | 123 |
| expr_247 | ExprNode | (unique, 0x10000149, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x534c28 | 124 |
| expr_249 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x534c28 | 125 |
| expr_251 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000149, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | load | 0x534c2c | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x534c2c | 127 |
| expr_255 | ExprNode | (unique, 0x10000159, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x534c2c | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000159, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x534c34 | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (register, 0x40b0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x534c38 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x534c3c | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x534c40 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x534c4c | 133 |
| expr_267 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x534c4c | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x534c54 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_272 | StmtNode | call | 0x534c6c | 136 |
| expr_273 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb062d8, 8), (unique, 0x10000269, 8), (regist... | — | — |
| stmt_274 | StmtNode | assignment | 0x534c6c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x1d6, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x534c6c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4), (const, 0x1d6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x534c6c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5040, 4), (const, 0x1d6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x534c6c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1d6, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x534c6c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1d6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x534c6c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1d6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x534c6c | 143 |
| expr_287 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8), (const, 0x1d6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x534c6c | 144 |
| expr_289 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x1d6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x534c6c | 145 |
| expr_291 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x534c6c | 146 |
| expr_293 | ExprNode | (unique, 0x10000269, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x534c70 | 147 |
| expr_295 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x534c78 | 148 |
| expr_297 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x40a8, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x534c78 | 149 |
| expr_299 | ExprNode | None (ram, 0x534c28, 1), (unique, 0x2400, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x534c80 | 150 |
| expr_301 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x534c84 | 151 |
| expr_303 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x534c84 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x534c9c | 153 |
| expr_307 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x534ca4 | 154 |
| expr_309 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x534ca4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x534ca4 | 156 |
| expr_313 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8), (ram, 0xb062d8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x534ca4 | 157 |
| expr_315 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x534ca4 | 158 |
| expr_317 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x534ca8 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x40b0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x534cac | 160 |
| expr_321 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x534cac | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x534cb0 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_326 | StmtNode | call | 0x534ccc | 163 |
| expr_327 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x1000027d, 8), (unique... | — | — |
| stmt_328 | StmtNode | assignment | 0x534ccc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x2ed, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x534ccc | 165 |
| expr_331 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8), (const, 0x2ed, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x534ccc | 166 |
| expr_333 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x2ed, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x534ccc | 167 |
| expr_335 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2ed, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x534ccc | 168 |
| expr_337 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x534ccc | 169 |
| expr_339 | ExprNode | (unique, 0x10000285, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x534cd0 | 170 |
| expr_341 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x534cd8 | 171 |
| expr_343 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x40a8, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x534cd8 | 172 |
| expr_345 | ExprNode | None (ram, 0x534ca4, 1), (unique, 0x2400, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x534cdc | 173 |
| expr_347 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8), (ram, 0xb062d8, 8), (ram, 0xb062d8, 8)... | — | — |
| stmt_348 | StmtNode | assignment | 0x534cdc | 174 |
| expr_349 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)... | — | — |
| stmt_350 | StmtNode | assignment | 0x534cdc | 175 |
| expr_351 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_352 | StmtNode | return | 0x534cfc | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x534cfc | 177 |
| expr_355 | ExprNode | (ram, 0xb062d8, 8) (ram, 0xb062d8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x534cfc | 178 |
| expr_357 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x534cfc | 179 |
| expr_359 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5349f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x534a38 | (register, 0x4000, 4) = (ram, 0x329f70, 8)((unique, 0x100000e9, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x329f70, 8), (unique, 0x100000e9, 8), (register, 0x4018, 4) | inferred |
| 2 | 0x534a38 | (unique, 0x10000249, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000249, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x534a38 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x33, 4) | inferred |
| 4 | 0x534a38 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x33, 4) | inferred |
| 5 | 0x534a38 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x33, 4) | inferred |
| 6 | 0x534a38 | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x33, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x33, 4) | inferred |
| 7 | 0x534a38 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x33, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x33, 4) | inferred |
| 8 | 0x534a38 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x33, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x33, 4) | inferred |
| 9 | 0x534a38 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 10 | 0x534a38 | (register, 0x4000, 8) = cast((unique, 0x10000249, 8)) | (register, 0x4000, 8) | (unique, 0x10000249, 8) | inferred |
| 11 | 0x534a4c | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 12 | 0x534a4c | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 13 | 0x534a4c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f9, 8), (const, 0x8, 8) | inferred |
| 14 | 0x534a50 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 15 | 0x534a54 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x534a58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x534a58 | (unique, 0x3b500, 8) = phi((unique, 0x10000239, 8), (unique, 0x10000241, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000239, 8), (unique, 0x10000241, 8) | inferred |
| 18 | 0x534a58 | (unique, 0x10000239, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000239, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x534a58 | (unique, 0x10000241, 8) = copy((unique, 0x10000251, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000251, 8) | inferred |
| 20 | 0x534a58 | (unique, 0x10000251, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000251, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x534a5c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x534a5c | if ((unique, 0x31500, 1)) goto (ram, 0x534cdc, 1) |  | (ram, 0x534cdc, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x534a60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001d9, 8) | exact |
| 24 | 0x534a60 | (unique, 0x10000181, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x534a60 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 26 | 0x534a60 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 27 | 0x534a64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 28 | 0x534a64 | (unique, 0x10000111, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x534a64 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 30 | 0x534a68 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x534a68 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 32 | 0x534a68 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x4, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8), (const, 0x4, 8) | inferred |
| 33 | 0x534a68 | (unique, 0x10000201, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x534a68 | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 35 | 0x534a68 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 36 | 0x534a68 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001f9, 8) | exact |
| 37 | 0x534a68 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000211, 8) | exact |
| 38 | 0x534a6c | (unique, 0x10000219, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x534a6c | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x4, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000219, 8), (const, 0x4, 8) | inferred |
| 40 | 0x534a6c | (unique, 0x10000229, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x534a6c | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x8, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000229, 8), (const, 0x8, 8) | inferred |
| 42 | 0x534a6c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 43 | 0x534a6c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000231, 8) | exact |
| 44 | 0x534a78 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x534a7c | (register, 0x5020, 4) = float_sub((unique, 0x10000259, 4), (unique, 0x1000025d, 4)) | (register, 0x5020, 4) | (unique, 0x10000259, 4), (unique, 0x1000025d, 4) | inferred |
| 46 | 0x534a7c | (register, 0x5024, 4) = float_sub((unique, 0x10000261, 4), (unique, 0x10000265, 4)) | (register, 0x5024, 4) | (unique, 0x10000261, 4), (unique, 0x10000265, 4) | inferred |
| 47 | 0x534a7c | (unique, 0x10000259, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000259, 4) | (register, 0x5040, 4) | inferred |
| 48 | 0x534a7c | (unique, 0x1000025d, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000025d, 4) | (register, 0x5060, 4) | inferred |
| 49 | 0x534a7c | (unique, 0x10000261, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000261, 4) | (register, 0x5044, 4) | inferred |
| 50 | 0x534a7c | (unique, 0x10000265, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000265, 4) | (register, 0x5064, 4) | inferred |
| 51 | 0x534a80 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x534a80 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 53 | 0x534a84 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x534a84 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x534a8c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 56 | 0x534a94 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x46afc800, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x46afc800, 4) | inferred |
| 57 | 0x534a94 | if ((unique, 0x2800, 1)) goto (ram, 0x534cdc, 1) |  | (ram, 0x534cdc, 1), (unique, 0x2800, 1) | inferred |
| 58 | 0x534ab4 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 59 | 0x534ae8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 60 | 0x534af4 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f4f5c29, 4), (const, 0x3f2b851f, 4), (const, 0x3f11eb85, 4), (const, 0x3e19999a, 4), (const, 0x3ecccccd, 4), (const, 0x0, 4), (const, 0x3e99999a, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f4f5c29, 4), (... | inferred |
| 61 | 0x534af4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x13c, 4) | inferred |
| 62 | 0x534af4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x13c, 4) | inferred |
| 63 | 0x534af4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x13c, 4) | inferred |
| 64 | 0x534af4 | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x13c, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x13c, 4) | inferred |
| 65 | 0x534af4 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x13c, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x13c, 4) | inferred |
| 66 | 0x534af4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x13c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x13c, 4) | inferred |
| 67 | 0x534af8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 68 | 0x534afc | if ((register, 0x108, 1)) goto (ram, 0x534b20, 1) |  | (ram, 0x534b20, 1), (register, 0x108, 1) | inferred |
| 69 | 0x534b18 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x3f19999a, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x3f19999a, 4) | inferred |
| 70 | 0x534b1c | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 71 | 0x534b1c | (stack, 0xffffffffffffff70, 4) = copy((const, 0x3f19999a, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x3f19999a, 4) | inferred |
| 72 | 0x534b1c | (stack, 0xffffffffffffff74, 4) = copy((const, 0x3f19999a, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x3f19999a, 4) | inferred |
| 73 | 0x534b20 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 74 | 0x534b20 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 75 | 0x534b24 | (unique, 0x2400, 1) = int_sless((register, 0x4020, 4), (const, 0x8, 4)) | (unique, 0x2400, 1) | (register, 0x4020, 4), (const, 0x8, 4) | inferred |
| 76 | 0x534b24 | if ((unique, 0x2400, 1)) goto (ram, 0x534c00, 1) |  | (ram, 0x534c00, 1), (unique, 0x2400, 1) | inferred |
| 77 | 0x534b2c | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 78 | 0x534b30 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 79 | 0x534b38 | branch((ram, 0x534c04, 1)) |  | (ram, 0x534c04, 1) | inferred |
| 80 | 0x534b74 | (ram, 0x534614, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x40400000, 4), (register, 0x4020, 4), (unique, 0x10000271, 12), (const, 0x1, 1), (const, 0x3ecccccd, 4), (const, 0x3f800000, 4)) |  | (ram, 0x534614, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 81 | 0x534b74 | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 4)) | (VARIABLE, 0x0, 12) | (const, 0x0, 4) | inferred |
| 82 | 0x534b74 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x272, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x272, 4) | inferred |
| 83 | 0x534b74 | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x272, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x272, 4) | inferred |
| 84 | 0x534b74 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x272, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x272, 4) | inferred |
| 85 | 0x534b74 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x272, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x272, 4) | inferred |
| 86 | 0x534b74 | (unique, 0x10000271, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000271, 12) | (VARIABLE, 0x0, 12) | inferred |
| 87 | 0x534b88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 88 | 0x534ba0 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3e19999a, 4), (const, 0x3ecccccd, 4), (const, 0x0, 4), (const, 0x3d99999a, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (... | inferred |
| 89 | 0x534ba0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x29b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x29b, 4) | inferred |
| 90 | 0x534ba0 | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x29b, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x29b, 4) | inferred |
| 91 | 0x534ba0 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x29b, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x29b, 4) | inferred |
| 92 | 0x534ba0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x29b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x29b, 4) | inferred |
| 93 | 0x534ba8 | (unique, 0x2400, 1) = int_sless((register, 0x4020, 4), (const, 0x8, 4)) | (unique, 0x2400, 1) | (register, 0x4020, 4), (const, 0x8, 4) | inferred |
| 94 | 0x534ba8 | if ((unique, 0x2400, 1)) goto (ram, 0x534c80, 1) |  | (ram, 0x534c80, 1), (unique, 0x2400, 1) | inferred |
| 95 | 0x534bb0 | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 96 | 0x534bb4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 97 | 0x534bbc | branch((ram, 0x534c84, 1)) |  | (ram, 0x534c84, 1) | inferred |
| 98 | 0x534bc0 | (register, 0x5000, 4) = int2float((register, 0x4020, 4)) | (register, 0x5000, 4) | (register, 0x4020, 4) | inferred |
| 99 | 0x534bec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 100 | 0x534bf0 | (register, 0x4018, 4) = trunc((register, 0x5000, 4)) | (register, 0x4018, 4) | (register, 0x5000, 4) | inferred |
| 101 | 0x534bfc | (ram, 0x534334, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (const, 0x3f800000, 4)) |  | (ram, 0x534334, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 102 | 0x534bfc | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x534bfc | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x23c, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x23c, 4) | inferred |
| 104 | 0x534bfc | (ram, 0xb062d8, 8) = copy((ram, 0xb062d8, 8)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8) | inferred |
| 105 | 0x534bfc | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x23c, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x23c, 4) | inferred |
| 106 | 0x534bfc | (ram, 0xb062f0, 8) = copy((ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8) | inferred |
| 107 | 0x534bfc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x23c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x23c, 4) | inferred |
| 108 | 0x534bfc | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 109 | 0x534c00 | (register, 0x40a8, 4) = copy((const, 0x4, 4)) | (register, 0x40a8, 4) | (const, 0x4, 4) | inferred |
| 110 | 0x534c04 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 111 | 0x534c04 | (stack, 0xffffffffffffff7c, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 112 | 0x534c1c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x534c28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 114 | 0x534c28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 115 | 0x534c28 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 116 | 0x534c28 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 117 | 0x534c28 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 118 | 0x534c28 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 119 | 0x534c28 | (ram, 0xb062d8, 8) = phi((ram, 0xb062d8, 8), (ram, 0xb062d8, 8)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (ram, 0xb062d8, 8) | inferred |
| 120 | 0x534c28 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 121 | 0x534c28 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 122 | 0x534c28 | (unique, 0x10000141, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 123 | 0x534c28 | (unique, 0x10000149, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 124 | 0x534c28 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 125 | 0x534c28 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000149, 8), (const, 0x4, 8) | inferred |
| 126 | 0x534c2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x534c2c | (unique, 0x10000159, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 128 | 0x534c2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000159, 8), (const, 0x8, 8) | inferred |
| 129 | 0x534c34 | (register, 0x5060, 4) = int2float((register, 0x40b0, 4)) | (register, 0x5060, 4) | (register, 0x40b0, 4) | inferred |
| 130 | 0x534c38 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 131 | 0x534c3c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 132 | 0x534c40 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e99999a, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e99999a, 4) | inferred |
| 133 | 0x534c4c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3d4ccccd, 4) | inferred |
| 134 | 0x534c4c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 135 | 0x534c54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 136 | 0x534c6c | (ram, 0x329450, 8)((ram, 0xb062d8, 8), (unique, 0x10000269, 8), (register, 0x8, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (register, 0x5000, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062d8, 8), (unique, 0x10000269, 8), (r... | inferred |
| 137 | 0x534c6c | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x1d6, 4) | inferred |
| 138 | 0x534c6c | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x1d6, 4) | inferred |
| 139 | 0x534c6c | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x1d6, 4) | inferred |
| 140 | 0x534c6c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1d6, 4) | inferred |
| 141 | 0x534c6c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1d6, 4) | inferred |
| 142 | 0x534c6c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1d6, 4) | inferred |
| 143 | 0x534c6c | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x1d6, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x1d6, 4) | inferred |
| 144 | 0x534c6c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x1d6, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x1d6, 4) | inferred |
| 145 | 0x534c6c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d6, 4) | inferred |
| 146 | 0x534c6c | (unique, 0x10000269, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000269, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 147 | 0x534c70 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 148 | 0x534c78 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x40a8, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x40a8, 4) | inferred |
| 149 | 0x534c78 | if ((unique, 0x2400, 1)) goto (ram, 0x534c28, 1) |  | (ram, 0x534c28, 1), (unique, 0x2400, 1) | inferred |
| 150 | 0x534c80 | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 151 | 0x534c84 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 152 | 0x534c84 | (stack, 0xffffffffffffff7c, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 153 | 0x534c9c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 154 | 0x534ca4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 155 | 0x534ca4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 156 | 0x534ca4 | (ram, 0xb062d8, 8) = phi((ram, 0xb062d8, 8), (ram, 0xb062d8, 8)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (ram, 0xb062d8, 8) | inferred |
| 157 | 0x534ca4 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 158 | 0x534ca4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 159 | 0x534ca8 | (register, 0x5000, 4) = int2float((register, 0x40b0, 4)) | (register, 0x5000, 4) | (register, 0x40b0, 4) | inferred |
| 160 | 0x534cac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 161 | 0x534cac | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 162 | 0x534cb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 163 | 0x534ccc | (ram, 0x329450, 8)((ram, 0xb062f0, 8), (unique, 0x1000027d, 8), (unique, 0x10000285, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (register, 0x5000, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x1000027d, 8), (u... | inferred |
| 164 | 0x534ccc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2ed, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2ed, 4) | inferred |
| 165 | 0x534ccc | (ram, 0xb062d8, 8) = indirect((ram, 0xb062d8, 8), (const, 0x2ed, 4)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (const, 0x2ed, 4) | inferred |
| 166 | 0x534ccc | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x2ed, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x2ed, 4) | inferred |
| 167 | 0x534ccc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2ed, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2ed, 4) | inferred |
| 168 | 0x534ccc | (unique, 0x1000027d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000027d, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 169 | 0x534ccc | (unique, 0x10000285, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000285, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 170 | 0x534cd0 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 171 | 0x534cd8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x40a8, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x40a8, 4) | inferred |
| 172 | 0x534cd8 | if ((unique, 0x2400, 1)) goto (ram, 0x534ca4, 1) |  | (ram, 0x534ca4, 1), (unique, 0x2400, 1) | inferred |
| 173 | 0x534cdc | (ram, 0xb062d8, 8) = phi((ram, 0xb062d8, 8), (ram, 0xb062d8, 8), (ram, 0xb062d8, 8), (ram, 0xb062d8, 8), (ram, 0xb062d8, 8)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8), (ram, 0xb062d8, 8), (ram, 0xb062d8, 8), (ram, 0... | inferred |
| 174 | 0x534cdc | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0xb062f0, 8), (ram, 0... | inferred |
| 175 | 0x534cdc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 176 | 0x534cfc | return  |  | (const, 0x0, 8) | inferred |
| 177 | 0x534cfc | (ram, 0xb062d8, 8) = copy((ram, 0xb062d8, 8)) | (ram, 0xb062d8, 8) | (ram, 0xb062d8, 8) | inferred |
| 178 | 0x534cfc | (ram, 0xb062f0, 8) = copy((ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8) | inferred |
| 179 | 0x534cfc | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5349f8\n0x534a58"]
    BB1["Block 1\n0x534a58\n0x534a58"]
    BB2["Block 2\n0x534a58\n0x534a5c"]
    BB3["Block 3\n0x534a60\n0x534a94"]
    BB4["Block 4\n0x534a98\n0x534ab4"]
    BB5["Block 5\n0x534bc0\n0x534bfc"]
    BB6["Block 6\n0x534ab8\n0x534afc"]
    BB7["Block 7\n0x534b00\n0x534b1c"]
    BB8["Block 8\n0x534b20\n0x534b24"]
    BB9["Block 9\n0x534c00\n0x534c00"]
    BB10["Block 10\n0x534b28\n0x534b38"]
    BB11["Block 11\n0x534c04\n0x534c24"]
    BB12["Block 12\n0x534c28\n0x534c78"]
    BB13["Block 13\n0x534b3c\n0x534ba8"]
    BB14["Block 14\n0x534c80\n0x534c80"]
    BB15["Block 15\n0x534bac\n0x534bbc"]
    BB16["Block 16\n0x534c84\n0x534ca0"]
    BB17["Block 17\n0x534ca4\n0x534cd8"]
    BB18["Block 18\n0x534cdc\n0x534cfc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB18
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5349f8 | 0x534a58 | 0 | 2 |
| 1 | 0x534a58 | 0x534a58 | 1 | 1 |
| 2 | 0x534a58 | 0x534a5c | 2 | 2 |
| 3 | 0x534a60 | 0x534a94 | 1 | 2 |
| 4 | 0x534a98 | 0x534ab4 | 1 | 4 |
| 5 | 0x534bc0 | 0x534bfc | 1 | 0 |
| 6 | 0x534ab8 | 0x534afc | 1 | 2 |
| 7 | 0x534b00 | 0x534b1c | 1 | 1 |
| 8 | 0x534b20 | 0x534b24 | 2 | 2 |
| 9 | 0x534c00 | 0x534c00 | 1 | 1 |
| 10 | 0x534b28 | 0x534b38 | 1 | 1 |
| 11 | 0x534c04 | 0x534c24 | 2 | 1 |
| 12 | 0x534c28 | 0x534c78 | 2 | 2 |
| 13 | 0x534b3c | 0x534ba8 | 1 | 2 |
| 14 | 0x534c80 | 0x534c80 | 1 | 1 |
| 15 | 0x534bac | 0x534bbc | 1 | 1 |
| 16 | 0x534c84 | 0x534ca0 | 2 | 1 |
| 17 | 0x534ca4 | 0x534cd8 | 2 | 2 |
| 18 | 0x534cdc | 0x534cfc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5349f8\n0x534a5f"]
    BB1["Block 1\n0x534a60\n0x534a97"]
    BB2["Block 2\n0x534a98\n0x534aa3"]
    BB3["Block 3\n0x534aa4\n0x534ab3"]
    BB4["Block 4\n0x534ab4\n0x534ab7"]
    BB5["Block 5\n0x534ab8\n0x534aff"]
    BB6["Block 6\n0x534b00\n0x534b1f"]
    BB7["Block 7\n0x534b20\n0x534b27"]
    BB8["Block 8\n0x534b28\n0x534b3b"]
    BB9["Block 9\n0x534b3c\n0x534bab"]
    BB10["Block 10\n0x534bac\n0x534bbf"]
    BB11["Block 11\n0x534bc0\n0x534bff"]
    BB12["Block 12\n0x534c00\n0x534c03"]
    BB13["Block 13\n0x534c04\n0x534c27"]
    BB14["Block 14\n0x534c28\n0x534c7b"]
    BB15["Block 15\n0x534c7c\n0x534c7f"]
    BB16["Block 16\n0x534c80\n0x534c83"]
    BB17["Block 17\n0x534c84\n0x534ca3"]
    BB18["Block 18\n0x534ca4\n0x534cdb"]
    BB19["Block 19\n0x534cdc\n0x534cff"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5349f8 | 0x534a5f | 26 |
| 1 | 0x534a60 | 0x534a97 | 14 |
| 2 | 0x534a98 | 0x534aa3 | 3 |
| 3 | 0x534aa4 | 0x534ab3 | 4 |
| 4 | 0x534ab4 | 0x534ab7 | 1 |
| 5 | 0x534ab8 | 0x534aff | 18 |
| 6 | 0x534b00 | 0x534b1f | 8 |
| 7 | 0x534b20 | 0x534b27 | 2 |
| 8 | 0x534b28 | 0x534b3b | 5 |
| 9 | 0x534b3c | 0x534bab | 28 |
| 10 | 0x534bac | 0x534bbf | 5 |
| 11 | 0x534bc0 | 0x534bff | 16 |
| 12 | 0x534c00 | 0x534c03 | 1 |
| 13 | 0x534c04 | 0x534c27 | 9 |
| 14 | 0x534c28 | 0x534c7b | 21 |
| 15 | 0x534c7c | 0x534c7f | 1 |
| 16 | 0x534c80 | 0x534c83 | 1 |
| 17 | 0x534c84 | 0x534ca3 | 8 |
| 18 | 0x534ca4 | 0x534cdb | 14 |
| 19 | 0x534cdc | 0x534cff | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 4 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 2 | 18 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 4 | 0..3 | 13, 6, 5, 18 | out_edges=4 |
| indirect_branch | 4 | 0x534ab4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | CVector * |
| parameter | surfaceId | typedef int32 sdword |
| parameter | dir | CVector * |
| parameter | lightMult | float |
| parameter | this | Fx_c * |
| parameter | num | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329f70, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x534614, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x534334, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddBulletImpact["AddBulletImpact"]
    AddBulletImpact_caller["AddBulletImpact"]
    AddBulletImpact_caller --> AddBulletImpact
    GetBulletFx_callee["GetBulletFx"]
    AddBulletImpact -->|"call"| GetBulletFx_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddBulletImpact -->|"call"| FxPrtMult_c_callee
    AddSparks_callee["AddSparks"]
    AddBulletImpact -->|"call"| AddSparks_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddBulletImpact -->|"call"| FxPrtMult_c_callee
    AddWood_callee["AddWood"]
    AddBulletImpact -->|"call"| AddWood_callee
    AddParticle_callee["AddParticle"]
    AddBulletImpact -->|"call"| AddParticle_callee
    AddParticle_callee["AddParticle"]
    AddBulletImpact -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddBulletImpact` | `Fx_c` | `0x319b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBulletFx` | `SurfaceInfos_c` | `0x329f70` | `0x534a38` | No | Yes | GetBulletFx |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x534af4` | No | Yes | FxPrtMult_c |
| `AddSparks` | `Fx_c` | `0x534614` | `0x534b74` | No | No |  |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x534ba0` | No | Yes | FxPrtMult_c |
| `AddWood` | `Fx_c` | `0x534334` | `0x534bfc` | No | No |  |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x534c6c` | No | Yes | AddParticle |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x534ccc` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de38` | — | — | DATA | No | Yes |
| `0x319b1c` | Fx_c::AddBulletImpact | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x8734a8` | — | — | INDIRECTION | No | Yes |
| `0x8bb9e0` | — | — | DATA | No | Yes |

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

