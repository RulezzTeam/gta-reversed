# Function: `AddWood`

> **Qualified Name:** `Fx_c::AddWood`

| Property | Value |
| -------- | ----- |
| **Address** | `0x534334` |
| **Signature** | `void AddWood(Fx_c * this, CVector * pos, CVector * dir, int32 num, float lightMult)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 184 |
| **Body Range** | `0x534334` .. `0x534613` |

## Function Metadata

**Comment:**

fx.cpp:514
DWARF DIE: 7675fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddWood(Fx_c * this, CVector * pos, CVector * dir, int32 num, float lightMult)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x534334
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddWood(Fx_c * this, CVector * pos, CVector * dir, int32 num, float lightMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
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
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Fx_c * | Fx_c
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fx.cpp:514
   DWARF DIE: 7675fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddWood(Fx_c * this, CVector * pos, CVector * dir, int32 num,
   float lightMult) */

void __thiscall Fx_c::AddWood(Fx_c *this,CVector *pos,CVector *dir,int32 num,float lightMult)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  RwV3d local_b0;
  FxPrtMult_c local_a0;
  
                    /* Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector vec@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar4 = (pos->super_RwV3d).y;
  uVar5 = (pos->super_RwV3d).z;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar6 = (pCVar1->m_translate).super_RwV3d.y;
  uVar7 = (pCVar1->m_translate).super_RwV3d.z;
  fVar3 = (pCVar1->m_translate).super_RwV3d.x - (pos->super_RwV3d).x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 j@[???] */
  if ((((float)uVar6 - (float)uVar4) * ((float)uVar6 - (float)uVar4) + fVar3 * fVar3 +
       ((float)uVar7 - (float)uVar5) * ((float)uVar7 - (float)uVar5) <= 625.0) &&
     (FxPrtMult_c::FxPrtMult_c(&local_a0,0.5,0.25,0.0,1.0,0.3,0.0,1.0), 0 < num)) {
    do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: CVector vel@[???] */
      iVar2 = rand();
      local_a0.m_red = (float)(iVar2 % 10000) * 0.0001 * 0.120000005 + 0.13;
      iVar2 = rand();
      local_a0.m_green = (float)(iVar2 % 10000) * 0.0001 * 0.030000009 + 0.12;
      iVar2 = rand();
      local_a0.m_blue = (float)(iVar2 % 10000) * 0.0001 * 0.030000001 + 0.04;
      iVar2 = rand();
      local_a0.m_size = (float)(iVar2 % 10000) * 0.0001 * 0.3 + 0.7;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      local_b0.x = (dir->super_RwV3d).x * 4.0;
      local_b0.y = (dir->super_RwV3d).y * 4.0;
      local_b0.z = (dir->super_RwV3d).z * 4.0;
      iVar2 = rand();
      local_b0.x = local_b0.x + (float)(iVar2 % 10000) * 0.0001 * 4.0 + -2.0;
      iVar2 = rand();
      local_b0.y = local_b0.y + (float)(iVar2 % 10000) * 0.0001 * 4.0 + -2.0;
      iVar2 = rand();
      local_b0.z = local_b0.z + (float)(iVar2 % 10000) * 0.0001 * 4.0 + -2.0;
      FxSystem_c::AddParticle
                (g_fx.m_fxSysBlood,&pos->super_RwV3d,&local_b0,0.0,&local_a0,-1.0,lightMult,0.6,'\0'
                );
      num = num + -1;
    } while (num != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53436c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 1 | `0x53436c` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53436c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x534374` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x534374` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x534374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x534378` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x534378` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000291, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x534378` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x534378` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x534378` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 11 | `0x534378` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8)` | Load value from memory address |
| 12 | `0x534380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x534384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x534388` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x534388` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002e1, 8), (unique, 0x100002e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x534388` | **COPY** | `(unique, 0x100002e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x534388` | **COPY** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002f1, 8)` | Direct copy/assignment of a value |
| 18 | `0x534388` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x53438c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000281, 8)` | Load value from memory address |
| 20 | `0x53438c` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53438c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53438c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x534390` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x534390` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x534390` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x534390` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x534390` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x534390` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100002d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x534390` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 30 | `0x534390` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8)` | Load value from memory address |
| 31 | `0x53439c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 32 | `0x5343a0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100002f9, 4), (unique, 0x100002fd, 4)` | Floating-point subtraction |
| 33 | `0x5343a0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000301, 4), (unique, 0x10000305, 4)` | Floating-point subtraction |
| 34 | `0x5343a0` | **CAST** | `(unique, 0x100002f9, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 35 | `0x5343a0` | **CAST** | `(unique, 0x100002fd, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 36 | `0x5343a0` | **CAST** | `(unique, 0x10000301, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 37 | `0x5343a0` | **CAST** | `(unique, 0x10000305, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 38 | `0x5343a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x5343a8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 40 | `0x5343ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 41 | `0x5343ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x5343b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 43 | `0x5343bc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x441c4000, 4)` | Floating-point less-than-or-equal |
| 44 | `0x5343bc` | **CBRANCH** | `` | `(ram, 0x5345ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5343d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5343e8` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f000000, 4), (co...` | Direct function call |
| 47 | `0x5343e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5343e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5343e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5343e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5343e8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5343e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5343e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5343e8` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5343e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5343f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 57 | `0x5343f0` | **CBRANCH** | `` | `(ram, 0x5345ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x534464` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 59 | `0x534464` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x78c00, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x534464` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x534464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x534464` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x534464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x534464` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x534464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x534464` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x534464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x534464` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x534464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x534464` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x534464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x534464` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x534464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x534464` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x534464` | **MULTIEQUAL** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (ram, 0xb062a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x534464` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x534464` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x53447c` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 79 | `0x534480` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 80 | `0x534484` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 81 | `0x534488` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3df5c290, 4)` | Floating-point multiplication |
| 82 | `0x534488` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e051eb8, 4)` | Floating-point addition |
| 83 | `0x534490` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 84 | `0x534490` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x534490` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x534490` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x534490` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x534490` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x534490` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x534490` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x534490` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x534490` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5344a8` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 94 | `0x5344ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 95 | `0x5344b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 96 | `0x5344b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3cf5c294, 4)` | Floating-point multiplication |
| 97 | `0x5344b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3df5c28f, 4)` | Floating-point addition |
| 98 | `0x5344bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 99 | `0x5344bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5344bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5344bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5344bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5344bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5344bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5344bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5344bc` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5344bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5344d0` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 109 | `0x5344d4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 110 | `0x5344d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 111 | `0x5344dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3cf5c290, 4)` | Floating-point multiplication |
| 112 | `0x5344dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3d23d70a, 4)` | Floating-point addition |
| 113 | `0x5344e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 114 | `0x5344e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5344e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5344e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5344e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5344e4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5344e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5344e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5344e4` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5344e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5344fc` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 124 | `0x534500` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 125 | `0x534504` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 126 | `0x534508` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 127 | `0x534508` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 128 | `0x534510` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000251, 8)` | Load value from memory address |
| 129 | `0x534510` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 130 | `0x534510` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x534510` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x534510` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x534510` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x534514` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x534514` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x534514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000201, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x534518` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 138 | `0x53451c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 139 | `0x534520` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 140 | `0x53452c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 141 | `0x53452c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x53452c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x53452c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x53452c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x53452c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x53452c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x53452c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x53452c` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x53452c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x534540` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 151 | `0x534548` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 152 | `0x53454c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 153 | `0x534550` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 154 | `0x534550` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 155 | `0x534554` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)` | Floating-point addition |
| 156 | `0x53455c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 157 | `0x53455c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x53455c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x53455c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x53455c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x53455c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x53455c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x53455c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x53455c` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x53455c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x534570` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 167 | `0x534578` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 168 | `0x53457c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 169 | `0x534580` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 170 | `0x534580` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 171 | `0x534584` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5020, 4)` | Floating-point addition |
| 172 | `0x53458c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 173 | `0x53458c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x53458c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x53458c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x53458c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x53458c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x53458c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x53458c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x53458c` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x53458c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5345a4` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 183 | `0x5345a8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 184 | `0x5345ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 185 | `0x5345b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 186 | `0x5345b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 187 | `0x5345bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5020, 4)` | Floating-point addition |
| 188 | `0x5345c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5345cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5345e0` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062a8, 8), (unique, 0x10000309, 8), (uni...` | Direct function call |
| 191 | `0x5345e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5345e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5345e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5345e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5345e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5345e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5345e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5345e0` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5345e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5345e0` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x5345e4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0xffffffff, 4)` | Integer addition |
| 202 | `0x5345e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 203 | `0x5345e8` | **CBRANCH** | `` | `(ram, 0x534464, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 204 | `0x5345ec` | **MULTIEQUAL** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (ram, 0xb062a8, 8), (ram, 0xb062a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5345ec` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x534610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 207 | `0x534610` | **COPY** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8)` | Direct copy/assignment of a value |
| 208 | `0x534610` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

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
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT_SREM | Signed integer remainder / modulo |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_b0 | (register, 0x5000, 4) | ? | — | 530 | 2014 | 1484 |
| local_b0 | (register, 0x5000, 4) | ? | — | 474 | 2013 | 1539 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2008 | 2008 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2008 | 2018 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2009 | 2010 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2009 | 2018 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2010 | 2011 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2011 | 2012 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2012 | 2012 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 530 | 2013 | 1483 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2014 | 2015 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2015 | 2016 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2016 | 2018 | 2 |
| local_a0 | (register, 0x5000, 4) | ? | — | 348 | 2043 | 1695 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2041 | 2041 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2041 | 2051 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2042 | 2042 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2042 | 2051 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2043 | 2044 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2044 | 2045 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2045 | 2046 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2046 | 2047 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2047 | 2048 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2048 | 2049 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2049 | 2051 | 2 |
| pos | (register, 0x4008, 8) | ? | — | 2320 | 2372 | 52 |
| num | (unique, 0x78c00, 4) | ? | — | 662 | 1937 | 1275 |
| num | (register, 0x4018, 4) | ? | — | 219 | 1937 | 1718 |
| num | (register, 0x4098, 4) | ? | — | 662 | 1937 | 1275 |
| dir | (register, 0x4010, 8) | ? | — | 2328 | 2331 | 3 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| lightMult | (register, 0x5000, 4) | ? | — | 661 | 661 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 797 | 2359 | 1562 |
| pCVar1 | (unique, 0x100002e1, 8) | ? | — | 797 | 2365 | 1568 |
| pCVar1 | (unique, 0x100002e9, 8) | ? | — | 797 | 2366 | 1569 |
| iVar2 | (register, 0x4000, 4) | ? | — | 309 | 335 | 26 |
| iVar2 | (register, 0x4000, 4) | ? | — | 352 | 372 | 20 |
| iVar2 | (register, 0x4000, 4) | ? | — | 389 | 403 | 14 |
| iVar2 | (register, 0x4000, 4) | ? | — | 420 | 440 | 20 |
| iVar2 | (register, 0x4000, 4) | ? | — | 496 | 510 | 14 |
| iVar2 | (register, 0x4000, 4) | ? | — | 538 | 552 | 14 |
| iVar2 | (register, 0x4000, 4) | ? | — | 580 | 600 | 20 |
| fVar3 | (register, 0x5000, 4) | ? | — | 110 | 131 | 21 |
| uVar4 | (register, 0x5040, 4) | ? | — | 2354 | 2369 | 15 |
| uVar5 | (register, 0x5044, 4) | ? | — | 2355 | 2371 | 16 |
| uVar6 | (register, 0x5060, 4) | ? | — | 2363 | 2368 | 5 |
| uVar7 | (register, 0x5064, 4) | ? | — | 2364 | 2370 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | CVector * | 1 |
| num | typedef int32 sdword | 3 |
| dir | CVector * | 1 |
| this | Fx_c * | 1 |
| lightMult | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x534464 | INDIRECT@0x534464 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x534464 | INDIRECT@0x534464 |
| num | (register, 0x4098, 4) | 0x534464 | INT_ADD@0x5345e4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x534388 | PTRSUB@0x53438c, PTRSUB@0x534390, PTRSUB@0x534390 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 94

## Decompiler AST

Nodes: 425 | Edges: 424

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x534334 | — |
| block_1 | BlockNode | B1 | 0x534388 | — |
| block_2 | BlockNode | B2 | 0x534388 | — |
| block_3 | BlockNode | B3 | 0x5343c0 | — |
| block_4 | BlockNode | B4 | 0x534464 | — |
| block_5 | BlockNode | B5 | 0x5345ec | — |
| stmt_0 | StmtNode | load | 0x53436c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53436c | 1 |
| expr_3 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53436c | 2 |
| expr_5 | ExprNode | (unique, 0x10000221, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x534374 | 3 |
| expr_7 | ExprNode | (unique, 0x100001a1, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x534374 | 4 |
| expr_9 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x534374 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b1, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x534378 | 6 |
| expr_13 | ExprNode | (unique, 0x10000291, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x534378 | 7 |
| expr_15 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000291, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x534378 | 8 |
| expr_17 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x534378 | 9 |
| expr_19 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x534378 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_22 | StmtNode | load | 0x534378 | 11 |
| expr_23 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100002a9, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x534380 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x534384 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x534388 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x534388 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002e1, 8), (unique, 0x100002e9, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x534388 | 16 |
| expr_33 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x534388 | 17 |
| expr_35 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x534388 | 18 |
| expr_37 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x53438c | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000281, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53438c | 20 |
| expr_41 | ExprNode | (unique, 0x10000239, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53438c | 21 |
| expr_43 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53438c | 22 |
| expr_45 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x534390 | 23 |
| expr_47 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x534390 | 24 |
| expr_49 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x534390 | 25 |
| expr_51 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x534390 | 26 |
| expr_53 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x534390 | 27 |
| expr_55 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x534390 | 28 |
| expr_57 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100002d1, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x534390 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002c1, 8) | — | — |
| stmt_60 | StmtNode | load | 0x534390 | 30 |
| expr_61 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100002d9, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53439c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5343a0 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (unique, 0x100002f9, 4), (unique, 0x100002fd, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5343a0 | 33 |
| expr_67 | ExprNode | (register, 0x5024, 4) (unique, 0x10000301, 4), (unique, 0x10000305, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5343a0 | 34 |
| expr_69 | ExprNode | (unique, 0x100002f9, 4) (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5343a0 | 35 |
| expr_71 | ExprNode | (unique, 0x100002fd, 4) (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5343a0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000301, 4) (register, 0x5064, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5343a0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000305, 4) (register, 0x5044, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5343a8 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5343a8 | 39 |
| expr_79 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5343ac | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5343ac | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5343b4 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5343bc | 43 |
| expr_87 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x441c4000, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x5343bc | 44 |
| expr_89 | ExprNode | None (ram, 0x5345ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5343d4 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_92 | StmtNode | call | 0x5343e8 | 46 |
| expr_93 | ExprNode | None (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f000000, 4), (const... | — | — |
| stmt_94 | StmtNode | assignment | 0x5343e8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xd0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5343e8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xd0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5343e8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xd0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5343e8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xd0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5343e8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xd0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5343e8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xd0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5343e8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xd0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5343e8 | 54 |
| expr_109 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0xd0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5343e8 | 55 |
| expr_111 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5343f0 | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x5343f0 | 57 |
| expr_115 | ExprNode | None (ram, 0x5345ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | call | 0x534464 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x534464 | 59 |
| expr_119 | ExprNode | (register, 0x4098, 4) (unique, 0x78c00, 4), (register, 0x4018, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x534464 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x135, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x534464 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x534464 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x135, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x534464 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x534464 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x135, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x534464 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x534464 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x135, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x534464 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x534464 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x135, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x534464 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x534464 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x135, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x534464 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x534464 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x135, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x534464 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x534464 | 74 |
| expr_149 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x135, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x534464 | 75 |
| expr_151 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (ram, 0xb062a8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x534464 | 76 |
| expr_153 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x135, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x534464 | 77 |
| expr_155 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x53447c | 78 |
| expr_157 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x534480 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x534484 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x534488 | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3df5c290, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x534488 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3e051eb8, 4) | — | — |
| stmt_166 | StmtNode | call | 0x534490 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x534490 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x160, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x534490 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x160, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x534490 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x160, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x534490 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x160, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x534490 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x160, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x534490 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x160, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x534490 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x160, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x534490 | 91 |
| expr_183 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x160, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x534490 | 92 |
| expr_185 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x160, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5344a8 | 93 |
| expr_187 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5344ac | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5344b0 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5344b4 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3cf5c294, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5344b4 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3df5c28f, 4) | — | — |
| stmt_196 | StmtNode | call | 0x5344bc | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5344bc | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x185, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5344bc | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x185, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5344bc | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x185, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5344bc | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x185, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5344bc | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5000, 4), (const, 0x185, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5344bc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x185, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5344bc | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x185, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5344bc | 106 |
| expr_213 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x185, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5344bc | 107 |
| expr_215 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x185, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5344d0 | 108 |
| expr_217 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5344d4 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5344d8 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5344dc | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3cf5c290, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5344dc | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3d23d70a, 4) | — | — |
| stmt_226 | StmtNode | call | 0x5344e4 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5344e4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1a4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5344e4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1a4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5344e4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1a4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5344e4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1a4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5344e4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1a4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5344e4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5000, 4), (const, 0x1a4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5344e4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1a4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5344e4 | 121 |
| expr_243 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x1a4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5344e4 | 122 |
| expr_245 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1a4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5344fc | 123 |
| expr_247 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x534500 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x534504 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x534508 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x534508 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f333333, 4) | — | — |
| stmt_256 | StmtNode | load | 0x534510 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000251, 8) | — | — |
| stmt_258 | StmtNode | load | 0x534510 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x534510 | 130 |
| expr_261 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x534510 | 131 |
| expr_263 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x534510 | 132 |
| expr_265 | ExprNode | (unique, 0x10000251, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x534510 | 133 |
| expr_267 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001f1, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | load | 0x534514 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x534514 | 135 |
| expr_271 | ExprNode | (unique, 0x10000201, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x534514 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000201, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x534518 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x53451c | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x534520 | 139 |
| expr_279 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40800000, 4) | — | — |
| stmt_280 | StmtNode | call | 0x53452c | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x53452c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x1f0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x53452c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4), (const, 0x1f0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x53452c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5040, 4), (const, 0x1f0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x53452c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1f0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x53452c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1f0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x53452c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1f0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x53452c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x1f0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x53452c | 148 |
| expr_297 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x1f0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x53452c | 149 |
| expr_299 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1f0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x534540 | 150 |
| expr_301 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x534548 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (unique, 0x55700, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x53454c | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x534550 | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x534550 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xc0000000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x534554 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff50, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | call | 0x53455c | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x53455c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x21a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x53455c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x21a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x53455c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x21a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x53455c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x21a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x53455c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x21a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x53455c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x21a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x53455c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x21a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x53455c | 164 |
| expr_329 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x21a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x53455c | 165 |
| expr_331 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x21a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x534570 | 166 |
| expr_333 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x534578 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (unique, 0x55700, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x53457c | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x534580 | 169 |
| expr_339 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x534580 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xc0000000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x534584 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff54, 4), (register, 0x5020, 4) | — | — |
| stmt_344 | StmtNode | call | 0x53458c | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x53458c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x244, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x53458c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5000, 4), (const, 0x244, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x53458c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x244, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x53458c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x244, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x53458c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x244, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x53458c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x244, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x53458c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x244, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x53458c | 180 |
| expr_361 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x244, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x53458c | 181 |
| expr_363 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x244, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5345a4 | 182 |
| expr_365 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5345a8 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (unique, 0x55700, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5345ac | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5345b8 | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5345b8 | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xc0000000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5345bc | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff58, 4), (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5345c4 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5345cc | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_380 | StmtNode | call | 0x5345e0 | 190 |
| expr_381 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb062a8, 8), (unique, 0x10000309, 8), (unique... | — | — |
| stmt_382 | StmtNode | assignment | 0x5345e0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x295, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5345e0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x295, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5345e0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5000, 4), (const, 0x295, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5345e0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x295, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5345e0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x295, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5345e0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x295, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5345e0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x295, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5345e0 | 198 |
| expr_397 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x295, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5345e0 | 199 |
| expr_399 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x295, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5345e0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000309, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5345e4 | 201 |
| expr_403 | ExprNode | (unique, 0x78c00, 4) (register, 0x4098, 4), (const, 0xffffffff, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5345e8 | 202 |
| expr_405 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x5345e8 | 203 |
| expr_407 | ExprNode | None (ram, 0x534464, 1), (unique, 0x31300, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x5345ec | 204 |
| expr_409 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (ram, 0xb062a8, 8), (ram, 0xb062a8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5345ec | 205 |
| expr_411 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_412 | StmtNode | return | 0x534610 | 206 |
| expr_413 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x534610 | 207 |
| expr_415 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x534610 | 208 |
| expr_417 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53436c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 1 | 0x53436c | (unique, 0x100001a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x53436c | (unique, 0x10000221, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 3 | 0x534374 | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 4 | 0x534374 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 5 | 0x534374 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b1, 8), (const, 0x8, 8) | inferred |
| 6 | 0x534378 | (unique, 0x10000291, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x534378 | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x4, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000291, 8), (const, 0x4, 8) | inferred |
| 8 | 0x534378 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x534378 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x8, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x534378 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 11 | 0x534378 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100002a9, 8) | exact |
| 12 | 0x534380 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 13 | 0x534384 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x534388 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x534388 | (unique, 0x3b500, 8) = phi((unique, 0x100002e1, 8), (unique, 0x100002e9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002e1, 8), (unique, 0x100002e9, 8) | inferred |
| 16 | 0x534388 | (unique, 0x100002e1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002e1, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x534388 | (unique, 0x100002e9, 8) = copy((unique, 0x100002f1, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100002f1, 8) | inferred |
| 18 | 0x534388 | (unique, 0x100002f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f1, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x53438c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000281, 8) | exact |
| 20 | 0x53438c | (unique, 0x10000239, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 21 | 0x53438c | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 22 | 0x53438c | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 23 | 0x534390 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x534390 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 25 | 0x534390 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x4, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x4, 8) | inferred |
| 26 | 0x534390 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x534390 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 28 | 0x534390 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x8, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100002d1, 8), (const, 0x8, 8) | inferred |
| 29 | 0x534390 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 30 | 0x534390 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100002d9, 8) | exact |
| 31 | 0x53439c | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x5343a0 | (register, 0x5020, 4) = float_sub((unique, 0x100002f9, 4), (unique, 0x100002fd, 4)) | (register, 0x5020, 4) | (unique, 0x100002f9, 4), (unique, 0x100002fd, 4) | inferred |
| 33 | 0x5343a0 | (register, 0x5024, 4) = float_sub((unique, 0x10000301, 4), (unique, 0x10000305, 4)) | (register, 0x5024, 4) | (unique, 0x10000301, 4), (unique, 0x10000305, 4) | inferred |
| 34 | 0x5343a0 | (unique, 0x100002f9, 4) = cast((register, 0x5060, 4)) | (unique, 0x100002f9, 4) | (register, 0x5060, 4) | inferred |
| 35 | 0x5343a0 | (unique, 0x100002fd, 4) = cast((register, 0x5040, 4)) | (unique, 0x100002fd, 4) | (register, 0x5040, 4) | inferred |
| 36 | 0x5343a0 | (unique, 0x10000301, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000301, 4) | (register, 0x5064, 4) | inferred |
| 37 | 0x5343a0 | (unique, 0x10000305, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000305, 4) | (register, 0x5044, 4) | inferred |
| 38 | 0x5343a8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x5343a8 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 40 | 0x5343ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x5343ac | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x5343b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 43 | 0x5343bc | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x441c4000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x441c4000, 4) | inferred |
| 44 | 0x5343bc | if ((unique, 0x2800, 1)) goto (ram, 0x5345ec, 1) |  | (ram, 0x5345ec, 1), (unique, 0x2800, 1) | inferred |
| 45 | 0x5343d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 46 | 0x5343e8 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f000000, 4), (const, 0x3e800000, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3e99999a, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f000000, 4), (... | inferred |
| 47 | 0x5343e8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xd0, 4) | inferred |
| 48 | 0x5343e8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xd0, 4) | inferred |
| 49 | 0x5343e8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xd0, 4) | inferred |
| 50 | 0x5343e8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xd0, 4) | inferred |
| 51 | 0x5343e8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xd0, 4) | inferred |
| 52 | 0x5343e8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd0, 4) | inferred |
| 53 | 0x5343e8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd0, 4) | inferred |
| 54 | 0x5343e8 | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0xd0, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0xd0, 4) | inferred |
| 55 | 0x5343e8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd0, 4) | inferred |
| 56 | 0x5343f0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 57 | 0x5343f0 | if ((unique, 0x2400, 1)) goto (ram, 0x5345ec, 1) |  | (ram, 0x5345ec, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x534464 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 59 | 0x534464 | (register, 0x4098, 4) = phi((unique, 0x78c00, 4), (register, 0x4018, 4)) | (register, 0x4098, 4) | (unique, 0x78c00, 4), (register, 0x4018, 4) | inferred |
| 60 | 0x534464 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x135, 4) | inferred |
| 61 | 0x534464 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 62 | 0x534464 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x135, 4) | inferred |
| 63 | 0x534464 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 64 | 0x534464 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x135, 4) | inferred |
| 65 | 0x534464 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 66 | 0x534464 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x135, 4) | inferred |
| 67 | 0x534464 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 68 | 0x534464 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x135, 4) | inferred |
| 69 | 0x534464 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 70 | 0x534464 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x135, 4) | inferred |
| 71 | 0x534464 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 72 | 0x534464 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x135, 4) | inferred |
| 73 | 0x534464 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 74 | 0x534464 | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x135, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x135, 4) | inferred |
| 75 | 0x534464 | (ram, 0xb062a8, 8) = phi((ram, 0xb062a8, 8), (ram, 0xb062a8, 8)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (ram, 0xb062a8, 8) | inferred |
| 76 | 0x534464 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x135, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x135, 4) | inferred |
| 77 | 0x534464 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 78 | 0x53447c | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 79 | 0x534480 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 80 | 0x534484 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x38d1b717, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x38d1b717, 4) | inferred |
| 81 | 0x534488 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3df5c290, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3df5c290, 4) | inferred |
| 82 | 0x534488 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3e051eb8, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3e051eb8, 4) | inferred |
| 83 | 0x534490 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 84 | 0x534490 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x160, 4) | inferred |
| 85 | 0x534490 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x160, 4) | inferred |
| 86 | 0x534490 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x160, 4) | inferred |
| 87 | 0x534490 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x160, 4) | inferred |
| 88 | 0x534490 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x160, 4) | inferred |
| 89 | 0x534490 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x160, 4) | inferred |
| 90 | 0x534490 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x160, 4) | inferred |
| 91 | 0x534490 | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x160, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x160, 4) | inferred |
| 92 | 0x534490 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x160, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x160, 4) | inferred |
| 93 | 0x5344a8 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 94 | 0x5344ac | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 95 | 0x5344b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x38d1b717, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x38d1b717, 4) | inferred |
| 96 | 0x5344b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3cf5c294, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3cf5c294, 4) | inferred |
| 97 | 0x5344b4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3df5c28f, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3df5c28f, 4) | inferred |
| 98 | 0x5344bc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 99 | 0x5344bc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x185, 4) | inferred |
| 100 | 0x5344bc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x185, 4) | inferred |
| 101 | 0x5344bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x185, 4) | inferred |
| 102 | 0x5344bc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x185, 4) | inferred |
| 103 | 0x5344bc | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x185, 4) | inferred |
| 104 | 0x5344bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x185, 4) | inferred |
| 105 | 0x5344bc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x185, 4) | inferred |
| 106 | 0x5344bc | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x185, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x185, 4) | inferred |
| 107 | 0x5344bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x185, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x185, 4) | inferred |
| 108 | 0x5344d0 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 109 | 0x5344d4 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 110 | 0x5344d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x38d1b717, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x38d1b717, 4) | inferred |
| 111 | 0x5344dc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3cf5c290, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3cf5c290, 4) | inferred |
| 112 | 0x5344dc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3d23d70a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3d23d70a, 4) | inferred |
| 113 | 0x5344e4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 114 | 0x5344e4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a4, 4) | inferred |
| 115 | 0x5344e4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1a4, 4) | inferred |
| 116 | 0x5344e4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1a4, 4) | inferred |
| 117 | 0x5344e4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1a4, 4) | inferred |
| 118 | 0x5344e4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1a4, 4) | inferred |
| 119 | 0x5344e4 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x1a4, 4) | inferred |
| 120 | 0x5344e4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1a4, 4) | inferred |
| 121 | 0x5344e4 | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x1a4, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x1a4, 4) | inferred |
| 122 | 0x5344e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a4, 4) | inferred |
| 123 | 0x5344fc | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 124 | 0x534500 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 125 | 0x534504 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x38d1b717, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x38d1b717, 4) | inferred |
| 126 | 0x534508 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 127 | 0x534508 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f333333, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f333333, 4) | inferred |
| 128 | 0x534510 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000251, 8) | exact |
| 129 | 0x534510 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 130 | 0x534510 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 131 | 0x534510 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 132 | 0x534510 | (unique, 0x10000251, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 133 | 0x534510 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001f1, 8), (const, 0x4, 8) | inferred |
| 134 | 0x534514 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x534514 | (unique, 0x10000201, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 136 | 0x534514 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000201, 8), (const, 0x8, 8) | inferred |
| 137 | 0x534518 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 138 | 0x53451c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 139 | 0x534520 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x40800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40800000, 4) | inferred |
| 140 | 0x53452c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 141 | 0x53452c | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x1f0, 4) | inferred |
| 142 | 0x53452c | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x1f0, 4) | inferred |
| 143 | 0x53452c | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0x1f0, 4) | inferred |
| 144 | 0x53452c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1f0, 4) | inferred |
| 145 | 0x53452c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1f0, 4) | inferred |
| 146 | 0x53452c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1f0, 4) | inferred |
| 147 | 0x53452c | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x1f0, 4) | inferred |
| 148 | 0x53452c | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x1f0, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x1f0, 4) | inferred |
| 149 | 0x53452c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f0, 4) | inferred |
| 150 | 0x534540 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 151 | 0x534548 | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 152 | 0x53454c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x38d1b717, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x38d1b717, 4) | inferred |
| 153 | 0x534550 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 154 | 0x534550 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xc0000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xc0000000, 4) | inferred |
| 155 | 0x534554 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x53455c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 157 | 0x53455c | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x21a, 4) | inferred |
| 158 | 0x53455c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x21a, 4) | inferred |
| 159 | 0x53455c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x21a, 4) | inferred |
| 160 | 0x53455c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x21a, 4) | inferred |
| 161 | 0x53455c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x21a, 4) | inferred |
| 162 | 0x53455c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x21a, 4) | inferred |
| 163 | 0x53455c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x21a, 4) | inferred |
| 164 | 0x53455c | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x21a, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x21a, 4) | inferred |
| 165 | 0x53455c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x21a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x21a, 4) | inferred |
| 166 | 0x534570 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 167 | 0x534578 | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 168 | 0x53457c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x38d1b717, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x38d1b717, 4) | inferred |
| 169 | 0x534580 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 170 | 0x534580 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xc0000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xc0000000, 4) | inferred |
| 171 | 0x534584 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff54, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x5020, 4) | inferred |
| 172 | 0x53458c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 173 | 0x53458c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x244, 4) | inferred |
| 174 | 0x53458c | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5000, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5000, 4), (const, 0x244, 4) | inferred |
| 175 | 0x53458c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x244, 4) | inferred |
| 176 | 0x53458c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x244, 4) | inferred |
| 177 | 0x53458c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x244, 4) | inferred |
| 178 | 0x53458c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x244, 4) | inferred |
| 179 | 0x53458c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x244, 4) | inferred |
| 180 | 0x53458c | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x244, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x244, 4) | inferred |
| 181 | 0x53458c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x244, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x244, 4) | inferred |
| 182 | 0x5345a4 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 183 | 0x5345a8 | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 184 | 0x5345ac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x38d1b717, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x38d1b717, 4) | inferred |
| 185 | 0x5345b8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 186 | 0x5345b8 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xc0000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xc0000000, 4) | inferred |
| 187 | 0x5345bc | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff58, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5020, 4) | inferred |
| 188 | 0x5345c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 189 | 0x5345cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 190 | 0x5345e0 | (ram, 0x329450, 8)((ram, 0xb062a8, 8), (unique, 0x10000309, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (register, 0x5000, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062a8, 8), (unique, 0x10000309, 8), (u... | inferred |
| 191 | 0x5345e0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x295, 4) | inferred |
| 192 | 0x5345e0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x295, 4) | inferred |
| 193 | 0x5345e0 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x295, 4) | inferred |
| 194 | 0x5345e0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x295, 4) | inferred |
| 195 | 0x5345e0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x295, 4) | inferred |
| 196 | 0x5345e0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x295, 4) | inferred |
| 197 | 0x5345e0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x295, 4) | inferred |
| 198 | 0x5345e0 | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x295, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x295, 4) | inferred |
| 199 | 0x5345e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x295, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x295, 4) | inferred |
| 200 | 0x5345e0 | (unique, 0x10000309, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000309, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 201 | 0x5345e4 | (unique, 0x78c00, 4) = (register, 0x4098, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4098, 4), (const, 0xffffffff, 4) | exact |
| 202 | 0x5345e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 203 | 0x5345e8 | if ((unique, 0x31300, 1)) goto (ram, 0x534464, 1) |  | (ram, 0x534464, 1), (unique, 0x31300, 1) | inferred |
| 204 | 0x5345ec | (ram, 0xb062a8, 8) = phi((ram, 0xb062a8, 8), (ram, 0xb062a8, 8), (ram, 0xb062a8, 8)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (ram, 0xb062a8, 8), (ram, 0xb062a8, 8) | inferred |
| 205 | 0x5345ec | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 206 | 0x534610 | return  |  | (const, 0x0, 8) | inferred |
| 207 | 0x534610 | (ram, 0xb062a8, 8) = copy((ram, 0xb062a8, 8)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8) | inferred |
| 208 | 0x534610 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x534334\n0x534388"]
    BB1["Block 1\n0x534388\n0x534388"]
    BB2["Block 2\n0x534388\n0x5343bc"]
    BB3["Block 3\n0x5343c0\n0x5343f0"]
    BB4["Block 4\n0x534464\n0x5345e8"]
    BB5["Block 5\n0x5345ec\n0x534610"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x534334 | 0x534388 | 0 | 2 |
| 1 | 0x534388 | 0x534388 | 1 | 1 |
| 2 | 0x534388 | 0x5343bc | 2 | 2 |
| 3 | 0x5343c0 | 0x5343f0 | 1 | 2 |
| 4 | 0x534464 | 0x5345e8 | 2 | 2 |
| 5 | 0x5345ec | 0x534610 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x534334\n0x5343bf"]
    BB1["Block 1\n0x5343c0\n0x5343f3"]
    BB2["Block 2\n0x5343f4\n0x534463"]
    BB3["Block 3\n0x534464\n0x5345eb"]
    BB4["Block 4\n0x5345ec\n0x534613"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x534334 | 0x5343bf | 35 |
| 1 | 0x5343c0 | 0x5343f3 | 13 |
| 2 | 0x5343f4 | 0x534463 | 28 |
| 3 | 0x534464 | 0x5345eb | 98 |
| 4 | 0x5345ec | 0x534613 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | CVector * |
| parameter | num | typedef int32 sdword |
| parameter | dir | CVector * |
| parameter | this | Fx_c * |
| parameter | lightMult | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddWood["AddWood"]
    AddBulletImpact_caller["AddBulletImpact"]
    AddBulletImpact_caller --> AddWood
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddWood -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    AddWood -->|"call"| rand_callee
    rand_callee["rand"]
    AddWood -->|"call"| rand_callee
    rand_callee["rand"]
    AddWood -->|"call"| rand_callee
    rand_callee["rand"]
    AddWood -->|"call"| rand_callee
    rand_callee["rand"]
    AddWood -->|"call"| rand_callee
    rand_callee["rand"]
    AddWood -->|"call"| rand_callee
    rand_callee["rand"]
    AddWood -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddWood -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddBulletImpact` | `Fx_c` | `0x5349f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x5343e8` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x534464` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x534490` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5344bc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5344e4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53452c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53455c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53458c` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x5345e0` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873490` | — | — | INDIRECTION | No | Yes |
| `0x8bb930` | — | — | DATA | No | Yes |
| `0x534bfc` | Fx_c::AddBulletImpact | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |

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

