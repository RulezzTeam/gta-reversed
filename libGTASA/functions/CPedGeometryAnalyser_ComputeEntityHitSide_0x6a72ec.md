# Function: `ComputeEntityHitSide`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityHitSide`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a72ec` |
| **Signature** | `int ComputeEntityHitSide(CVector * vPos, CVector * segmentplane_normals, float * segmentplane_ds)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x6a72ec` .. `0x6a73d3` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:220
DWARF DIE: d96c5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a72ec
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: int ComputeEntityHitSide(CVector * vPos, CVector * segmentplane_normals, float * segmentplane_ds)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* PedGeometryAnalyser.cpp:220
   DWARF DIE: d96c5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CPedGeometryAnalyser::ComputeEntityHitSide
              (CVector *vPos,CVector *segmentplane_normals,float *segmentplane_ds)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
                    /* Unresolved local var: int iDir@[???]
                       Unresolved local var: int i@[DW_OP_consts: 0; DW_OP_stack_value] */
  fVar6 = (vPos->super_RwV3d).x;
  fVar7 = (vPos->super_RwV3d).y;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i1@[???]
                       Unresolved local var: int i0@[???]
                       Unresolved local var: float f0@[???]
                       Unresolved local var: float f1@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar8 = (vPos->super_RwV3d).z;
  fVar9 = segmentplane_ds[3] +
          fVar7 * segmentplane_normals[3].super_RwV3d.y +
          segmentplane_normals[3].super_RwV3d.x * fVar6 +
          segmentplane_normals[3].super_RwV3d.z * fVar8;
  fVar10 = *segmentplane_ds +
           fVar7 * (segmentplane_normals->super_RwV3d).y +
           (segmentplane_normals->super_RwV3d).x * fVar6 +
           (segmentplane_normals->super_RwV3d).z * fVar8;
  if ((0.0 <= fVar9) && (fVar10 < 0.0)) {
    return 0;
  }
  fVar11 = segmentplane_ds[1] +
           fVar7 * segmentplane_normals[1].super_RwV3d.y +
           segmentplane_normals[1].super_RwV3d.x * fVar6 +
           segmentplane_normals[1].super_RwV3d.z * fVar8;
  uVar1 = (uint)(0.0 <= fVar10 && fVar11 < 0.0);
  uVar5 = uVar1;
  if (uVar1 == 0) {
    fVar6 = segmentplane_ds[2] +
            fVar7 * segmentplane_normals[2].super_RwV3d.y +
            segmentplane_normals[2].super_RwV3d.x * fVar6 +
            segmentplane_normals[2].super_RwV3d.z * fVar8;
    uVar5 = 2;
    if (fVar11 < 0.0 || 0.0 <= fVar6) {
      uVar2 = 2;
      if (fVar11 < 0.0 || 0.0 <= fVar6) {
        uVar2 = uVar1;
      }
      bVar3 = true;
      bVar4 = false;
      if (fVar9 < 0.0) {
        bVar3 = false;
        bVar4 = true;
        if (!NAN(fVar6)) {
          bVar3 = fVar6 < 0.0;
          bVar4 = false;
        }
      }
      uVar5 = 3;
      if (bVar3 != bVar4) {
        uVar5 = uVar2;
      }
    }
  }
  return uVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a72ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8)` | Load value from memory address |
| 1 | `0x6a72ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x6a72ec` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a72ec` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a72ec` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a72ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000003d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a72f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 7 | `0x6a72f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x6a72f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6a72f0` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a72f0` | **PTRADD** | `(unique, 0x1000005d, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6a72f0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a72f0` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6a72f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000065, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a72f4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8)` | Load value from memory address |
| 15 | `0x6a72f4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x6a72f4` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6a72f4` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6a72f4` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a72f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a72f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6a72f8` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a72f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a72fc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x6a72fc` | **PTRADD** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6a72fc` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a72fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a7300` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 28 | `0x6a7304` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 29 | `0x6a7308` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 30 | `0x6a7308` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 31 | `0x6a730c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6a730c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6a7310` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x6a7310` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x6a7314` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x6a7314` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a7314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6a7318` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 39 | `0x6a7318` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x6a731c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 41 | `0x6a7320` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 42 | `0x6a7324` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 43 | `0x6a7324` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x6a7328` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 45 | `0x6a732c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 46 | `0x6a7330` | **CBRANCH** | `` | `(ram, 0x6a7344, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6a7334` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than |
| 48 | `0x6a7338` | **CBRANCH** | `` | `(ram, 0x6a7344, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6a7340` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 50 | `0x6a7340` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x6a7344` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8)` | Load value from memory address |
| 52 | `0x6a7344` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 53 | `0x6a7344` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6a7344` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6a7344` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6a7344` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6a7344` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6a7344` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6a7348` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x6a7348` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6a7348` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6a7348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6a734c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x6a734c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6a7350` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 66 | `0x6a7354` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 67 | `0x6a7358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 68 | `0x6a7358` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x6a735c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 70 | `0x6a735c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x6a7360` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point addition |
| 72 | `0x6a7368` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than |
| 73 | `0x6a7370` | **INT_ZEXT** | `(unique, 0x24900, 4)` | `(unique, 0x10000019, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x6a7370` | **BOOL_AND** | `(unique, 0x10000019, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean AND |
| 75 | `0x6a7378` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x6a7378` | **CBRANCH** | `` | `(ram, 0x6a73d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6a7378` | **COPY** | `(unique, 0x100001dd, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 78 | `0x6a737c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8)` | Load value from memory address |
| 79 | `0x6a737c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 80 | `0x6a737c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6a737c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6a737c` | **PTRADD** | `(unique, 0x10000125, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x6a737c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6a737c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6a737c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000012d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6a7380` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x6a7380` | **PTRADD** | `(unique, 0x1000013d, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6a7380` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6a7380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000145, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6a7384` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x6a7384` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6a7388` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than |
| 93 | `0x6a738c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 94 | `0x6a7390` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 95 | `0x6a7390` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x6a7394` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 97 | `0x6a7394` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x6a7398` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point addition |
| 99 | `0x6a73a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 100 | `0x6a73ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 101 | `0x6a73b0` | **CBRANCH** | `` | `(ram, 0x6a73d0, 1), (unique, 0x1000002b, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6a73b0` | **BOOL_OR** | `(unique, 0x1000002b, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 103 | `0x6a73b0` | **COPY** | `(unique, 0x100001e1, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 104 | `0x6a73bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000002e, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6a73bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6a73bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 107 | `0x6a73bc` | **BOOL_OR** | `(unique, 0x1000002e, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 108 | `0x6a73bc` | **COPY** | `(unique, 0x100001d5, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 109 | `0x6a73bc` | **COPY** | `(unique, 0x100001d9, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 110 | `0x6a73c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 111 | `0x6a73c4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 112 | `0x6a73c4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x6a73c4` | **CBRANCH** | `` | `(ram, 0x6a73c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6a73c4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x6a73c4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 116 | `0x6a73c4` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 117 | `0x6a73c4` | **CBRANCH** | `` | `(ram, 0x6a73c8, 1), (unique, 0x10000033, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6a73c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 119 | `0x6a73c4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x6a73c4` | **BOOL_NEGATE** | `(unique, 0x10000033, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 121 | `0x6a73c8` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6a73c8` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6a73c8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 124 | `0x6a73cc` | **INT_NOTEQUAL** | `(unique, 0x3b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 125 | `0x6a73cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6a73cc` | **COPY** | `(unique, 0x100001e5, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 127 | `0x6a73cc` | **COPY** | `(unique, 0x100001e9, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 128 | `0x6a73d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 129 | `0x6a73d0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 130 | `0x6a73d0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100001dd, 4), (unique, 0x100001e1, 4), (unique, 0x100001e5...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24900, 4) | ? | — | 196 | 598 | 402 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 376 | 601 | 225 |
| uVar2 | (unique, 0x100001d5, 4) | ? | — | 376 | 596 | 220 |
| uVar2 | (unique, 0x100001d9, 4) | ? | — | 376 | 597 | 221 |
| bVar3 | (register, 0x100, 1) | ? | — | 337 | 382 | 45 |
| bVar3 | (register, 0x100, 1) | ? | — | 314 | 382 | 68 |
| bVar3 | (register, 0x100, 1) | ? | — | 322 | 382 | 60 |
| bVar3 | (register, 0x100, 1) | ? | — | 330 | 382 | 52 |
| bVar4 | (register, 0x103, 1) | ? | — | 337 | 412 | 75 |
| bVar4 | (register, 0x103, 1) | ? | — | 320 | 412 | 92 |
| bVar4 | (register, 0x103, 1) | ? | — | 325 | 412 | 87 |
| bVar4 | (register, 0x103, 1) | ? | — | 333 | 412 | 79 |
| uVar5 | (unique, 0x100001dd, 4) | ? | — | 513 | 598 | 85 |
| uVar5 | (unique, 0x100001e1, 4) | ? | — | 513 | 599 | 86 |
| uVar5 | (unique, 0x100001e5, 4) | ? | — | 513 | 600 | 87 |
| uVar5 | (unique, 0x100001e9, 4) | ? | — | 513 | 601 | 88 |
| uVar5 | (register, 0x4000, 4) | ? | — | 428 | 513 | 85 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1 | 243 | 242 |
| fVar6 | (register, 0x5000, 4) | ? | — | 247 | 499 | 252 |
| fVar7 | (register, 0x5020, 4) | ? | — | 7 | 238 | 231 |
| fVar8 | (register, 0x5040, 4) | ? | — | 37 | 245 | 208 |
| fVar9 | (register, 0x5060, 4) | ? | — | 82 | 506 | 424 |
| fVar10 | (register, 0x5080, 4) | ? | — | 102 | 486 | 384 |
| fVar11 | (register, 0x5080, 4) | ? | — | 174 | 495 | 321 |
| vPos | (register, 0x4000, 8) | ? | — | 544 | 555 | 11 |
| segmentplane_ds | (register, 0x4010, 8) | ? | — | 77 | 580 | 503 |
| segmentplane_normals | (register, 0x4008, 8) | ? | — | 547 | 577 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vPos | CVector * | 1 |
| segmentplane_ds | float * | 1 |
| segmentplane_normals | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar5 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x6a73bc | COPY@0x6a73cc |
| bVar3 | (register, 0x100, 1) | 0x6a73c8 | INT_NOTEQUAL@0x6a73cc |
| bVar4 | (register, 0x103, 1) | 0x6a73c8 | INT_NOTEQUAL@0x6a73cc |
| uVar5 | (register, 0x4000, 4) | 0x6a73d0 | COPY@0x6a73d0 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 83

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a72ec | — |
| block_1 | BlockNode | B1 | 0x6a7334 | — |
| block_2 | BlockNode | B2 | 0x6a733c | — |
| block_3 | BlockNode | B3 | 0x6a7344 | — |
| block_4 | BlockNode | B4 | 0x6a737c | — |
| block_5 | BlockNode | B5 | 0x6a73b4 | — |
| block_6 | BlockNode | B6 | 0x6a73bc | — |
| block_7 | BlockNode | B7 | 0x6a73bc | — |
| block_8 | BlockNode | B8 | 0x6a73c4 | — |
| block_9 | BlockNode | B9 | 0x6a73c4 | — |
| block_10 | BlockNode | B10 | 0x6a73c8 | — |
| block_11 | BlockNode | B11 | 0x6a73cc | — |
| block_12 | BlockNode | B12 | 0x6a73d0 | — |
| stmt_0 | StmtNode | load | 0x6a72ec | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000015d, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6a72ec | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a72ec | 2 |
| expr_5 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a72ec | 3 |
| expr_7 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a72ec | 4 |
| expr_9 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a72ec | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000003d, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6a72f0 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6a72f0 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a72f0 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a72f0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000055, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a72f0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a72f0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a72f0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a72f0 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000065, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6a72f4 | 14 |
| expr_29 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000017d, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6a72f4 | 15 |
| expr_31 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a72f4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a72f4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a72f4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a72f4 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007d, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6a72f8 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a72f8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a72f8 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008d, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6a72fc | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a72fc | 24 |
| expr_49 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a72fc | 25 |
| expr_51 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a72fc | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a7300 | 27 |
| expr_55 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a7304 | 28 |
| expr_57 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a7308 | 29 |
| expr_59 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a7308 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_62 | StmtNode | load | 0x6a730c | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a730c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a7310 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a7310 | 34 |
| expr_69 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | load | 0x6a7314 | 35 |
| expr_71 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a7314 | 36 |
| expr_73 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a7314 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bd, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a7318 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a7318 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | load | 0x6a731c | 40 |
| expr_81 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a7320 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a7324 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a7324 | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a7328 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a732c | 45 |
| expr_91 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6a7330 | 46 |
| expr_93 | ExprNode | None (ram, 0x6a7344, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a7334 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6a7338 | 48 |
| expr_97 | ExprNode | None (ram, 0x6a7344, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | return | 0x6a7340 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a7340 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | load | 0x6a7344 | 51 |
| expr_103 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100001a5, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6a7344 | 52 |
| expr_105 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a7344 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a7344 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a7344 | 55 |
| expr_111 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a7344 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a7344 | 57 |
| expr_115 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a7344 | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e5, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6a7348 | 59 |
| expr_119 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a7348 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a7348 | 61 |
| expr_123 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a7348 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fd, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6a734c | 63 |
| expr_127 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a734c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a7350 | 65 |
| expr_131 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a7354 | 66 |
| expr_133 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a7358 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a7358 | 68 |
| expr_137 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a735c | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a735c | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a7360 | 71 |
| expr_143 | ExprNode | (register, 0x5080, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a7368 | 72 |
| expr_145 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a7370 | 73 |
| expr_147 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000019, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a7370 | 74 |
| expr_149 | ExprNode | (unique, 0x10000019, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a7378 | 75 |
| expr_151 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x6a7378 | 76 |
| expr_153 | ExprNode | None (ram, 0x6a73d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a7378 | 77 |
| expr_155 | ExprNode | (unique, 0x100001dd, 4) (unique, 0x24900, 4) | — | — |
| stmt_156 | StmtNode | load | 0x6a737c | 78 |
| expr_157 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100001bd, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6a737c | 79 |
| expr_159 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a737c | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a737c | 81 |
| expr_163 | ExprNode | (unique, 0x1000011d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a737c | 82 |
| expr_165 | ExprNode | (unique, 0x10000125, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a737c | 83 |
| expr_167 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a737c | 84 |
| expr_169 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a737c | 85 |
| expr_171 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000012d, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6a7380 | 86 |
| expr_173 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a7380 | 87 |
| expr_175 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a7380 | 88 |
| expr_177 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a7380 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000145, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6a7384 | 90 |
| expr_181 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a7384 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a7388 | 92 |
| expr_185 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a738c | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a7390 | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a7390 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a7394 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a7394 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a7398 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a73a0 | 99 |
| expr_199 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a73ac | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x6a73b0 | 101 |
| expr_203 | ExprNode | None (ram, 0x6a73d0, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a73b0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000002b, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a73b0 | 103 |
| expr_207 | ExprNode | (unique, 0x100001e1, 4) (register, 0x4000, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x6a73bc | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (unique, 0x1000002e, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a73bc | 105 |
| expr_211 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001d5, 4), (unique, 0x100001d9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a73bc | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a73bc | 107 |
| expr_215 | ExprNode | (unique, 0x1000002e, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6a73bc | 108 |
| expr_217 | ExprNode | (unique, 0x100001d5, 4) (register, 0x4000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a73bc | 109 |
| expr_219 | ExprNode | (unique, 0x100001d9, 4) (unique, 0x24900, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a73c0 | 110 |
| expr_221 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6a73c4 | 111 |
| expr_223 | ExprNode | (register, 0x100, 1) (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a73c4 | 112 |
| expr_225 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x6a73c4 | 113 |
| expr_227 | ExprNode | None (ram, 0x6a73c8, 1), (register, 0x100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a73c4 | 114 |
| expr_229 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a73c4 | 115 |
| expr_231 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a73c4 | 116 |
| expr_233 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x6a73c4 | 117 |
| expr_235 | ExprNode | None (ram, 0x6a73c8, 1), (unique, 0x10000033, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a73c4 | 118 |
| expr_237 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a73c4 | 119 |
| expr_239 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a73c4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000033, 1) (unique, 0x1b500, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x6a73c8 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_244 | StmtNode | assignment | 0x6a73c8 | 122 |
| expr_245 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_246 | StmtNode | assignment | 0x6a73c8 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a73cc | 124 |
| expr_249 | ExprNode | (unique, 0x3b00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x6a73cc | 125 |
| expr_251 | ExprNode | None (const, 0x2, 1), (unique, 0x3b00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6a73cc | 126 |
| expr_253 | ExprNode | (unique, 0x100001e5, 4) (register, 0x4048, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a73cc | 127 |
| expr_255 | ExprNode | (unique, 0x100001e9, 4) (unique, 0x3b200, 4) | — | — |
| stmt_256 | StmtNode | return | 0x6a73d0 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6a73d0 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a73d0 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (unique, 0x100001dd, 4), (unique, 0x100001e1, 4), (uniq... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a72ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000015d, 8) | exact |
| 1 | 0x6a72ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x6a72ec | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a72ec | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a72ec | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6a72ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000003d, 8), (const, 0x4, 8) | inferred |
| 6 | 0x6a72f0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 7 | 0x6a72f0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x6a72f0 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 9 | 0x6a72f0 | (unique, 0x10000055, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6a72f0 | (unique, 0x1000005d, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x1000005d, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 11 | 0x6a72f0 | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6a72f0 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6a72f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000065, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6a72f4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000017d, 8) | exact |
| 15 | 0x6a72f4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x6a72f4 | (unique, 0x10000075, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6a72f4 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6a72f4 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6a72f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007d, 8), (const, 0x4, 8) | inferred |
| 20 | 0x6a72f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6a72f8 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6a72f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008d, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6a72fc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x6a72fc | (unique, 0x1000009d, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 25 | 0x6a72fc | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6a72fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6a7300 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 28 | 0x6a7304 | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 29 | 0x6a7308 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x6a7308 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 31 | 0x6a730c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6a730c | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 33 | 0x6a7310 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x6a7310 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x6a7314 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x6a7314 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6a7314 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bd, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6a7318 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x6a7318 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x6a731c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 41 | 0x6a7320 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 42 | 0x6a7324 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x6a7324 | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x6a7328 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x6a732c | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 46 | 0x6a7330 | if ((register, 0x100, 1)) goto (ram, 0x6a7344, 1) |  | (ram, 0x6a7344, 1), (register, 0x100, 1) | inferred |
| 47 | 0x6a7334 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 48 | 0x6a7338 | if ((register, 0x100, 1)) goto (ram, 0x6a7344, 1) |  | (ram, 0x6a7344, 1), (register, 0x100, 1) | inferred |
| 49 | 0x6a7340 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 50 | 0x6a7340 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x6a7344 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100001a5, 8) | exact |
| 52 | 0x6a7344 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 53 | 0x6a7344 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 54 | 0x6a7344 | (unique, 0x100000d5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6a7344 | (unique, 0x100000dd, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100000dd, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 56 | 0x6a7344 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6a7344 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6a7344 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e5, 8), (const, 0x4, 8) | inferred |
| 59 | 0x6a7348 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x6a7348 | (unique, 0x100000f5, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100000f5, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 61 | 0x6a7348 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6a7348 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fd, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6a734c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x6a734c | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 65 | 0x6a7350 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 66 | 0x6a7354 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 67 | 0x6a7358 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x6a7358 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x6a735c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 70 | 0x6a735c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x6a7360 | (register, 0x5080, 4) = float_add((register, 0x5200, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 72 | 0x6a7368 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 73 | 0x6a7370 | (unique, 0x24900, 4) = int_zext((unique, 0x10000019, 1)) | (unique, 0x24900, 4) | (unique, 0x10000019, 1) | inferred |
| 74 | 0x6a7370 | (unique, 0x10000019, 1) = bool_and((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x10000019, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 75 | 0x6a7378 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 76 | 0x6a7378 | if ((unique, 0x31300, 1)) goto (ram, 0x6a73d0, 1) |  | (ram, 0x6a73d0, 1), (unique, 0x31300, 1) | inferred |
| 77 | 0x6a7378 | (unique, 0x100001dd, 4) = copy((unique, 0x24900, 4)) | (unique, 0x100001dd, 4) | (unique, 0x24900, 4) | inferred |
| 78 | 0x6a737c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100001bd, 8) | exact |
| 79 | 0x6a737c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 80 | 0x6a737c | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 81 | 0x6a737c | (unique, 0x1000011d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6a737c | (unique, 0x10000125, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000125, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 83 | 0x6a737c | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6a737c | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6a737c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000012d, 8), (const, 0x4, 8) | inferred |
| 86 | 0x6a7380 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x6a7380 | (unique, 0x1000013d, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000013d, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 88 | 0x6a7380 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6a7380 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000145, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6a7384 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x6a7384 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 92 | 0x6a7388 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 93 | 0x6a738c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 94 | 0x6a7390 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x6a7390 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x6a7394 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 97 | 0x6a7394 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x6a7398 | (register, 0x5000, 4) = float_add((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x6a73a0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x6a73ac | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 101 | 0x6a73b0 | if ((unique, 0x1000002b, 1)) goto (ram, 0x6a73d0, 1) |  | (ram, 0x6a73d0, 1), (unique, 0x1000002b, 1) | inferred |
| 102 | 0x6a73b0 | (unique, 0x1000002b, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x1000002b, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 103 | 0x6a73b0 | (unique, 0x100001e1, 4) = copy((register, 0x4000, 4)) | (unique, 0x100001e1, 4) | (register, 0x4000, 4) | inferred |
| 104 | 0x6a73bc | if ((unique, 0x1000002e, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000002e, 1) | inferred |
| 105 | 0x6a73bc | (unique, 0x3b200, 4) = phi((unique, 0x100001d5, 4), (unique, 0x100001d9, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001d5, 4), (unique, 0x100001d9, 4) | inferred |
| 106 | 0x6a73bc | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 107 | 0x6a73bc | (unique, 0x1000002e, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x1000002e, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 108 | 0x6a73bc | (unique, 0x100001d5, 4) = copy((register, 0x4000, 4)) | (unique, 0x100001d5, 4) | (register, 0x4000, 4) | inferred |
| 109 | 0x6a73bc | (unique, 0x100001d9, 4) = copy((unique, 0x24900, 4)) | (unique, 0x100001d9, 4) | (unique, 0x24900, 4) | inferred |
| 110 | 0x6a73c0 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 111 | 0x6a73c4 | (register, 0x100, 1) = copy((const, 0x1, 1)) | (register, 0x100, 1) | (const, 0x1, 1) | inferred |
| 112 | 0x6a73c4 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x6a73c4 | if ((register, 0x100, 1)) goto (ram, 0x6a73c8, 1) |  | (ram, 0x6a73c8, 1), (register, 0x100, 1) | inferred |
| 114 | 0x6a73c4 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x6a73c4 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 116 | 0x6a73c4 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 117 | 0x6a73c4 | if ((unique, 0x10000033, 1)) goto (ram, 0x6a73c8, 1) |  | (ram, 0x6a73c8, 1), (unique, 0x10000033, 1) | inferred |
| 118 | 0x6a73c4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 119 | 0x6a73c4 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x6a73c4 | (unique, 0x10000033, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000033, 1) | (unique, 0x1b500, 1) | inferred |
| 121 | 0x6a73c8 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 122 | 0x6a73c8 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 123 | 0x6a73c8 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 124 | 0x6a73cc | (unique, 0x3b00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3b00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 125 | 0x6a73cc | if ((unique, 0x3b00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3b00, 1) | inferred |
| 126 | 0x6a73cc | (unique, 0x100001e5, 4) = copy((register, 0x4048, 4)) | (unique, 0x100001e5, 4) | (register, 0x4048, 4) | inferred |
| 127 | 0x6a73cc | (unique, 0x100001e9, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100001e9, 4) | (unique, 0x3b200, 4) | inferred |
| 128 | 0x6a73d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 129 | 0x6a73d0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 130 | 0x6a73d0 | (register, 0x4000, 4) = phi((unique, 0x100001dd, 4), (unique, 0x100001e1, 4), (unique, 0x100001e5, 4), (unique, 0x100001e9, 4)) | (register, 0x4000, 4) | (unique, 0x100001dd, 4), (unique, 0x100001e1, 4), (unique, 0x100001... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6a72ec\n0x6a7330"]
    BB1["Block 1\n0x6a7334\n0x6a7338"]
    BB2["Block 2\n0x6a733c\n0x6a7340"]
    BB3["Block 3\n0x6a7344\n0x6a7378"]
    BB4["Block 4\n0x6a737c\n0x6a73b0"]
    BB5["Block 5\n0x6a73b4\n0x6a73bc"]
    BB6["Block 6\n0x6a73bc\n0x6a73bc"]
    BB7["Block 7\n0x6a73bc\n0x6a73c4"]
    BB8["Block 8\n0x6a73c4\n0x6a73c4"]
    BB9["Block 9\n0x6a73c4\n0x6a73c4"]
    BB10["Block 10\n0x6a73c8\n0x6a73cc"]
    BB11["Block 11\n0x6a73cc\n0x6a73cc"]
    BB12["Block 12\n0x6a73d0\n0x6a73d0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a72ec | 0x6a7330 | 0 | 2 |
| 1 | 0x6a7334 | 0x6a7338 | 1 | 2 |
| 2 | 0x6a733c | 0x6a7340 | 1 | 0 |
| 3 | 0x6a7344 | 0x6a7378 | 2 | 2 |
| 4 | 0x6a737c | 0x6a73b0 | 1 | 2 |
| 5 | 0x6a73b4 | 0x6a73bc | 1 | 2 |
| 6 | 0x6a73bc | 0x6a73bc | 1 | 1 |
| 7 | 0x6a73bc | 0x6a73c4 | 2 | 2 |
| 8 | 0x6a73c4 | 0x6a73c4 | 1 | 2 |
| 9 | 0x6a73c4 | 0x6a73c4 | 1 | 1 |
| 10 | 0x6a73c8 | 0x6a73cc | 3 | 2 |
| 11 | 0x6a73cc | 0x6a73cc | 1 | 1 |
| 12 | 0x6a73d0 | 0x6a73d0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6a72ec\n0x6a7333"]
    BB1["Block 1\n0x6a7334\n0x6a733b"]
    BB2["Block 2\n0x6a733c\n0x6a7343"]
    BB3["Block 3\n0x6a7344\n0x6a737b"]
    BB4["Block 4\n0x6a737c\n0x6a73b3"]
    BB5["Block 5\n0x6a73b4\n0x6a73cf"]
    BB6["Block 6\n0x6a73d0\n0x6a73d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a72ec | 0x6a7333 | 18 |
| 1 | 0x6a7334 | 0x6a733b | 2 |
| 2 | 0x6a733c | 0x6a7343 | 2 |
| 3 | 0x6a7344 | 0x6a737b | 14 |
| 4 | 0x6a737c | 0x6a73b3 | 14 |
| 5 | 0x6a73b4 | 0x6a73cf | 7 |
| 6 | 0x6a73d0 | 0x6a73d3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vPos | CVector * |
| parameter | segmentplane_ds | float * |
| parameter | segmentplane_normals | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d2c0` | — | — | INDIRECTION | No | Yes |
| `0x8e4008` | — | — | DATA | No | Yes |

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

