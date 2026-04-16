# Function: `ComputeEntityBoundingBoxSegmentPlanesUncached`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityBoundingBoxSegmentPlanesUncached`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a7e64` |
| **Signature** | `void ComputeEntityBoundingBoxSegmentPlanesUncached(CVector * in_corners, CVector * in_center, CVector * normals, float * ds)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x6a7e64` .. `0x6a7f3b` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:676
DWARF DIE: d9865f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a7e64
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: void ComputeEntityBoundingBoxSegmentPlanesUncached(CVector * in_corners, CVector * in_center, CVector * normals, float * ds)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

/* PedGeometryAnalyser.cpp:676
   DWARF DIE: d9865f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPedGeometryAnalyser::ComputeEntityBoundingBoxSegmentPlanesUncached
               (CVector *in_corners,CVector *in_center,CVector *normals,float *ds)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: int i@[???]
                       Begin: lexical_block_0
                       Unresolved local var: CVector vDir@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  fVar1 = (in_corners->super_RwV3d).x;
  fVar2 = (in_corners->super_RwV3d).y;
  fVar3 = (in_center->super_RwV3d).x;
  fVar4 = (in_center->super_RwV3d).y;
  (normals->super_RwV3d).z = 0.0;
  fVar2 = fVar2 - fVar4;
  fVar1 = fVar1 - fVar3;
  (normals->super_RwV3d).x = -fVar2;
  (normals->super_RwV3d).y = fVar1;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  *ds = -((in_corners->super_RwV3d).z * 0.0) -
        (fVar1 * (in_corners->super_RwV3d).y - (in_corners->super_RwV3d).x * fVar2);
  fVar1 = in_corners[1].super_RwV3d.x;
  fVar2 = in_corners[1].super_RwV3d.y;
  fVar3 = (in_center->super_RwV3d).x;
  fVar4 = (in_center->super_RwV3d).y;
  normals[1].super_RwV3d.z = 0.0;
  fVar2 = fVar2 - fVar4;
  fVar1 = fVar1 - fVar3;
  normals[1].super_RwV3d.x = -fVar2;
  normals[1].super_RwV3d.y = fVar1;
  ds[1] = -(in_corners[1].super_RwV3d.z * 0.0) -
          (fVar1 * in_corners[1].super_RwV3d.y - in_corners[1].super_RwV3d.x * fVar2);
  fVar1 = in_corners[2].super_RwV3d.x;
  fVar2 = in_corners[2].super_RwV3d.y;
  fVar3 = (in_center->super_RwV3d).x;
  fVar4 = (in_center->super_RwV3d).y;
  normals[2].super_RwV3d.z = 0.0;
  fVar2 = fVar2 - fVar4;
  fVar1 = fVar1 - fVar3;
  normals[2].super_RwV3d.x = -fVar2;
  normals[2].super_RwV3d.y = fVar1;
  ds[2] = -(in_corners[2].super_RwV3d.z * 0.0) -
          (fVar1 * in_corners[2].super_RwV3d.y - in_corners[2].super_RwV3d.x * fVar2);
  fVar1 = in_corners[3].super_RwV3d.x;
  fVar2 = in_corners[3].super_RwV3d.y;
  fVar3 = (in_center->super_RwV3d).x;
  fVar4 = (in_center->super_RwV3d).y;
  normals[3].super_RwV3d.z = 0.0;
  fVar2 = fVar2 - fVar4;
  fVar1 = fVar1 - fVar3;
  normals[3].super_RwV3d.x = -fVar2;
  normals[3].super_RwV3d.y = fVar1;
  ds[3] = -(in_corners[3].super_RwV3d.z * 0.0) -
          (fVar1 * in_corners[3].super_RwV3d.y - in_corners[3].super_RwV3d.x * fVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a7e64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8)` | Load value from memory address |
| 1 | `0x6a7e64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x6a7e64` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a7e64` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a7e64` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a7e64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a7e68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 7 | `0x6a7e68` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x6a7e68` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a7e68` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a7e68` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a7e68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a7e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x6a7e6c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a7e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a7e74` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 16 | `0x6a7e78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 17 | `0x6a7e7c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 18 | `0x6a7e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000300, 8), (register, 0x5040, 4)` | Store value to memory address |
| 19 | `0x6a7e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 20 | `0x6a7e80` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a7e80` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a7e80` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a7e80` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a7e84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000310, 8)` | Load value from memory address |
| 25 | `0x6a7e84` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x6a7e84` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a7e84` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6a7e84` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6a7e84` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a7e88` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x6a7e88` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6a7e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a7e8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 34 | `0x6a7e90` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 35 | `0x6a7e90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 36 | `0x6a7e94` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 37 | `0x6a7e94` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 38 | `0x6a7e94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 39 | `0x6a7e98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 40 | `0x6a7e9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000328, 8)` | Load value from memory address |
| 41 | `0x6a7e9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 42 | `0x6a7e9c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6a7e9c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6a7e9c` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6a7e9c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6a7e9c` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6a7e9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6a7ea0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000338, 8)` | Load value from memory address |
| 49 | `0x6a7ea0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 50 | `0x6a7ea0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6a7ea0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6a7ea0` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6a7ea0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6a7ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x6a7ea4` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6a7ea4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6a7ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6a7ea8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 59 | `0x6a7eac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 60 | `0x6a7eb0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 61 | `0x6a7eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000350, 8), (register, 0x5040, 4)` | Store value to memory address |
| 62 | `0x6a7eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x6a7eb4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6a7eb4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6a7eb4` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6a7eb4` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6a7eb4` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6a7eb4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6a7eb8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000360, 8)` | Load value from memory address |
| 70 | `0x6a7eb8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x6a7eb8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6a7eb8` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6a7eb8` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6a7eb8` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6a7eb8` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6a7eb8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000118, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6a7ebc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x6a7ebc` | **PTRADD** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6a7ebc` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6a7ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6a7ec0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 82 | `0x6a7ec4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 83 | `0x6a7ec4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 84 | `0x6a7ec8` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 85 | `0x6a7ec8` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 86 | `0x6a7ec8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 87 | `0x6a7ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 88 | `0x6a7ecc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6a7ed0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000378, 8)` | Load value from memory address |
| 90 | `0x6a7ed0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 91 | `0x6a7ed0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6a7ed0` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6a7ed0` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6a7ed0` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6a7ed0` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6a7ed0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000160, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6a7ed4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000388, 8)` | Load value from memory address |
| 98 | `0x6a7ed4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 99 | `0x6a7ed4` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6a7ed4` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6a7ed4` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6a7ed4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000178, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6a7ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x6a7ed8` | **PTRADD** | `(unique, 0x10000188, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6a7ed8` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6a7ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6a7edc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 108 | `0x6a7ee0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 109 | `0x6a7ee4` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 110 | `0x6a7ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a0, 8), (register, 0x5040, 4)` | Store value to memory address |
| 111 | `0x6a7ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 112 | `0x6a7ee8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6a7ee8` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6a7ee8` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6a7ee8` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6a7ee8` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6a7ee8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6a7eec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8)` | Load value from memory address |
| 119 | `0x6a7eec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 120 | `0x6a7eec` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6a7eec` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6a7eec` | **PTRADD** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6a7eec` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6a7eec` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6a7eec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6a7ef0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x6a7ef0` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6a7ef0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6a7ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6a7ef4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 131 | `0x6a7ef8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 132 | `0x6a7ef8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 133 | `0x6a7efc` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 134 | `0x6a7efc` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 135 | `0x6a7efc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 136 | `0x6a7f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 137 | `0x6a7f00` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x6a7f04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8)` | Load value from memory address |
| 139 | `0x6a7f04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 140 | `0x6a7f04` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6a7f04` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6a7f04` | **PTRADD** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x6a7f04` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6a7f04` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6a7f04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000228, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6a7f08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d8, 8)` | Load value from memory address |
| 147 | `0x6a7f08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 148 | `0x6a7f08` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6a7f08` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6a7f08` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6a7f08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000240, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6a7f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 153 | `0x6a7f0c` | **PTRADD** | `(unique, 0x10000250, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x6a7f0c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6a7f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000258, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6a7f10` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 157 | `0x6a7f14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 158 | `0x6a7f18` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 159 | `0x6a7f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8), (register, 0x5040, 4)` | Store value to memory address |
| 160 | `0x6a7f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 161 | `0x6a7f1c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x6a7f1c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6a7f1c` | **PTRADD** | `(unique, 0x10000278, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x6a7f1c` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6a7f1c` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6a7f1c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000280, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6a7f20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000400, 8)` | Load value from memory address |
| 168 | `0x6a7f20` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 169 | `0x6a7f20` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6a7f20` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6a7f20` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x6a7f20` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6a7f20` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6a7f20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6a7f24` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x6a7f24` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x6a7f24` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6a7f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6a7f28` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 180 | `0x6a7f2c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 181 | `0x6a7f2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 182 | `0x6a7f30` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 183 | `0x6a7f30` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 184 | `0x6a7f30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 185 | `0x6a7f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 186 | `0x6a7f34` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x6a7f38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_MULT | Floating-point multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_corners | (register, 0x4000, 8) | ? | — | 344 | 431 | 87 |
| normals | (register, 0x4010, 8) | ? | — | 350 | 423 | 73 |
| in_center | (register, 0x4008, 8) | ? | — | 347 | 416 | 69 |
| fVar3 | (register, 0x5040, 4) | ? | — | 13 | 38 | 25 |
| fVar3 | (register, 0x5040, 4) | ? | — | 103 | 122 | 19 |
| fVar3 | (register, 0x5040, 4) | ? | — | 187 | 206 | 19 |
| fVar3 | (register, 0x5040, 4) | ? | — | 271 | 290 | 19 |
| ds | (register, 0x4018, 8) | ? | — | 89 | 434 | 345 |
| fVar4 | (register, 0x5060, 4) | ? | — | 19 | 33 | 14 |
| fVar4 | (register, 0x5060, 4) | ? | — | 109 | 117 | 8 |
| fVar4 | (register, 0x5060, 4) | ? | — | 193 | 201 | 8 |
| fVar4 | (register, 0x5060, 4) | ? | — | 277 | 285 | 8 |
| fVar1 | (register, 0x5000, 4) | ? | — | 38 | 75 | 37 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 38 | 37 |
| fVar1 | (register, 0x5000, 4) | ? | — | 122 | 159 | 37 |
| fVar1 | (register, 0x5000, 4) | ? | — | 91 | 122 | 31 |
| fVar1 | (register, 0x5000, 4) | ? | — | 206 | 243 | 37 |
| fVar1 | (register, 0x5000, 4) | ? | — | 175 | 206 | 31 |
| fVar1 | (register, 0x5000, 4) | ? | — | 290 | 327 | 37 |
| fVar1 | (register, 0x5000, 4) | ? | — | 259 | 290 | 31 |
| fVar2 | (register, 0x5020, 4) | ? | — | 33 | 70 | 37 |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 33 | 26 |
| fVar2 | (register, 0x5020, 4) | ? | — | 117 | 154 | 37 |
| fVar2 | (register, 0x5020, 4) | ? | — | 97 | 117 | 20 |
| fVar2 | (register, 0x5020, 4) | ? | — | 201 | 238 | 37 |
| fVar2 | (register, 0x5020, 4) | ? | — | 181 | 201 | 20 |
| fVar2 | (register, 0x5020, 4) | ? | — | 285 | 322 | 37 |
| fVar2 | (register, 0x5020, 4) | ? | — | 265 | 285 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| in_corners | CVector * | 1 |
| normals | CVector * | 1 |
| in_center | CVector * | 1 |
| ds | float * | 1 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 100

## Decompiler AST

Nodes: 378 | Edges: 377

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a7e64 | — |
| stmt_0 | StmtNode | load | 0x6a7e64 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002d8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6a7e64 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a7e64 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a7e64 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a7e64 | 4 |
| expr_9 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a7e64 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000008, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6a7e68 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002e8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6a7e68 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a7e68 | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a7e68 | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a7e68 | 10 |
| expr_21 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a7e68 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000020, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6a7e6c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a7e6c | 13 |
| expr_27 | ExprNode | (unique, 0x10000030, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a7e6c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a7e74 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a7e78 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a7e7c | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | store | 0x6a7e80 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000300, 8), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | store | 0x6a7e80 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a7e80 | 20 |
| expr_41 | ExprNode | (unique, 0x10000040, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a7e80 | 21 |
| expr_43 | ExprNode | (unique, 0x10000048, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a7e80 | 22 |
| expr_45 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a7e80 | 23 |
| expr_47 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000048, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6a7e84 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000310, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6a7e84 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a7e84 | 26 |
| expr_53 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a7e84 | 27 |
| expr_55 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a7e84 | 28 |
| expr_57 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a7e84 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000060, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6a7e88 | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a7e88 | 31 |
| expr_63 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a7e88 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a7e8c | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a7e90 | 34 |
| expr_69 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a7e90 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a7e94 | 36 |
| expr_73 | ExprNode | (unique, 0x199400, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a7e94 | 37 |
| expr_75 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a7e94 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | store | 0x6a7e98 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | load | 0x6a7e9c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000328, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6a7e9c | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a7e9c | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a7e9c | 43 |
| expr_87 | ExprNode | (unique, 0x10000088, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a7e9c | 44 |
| expr_89 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a7e9c | 45 |
| expr_91 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a7e9c | 46 |
| expr_93 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a7e9c | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000098, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6a7ea0 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000338, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6a7ea0 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a7ea0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a7ea0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a7ea0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000338, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a7ea0 | 53 |
| expr_107 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b0, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6a7ea4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a7ea4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a7ea4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a7ea4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a7ea8 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a7eac | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a7eb0 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | store | 0x6a7eb4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000350, 8), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | store | 0x6a7eb4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a7eb4 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a7eb4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000e0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a7eb4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a7eb4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a7eb4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000350, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a7eb4 | 68 |
| expr_137 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000f0, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6a7eb8 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000360, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6a7eb8 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a7eb8 | 71 |
| expr_143 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a7eb8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000108, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a7eb8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a7eb8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a7eb8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a7eb8 | 76 |
| expr_153 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000118, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6a7ebc | 77 |
| expr_155 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a7ebc | 78 |
| expr_157 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a7ebc | 79 |
| expr_159 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a7ebc | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a7ec0 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a7ec4 | 82 |
| expr_165 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a7ec4 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a7ec8 | 84 |
| expr_169 | ExprNode | (unique, 0x199400, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a7ec8 | 85 |
| expr_171 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a7ec8 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | store | 0x6a7ecc | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a7ecc | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6a7ed0 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000378, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6a7ed0 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a7ed0 | 91 |
| expr_183 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a7ed0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000150, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a7ed0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a7ed0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a7ed0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a7ed0 | 96 |
| expr_193 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000160, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6a7ed4 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000388, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6a7ed4 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a7ed4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a7ed4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000178, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a7ed4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a7ed4 | 102 |
| expr_205 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000178, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6a7ed8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a7ed8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000188, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a7ed8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a7ed8 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a7edc | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6a7ee0 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a7ee4 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | store | 0x6a7ee8 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a0, 8), (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | store | 0x6a7ee8 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a7ee8 | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a7ee8 | 113 |
| expr_227 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a7ee8 | 114 |
| expr_229 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a7ee8 | 115 |
| expr_231 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a7ee8 | 116 |
| expr_233 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a7ee8 | 117 |
| expr_235 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001b8, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | load | 0x6a7eec | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003b0, 8) | — | — |
| stmt_238 | StmtNode | load | 0x6a7eec | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a7eec | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6a7eec | 121 |
| expr_243 | ExprNode | (unique, 0x100001d0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6a7eec | 122 |
| expr_245 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a7eec | 123 |
| expr_247 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a7eec | 124 |
| expr_249 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a7eec | 125 |
| expr_251 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e0, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6a7ef0 | 126 |
| expr_253 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a7ef0 | 127 |
| expr_255 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a7ef0 | 128 |
| expr_257 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6a7ef0 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a7ef4 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6a7ef8 | 131 |
| expr_263 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a7ef8 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a7efc | 133 |
| expr_267 | ExprNode | (unique, 0x199400, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a7efc | 134 |
| expr_269 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a7efc | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | store | 0x6a7f00 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a7f00 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6a7f04 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003c8, 8) | — | — |
| stmt_278 | StmtNode | load | 0x6a7f04 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6a7f04 | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a7f04 | 141 |
| expr_283 | ExprNode | (unique, 0x10000218, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6a7f04 | 142 |
| expr_285 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6a7f04 | 143 |
| expr_287 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6a7f04 | 144 |
| expr_289 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6a7f04 | 145 |
| expr_291 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000228, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | load | 0x6a7f08 | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003d8, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6a7f08 | 147 |
| expr_295 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a7f08 | 148 |
| expr_297 | ExprNode | (unique, 0x10000238, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6a7f08 | 149 |
| expr_299 | ExprNode | (unique, 0x10000240, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6a7f08 | 150 |
| expr_301 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6a7f08 | 151 |
| expr_303 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000240, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | store | 0x6a7f0c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6a7f0c | 153 |
| expr_307 | ExprNode | (unique, 0x10000250, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a7f0c | 154 |
| expr_309 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6a7f0c | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000258, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6a7f10 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6a7f14 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6a7f18 | 158 |
| expr_317 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | store | 0x6a7f1c | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f0, 8), (register, 0x5040, 4) | — | — |
| stmt_320 | StmtNode | store | 0x6a7f1c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6a7f1c | 161 |
| expr_323 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6a7f1c | 162 |
| expr_325 | ExprNode | (unique, 0x10000270, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6a7f1c | 163 |
| expr_327 | ExprNode | (unique, 0x10000278, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6a7f1c | 164 |
| expr_329 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6a7f1c | 165 |
| expr_331 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6a7f1c | 166 |
| expr_333 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000280, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | load | 0x6a7f20 | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000400, 8) | — | — |
| stmt_336 | StmtNode | load | 0x6a7f20 | 168 |
| expr_337 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6a7f20 | 169 |
| expr_339 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6a7f20 | 170 |
| expr_341 | ExprNode | (unique, 0x10000298, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6a7f20 | 171 |
| expr_343 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6a7f20 | 172 |
| expr_345 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6a7f20 | 173 |
| expr_347 | ExprNode | (unique, 0x10000400, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6a7f20 | 174 |
| expr_349 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002a8, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | load | 0x6a7f24 | 175 |
| expr_351 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6a7f24 | 176 |
| expr_353 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6a7f24 | 177 |
| expr_355 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6a7f24 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c0, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6a7f28 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6a7f2c | 180 |
| expr_361 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6a7f2c | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6a7f30 | 182 |
| expr_365 | ExprNode | (unique, 0x199400, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6a7f30 | 183 |
| expr_367 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6a7f30 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | store | 0x6a7f34 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6a7f34 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | return | 0x6a7f38 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a7e64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002d8, 8) | exact |
| 1 | 0x6a7e64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x6a7e64 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a7e64 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a7e64 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6a7e64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000008, 8), (const, 0x4, 8) | inferred |
| 6 | 0x6a7e68 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002e8, 8) | exact |
| 7 | 0x6a7e68 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x6a7e68 | (unique, 0x10000018, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6a7e68 | (unique, 0x10000020, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6a7e68 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6a7e68 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000020, 8), (const, 0x4, 8) | inferred |
| 12 | 0x6a7e6c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 13 | 0x6a7e6c | (unique, 0x10000030, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6a7e6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6a7e74 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 16 | 0x6a7e78 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x6a7e7c | (register, 0x5040, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 18 | 0x6a7e80 | *((unique, 0x10000300, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000300, 8), (register, 0x5040, 4) | exact |
| 19 | 0x6a7e80 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 20 | 0x6a7e80 | (unique, 0x10000040, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6a7e80 | (unique, 0x10000048, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6a7e80 | (unique, 0x10000300, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6a7e80 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000048, 8), (const, 0x4, 8) | inferred |
| 24 | 0x6a7e84 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000310, 8) | exact |
| 25 | 0x6a7e84 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x6a7e84 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6a7e84 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6a7e84 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6a7e84 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000060, 8), (const, 0x4, 8) | inferred |
| 30 | 0x6a7e88 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x6a7e88 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6a7e88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6a7e8c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x6a7e90 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 35 | 0x6a7e90 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x6a7e94 | (unique, 0x199400, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x199400, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 37 | 0x6a7e94 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 38 | 0x6a7e94 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x6a7e98 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 40 | 0x6a7e9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000328, 8) | exact |
| 41 | 0x6a7e9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 42 | 0x6a7e9c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 43 | 0x6a7e9c | (unique, 0x10000088, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6a7e9c | (unique, 0x10000090, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 45 | 0x6a7e9c | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6a7e9c | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6a7e9c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000098, 8), (const, 0x4, 8) | inferred |
| 48 | 0x6a7ea0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000338, 8) | exact |
| 49 | 0x6a7ea0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 50 | 0x6a7ea0 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6a7ea0 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6a7ea0 | (unique, 0x10000338, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6a7ea0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b0, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6a7ea4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 55 | 0x6a7ea4 | (unique, 0x100000c0, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100000c0, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 56 | 0x6a7ea4 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6a7ea4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6a7ea8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x6a7eac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x6a7eb0 | (register, 0x5040, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 61 | 0x6a7eb4 | *((unique, 0x10000350, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000350, 8), (register, 0x5040, 4) | exact |
| 62 | 0x6a7eb4 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 63 | 0x6a7eb4 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 64 | 0x6a7eb4 | (unique, 0x100000e0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6a7eb4 | (unique, 0x100000e8, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100000e8, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 66 | 0x6a7eb4 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6a7eb4 | (unique, 0x10000350, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6a7eb4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000f0, 8), (const, 0x4, 8) | inferred |
| 69 | 0x6a7eb8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000360, 8) | exact |
| 70 | 0x6a7eb8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x6a7eb8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 72 | 0x6a7eb8 | (unique, 0x10000108, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6a7eb8 | (unique, 0x10000110, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 74 | 0x6a7eb8 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6a7eb8 | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6a7eb8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000118, 8), (const, 0x4, 8) | inferred |
| 77 | 0x6a7ebc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x6a7ebc | (unique, 0x10000128, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 79 | 0x6a7ebc | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6a7ebc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6a7ec0 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x6a7ec4 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 83 | 0x6a7ec4 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x6a7ec8 | (unique, 0x199400, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x199400, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 85 | 0x6a7ec8 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 86 | 0x6a7ec8 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x6a7ecc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 88 | 0x6a7ecc | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 89 | 0x6a7ed0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000378, 8) | exact |
| 90 | 0x6a7ed0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 91 | 0x6a7ed0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 92 | 0x6a7ed0 | (unique, 0x10000150, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6a7ed0 | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 94 | 0x6a7ed0 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6a7ed0 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6a7ed0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000160, 8), (const, 0x4, 8) | inferred |
| 97 | 0x6a7ed4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000388, 8) | exact |
| 98 | 0x6a7ed4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 99 | 0x6a7ed4 | (unique, 0x10000170, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6a7ed4 | (unique, 0x10000178, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6a7ed4 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6a7ed4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000178, 8), (const, 0x4, 8) | inferred |
| 103 | 0x6a7ed8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 104 | 0x6a7ed8 | (unique, 0x10000188, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000188, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 105 | 0x6a7ed8 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6a7ed8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 107 | 0x6a7edc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 108 | 0x6a7ee0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 109 | 0x6a7ee4 | (register, 0x5040, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 110 | 0x6a7ee8 | *((unique, 0x100003a0, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a0, 8), (register, 0x5040, 4) | exact |
| 111 | 0x6a7ee8 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 112 | 0x6a7ee8 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 113 | 0x6a7ee8 | (unique, 0x100001a8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6a7ee8 | (unique, 0x100001b0, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001b0, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 115 | 0x6a7ee8 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6a7ee8 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6a7ee8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001b8, 8), (const, 0x4, 8) | inferred |
| 118 | 0x6a7eec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003b0, 8) | exact |
| 119 | 0x6a7eec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 120 | 0x6a7eec | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 121 | 0x6a7eec | (unique, 0x100001d0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6a7eec | (unique, 0x100001d8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 123 | 0x6a7eec | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6a7eec | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6a7eec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e0, 8), (const, 0x4, 8) | inferred |
| 126 | 0x6a7ef0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x6a7ef0 | (unique, 0x100001f0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 128 | 0x6a7ef0 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6a7ef0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8), (const, 0x8, 8) | inferred |
| 130 | 0x6a7ef4 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 131 | 0x6a7ef8 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 132 | 0x6a7ef8 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 133 | 0x6a7efc | (unique, 0x199400, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x199400, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 134 | 0x6a7efc | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 135 | 0x6a7efc | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x6a7f00 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 137 | 0x6a7f00 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 138 | 0x6a7f04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003c8, 8) | exact |
| 139 | 0x6a7f04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 140 | 0x6a7f04 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 141 | 0x6a7f04 | (unique, 0x10000218, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6a7f04 | (unique, 0x10000220, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 143 | 0x6a7f04 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6a7f04 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6a7f04 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000228, 8), (const, 0x4, 8) | inferred |
| 146 | 0x6a7f08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003d8, 8) | exact |
| 147 | 0x6a7f08 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 148 | 0x6a7f08 | (unique, 0x10000238, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6a7f08 | (unique, 0x10000240, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6a7f08 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6a7f08 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000240, 8), (const, 0x4, 8) | inferred |
| 152 | 0x6a7f0c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 153 | 0x6a7f0c | (unique, 0x10000250, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000250, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 154 | 0x6a7f0c | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6a7f0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000258, 8), (const, 0x8, 8) | inferred |
| 156 | 0x6a7f10 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 157 | 0x6a7f14 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 158 | 0x6a7f18 | (register, 0x5040, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 159 | 0x6a7f1c | *((unique, 0x100003f0, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f0, 8), (register, 0x5040, 4) | exact |
| 160 | 0x6a7f1c | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 161 | 0x6a7f1c | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 162 | 0x6a7f1c | (unique, 0x10000270, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6a7f1c | (unique, 0x10000278, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000278, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 164 | 0x6a7f1c | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6a7f1c | (unique, 0x100003f0, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6a7f1c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000280, 8), (const, 0x4, 8) | inferred |
| 167 | 0x6a7f20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000400, 8) | exact |
| 168 | 0x6a7f20 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 169 | 0x6a7f20 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 170 | 0x6a7f20 | (unique, 0x10000298, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6a7f20 | (unique, 0x100002a0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 172 | 0x6a7f20 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6a7f20 | (unique, 0x10000400, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6a7f20 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002a8, 8), (const, 0x4, 8) | inferred |
| 175 | 0x6a7f24 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x6a7f24 | (unique, 0x100002b8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 177 | 0x6a7f24 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6a7f24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c0, 8), (const, 0x8, 8) | inferred |
| 179 | 0x6a7f28 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 180 | 0x6a7f2c | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 181 | 0x6a7f2c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 182 | 0x6a7f30 | (unique, 0x199400, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x199400, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 183 | 0x6a7f30 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 184 | 0x6a7f30 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 185 | 0x6a7f34 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 186 | 0x6a7f34 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 187 | 0x6a7f38 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7e64\n0x6a7f38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a7e64 | 0x6a7f38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7e64\n0x6a7f3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a7e64 | 0x6a7f3b | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | in_corners | CVector * |
| parameter | normals | CVector * |
| parameter | in_center | CVector * |
| parameter | ds | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000300, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000350, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003a0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003f0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d310` | — | — | INDIRECTION | No | Yes |
| `0x8e4160` | — | — | DATA | No | Yes |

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

