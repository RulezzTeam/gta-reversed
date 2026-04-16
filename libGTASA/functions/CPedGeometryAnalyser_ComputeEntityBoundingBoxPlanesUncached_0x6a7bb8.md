# Function: `ComputeEntityBoundingBoxPlanesUncached`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanesUncached`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a7bb8` |
| **Signature** | `void ComputeEntityBoundingBoxPlanesUncached(float fHeight, CVector * in_corners, CVector * out_normals, float * out_ds)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x6a7bb8` .. `0x6a7d53` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:576
DWARF DIE: d984f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a7bb8
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: void ComputeEntityBoundingBoxPlanesUncached(float fHeight, CVector * in_corners, CVector * out_normals, float * out_ds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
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
 * TYPE: CVector * | CVector
 */

/* PedGeometryAnalyser.cpp:576
   DWARF DIE: d984f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanesUncached
               (float fHeight,CVector *in_corners,CVector *out_normals,float *out_ds)

{
  float fVar1;
  float fVar2;
  float fVar3;
  CVector local_60;
  
                    /* Unresolved local var: CVector v0@[???]
                       Unresolved local var: int i@[???] */
  fVar1 = in_corners[3].super_RwV3d.x;
  fVar2 = in_corners[3].super_RwV3d.y;
  fVar3 = in_corners[3].super_RwV3d.z;
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector w@[???]
                       Unresolved local var: CVector * v1@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_60.super_RwV3d.x = (in_corners->super_RwV3d).x - fVar1;
  local_60.super_RwV3d.y = (in_corners->super_RwV3d).y - fVar2;
  local_60.super_RwV3d.z = (in_corners->super_RwV3d).z - fVar3;
  CVector::Normalise(&local_60);
  (out_normals->super_RwV3d).z = 0.0;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  (out_normals->super_RwV3d).x = local_60.super_RwV3d.y;
  (out_normals->super_RwV3d).y = -local_60.super_RwV3d.x;
  *out_ds = -(fVar3 * 0.0) - (fVar1 * local_60.super_RwV3d.y - fVar2 * local_60.super_RwV3d.x);
  fVar1 = (in_corners->super_RwV3d).x;
  fVar2 = (in_corners->super_RwV3d).y;
  fVar3 = (in_corners->super_RwV3d).z;
  local_60.super_RwV3d.x = in_corners[1].super_RwV3d.x - fVar1;
  local_60.super_RwV3d.y = in_corners[1].super_RwV3d.y - fVar2;
  local_60.super_RwV3d.z = in_corners[1].super_RwV3d.z - fVar3;
  CVector::Normalise(&local_60);
  out_normals[1].super_RwV3d.z = 0.0;
  out_normals[1].super_RwV3d.x = local_60.super_RwV3d.y;
  out_normals[1].super_RwV3d.y = -local_60.super_RwV3d.x;
  out_ds[1] = -(fVar3 * 0.0) - (fVar1 * local_60.super_RwV3d.y - fVar2 * local_60.super_RwV3d.x);
  fVar1 = in_corners[1].super_RwV3d.x;
  fVar2 = in_corners[1].super_RwV3d.y;
  fVar3 = in_corners[1].super_RwV3d.z;
  local_60.super_RwV3d.x = in_corners[2].super_RwV3d.x - fVar1;
  local_60.super_RwV3d.y = in_corners[2].super_RwV3d.y - fVar2;
  local_60.super_RwV3d.z = in_corners[2].super_RwV3d.z - fVar3;
  CVector::Normalise(&local_60);
  out_normals[2].super_RwV3d.z = 0.0;
  out_normals[2].super_RwV3d.x = local_60.super_RwV3d.y;
  out_normals[2].super_RwV3d.y = -local_60.super_RwV3d.x;
  out_ds[2] = -(fVar3 * 0.0) - (fVar1 * local_60.super_RwV3d.y - fVar2 * local_60.super_RwV3d.x);
  fVar1 = in_corners[2].super_RwV3d.x;
  fVar2 = in_corners[2].super_RwV3d.y;
  fVar3 = in_corners[2].super_RwV3d.z;
  local_60.super_RwV3d.x = in_corners[3].super_RwV3d.x - fVar1;
  local_60.super_RwV3d.y = in_corners[3].super_RwV3d.y - fVar2;
  local_60.super_RwV3d.z = in_corners[3].super_RwV3d.z - fVar3;
  CVector::Normalise(&local_60);
  out_normals[3].super_RwV3d.z = 0.0;
  out_normals[3].super_RwV3d.x = local_60.super_RwV3d.y;
  out_normals[3].super_RwV3d.y = -local_60.super_RwV3d.x;
  out_ds[3] = -(fVar3 * 0.0) - (fVar1 * local_60.super_RwV3d.y - fVar2 * local_60.super_RwV3d.x);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a7bb8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a7bb8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a7bb8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a7bb8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a7bd8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000328, 8)` | Load value from memory address |
| 5 | `0x6a7bd8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x6a7bd8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6a7bd8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a7bd8` | **PTRADD** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6a7bd8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a7bd8` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a7bd8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a7bdc` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x6a7bdc` | **PTRADD** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6a7bdc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a7bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a7be0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 17 | `0x6a7be0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x6a7be0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a7be0` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a7be0` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a7be0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a7be4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6a7be4` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a7be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6a7bf0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 26 | `0x6a7bf4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 27 | `0x6a7bf8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 28 | `0x6a7c08` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 29 | `0x6a7c08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6a7c08` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6a7c08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6a7c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x6a7c18` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a7c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a7c1c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Floating-point negation (unary minus) |
| 36 | `0x6a7c24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 37 | `0x6a7c28` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 38 | `0x6a7c28` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 39 | `0x6a7c2c` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 40 | `0x6a7c2c` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 41 | `0x6a7c2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 42 | `0x6a7c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000360, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 43 | `0x6a7c30` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6a7c30` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6a7c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 46 | `0x6a7c34` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6a7c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6a7c38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x6a7c3c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000370, 8)` | Load value from memory address |
| 50 | `0x6a7c3c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x6a7c3c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6a7c3c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6a7c3c` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6a7c3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6a7c40` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 56 | `0x6a7c40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000380, 8)` | Load value from memory address |
| 57 | `0x6a7c40` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6a7c40` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6a7c40` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6a7c40` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6a7c40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6a7c44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 63 | `0x6a7c44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 64 | `0x6a7c44` | **PTRADD** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6a7c44` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6a7c44` | **PTRADD** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6a7c44` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6a7c44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000128, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6a7c44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6a7c4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 71 | `0x6a7c50` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 72 | `0x6a7c54` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 73 | `0x6a7c60` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 74 | `0x6a7c60` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6a7c60` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6a7c60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6a7c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x6a7c6c` | **PTRADD** | `(unique, 0x10000150, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6a7c6c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6a7c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6a7c74` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Floating-point negation (unary minus) |
| 82 | `0x6a7c7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 83 | `0x6a7c80` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 84 | `0x6a7c80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 85 | `0x6a7c84` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 86 | `0x6a7c84` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 87 | `0x6a7c84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 88 | `0x6a7c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a8, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 89 | `0x6a7c88` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6a7c88` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6a7c88` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6a7c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 93 | `0x6a7c8c` | **PTRADD** | `(unique, 0x10000178, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6a7c8c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6a7c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000180, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6a7c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 97 | `0x6a7c90` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6a7c94` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8)` | Load value from memory address |
| 99 | `0x6a7c94` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 100 | `0x6a7c94` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6a7c94` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6a7c94` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x6a7c94` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6a7c94` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6a7c94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6a7c98` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 107 | `0x6a7c98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8)` | Load value from memory address |
| 108 | `0x6a7c98` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6a7c98` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6a7c98` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6a7c98` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6a7c98` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6a7c98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6a7c9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 115 | `0x6a7c9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 116 | `0x6a7c9c` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6a7c9c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6a7c9c` | **PTRADD** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6a7c9c` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6a7c9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6a7c9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000208, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6a7ca0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 123 | `0x6a7ca4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 124 | `0x6a7ca8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 125 | `0x6a7cb4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 126 | `0x6a7cb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6a7cb4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6a7cb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6a7cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x6a7cc0` | **PTRADD** | `(unique, 0x10000218, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x6a7cc0` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6a7cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6a7cc8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Floating-point negation (unary minus) |
| 134 | `0x6a7cd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 135 | `0x6a7cd4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 136 | `0x6a7cd4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 137 | `0x6a7cd8` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 138 | `0x6a7cd8` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 139 | `0x6a7cd8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 140 | `0x6a7cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 141 | `0x6a7cdc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6a7cdc` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6a7cdc` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6a7ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 145 | `0x6a7ce0` | **PTRADD** | `(unique, 0x10000240, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6a7ce0` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6a7ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000248, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6a7ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 149 | `0x6a7ce4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x6a7ce8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000400, 8)` | Load value from memory address |
| 151 | `0x6a7ce8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 152 | `0x6a7ce8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x6a7ce8` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6a7ce8` | **PTRADD** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6a7ce8` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6a7ce8` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6a7ce8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000278, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6a7cec` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 159 | `0x6a7cec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000410, 8)` | Load value from memory address |
| 160 | `0x6a7cec` | **PTRADD** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6a7cec` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6a7cec` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x6a7cec` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6a7cec` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6a7cec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6a7cf0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 167 | `0x6a7cf0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 168 | `0x6a7cf0` | **PTRADD** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x6a7cf0` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6a7cf0` | **PTRADD** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x6a7cf0` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6a7cf0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6a7cf0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6a7cf4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 175 | `0x6a7cf8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 176 | `0x6a7cfc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 177 | `0x6a7d08` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 178 | `0x6a7d08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6a7d08` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6a7d08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6a7d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 182 | `0x6a7d14` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x6a7d14` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6a7d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6a7d18` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Floating-point negation (unary minus) |
| 186 | `0x6a7d20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 187 | `0x6a7d24` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 188 | `0x6a7d24` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 189 | `0x6a7d28` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 190 | `0x6a7d28` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 191 | `0x6a7d28` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 192 | `0x6a7d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000438, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 193 | `0x6a7d2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x6a7d2c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6a7d2c` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6a7d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 197 | `0x6a7d30` | **PTRADD** | `(unique, 0x10000308, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x6a7d30` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6a7d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000310, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6a7d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 201 | `0x6a7d34` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x6a7d50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (register, 0x5000, 4) | ? | — | 394 | 781 | 387 |
| local_60 | (register, 0x5000, 4) | ? | — | 288 | 780 | 492 |
| local_60 | (register, 0x5000, 4) | ? | — | 182 | 779 | 597 |
| local_60 | (register, 0x5000, 4) | ? | — | 69 | 778 | 709 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 111 | 778 | 667 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 218 | 779 | 561 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 324 | 780 | 456 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 429 | 781 | 352 |
| fHeight | (register, 0x5000, 4) | ? | — | — | — | — |
| out_normals | (register, 0x4008, 8) | ? | — | 847 | 920 | 73 |
| in_corners | (register, 0x4000, 8) | ? | — | 834 | 912 | 78 |
| out_ds | (register, 0x4010, 8) | ? | — | 144 | 923 | 779 |
| fVar3 | (register, 0x5160, 4) | ? | — | 44 | 132 | 88 |
| fVar3 | (register, 0x5160, 4) | ? | — | 158 | 239 | 81 |
| fVar3 | (register, 0x5160, 4) | ? | — | 265 | 345 | 80 |
| fVar3 | (register, 0x5160, 4) | ? | — | 371 | 450 | 79 |
| fVar1 | (register, 0x5120, 4) | ? | — | 32 | 126 | 94 |
| fVar1 | (register, 0x5120, 4) | ? | — | 146 | 233 | 87 |
| fVar1 | (register, 0x5120, 4) | ? | — | 253 | 339 | 86 |
| fVar1 | (register, 0x5120, 4) | ? | — | 359 | 444 | 85 |
| fVar2 | (register, 0x5140, 4) | ? | — | 38 | 121 | 83 |
| fVar2 | (register, 0x5140, 4) | ? | — | 152 | 228 | 76 |
| fVar2 | (register, 0x5140, 4) | ? | — | 259 | 334 | 75 |
| fVar2 | (register, 0x5140, 4) | ? | — | 365 | 439 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fHeight | float | 1 |
| out_normals | CVector * | 1 |
| in_corners | CVector * | 1 |
| out_ds | float * | 1 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 96

## Decompiler AST

Nodes: 408 | Edges: 407

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a7bb8 | — |
| stmt_0 | StmtNode | assignment | 0x6a7bb8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a7bb8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a7bb8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a7bb8 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6a7bd8 | 4 |
| expr_9 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000328, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6a7bd8 | 5 |
| expr_11 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a7bd8 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a7bd8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000060, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a7bd8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a7bd8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a7bd8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a7bd8 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000070, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6a7bdc | 12 |
| expr_25 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a7bdc | 13 |
| expr_27 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a7bdc | 14 |
| expr_29 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a7bdc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6a7be0 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000340, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6a7be0 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a7be0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a7be0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a7be0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a7be0 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000a0, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6a7be4 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a7be4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a7be4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a7bf0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a7bf4 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5140, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a7bf8 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5160, 4) | — | — |
| stmt_56 | StmtNode | call | 0x6a7c08 | 28 |
| expr_57 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a7c08 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x5c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a7c08 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x5c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a7c08 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x5c, 4) | — | — |
| stmt_64 | StmtNode | store | 0x6a7c18 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a7c18 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a7c18 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c0, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a7c1c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a7c24 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a7c28 | 37 |
| expr_75 | ExprNode | (unique, 0x199c00, 4) (register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a7c28 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a7c2c | 39 |
| expr_79 | ExprNode | (unique, 0x199400, 4) (register, 0x5160, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a7c2c | 40 |
| expr_81 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a7c2c | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | store | 0x6a7c30 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000360, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a7c30 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a7c30 | 44 |
| expr_89 | ExprNode | (unique, 0x10000360, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6a7c34 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a7c34 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a7c34 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6a7c38 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | load | 0x6a7c3c | 49 |
| expr_99 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000370, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6a7c3c | 50 |
| expr_101 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a7c3c | 51 |
| expr_103 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a7c3c | 52 |
| expr_105 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a7c3c | 53 |
| expr_107 | ExprNode | (unique, 0x10000370, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a7c3c | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f0, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6a7c40 | 55 |
| expr_111 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6a7c40 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000380, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a7c40 | 57 |
| expr_115 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a7c40 | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a7c40 | 59 |
| expr_119 | ExprNode | (unique, 0x10000118, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a7c40 | 60 |
| expr_121 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a7c40 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000100, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6a7c44 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6a7c44 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a7c44 | 64 |
| expr_129 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a7c44 | 65 |
| expr_131 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a7c44 | 66 |
| expr_133 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a7c44 | 67 |
| expr_135 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a7c44 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000128, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a7c44 | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000140, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a7c4c | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a7c50 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5140, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a7c54 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5160, 4) | — | — |
| stmt_146 | StmtNode | call | 0x6a7c60 | 73 |
| expr_147 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a7c60 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0xcc, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a7c60 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0xcc, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a7c60 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0xcc, 4) | — | — |
| stmt_154 | StmtNode | store | 0x6a7c6c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a7c6c | 78 |
| expr_157 | ExprNode | (unique, 0x10000150, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a7c6c | 79 |
| expr_159 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a7c6c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000158, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a7c74 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a7c7c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a7c80 | 83 |
| expr_167 | ExprNode | (unique, 0x199c00, 4) (register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a7c80 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a7c84 | 85 |
| expr_171 | ExprNode | (unique, 0x199400, 4) (register, 0x5160, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a7c84 | 86 |
| expr_173 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a7c84 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | store | 0x6a7c88 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a8, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a7c88 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a7c88 | 90 |
| expr_181 | ExprNode | (unique, 0x10000170, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a7c88 | 91 |
| expr_183 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x6a7c8c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a7c8c | 93 |
| expr_187 | ExprNode | (unique, 0x10000178, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a7c8c | 94 |
| expr_189 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a7c8c | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000180, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | store | 0x6a7c90 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a7c90 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6a7c94 | 98 |
| expr_197 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x100003b8, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6a7c94 | 99 |
| expr_199 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a7c94 | 100 |
| expr_201 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a7c94 | 101 |
| expr_203 | ExprNode | (unique, 0x100001a0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a7c94 | 102 |
| expr_205 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a7c94 | 103 |
| expr_207 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a7c94 | 104 |
| expr_209 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a7c94 | 105 |
| expr_211 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001b0, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6a7c98 | 106 |
| expr_213 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6a7c98 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003c8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6a7c98 | 108 |
| expr_217 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a7c98 | 109 |
| expr_219 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a7c98 | 110 |
| expr_221 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6a7c98 | 111 |
| expr_223 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a7c98 | 112 |
| expr_225 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a7c98 | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c8, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6a7c9c | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6a7c9c | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a7c9c | 116 |
| expr_233 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a7c9c | 117 |
| expr_235 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a7c9c | 118 |
| expr_237 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a7c9c | 119 |
| expr_239 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a7c9c | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001f0, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6a7c9c | 121 |
| expr_243 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000208, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6a7ca0 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a7ca4 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5140, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a7ca8 | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5160, 4) | — | — |
| stmt_250 | StmtNode | call | 0x6a7cb4 | 125 |
| expr_251 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6a7cb4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x136, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a7cb4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x136, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a7cb4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x136, 4) | — | — |
| stmt_258 | StmtNode | store | 0x6a7cc0 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a7cc0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000218, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6a7cc0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a7cc0 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000220, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a7cc8 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a7cd0 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a7cd4 | 135 |
| expr_271 | ExprNode | (unique, 0x199c00, 4) (register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a7cd4 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a7cd8 | 137 |
| expr_275 | ExprNode | (unique, 0x199400, 4) (register, 0x5160, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a7cd8 | 138 |
| expr_277 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6a7cd8 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | store | 0x6a7cdc | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f0, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a7cdc | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6a7cdc | 142 |
| expr_285 | ExprNode | (unique, 0x10000238, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6a7cdc | 143 |
| expr_287 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | store | 0x6a7ce0 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6a7ce0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000240, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6a7ce0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6a7ce0 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000248, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | store | 0x6a7ce4 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6a7ce4 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | load | 0x6a7ce8 | 150 |
| expr_301 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000400, 8) | — | — |
| stmt_302 | StmtNode | load | 0x6a7ce8 | 151 |
| expr_303 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6a7ce8 | 152 |
| expr_305 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6a7ce8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000268, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a7ce8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6a7ce8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6a7ce8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000400, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6a7ce8 | 157 |
| expr_315 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000278, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | load | 0x6a7cec | 158 |
| expr_317 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_318 | StmtNode | load | 0x6a7cec | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000410, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6a7cec | 160 |
| expr_321 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6a7cec | 161 |
| expr_323 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6a7cec | 162 |
| expr_325 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6a7cec | 163 |
| expr_327 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6a7cec | 164 |
| expr_329 | ExprNode | (unique, 0x10000410, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6a7cec | 165 |
| expr_331 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000290, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | load | 0x6a7cf0 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_334 | StmtNode | load | 0x6a7cf0 | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6a7cf0 | 168 |
| expr_337 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6a7cf0 | 169 |
| expr_339 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6a7cf0 | 170 |
| expr_341 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6a7cf0 | 171 |
| expr_343 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6a7cf0 | 172 |
| expr_345 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002b8, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6a7cf0 | 173 |
| expr_347 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d0, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6a7cf4 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6a7cf8 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5140, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6a7cfc | 176 |
| expr_353 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5160, 4) | — | — |
| stmt_354 | StmtNode | call | 0x6a7d08 | 177 |
| expr_355 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6a7d08 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x1a0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6a7d08 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x1a0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6a7d08 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x1a0, 4) | — | — |
| stmt_362 | StmtNode | store | 0x6a7d14 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6a7d14 | 182 |
| expr_365 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6a7d14 | 183 |
| expr_367 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6a7d14 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e8, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6a7d18 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6a7d20 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6a7d24 | 187 |
| expr_375 | ExprNode | (unique, 0x199c00, 4) (register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6a7d24 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6a7d28 | 189 |
| expr_379 | ExprNode | (unique, 0x199400, 4) (register, 0x5160, 4), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6a7d28 | 190 |
| expr_381 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6a7d28 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | store | 0x6a7d2c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000438, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6a7d2c | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6a7d2c | 194 |
| expr_389 | ExprNode | (unique, 0x10000300, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6a7d2c | 195 |
| expr_391 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | store | 0x6a7d30 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6a7d30 | 197 |
| expr_395 | ExprNode | (unique, 0x10000308, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6a7d30 | 198 |
| expr_397 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6a7d30 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000310, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | store | 0x6a7d34 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6a7d34 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | return | 0x6a7d50 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a7bb8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x6a7bb8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x6a7bb8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x6a7bb8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 4 | 0x6a7bd8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000328, 8) | exact |
| 5 | 0x6a7bd8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x6a7bd8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 7 | 0x6a7bd8 | (unique, 0x10000060, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a7bd8 | (unique, 0x10000068, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 9 | 0x6a7bd8 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6a7bd8 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6a7bd8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000070, 8), (const, 0x4, 8) | inferred |
| 12 | 0x6a7bdc | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x6a7bdc | (unique, 0x10000080, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 14 | 0x6a7bdc | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6a7bdc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6a7be0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 17 | 0x6a7be0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x6a7be0 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6a7be0 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6a7be0 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6a7be0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a0, 8), (const, 0x4, 8) | inferred |
| 22 | 0x6a7be4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6a7be4 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6a7be4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6a7bf0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 26 | 0x6a7bf4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 27 | 0x6a7bf8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5160, 4) | inferred |
| 28 | 0x6a7c08 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 29 | 0x6a7c08 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x5c, 4) | inferred |
| 30 | 0x6a7c08 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x5c, 4) | inferred |
| 31 | 0x6a7c08 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x5c, 4) | inferred |
| 32 | 0x6a7c18 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 33 | 0x6a7c18 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6a7c18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c0, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6a7c1c | (register, 0x5020, 4) = float_neg((stack, 0xffffffffffffffa0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 36 | 0x6a7c24 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 37 | 0x6a7c28 | (unique, 0x199c00, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x199c00, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 38 | 0x6a7c28 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x6a7c2c | (unique, 0x199400, 4) = float_mult((register, 0x5160, 4), (const, 0x0, 4)) | (unique, 0x199400, 4) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 40 | 0x6a7c2c | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 41 | 0x6a7c2c | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x6a7c30 | *((unique, 0x10000360, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000360, 8), (stack, 0xfffffffffffff... | exact |
| 43 | 0x6a7c30 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6a7c30 | (unique, 0x10000360, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6a7c34 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 46 | 0x6a7c34 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6a7c34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8), (const, 0x4, 8) | inferred |
| 48 | 0x6a7c38 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 49 | 0x6a7c3c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000370, 8) | exact |
| 50 | 0x6a7c3c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x6a7c3c | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6a7c3c | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6a7c3c | (unique, 0x10000370, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6a7c3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f0, 8), (const, 0x4, 8) | inferred |
| 55 | 0x6a7c40 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 56 | 0x6a7c40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000380, 8) | exact |
| 57 | 0x6a7c40 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6a7c40 | (unique, 0x1a2300, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 59 | 0x6a7c40 | (unique, 0x10000118, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6a7c40 | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6a7c40 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000100, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6a7c44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 63 | 0x6a7c44 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 64 | 0x6a7c44 | (unique, 0x10000120, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 65 | 0x6a7c44 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6a7c44 | (unique, 0x10000138, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 67 | 0x6a7c44 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6a7c44 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000128, 8), (const, 0x4, 8) | inferred |
| 69 | 0x6a7c44 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000140, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6a7c4c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 71 | 0x6a7c50 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 72 | 0x6a7c54 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5160, 4) | inferred |
| 73 | 0x6a7c60 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 74 | 0x6a7c60 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0xcc, 4) | inferred |
| 75 | 0x6a7c60 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0xcc, 4) | inferred |
| 76 | 0x6a7c60 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0xcc, 4) | inferred |
| 77 | 0x6a7c6c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 78 | 0x6a7c6c | (unique, 0x10000150, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000150, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 79 | 0x6a7c6c | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6a7c6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000158, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6a7c74 | (register, 0x5020, 4) = float_neg((stack, 0xffffffffffffffa0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 82 | 0x6a7c7c | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 83 | 0x6a7c80 | (unique, 0x199c00, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x199c00, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 84 | 0x6a7c80 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x6a7c84 | (unique, 0x199400, 4) = float_mult((register, 0x5160, 4), (const, 0x0, 4)) | (unique, 0x199400, 4) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 86 | 0x6a7c84 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 87 | 0x6a7c84 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x6a7c88 | *((unique, 0x100003a8, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a8, 8), (stack, 0xfffffffffffff... | exact |
| 89 | 0x6a7c88 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 90 | 0x6a7c88 | (unique, 0x10000170, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6a7c88 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6a7c8c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 93 | 0x6a7c8c | (unique, 0x10000178, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000178, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 94 | 0x6a7c8c | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6a7c8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000180, 8), (const, 0x4, 8) | inferred |
| 96 | 0x6a7c90 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 97 | 0x6a7c90 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 98 | 0x6a7c94 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x100003b8, 8) | exact |
| 99 | 0x6a7c94 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 100 | 0x6a7c94 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 101 | 0x6a7c94 | (unique, 0x100001a0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6a7c94 | (unique, 0x100001a8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 103 | 0x6a7c94 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6a7c94 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6a7c94 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001b0, 8), (const, 0x4, 8) | inferred |
| 106 | 0x6a7c98 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 107 | 0x6a7c98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003c8, 8) | exact |
| 108 | 0x6a7c98 | (unique, 0x100001c0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 109 | 0x6a7c98 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6a7c98 | (unique, 0x1a2300, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 111 | 0x6a7c98 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6a7c98 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6a7c98 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c8, 8), (const, 0x8, 8) | inferred |
| 114 | 0x6a7c9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 115 | 0x6a7c9c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 116 | 0x6a7c9c | (unique, 0x100001e8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 117 | 0x6a7c9c | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6a7c9c | (unique, 0x10000200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 119 | 0x6a7c9c | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6a7c9c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001f0, 8), (const, 0x4, 8) | inferred |
| 121 | 0x6a7c9c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000208, 8), (const, 0x8, 8) | inferred |
| 122 | 0x6a7ca0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 123 | 0x6a7ca4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 124 | 0x6a7ca8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5160, 4) | inferred |
| 125 | 0x6a7cb4 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 126 | 0x6a7cb4 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x136, 4) | inferred |
| 127 | 0x6a7cb4 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x136, 4) | inferred |
| 128 | 0x6a7cb4 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x136, 4) | inferred |
| 129 | 0x6a7cc0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 130 | 0x6a7cc0 | (unique, 0x10000218, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000218, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 131 | 0x6a7cc0 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6a7cc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000220, 8), (const, 0x8, 8) | inferred |
| 133 | 0x6a7cc8 | (register, 0x5020, 4) = float_neg((stack, 0xffffffffffffffa0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 134 | 0x6a7cd0 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 135 | 0x6a7cd4 | (unique, 0x199c00, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x199c00, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 136 | 0x6a7cd4 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x6a7cd8 | (unique, 0x199400, 4) = float_mult((register, 0x5160, 4), (const, 0x0, 4)) | (unique, 0x199400, 4) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 138 | 0x6a7cd8 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 139 | 0x6a7cd8 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x6a7cdc | *((unique, 0x100003f0, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f0, 8), (stack, 0xfffffffffffff... | exact |
| 141 | 0x6a7cdc | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 142 | 0x6a7cdc | (unique, 0x10000238, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6a7cdc | (unique, 0x100003f0, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6a7ce0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 145 | 0x6a7ce0 | (unique, 0x10000240, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000240, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 146 | 0x6a7ce0 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6a7ce0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000248, 8), (const, 0x4, 8) | inferred |
| 148 | 0x6a7ce4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 149 | 0x6a7ce4 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 150 | 0x6a7ce8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000400, 8) | exact |
| 151 | 0x6a7ce8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 152 | 0x6a7ce8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 153 | 0x6a7ce8 | (unique, 0x10000268, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6a7ce8 | (unique, 0x10000270, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 155 | 0x6a7ce8 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6a7ce8 | (unique, 0x10000400, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6a7ce8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000278, 8), (const, 0x4, 8) | inferred |
| 158 | 0x6a7cec | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 159 | 0x6a7cec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000410, 8) | exact |
| 160 | 0x6a7cec | (unique, 0x10000288, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 161 | 0x6a7cec | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6a7cec | (unique, 0x1a2300, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 163 | 0x6a7cec | (unique, 0x100002a8, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6a7cec | (unique, 0x10000410, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6a7cec | (unique, 0xef00, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 166 | 0x6a7cf0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 167 | 0x6a7cf0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 168 | 0x6a7cf0 | (unique, 0x100002b0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 169 | 0x6a7cf0 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6a7cf0 | (unique, 0x100002c8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 171 | 0x6a7cf0 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6a7cf0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002b8, 8), (const, 0x4, 8) | inferred |
| 173 | 0x6a7cf0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d0, 8), (const, 0x8, 8) | inferred |
| 174 | 0x6a7cf4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 175 | 0x6a7cf8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 176 | 0x6a7cfc | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5160, 4) | inferred |
| 177 | 0x6a7d08 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 178 | 0x6a7d08 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x1a0, 4) | inferred |
| 179 | 0x6a7d08 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x1a0, 4) | inferred |
| 180 | 0x6a7d08 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x1a0, 4) | inferred |
| 181 | 0x6a7d14 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 182 | 0x6a7d14 | (unique, 0x100002e0, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100002e0, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 183 | 0x6a7d14 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6a7d14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e8, 8), (const, 0x8, 8) | inferred |
| 185 | 0x6a7d18 | (register, 0x5020, 4) = float_neg((stack, 0xffffffffffffffa0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 186 | 0x6a7d20 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 187 | 0x6a7d24 | (unique, 0x199c00, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x199c00, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 188 | 0x6a7d24 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x6a7d28 | (unique, 0x199400, 4) = float_mult((register, 0x5160, 4), (const, 0x0, 4)) | (unique, 0x199400, 4) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 190 | 0x6a7d28 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 191 | 0x6a7d28 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x6a7d2c | *((unique, 0x10000438, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000438, 8), (stack, 0xfffffffffffff... | exact |
| 193 | 0x6a7d2c | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 194 | 0x6a7d2c | (unique, 0x10000300, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6a7d2c | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6a7d30 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 197 | 0x6a7d30 | (unique, 0x10000308, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000308, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 198 | 0x6a7d30 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6a7d30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000310, 8), (const, 0x4, 8) | inferred |
| 200 | 0x6a7d34 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 201 | 0x6a7d34 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 202 | 0x6a7d50 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7bb8\n0x6a7d50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a7bb8 | 0x6a7d50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7bb8\n0x6a7d53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a7bb8 | 0x6a7d53 | 103 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fHeight | float |
| parameter | out_normals | CVector * |
| parameter | in_corners | CVector * |
| parameter | out_ds | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000360, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003a8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000438, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntityBoundingBoxPlanesUncached["ComputeEntityBoundingBoxPlanesUncached"]
    ComputeMoveDirToAvoidEntity_caller["ComputeMoveDirToAvoidEntity"]
    ComputeMoveDirToAvoidEntity_caller --> ComputeEntityBoundingBoxPlanesUncached
    LiesInsideBoundingBox_caller["LiesInsideBoundingBox"]
    LiesInsideBoundingBox_caller --> ComputeEntityBoundingBoxPlanesUncached
    ComputeEntityBoundingBoxPlanesUncachedAll_caller["ComputeEntityBoundingBoxPlanesUncachedAll"]
    ComputeEntityBoundingBoxPlanesUncachedAll_caller --> ComputeEntityBoundingBoxPlanesUncached
    ComputeRouteRoundEntityBoundingBox_caller["ComputeRouteRoundEntityBoundingBox"]
    ComputeRouteRoundEntityBoundingBox_caller --> ComputeEntityBoundingBoxPlanesUncached
    GetIsLineOfSightClear_caller["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller --> ComputeEntityBoundingBoxPlanesUncached
    IsEntityBlockingTarget_caller["IsEntityBlockingTarget"]
    IsEntityBlockingTarget_caller --> ComputeEntityBoundingBoxPlanesUncached
    ComputeEntityBoundingBoxPlanes_caller["ComputeEntityBoundingBoxPlanes"]
    ComputeEntityBoundingBoxPlanes_caller --> ComputeEntityBoundingBoxPlanesUncached
    Normalise_callee["Normalise"]
    ComputeEntityBoundingBoxPlanesUncached -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    ComputeEntityBoundingBoxPlanesUncached -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    ComputeEntityBoundingBoxPlanesUncached -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    ComputeEntityBoundingBoxPlanesUncached -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeMoveDirToAvoidEntity` | `CPedGeometryAnalyser` | `0x6a9dfc` |
| `LiesInsideBoundingBox` | `CPedGeometryAnalyser` | `0x6aa9e0` |
| `ComputeEntityBoundingBoxPlanesUncachedAll` | `CPedGeometryAnalyser` | `0x6a7b78` |
| `ComputeRouteRoundEntityBoundingBox` | `CPedGeometryAnalyser` | `0x6a80dc` |
| `GetIsLineOfSightClear` | `CPedGeometryAnalyser` | `0x6a9868` |
| `IsEntityBlockingTarget` | `CPedGeometryAnalyser` | `0x6aab90` |
| `ComputeEntityBoundingBoxPlanes` | `CPedGeometryAnalyser` | `0x6a7b38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6a7c08` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6a7c60` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6a7cb4` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6a7d08` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d300` | — | — | INDIRECTION | No | Yes |
| `0x8e4110` | — | — | DATA | No | Yes |
| `0x6a7b64` | CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanes | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7ba4` | CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanesUncachedAll | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8190` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8540` | CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9940` | CPedGeometryAnalyser::GetIsLineOfSightClear | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9e50` | CPedGeometryAnalyser::ComputeMoveDirToAvoidEntity | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaa84` | CPedGeometryAnalyser::LiesInsideBoundingBox | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aac38` | CPedGeometryAnalyser::IsEntityBlockingTarget | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |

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

