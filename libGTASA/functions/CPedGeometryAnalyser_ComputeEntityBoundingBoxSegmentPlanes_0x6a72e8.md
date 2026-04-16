# Function: `ComputeEntityBoundingBoxSegmentPlanes`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityBoundingBoxSegmentPlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a72e8` |
| **Signature** | `void ComputeEntityBoundingBoxSegmentPlanes(float fHeight, CEntity * entity, CVector * normals, float * ds)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6a72e8` .. `0x6a72eb` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:639
DWARF DIE: d96c2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a72e8
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: void ComputeEntityBoundingBoxSegmentPlanes(float fHeight, CEntity * entity, CVector * normals, float * ds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxCornersUncached @ 0x6a7554 | CPedGeometryAnalyser
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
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
 */

/* PedGeometryAnalyser.cpp:639
   DWARF DIE: d96c2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPedGeometryAnalyser::ComputeEntityBoundingBoxSegmentPlanes
               (float fHeight,CEntity *entity,CVector *normals,float *ds)

{
  float fVar1;
  float fVar2;
  CVector CStack_50;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  ComputeEntityBoundingBoxCornersUncached(fHeight,entity,&CStack_50);
  fVar2 = (CStack_50.super_RwV3d.x + 0.0 + fStack_44 + fStack_38 + fStack_2c) * 0.25;
  fVar1 = (CStack_50.super_RwV3d.y + 0.0 + fStack_40 + fStack_34 + fStack_28) * 0.25;
  (normals->super_RwV3d).z = 0.0;
  (normals->super_RwV3d).x = -(CStack_50.super_RwV3d.y - fVar1);
  (normals->super_RwV3d).y = CStack_50.super_RwV3d.x - fVar2;
  *ds = -(CStack_50.super_RwV3d.z * 0.0) -
        ((CStack_50.super_RwV3d.x - fVar2) * CStack_50.super_RwV3d.y -
        CStack_50.super_RwV3d.x * (CStack_50.super_RwV3d.y - fVar1));
  normals[1].super_RwV3d.x = -(fStack_40 - fVar1);
  normals[1].super_RwV3d.y = fStack_44 - fVar2;
  normals[1].super_RwV3d.z = 0.0;
  ds[1] = -(fStack_3c * 0.0) - ((fStack_44 - fVar2) * fStack_40 - fStack_44 * (fStack_40 - fVar1));
  normals[2].super_RwV3d.x = -(fStack_34 - fVar1);
  normals[2].super_RwV3d.y = fStack_38 - fVar2;
  normals[2].super_RwV3d.z = 0.0;
  ds[2] = -(fStack_30 * 0.0) - ((fStack_38 - fVar2) * fStack_34 - fStack_38 * (fStack_34 - fVar1));
  normals[3].super_RwV3d.x = -(fStack_28 - fVar1);
  normals[3].super_RwV3d.y = fStack_2c - fVar2;
  normals[3].super_RwV3d.z = 0.0;
  ds[3] = -(fStack_24 * 0.0) - ((fStack_2c - fVar2) * fStack_28 - fStack_2c * (fStack_28 - fVar1));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a7d54` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a7d70` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4000, 8), (re...` | Direct function call |
| 2 | `0x6a7d70` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6a7d70` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6a7d70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6a7d70` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6a7d70` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6a7d70` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6a7d70` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6a7d70` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6a7d70` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6a7d70` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6a7d70` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6a7d70` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6a7d88` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)` | Floating-point addition |
| 15 | `0x6a7d8c` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Floating-point addition |
| 16 | `0x6a7d90` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| 17 | `0x6a7d94` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| 18 | `0x6a7d98` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| 19 | `0x6a7d9c` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| 20 | `0x6a7da4` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| 21 | `0x6a7da8` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| 22 | `0x6a7dac` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 23 | `0x6a7db0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 24 | `0x6a7db4` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 25 | `0x6a7db8` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 26 | `0x6a7dbc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 27 | `0x6a7dc0` | **FLOAT_NEG** | `(register, 0x5280, 4)` | `(register, 0x5280, 4)` | Floating-point negation (unary minus) |
| 28 | `0x6a7dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x6a7dc4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a7dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000019, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6a7dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x5280, 4)` | Store value to memory address |
| 32 | `0x6a7dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4)` | Store value to memory address |
| 33 | `0x6a7dc8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a7dc8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a7dc8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a7dc8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000031, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a7dd0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5260, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 38 | `0x6a7dd0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 39 | `0x6a7dd4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 40 | `0x6a7dd8` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 41 | `0x6a7ddc` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 42 | `0x6a7ddc` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 43 | `0x6a7ddc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199500, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 44 | `0x6a7de0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4)` | Store value to memory address |
| 45 | `0x6a7de4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 46 | `0x6a7de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (register, 0x5020, 4)` | Store value to memory address |
| 47 | `0x6a7de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 48 | `0x6a7de8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6a7de8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6a7de8` | **PTRADD** | `(unique, 0x10000051, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6a7de8` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6a7de8` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6a7de8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000059, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6a7dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x6a7dec` | **PTRADD** | `(unique, 0x10000069, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6a7dec` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6a7dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6a7df4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 59 | `0x6a7df8` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 60 | `0x6a7dfc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x52a0, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 61 | `0x6a7dfc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 62 | `0x6a7e00` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 63 | `0x6a7e04` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5280, 4)` | Floating-point negation (unary minus) |
| 64 | `0x6a7e08` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 65 | `0x6a7e08` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 66 | `0x6a7e08` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199500, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 67 | `0x6a7e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 68 | `0x6a7e0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6a7e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x5060, 4)` | Store value to memory address |
| 70 | `0x6a7e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4)` | Store value to memory address |
| 71 | `0x6a7e10` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6a7e10` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6a7e10` | **PTRADD** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6a7e10` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6a7e10` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6a7e10` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6a7e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x6a7e14` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6a7e14` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6a7e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6a7e1c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 82 | `0x6a7e20` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 83 | `0x6a7e24` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5260, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| 84 | `0x6a7e24` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 85 | `0x6a7e28` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 86 | `0x6a7e2c` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5220, 4)` | Floating-point negation (unary minus) |
| 87 | `0x6a7e30` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 88 | `0x6a7e30` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 89 | `0x6a7e30` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199500, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 90 | `0x6a7e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 91 | `0x6a7e34` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6a7e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (register, 0x5060, 4)` | Store value to memory address |
| 93 | `0x6a7e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4)` | Store value to memory address |
| 94 | `0x6a7e38` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6a7e38` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6a7e38` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6a7e38` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6a7e38` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6a7e38` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6a7e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x6a7e3c` | **PTRADD** | `(unique, 0x100000f9, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6a7e3c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6a7e3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000101, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6a7e44` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 105 | `0x6a7e48` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5240, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point multiplication |
| 106 | `0x6a7e48` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 107 | `0x6a7e4c` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 108 | `0x6a7e4c` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 109 | `0x6a7e4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 110 | `0x6a7e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 111 | `0x6a7e50` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6a7e60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fHeight | (register, 0x5000, 4) | ? | — | 25 | 25 | 0 |
| fVar2 | (register, 0x5240, 4) | ? | — | 125 | 275 | 150 |
| fVar1 | (register, 0x5220, 4) | ? | — | 130 | 264 | 134 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 444 | 444 | 0 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 318 | 444 | 126 |
| normals | (register, 0x4008, 8) | ? | — | 450 | 478 | 28 |
| entity | (register, 0x4000, 8) | ? | — | 25 | 25 | 0 |
| fStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 443 | 443 | 0 |
| fStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 120 | 443 | 323 |
| ds | (register, 0x4010, 8) | ? | — | 192 | 481 | 289 |
| fStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 442 | 442 | 0 |
| fStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 115 | 442 | 327 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 441 | 441 | 0 |
| fStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 285 | 441 | 156 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 440 | 440 | 0 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 105 | 440 | 335 |
| fStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 439 | 439 | 0 |
| fStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 100 | 439 | 339 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 438 | 438 | 0 |
| fStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 237 | 438 | 201 |
| fStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 437 | 437 | 0 |
| fStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 95 | 437 | 342 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 436 | 436 | 0 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 90 | 436 | 346 |
| CStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 433 | 433 | 0 |
| CStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 80 | 433 | 353 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fHeight | float | 1 |
| normals | CVector * | 1 |
| entity | CEntity * | 1 |
| ds | float * | 1 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 72

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a72e8 | — |
| stmt_0 | StmtNode | assignment | 0x6a7d54 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6a7d70 | 1 |
| expr_3 | ExprNode | None (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4000, 8), (regis... | — | — |
| stmt_4 | StmtNode | assignment | 0x6a7d70 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a7d70 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a7d70 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a7d70 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a7d70 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a7d70 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a7d70 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x19, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a7d70 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x19, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a7d70 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x19, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a7d70 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x19, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a7d70 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x19, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a7d70 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x19, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a7d88 | 14 |
| expr_29 | ExprNode | (register, 0x5240, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a7d8c | 15 |
| expr_31 | ExprNode | (register, 0x5260, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a7d90 | 16 |
| expr_33 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a7d94 | 17 |
| expr_35 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a7d98 | 18 |
| expr_37 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a7d9c | 19 |
| expr_39 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a7da4 | 20 |
| expr_41 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a7da8 | 21 |
| expr_43 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a7dac | 22 |
| expr_45 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (const, 0x3e800000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a7db0 | 23 |
| expr_47 | ExprNode | (register, 0x5220, 4) (register, 0x5260, 4), (const, 0x3e800000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a7db4 | 24 |
| expr_49 | ExprNode | (register, 0x5280, 4) (stack, 0xffffffffffffffb4, 4), (register, 0x5220, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a7db8 | 25 |
| expr_51 | ExprNode | (register, 0x5260, 4) (stack, 0xffffffffffffffb0, 4), (register, 0x5240, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a7dbc | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffb0, 4), (register, 0x5280, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a7dc0 | 27 |
| expr_55 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4) | — | — |
| stmt_56 | StmtNode | store | 0x6a7dc4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a7dc4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a7dc4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000019, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6a7dc8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x5280, 4) | — | — |
| stmt_64 | StmtNode | store | 0x6a7dc8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a7dc8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a7dc8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000031, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a7dc8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a7dc8 | 36 |
| expr_73 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000031, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a7dd0 | 37 |
| expr_75 | ExprNode | (unique, 0x199c00, 4) (register, 0x5260, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a7dd0 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a7dd4 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5220, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a7dd8 | 40 |
| expr_81 | ExprNode | (register, 0x52a0, 4) (stack, 0xffffffffffffffbc, 4), (register, 0x5240, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a7ddc | 41 |
| expr_83 | ExprNode | (unique, 0x199400, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a7ddc | 42 |
| expr_85 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a7ddc | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (unique, 0x199500, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | store | 0x6a7de0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a7de4 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4) | — | — |
| stmt_92 | StmtNode | store | 0x6a7de8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | store | 0x6a7de8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52a0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a7de8 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a7de8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000049, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a7de8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000051, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a7de8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a7de8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a7de8 | 53 |
| expr_107 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000059, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6a7dec | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a7dec | 55 |
| expr_111 | ExprNode | (unique, 0x10000069, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a7dec | 56 |
| expr_113 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a7dec | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a7df4 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffbc, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a7df8 | 59 |
| expr_119 | ExprNode | (register, 0x5280, 4) (stack, 0xffffffffffffffcc, 4), (register, 0x5220, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a7dfc | 60 |
| expr_121 | ExprNode | (unique, 0x199c00, 4) (register, 0x52a0, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a7dfc | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a7e00 | 62 |
| expr_125 | ExprNode | (register, 0x5260, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5240, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a7e04 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (register, 0x5280, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a7e08 | 64 |
| expr_129 | ExprNode | (unique, 0x199400, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a7e08 | 65 |
| expr_131 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a7e08 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (unique, 0x199500, 4), (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | store | 0x6a7e0c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a7e0c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | store | 0x6a7e10 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | store | 0x6a7e10 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a7e10 | 71 |
| expr_143 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a7e10 | 72 |
| expr_145 | ExprNode | (unique, 0x10000091, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a7e10 | 73 |
| expr_147 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a7e10 | 74 |
| expr_149 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a7e10 | 75 |
| expr_151 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a7e10 | 76 |
| expr_153 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000a1, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | store | 0x6a7e14 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a7e14 | 78 |
| expr_157 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a7e14 | 79 |
| expr_159 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a7e14 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a7e1c | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5280, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a7e20 | 82 |
| expr_165 | ExprNode | (register, 0x5220, 4) (stack, 0xffffffffffffffd8, 4), (register, 0x5220, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a7e24 | 83 |
| expr_167 | ExprNode | (unique, 0x199c00, 4) (register, 0x5260, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a7e24 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a7e28 | 85 |
| expr_171 | ExprNode | (register, 0x5240, 4) (stack, 0xffffffffffffffd4, 4), (register, 0x5240, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a7e2c | 86 |
| expr_173 | ExprNode | (register, 0x5060, 4) (register, 0x5220, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a7e30 | 87 |
| expr_175 | ExprNode | (unique, 0x199400, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a7e30 | 88 |
| expr_177 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a7e30 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (unique, 0x199500, 4), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | store | 0x6a7e34 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a7e34 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | store | 0x6a7e38 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (register, 0x5060, 4) | — | — |
| stmt_186 | StmtNode | store | 0x6a7e38 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a7e38 | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a7e38 | 95 |
| expr_191 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a7e38 | 96 |
| expr_193 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a7e38 | 97 |
| expr_195 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a7e38 | 98 |
| expr_197 | ExprNode | (unique, 0x10000161, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a7e38 | 99 |
| expr_199 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000e9, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | store | 0x6a7e3c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a7e3c | 101 |
| expr_203 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a7e3c | 102 |
| expr_205 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a7e3c | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000101, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a7e44 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffd4, 4), (register, 0x5220, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a7e48 | 105 |
| expr_211 | ExprNode | (unique, 0x199c00, 4) (register, 0x5240, 4), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a7e48 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a7e4c | 107 |
| expr_215 | ExprNode | (unique, 0x199400, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6a7e4c | 108 |
| expr_217 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a7e4c | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5040, 4) | — | — |
| stmt_220 | StmtNode | store | 0x6a7e50 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6a7e50 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | return | 0x6a7e60 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a7d54 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x6a7d70 | (ram, 0x6a7554, 8)((register, 0x5000, 4), (register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4000, 8), (... | inferred |
| 2 | 0x6a7d70 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x19, 4) | inferred |
| 3 | 0x6a7d70 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x19, 4) | inferred |
| 4 | 0x6a7d70 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x19, 4) | inferred |
| 5 | 0x6a7d70 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x19, 4) | inferred |
| 6 | 0x6a7d70 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x19, 4) | inferred |
| 7 | 0x6a7d70 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x19, 4) | inferred |
| 8 | 0x6a7d70 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x19, 4) | inferred |
| 9 | 0x6a7d70 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x19, 4) | inferred |
| 10 | 0x6a7d70 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x19, 4) | inferred |
| 11 | 0x6a7d70 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x19, 4) | inferred |
| 12 | 0x6a7d70 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x19, 4) | inferred |
| 13 | 0x6a7d70 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x19, 4) | inferred |
| 14 | 0x6a7d88 | (register, 0x5240, 4) = float_add((stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)) | (register, 0x5240, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x0, 4) | inferred |
| 15 | 0x6a7d8c | (register, 0x5260, 4) = float_add((stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)) | (register, 0x5260, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x0, 4) | inferred |
| 16 | 0x6a7d90 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (stack, 0xffffffffffffffbc, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 17 | 0x6a7d94 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (stack, 0xffffffffffffffc0, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 18 | 0x6a7d98 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 19 | 0x6a7d9c | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (stack, 0xffffffffffffffcc, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 20 | 0x6a7da4 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (stack, 0xffffffffffffffd4, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 21 | 0x6a7da8 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (stack, 0xffffffffffffffd8, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 22 | 0x6a7dac | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (const, 0x3e800000, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (const, 0x3e800000, 4) | inferred |
| 23 | 0x6a7db0 | (register, 0x5220, 4) = float_mult((register, 0x5260, 4), (const, 0x3e800000, 4)) | (register, 0x5220, 4) | (register, 0x5260, 4), (const, 0x3e800000, 4) | inferred |
| 24 | 0x6a7db4 | (register, 0x5280, 4) = float_sub((stack, 0xffffffffffffffb4, 4), (register, 0x5220, 4)) | (register, 0x5280, 4) | (stack, 0xffffffffffffffb4, 4), (register, 0x5220, 4) | inferred |
| 25 | 0x6a7db8 | (register, 0x5260, 4) = float_sub((stack, 0xffffffffffffffb0, 4), (register, 0x5240, 4)) | (register, 0x5260, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5240, 4) | inferred |
| 26 | 0x6a7dbc | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (register, 0x5280, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5280, 4) | inferred |
| 27 | 0x6a7dc0 | (register, 0x5280, 4) = float_neg((register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4) | inferred |
| 28 | 0x6a7dc4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 29 | 0x6a7dc4 | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6a7dc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000019, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6a7dc8 | *((unique, 0x10000121, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x5280, 4) | exact |
| 32 | 0x6a7dc8 | *((unique, 0x282500, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4) | exact |
| 33 | 0x6a7dc8 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6a7dc8 | (unique, 0x10000031, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6a7dc8 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6a7dc8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000031, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6a7dd0 | (unique, 0x199c00, 4) = float_mult((register, 0x5260, 4), (stack, 0xffffffffffffffb4, 4)) | (unique, 0x199c00, 4) | (register, 0x5260, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 38 | 0x6a7dd0 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x6a7dd4 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffffc0, 4), (register, 0x5220, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5220, 4) | inferred |
| 40 | 0x6a7dd8 | (register, 0x52a0, 4) = float_sub((stack, 0xffffffffffffffbc, 4), (register, 0x5240, 4)) | (register, 0x52a0, 4) | (stack, 0xffffffffffffffbc, 4), (register, 0x5240, 4) | inferred |
| 41 | 0x6a7ddc | (unique, 0x199400, 4) = float_mult((stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)) | (unique, 0x199400, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x0, 4) | inferred |
| 42 | 0x6a7ddc | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 43 | 0x6a7ddc | (register, 0x5020, 4) = float_sub((unique, 0x199500, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199500, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x6a7de0 | *((register, 0x4010, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | exact |
| 45 | 0x6a7de4 | (register, 0x5020, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4) | inferred |
| 46 | 0x6a7de8 | *((unique, 0x10000131, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (register, 0x5020, 4) | exact |
| 47 | 0x6a7de8 | *((unique, 0x282500, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52a0, 4) | exact |
| 48 | 0x6a7de8 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 49 | 0x6a7de8 | (unique, 0x10000049, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6a7de8 | (unique, 0x10000051, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000051, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 51 | 0x6a7de8 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6a7de8 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6a7de8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000059, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6a7dec | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 55 | 0x6a7dec | (unique, 0x10000069, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000069, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 56 | 0x6a7dec | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6a7dec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6a7df4 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffffbc, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffbc, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x6a7df8 | (register, 0x5280, 4) = float_sub((stack, 0xffffffffffffffcc, 4), (register, 0x5220, 4)) | (register, 0x5280, 4) | (stack, 0xffffffffffffffcc, 4), (register, 0x5220, 4) | inferred |
| 60 | 0x6a7dfc | (unique, 0x199c00, 4) = float_mult((register, 0x52a0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x199c00, 4) | (register, 0x52a0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 61 | 0x6a7dfc | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 62 | 0x6a7e00 | (register, 0x5260, 4) = float_sub((stack, 0xffffffffffffffc8, 4), (register, 0x5240, 4)) | (register, 0x5260, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5240, 4) | inferred |
| 63 | 0x6a7e04 | (register, 0x5060, 4) = float_neg((register, 0x5280, 4)) | (register, 0x5060, 4) | (register, 0x5280, 4) | inferred |
| 64 | 0x6a7e08 | (unique, 0x199400, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)) | (unique, 0x199400, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x0, 4) | inferred |
| 65 | 0x6a7e08 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 66 | 0x6a7e08 | (register, 0x5020, 4) = float_sub((unique, 0x199500, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (unique, 0x199500, 4), (register, 0x5040, 4) | inferred |
| 67 | 0x6a7e0c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 68 | 0x6a7e0c | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 69 | 0x6a7e10 | *((unique, 0x10000149, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x5060, 4) | exact |
| 70 | 0x6a7e10 | *((unique, 0x282500, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4) | exact |
| 71 | 0x6a7e10 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 72 | 0x6a7e10 | (unique, 0x10000091, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6a7e10 | (unique, 0x10000099, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 74 | 0x6a7e10 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6a7e10 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6a7e10 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000a1, 8), (const, 0x4, 8) | inferred |
| 77 | 0x6a7e14 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 78 | 0x6a7e14 | (unique, 0x100000b1, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 79 | 0x6a7e14 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6a7e14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6a7e1c | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (register, 0x5280, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5280, 4) | inferred |
| 82 | 0x6a7e20 | (register, 0x5220, 4) = float_sub((stack, 0xffffffffffffffd8, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (stack, 0xffffffffffffffd8, 4), (register, 0x5220, 4) | inferred |
| 83 | 0x6a7e24 | (unique, 0x199c00, 4) = float_mult((register, 0x5260, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x199c00, 4) | (register, 0x5260, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 84 | 0x6a7e24 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 85 | 0x6a7e28 | (register, 0x5240, 4) = float_sub((stack, 0xffffffffffffffd4, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (stack, 0xffffffffffffffd4, 4), (register, 0x5240, 4) | inferred |
| 86 | 0x6a7e2c | (register, 0x5060, 4) = float_neg((register, 0x5220, 4)) | (register, 0x5060, 4) | (register, 0x5220, 4) | inferred |
| 87 | 0x6a7e30 | (unique, 0x199400, 4) = float_mult((stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)) | (unique, 0x199400, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x0, 4) | inferred |
| 88 | 0x6a7e30 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 89 | 0x6a7e30 | (register, 0x5020, 4) = float_sub((unique, 0x199500, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (unique, 0x199500, 4), (register, 0x5040, 4) | inferred |
| 90 | 0x6a7e34 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 91 | 0x6a7e34 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 92 | 0x6a7e38 | *((unique, 0x10000161, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (register, 0x5060, 4) | exact |
| 93 | 0x6a7e38 | *((unique, 0x282500, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | exact |
| 94 | 0x6a7e38 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 95 | 0x6a7e38 | (unique, 0x100000d9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6a7e38 | (unique, 0x100000e1, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 97 | 0x6a7e38 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6a7e38 | (unique, 0x10000161, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6a7e38 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000e9, 8), (const, 0x4, 8) | inferred |
| 100 | 0x6a7e3c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 101 | 0x6a7e3c | (unique, 0x100000f9, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100000f9, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 102 | 0x6a7e3c | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6a7e3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000101, 8), (const, 0x8, 8) | inferred |
| 104 | 0x6a7e44 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffffd4, 4), (register, 0x5220, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffd4, 4), (register, 0x5220, 4) | inferred |
| 105 | 0x6a7e48 | (unique, 0x199c00, 4) = float_mult((register, 0x5240, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x199c00, 4) | (register, 0x5240, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 106 | 0x6a7e48 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 107 | 0x6a7e4c | (unique, 0x199400, 4) = float_mult((stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)) | (unique, 0x199400, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | inferred |
| 108 | 0x6a7e4c | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 109 | 0x6a7e4c | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5040, 4) | inferred |
| 110 | 0x6a7e50 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 111 | 0x6a7e50 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 112 | 0x6a7e60 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a72e8\n0x6a7e60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a72e8 | 0x6a7e60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a72e8\n0x6a72eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a72e8 | 0x6a72eb | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fHeight | float |
| parameter | normals | CVector * |
| parameter | entity | CEntity * |
| parameter | ds | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a7554, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000161, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntityBoundingBoxSegmentPlanes["ComputeEntityBoundingBoxSegmentPlanes"]
    ComputeEntityBoundingBoxCornersUncached_callee["ComputeEntityBoundingBoxCornersUncached"]
    ComputeEntityBoundingBoxSegmentPlanes -->|"call"| ComputeEntityBoundingBoxCornersUncached_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingBoxCornersUncached` | `CPedGeometryAnalyser` | `0x6a7554` | `0x6a7d70` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d2b8` | — | — | INDIRECTION | No | Yes |
| `0x8e3ff0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6a7d54` | CPedGeometryAnalyser::ComputeEntityBoundingBoxSegmentPlanesUncachedAll | CPedGeometryAnalyser::ComputeEntityBoundingBoxSegmentPlanes | CPedGeometryAnalyser | UNCONDITIONAL_JUMP | No | Yes |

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

