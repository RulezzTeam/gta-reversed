# Function: `ConvertFromEulerAngles`

> **Qualified Name:** `CMatrix::ConvertFromEulerAngles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x636ee8` |
| **Signature** | `void ConvertFromEulerAngles(CMatrix * this, float x, float y, float z, int32 order)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x636ee8` .. `0x637103` |

## Function Metadata

**Comment:**

EulerAng.cpp:63
DWARF DIE: b71190
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ConvertFromEulerAngles(CMatrix * this, float x, float y, float z, int32 order)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x636ee8
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void ConvertFromEulerAngles(CMatrix * this, float x, float y, float z, int32 order)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float[4] | float[4
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 */

/* EulerAng.cpp:63
   DWARF DIE: b71190
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ConvertFromEulerAngles(CMatrix * this, float x, float y, float z,
   int32 order) */

void __thiscall CMatrix::ConvertFromEulerAngles(CMatrix *this,float x,float y,float z,int32 order)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_94 [4];
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  
                    /* Unresolved local var: float[3][3] m@[DW_OP_breg31(sp): +12]
                       Unresolved local var: int n@[???]
                       Unresolved local var: float ci@[???]
                       Unresolved local var: float cj@[???]
                       Unresolved local var: float ch@[???]
                       Unresolved local var: float si@[???]
                       Unresolved local var: float sj@[???]
                       Unresolved local var: float sh@[???]
                       Unresolved local var: float cc@[???]
                       Unresolved local var: float cs@[???]
                       Unresolved local var: float sc@[???]
                       Unresolved local var: float ss@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: int k@[???]
                       Unresolved local var: int h@[???]
                       Unresolved local var: int s@[???]
                       Unresolved local var: int f@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint o@[???] */
  uVar3 = (ulong)(byte)(&DAT_00854be8)[(uint)order >> 3 & 3];
  uVar1 = (uint)order >> 2 & 1;
  uVar4 = (ulong)(byte)(&DAT_00854bed)[uVar1 + uVar3];
  uVar2 = (ulong)(byte)(&DAT_00854bed)[(uVar1 ^ 1) + uVar3];
  fVar14 = x;
  if ((order & 1U) != 0) {
    fVar14 = z;
    z = x;
  }
  if (((uint)order >> 2 & 1) != 0) {
    fVar14 = -fVar14;
    y = -y;
    z = -z;
  }
                    /* Begin: inline float Cos(float f) */
  fVar5 = cosf(fVar14);
                    /* Begin: inline float Cos(float f) */
  fVar6 = cosf(y);
                    /* Begin: inline float Cos(float f) */
  fVar7 = cosf(z);
                    /* Begin: inline float Sin(float f) */
  fVar14 = sinf(fVar14);
                    /* Begin: inline float Sin(float f) */
  fVar8 = sinf(y);
                    /* Begin: inline float Sin(float f) */
  fVar9 = sinf(z);
  fVar10 = fVar5 * fVar7;
  fVar12 = fVar5 * fVar9;
  fVar13 = fVar7 * fVar14;
  fVar11 = fVar14 * fVar9;
  if (((uint)order >> 1 & 1) == 0) {
    local_94[uVar3 * 4] = fVar6 * fVar7;
    local_94[uVar3 * 3 + uVar4] = fVar8 * fVar13 - fVar12;
    local_94[uVar3 * 3 + uVar2] = fVar11 + fVar8 * fVar10;
    local_94[uVar4 * 3 + uVar3] = fVar6 * fVar9;
    fVar5 = fVar5 * fVar6;
    local_94[uVar4 * 4] = fVar10 + fVar11 * fVar8;
    local_94[uVar4 * 3 + uVar2] = fVar8 * fVar12 - fVar13;
    local_94[uVar2 * 3 + uVar3] = -fVar8;
    local_94[uVar2 * 3 + uVar4] = fVar6 * fVar14;
  }
  else {
    local_94[uVar3 * 4] = fVar6;
    local_94[uVar3 * 3 + uVar4] = fVar14 * fVar8;
    local_94[uVar3 * 3 + uVar2] = fVar5 * fVar8;
    local_94[uVar4 * 3 + uVar3] = fVar8 * fVar9;
    local_94[uVar4 * 4] = fVar10 - fVar6 * fVar11;
    local_94[uVar4 * 3 + uVar2] = -(fVar12 * fVar6) - fVar13;
    local_94[uVar2 * 3 + uVar3] = -(fVar7 * fVar8);
    local_94[uVar2 * 3 + uVar4] = fVar12 + fVar13 * fVar6;
    fVar5 = fVar6 * fVar10 - fVar11;
  }
  local_94[uVar2 * 4] = fVar5;
  this->xx = local_94[0];
  this->yx = local_94[1];
  this->zx = local_94[2];
  this->xy = local_94[3];
  this->yy = local_84;
  this->zy = local_80;
  this->xz = local_7c;
  this->yz = local_78;
  this->zz = local_74;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x636f14` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100004e4, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1 | `0x636f14` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 2 | `0x636f14` | **CAST** | `(unique, 0x100004e4, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 3 | `0x636f1c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x636f1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000078, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x636f1c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x636f1c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x100004e8, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x636f1c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x854be8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x636f1c` | **CAST** | `(unique, 0x100004e8, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 9 | `0x636f20` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100004e9, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x636f20` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x636f20` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x636f20` | **CAST** | `(unique, 0x100004e9, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 13 | `0x636f28` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x81f00, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 14 | `0x636f28` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x636f30` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8)` | Integer addition |
| 16 | `0x636f34` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x40b0, 8)` | Integer addition |
| 17 | `0x636f38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000080, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x636f38` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x636f38` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100004ed, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x636f38` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0x854bed, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x636f38` | **CAST** | `(unique, 0x100004ed, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 22 | `0x636f3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000088, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x636f3c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x636f3c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100004ee, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x636f3c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0x854bed, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x636f3c` | **CAST** | `(unique, 0x100004ee, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 27 | `0x636f40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000066, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x636f40` | **INT_AND** | `(unique, 0x10000066, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise AND |
| 29 | `0x636f4c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100004ef, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x636f4c` | **CAST** | `(unique, 0x100004ef, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 31 | `0x636f50` | **CBRANCH** | `` | `(ram, 0x636f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x636f50` | **COPY** | `(unique, 0x100004dc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 33 | `0x636f54` | **COPY** | `(unique, 0x100004d8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 34 | `0x636f54` | **COPY** | `(unique, 0x100004e0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 35 | `0x636f58` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Bitwise AND |
| 36 | `0x636f58` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x636f58` | **CBRANCH** | `` | `(ram, 0x636f68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x636f58` | **MULTIEQUAL** | `(unique, 0x1000005a, 4)` | `(unique, 0x100004dc, 4), (unique, 0x100004d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x636f58` | **MULTIEQUAL** | `(unique, 0x10000072, 4)` | `(register, 0x5040, 4), (unique, 0x100004e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x636f5c` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(unique, 0x1000005a, 4)` | Floating-point negation (unary minus) |
| 41 | `0x636f60` | **FLOAT_NEG** | `(register, 0x5160, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 42 | `0x636f64` | **FLOAT_NEG** | `(register, 0x51a0, 4)` | `(unique, 0x10000072, 4)` | Floating-point negation (unary minus) |
| 43 | `0x636f68` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000072, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x636f68` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x1000005a, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x636f68` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x636f6c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5180, 4)` | Direct function call |
| 47 | `0x636f6c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x636f6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x636f6c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x636f6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x636f6c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x636f6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x636f6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x636f6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x636f6c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x636f78` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5160, 4)` | Direct function call |
| 57 | `0x636f78` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x636f78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x636f78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x636f78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x636f78` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x636f78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x636f78` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x636f78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x636f78` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x636f84` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x51a0, 4)` | Direct function call |
| 67 | `0x636f84` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x636f84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x636f84` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x636f84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x636f84` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x636f84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x636f84` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x636f84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x636f84` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x636f90` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5180, 4)` | Direct function call |
| 77 | `0x636f90` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x636f90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x636f90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x636f90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x636f90` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x636f90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x636f90` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x636f90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x636f90` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x636f9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5160, 4)` | Direct function call |
| 87 | `0x636f9c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x636f9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x636f9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x636f9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x636f9c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x636f9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x636f9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x636f9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x636f9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x636fa8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x51a0, 4)` | Direct function call |
| 97 | `0x636fa8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x636fa8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x636fa8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x636fa8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x636fa8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x636fa8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x636fa8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x636fa8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x636fa8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x636fac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 107 | `0x636fb0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 108 | `0x636fb4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 109 | `0x636fb8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 110 | `0x636fbc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100004f3, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x636fbc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 112 | `0x636fbc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x636fbc` | **CBRANCH** | `` | `(ram, 0x637028, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x636fbc` | **CAST** | `(unique, 0x100004f3, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 115 | `0x636fc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 116 | `0x636fc8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 117 | `0x636fcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 118 | `0x636fcc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x636fd0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 120 | `0x636fd0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 121 | `0x636fd4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 122 | `0x636fd4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 123 | `0x636fd8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 124 | `0x636fe8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 125 | `0x636ff4` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 126 | `0x636ff8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 127 | `0x637000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4)` | Store value to memory address |
| 128 | `0x637000` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x637000` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x637000` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x637000` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x637000` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x637000` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x637000` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x637000` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x637000` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x637000` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x637000` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100000f0, 8), (unique, 0x100004b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x637000` | **INT_MULT** | `(unique, 0x100004b8, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer multiplication |
| 140 | `0x637004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4)` | Store value to memory address |
| 141 | `0x637004` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x637004` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x637004` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x637004` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x637004` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x637004` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x637004` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x637004` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x637004` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x637004` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x637004` | **INT_MULT** | `(unique, 0x10000340, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8)` | Integer multiplication |
| 152 | `0x637004` | **INT_ADD** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (register, 0x40b8, 8)` | Integer addition |
| 153 | `0x637004` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000108, 8), (unique, 0x10000348, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x637008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 155 | `0x637008` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x637008` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x637008` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x637008` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x637008` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x637008` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x637008` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x637008` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x637008` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x637008` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x637008` | **INT_MULT** | `(unique, 0x10000358, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8)` | Integer multiplication |
| 166 | `0x637008` | **INT_ADD** | `(unique, 0x10000360, 8)` | `(unique, 0x10000358, 8), (register, 0x40a8, 8)` | Integer addition |
| 167 | `0x637008` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000120, 8), (unique, 0x10000360, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x63700c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 169 | `0x63700c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x63700c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x63700c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x63700c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x63700c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x63700c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x63700c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x63700c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x63700c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x63700c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x63700c` | **INT_MULT** | `(unique, 0x10000370, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Integer multiplication |
| 180 | `0x63700c` | **INT_ADD** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (register, 0x40b0, 8)` | Integer addition |
| 181 | `0x63700c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000138, 8), (unique, 0x10000378, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x637010` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 183 | `0x637014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 184 | `0x637014` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x637014` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x637014` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x637014` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x637014` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x637014` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x637014` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x637014` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x637014` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x637014` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x637014` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000150, 8), (unique, 0x100004c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x637014` | **INT_MULT** | `(unique, 0x100004c0, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer multiplication |
| 196 | `0x637018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4)` | Store value to memory address |
| 197 | `0x637018` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x637018` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x637018` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x637018` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x637018` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x637018` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x637018` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x637018` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x637018` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x637018` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x637018` | **INT_MULT** | `(unique, 0x100003a0, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Integer multiplication |
| 208 | `0x637018` | **INT_ADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (register, 0x40a8, 8)` | Integer addition |
| 209 | `0x637018` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000168, 8), (unique, 0x100003a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x63701c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 211 | `0x63701c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x63701c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x63701c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x63701c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x63701c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x63701c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x63701c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x63701c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x63701c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x63701c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x63701c` | **INT_MULT** | `(unique, 0x100003b8, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8)` | Integer multiplication |
| 222 | `0x63701c` | **INT_ADD** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003b8, 8), (register, 0x40b0, 8)` | Integer addition |
| 223 | `0x63701c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000180, 8), (unique, 0x100003c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x637020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 225 | `0x637020` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x637020` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x637020` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x637020` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x637020` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x637020` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x637020` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x637020` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x637020` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x637020` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x637020` | **INT_MULT** | `(unique, 0x100003d0, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8)` | Integer multiplication |
| 236 | `0x637020` | **INT_ADD** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003d0, 8), (register, 0x40b8, 8)` | Integer addition |
| 237 | `0x637020` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000198, 8), (unique, 0x100003d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x637024` | **BRANCH** | `` | `(ram, 0x637088, 1)` | Unconditional jump to target address |
| 239 | `0x637034` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 240 | `0x63703c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 241 | `0x637044` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 242 | `0x637048` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 243 | `0x637048` | **FLOAT_NEG** | `(register, 0x50e0, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 244 | `0x63704c` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 245 | `0x63704c` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 246 | `0x63704c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199500, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 247 | `0x637050` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 248 | `0x637050` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 249 | `0x637054` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 250 | `0x637054` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 251 | `0x637064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 252 | `0x637064` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x637064` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x637064` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x637064` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x637064` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x637064` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x637064` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x637064` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x637064` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x637064` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x637064` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000208, 8), (unique, 0x100004c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x637064` | **INT_MULT** | `(unique, 0x100004c8, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer multiplication |
| 264 | `0x637068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 265 | `0x637068` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x637068` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x637068` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x637068` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x637068` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x637068` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x637068` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x637068` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x637068` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x637068` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x637068` | **INT_MULT** | `(unique, 0x10000400, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8)` | Integer multiplication |
| 276 | `0x637068` | **INT_ADD** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (register, 0x40b8, 8)` | Integer addition |
| 277 | `0x637068` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000220, 8), (unique, 0x10000408, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x63706c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 279 | `0x63706c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x63706c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x63706c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x63706c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x63706c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x63706c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x63706c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x63706c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x63706c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x63706c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x63706c` | **INT_MULT** | `(unique, 0x10000418, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8)` | Integer multiplication |
| 290 | `0x63706c` | **INT_ADD** | `(unique, 0x10000420, 8)` | `(unique, 0x10000418, 8), (register, 0x40a8, 8)` | Integer addition |
| 291 | `0x63706c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000238, 8), (unique, 0x10000420, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x637070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 293 | `0x637070` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x637070` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x637070` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x637070` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x637070` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x637070` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x637070` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x637070` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x637070` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x637070` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x637070` | **INT_MULT** | `(unique, 0x10000430, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Integer multiplication |
| 304 | `0x637070` | **INT_ADD** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (register, 0x40b0, 8)` | Integer addition |
| 305 | `0x637070` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000250, 8), (unique, 0x10000438, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x637074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4)` | Store value to memory address |
| 307 | `0x637074` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x637074` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x637074` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x637074` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x637074` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x637074` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x637074` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x637074` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x637074` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x637074` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x637074` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000268, 8), (unique, 0x100004d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x637074` | **INT_MULT** | `(unique, 0x100004d0, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer multiplication |
| 319 | `0x637078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4)` | Store value to memory address |
| 320 | `0x637078` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x637078` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x637078` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x637078` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x637078` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x637078` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x637078` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x637078` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x637078` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x637078` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x637078` | **INT_MULT** | `(unique, 0x10000460, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Integer multiplication |
| 331 | `0x637078` | **INT_ADD** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (register, 0x40a8, 8)` | Integer addition |
| 332 | `0x637078` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000280, 8), (unique, 0x10000468, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x63707c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 334 | `0x63707c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x63707c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x63707c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x63707c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x63707c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x63707c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x63707c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x63707c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x63707c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x63707c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x63707c` | **INT_MULT** | `(unique, 0x10000478, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8)` | Integer multiplication |
| 345 | `0x63707c` | **INT_ADD** | `(unique, 0x10000480, 8)` | `(unique, 0x10000478, 8), (register, 0x40b0, 8)` | Integer addition |
| 346 | `0x63707c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000298, 8), (unique, 0x10000480, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x637080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4)` | Store value to memory address |
| 348 | `0x637080` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x637080` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x637080` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x637080` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x637080` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x637080` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x637080` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x637080` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x637080` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x637080` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x637080` | **INT_MULT** | `(unique, 0x10000490, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8)` | Integer multiplication |
| 359 | `0x637080` | **INT_ADD** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (register, 0x40b8, 8)` | Integer addition |
| 360 | `0x637080` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100002b0, 8), (unique, 0x10000498, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x637084` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 362 | `0x637084` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 363 | `0x637088` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x637088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x637088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x637088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x637088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x637088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x637088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x637088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x637088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x637088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x637090` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x637090` | **INT_MULT** | `(unique, 0x100004a8, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer multiplication |
| 375 | `0x637090` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100002d0, 8), (unique, 0x100004a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x637094` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 377 | `0x637094` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x637094` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x637094` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x637094` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x637094` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x637094` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x637094` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x637094` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x637094` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x63709c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 387 | `0x63709c` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x6370a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff70, 4)` | Store value to memory address |
| 389 | `0x6370a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x6370ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff74, 4)` | Store value to memory address |
| 391 | `0x6370ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6370b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4)` | Store value to memory address |
| 393 | `0x6370b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6370bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff7c, 4)` | Store value to memory address |
| 395 | `0x6370bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6370c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff80, 4)` | Store value to memory address |
| 397 | `0x6370c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x6370cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff84, 4)` | Store value to memory address |
| 399 | `0x6370cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6370d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 401 | `0x6370d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6370dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff8c, 4)` | Store value to memory address |
| 403 | `0x6370dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x637100` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_XOR | Bitwise exclusive OR |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x5000, 4) | ? | — | 1986 | 1987 | 1 |
| z | (unique, 0x10000072, 4) | ? | — | 159 | 1314 | 1155 |
| z | (unique, 0x100004e0, 4) | ? | — | 1314 | 1987 | 673 |
| z | (register, 0x5040, 4) | ? | — | 1314 | 1985 | 671 |
| z | (register, 0x51a0, 4) | ? | — | 184 | 1256 | 1072 |
| z | (register, 0x51a0, 4) | ? | — | 159 | 1256 | 1097 |
| y | (register, 0x5020, 4) | ? | — | 154 | 1275 | 1121 |
| y | (register, 0x5160, 4) | ? | — | 176 | 1275 | 1099 |
| y | (register, 0x5160, 4) | ? | — | 154 | 1275 | 1121 |
| order | (register, 0x4008, 4) | ? | — | 1312 | 1994 | 682 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1315 | 1315 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1315 | 1316 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1316 | 1317 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1317 | 1318 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1318 | 1319 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1319 | 1320 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1320 | 1330 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1321 | 1322 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1322 | 1323 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1323 | 1324 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1324 | 1325 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1325 | 1326 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1326 | 1327 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1327 | 1328 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1328 | 1338 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1330 | 1331 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1331 | 1332 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1332 | 1333 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1333 | 1334 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1334 | 1335 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1335 | 1336 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1336 | 1337 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1337 | 1338 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1329 | 1338 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 338 | 1329 | 991 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1459 | 1459 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1459 | 1460 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1460 | 1461 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1461 | 1462 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1462 | 1463 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1463 | 1464 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1464 | 1474 | 10 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1465 | 1466 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1466 | 1467 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1467 | 1468 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1468 | 1469 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1469 | 1470 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1470 | 1471 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1471 | 1472 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1472 | 1482 | 10 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1474 | 1475 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1475 | 1476 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1476 | 1477 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1477 | 1478 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1478 | 1479 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1479 | 1480 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1480 | 1481 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1481 | 1482 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1473 | 1482 | 9 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 368 | 1473 | 1105 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1483 | 1483 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1483 | 1484 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1484 | 1485 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1485 | 1486 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1486 | 1487 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1487 | 1488 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1488 | 1498 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1489 | 1490 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1490 | 1491 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1491 | 1492 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1492 | 1493 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1493 | 1494 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1494 | 1495 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1495 | 1496 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1496 | 1506 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1498 | 1499 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1499 | 1500 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1500 | 1501 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1501 | 1502 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1502 | 1503 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1503 | 1504 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1504 | 1505 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1505 | 1506 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1497 | 1506 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 373 | 1497 | 1124 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1411 | 1411 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1411 | 1412 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1412 | 1413 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1413 | 1414 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1414 | 1415 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1415 | 1416 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1416 | 1426 | 10 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1417 | 1418 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1418 | 1419 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1419 | 1420 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1420 | 1421 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1421 | 1422 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1422 | 1423 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1423 | 1424 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1424 | 1434 | 10 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1426 | 1427 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1427 | 1428 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1428 | 1429 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1429 | 1430 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1430 | 1431 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1431 | 1432 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1432 | 1433 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1433 | 1434 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1425 | 1434 | 9 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 358 | 1425 | 1067 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1435 | 1435 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1435 | 1436 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1436 | 1437 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1437 | 1438 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1438 | 1439 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1439 | 1440 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1440 | 1450 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1441 | 1442 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1442 | 1443 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1443 | 1444 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1444 | 1445 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1445 | 1446 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1446 | 1447 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1447 | 1448 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1448 | 1458 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1450 | 1451 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1451 | 1452 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1452 | 1453 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1453 | 1454 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1454 | 1455 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1455 | 1456 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1456 | 1457 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1457 | 1458 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1449 | 1458 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 363 | 1449 | 1086 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1507 | 1507 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1507 | 1508 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1508 | 1509 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1509 | 1510 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1510 | 1511 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1511 | 1512 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1512 | 1522 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1513 | 1514 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1514 | 1515 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1515 | 1516 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1516 | 1517 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1517 | 1518 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1518 | 1519 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1519 | 1520 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1520 | 1530 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1522 | 1523 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1523 | 1524 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1524 | 1525 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1525 | 1526 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1526 | 1527 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1527 | 1528 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1528 | 1529 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1529 | 1530 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1521 | 1530 | 9 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 378 | 1521 | 1143 |
| fVar6 | (register, 0x5000, 4) | ? | — | 176 | 513 | 337 |
| fVar5 | (register, 0x5000, 4) | ? | — | 333 | 1298 | 965 |
| fVar5 | (register, 0x5000, 4) | ? | — | 301 | 1298 | 997 |
| fVar5 | (register, 0x5000, 4) | ? | — | 514 | 1298 | 784 |
| fVar5 | (register, 0x5000, 4) | ? | — | 168 | 455 | 287 |
| uVar4 | (register, 0x40b8, 8) | ? | — | 100 | 1984 | 1884 |
| uVar3 | (register, 0x40b0, 8) | ? | — | 62 | 1983 | 1921 |
| uVar2 | (register, 0x40a8, 8) | ? | — | 106 | 1979 | 1873 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 69 | 72 | 3 |
| this | (register, 0x4000, 8) | ? | — | 1922 | 1930 | 8 |
| fVar14 | (unique, 0x1000005a, 4) | ? | — | 149 | 1271 | 1122 |
| fVar14 | (unique, 0x100004d8, 4) | ? | — | 1271 | 1985 | 714 |
| fVar14 | (unique, 0x100004dc, 4) | ? | — | 1271 | 1986 | 715 |
| fVar14 | (register, 0x5000, 4) | ? | — | 192 | 449 | 257 |
| fVar14 | (register, 0x5180, 4) | ? | — | 168 | 1265 | 1097 |
| fVar14 | (register, 0x5180, 4) | ? | — | 149 | 1265 | 1116 |
| fVar13 | (register, 0x5080, 4) | ? | — | 219 | 479 | 260 |
| fVar12 | (register, 0x5060, 4) | ? | — | 214 | 480 | 266 |
| fVar11 | (register, 0x5040, 4) | ? | — | 224 | 514 | 290 |
| fVar10 | (register, 0x5020, 4) | ? | — | 209 | 513 | 304 |
| fVar9 | (register, 0x5000, 4) | ? | — | 208 | 461 | 253 |
| fVar8 | (register, 0x5000, 4) | ? | — | 200 | 466 | 266 |
| fVar7 | (register, 0x5000, 4) | ? | — | 184 | 466 | 282 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| z | float | 5 |
| y | float | 3 |
| order | typedef int32 sdword | 1 |
| this | CMatrix * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| z | (unique, 0x10000072, 4) | 0x636f58 | FLOAT_NEG@0x636f64, MULTIEQUAL@0x636f68 |
| z | (register, 0x51a0, 4) | 0x636f68 | CALL@0x636f84, CALL@0x636fa8 |
| y | (register, 0x5160, 4) | 0x636f68 | CALL@0x636f78, CALL@0x636f9c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x637088 | INDIRECT@0x637094 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x637088 | INDIRECT@0x637094 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x637088 | INDIRECT@0x637094 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x637088 | INDIRECT@0x637094 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x637088 | INDIRECT@0x637094 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x637088 | INDIRECT@0x637094 |
| fVar5 | (register, 0x5000, 4) | 0x637088 | STORE@0x637094 |
| fVar14 | (unique, 0x1000005a, 4) | 0x636f58 | FLOAT_NEG@0x636f5c, MULTIEQUAL@0x636f68 |
| fVar14 | (register, 0x5180, 4) | 0x636f68 | CALL@0x636f6c, CALL@0x636f90 |

### SSA Def-Use Graph

Nodes: 183 | Edges: 450

## Decompiler AST

Nodes: 819 | Edges: 818

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x636ee8 | — |
| block_1 | BlockNode | B1 | 0x636f50 | — |
| block_2 | BlockNode | B2 | 0x636f58 | — |
| block_3 | BlockNode | B3 | 0x636f5c | — |
| block_4 | BlockNode | B4 | 0x636f68 | — |
| block_5 | BlockNode | B5 | 0x637028 | — |
| block_6 | BlockNode | B6 | 0x636fc0 | — |
| block_7 | BlockNode | B7 | 0x637088 | — |
| stmt_0 | StmtNode | assignment | 0x636f14 | 0 |
| expr_1 | ExprNode | (unique, 0x81900, 4) (unique, 0x100004e4, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x636f14 | 1 |
| expr_3 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x636f14 | 2 |
| expr_5 | ExprNode | (unique, 0x100004e4, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x636f1c | 3 |
| expr_7 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x636f1c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000078, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x636f1c | 5 |
| expr_11 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x636f1c | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x100004e8, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x636f1c | 7 |
| expr_15 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0x854be8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x636f1c | 8 |
| expr_17 | ExprNode | (unique, 0x100004e8, 1) (unique, 0x4a300, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x636f20 | 9 |
| expr_19 | ExprNode | (unique, 0x81900, 4) (unique, 0x100004e9, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x636f20 | 10 |
| expr_21 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x636f20 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x81f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x636f20 | 12 |
| expr_25 | ExprNode | (unique, 0x100004e9, 4) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x636f28 | 13 |
| expr_27 | ExprNode | (unique, 0x3f800, 4) (unique, 0x81f00, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x636f28 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (unique, 0x3f800, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x636f30 | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x40b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x636f34 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x40b0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x636f38 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000080, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_36 | StmtNode | load | 0x636f38 | 18 |
| expr_37 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x636f38 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (unique, 0x100004ed, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x636f38 | 20 |
| expr_41 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0x854bed, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x636f38 | 21 |
| expr_43 | ExprNode | (unique, 0x100004ed, 1) (unique, 0x4a300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x636f3c | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000088, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_46 | StmtNode | load | 0x636f3c | 23 |
| expr_47 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x636f3c | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (unique, 0x100004ee, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x636f3c | 25 |
| expr_51 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0x854bed, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x636f3c | 26 |
| expr_53 | ExprNode | (unique, 0x100004ee, 1) (unique, 0x4a300, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x636f40 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x10000066, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x636f40 | 28 |
| expr_57 | ExprNode | (unique, 0x10000066, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x636f4c | 29 |
| expr_59 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100004ef, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x636f4c | 30 |
| expr_61 | ExprNode | (unique, 0x100004ef, 4) (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x636f50 | 31 |
| expr_63 | ExprNode | None (ram, 0x636f54, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x636f50 | 32 |
| expr_65 | ExprNode | (unique, 0x100004dc, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x636f54 | 33 |
| expr_67 | ExprNode | (unique, 0x100004d8, 4) (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x636f54 | 34 |
| expr_69 | ExprNode | (unique, 0x100004e0, 4) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x636f58 | 35 |
| expr_71 | ExprNode | (unique, 0x30a00, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x636f58 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x636f58 | 37 |
| expr_75 | ExprNode | None (ram, 0x636f68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x636f58 | 38 |
| expr_77 | ExprNode | (unique, 0x1000005a, 4) (unique, 0x100004dc, 4), (unique, 0x100004d8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x636f58 | 39 |
| expr_79 | ExprNode | (unique, 0x10000072, 4) (register, 0x5040, 4), (unique, 0x100004e0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x636f5c | 40 |
| expr_81 | ExprNode | (register, 0x5180, 4) (unique, 0x1000005a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x636f60 | 41 |
| expr_83 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x636f64 | 42 |
| expr_85 | ExprNode | (register, 0x51a0, 4) (unique, 0x10000072, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x636f68 | 43 |
| expr_87 | ExprNode | (register, 0x51a0, 4) (unique, 0x10000072, 4), (register, 0x51a0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x636f68 | 44 |
| expr_89 | ExprNode | (register, 0x5180, 4) (unique, 0x1000005a, 4), (register, 0x5180, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x636f68 | 45 |
| expr_91 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (register, 0x5160, 4) | — | — |
| stmt_92 | StmtNode | call | 0x636f6c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5180, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x636f6c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xa8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x636f6c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xa8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x636f6c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xa8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x636f6c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x636f6c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xa8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x636f6c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xa8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x636f6c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xa8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x636f6c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x636f6c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4) | — | — |
| stmt_112 | StmtNode | call | 0x636f78 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5160, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x636f78 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xb0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x636f78 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x636f78 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x636f78 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x636f78 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x636f78 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x636f78 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x636f78 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x636f78 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xb0, 4) | — | — |
| stmt_132 | StmtNode | call | 0x636f84 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x51a0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x636f84 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xb8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x636f84 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x636f84 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x636f84 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x636f84 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x636f84 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x636f84 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x636f84 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x636f84 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xb8, 4) | — | — |
| stmt_152 | StmtNode | call | 0x636f90 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5180, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x636f90 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xc0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x636f90 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xc0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x636f90 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xc0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x636f90 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xc0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x636f90 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xc0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x636f90 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x636f90 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x636f90 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x636f90 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xc0, 4) | — | — |
| stmt_172 | StmtNode | call | 0x636f9c | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5160, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x636f9c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xc8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x636f9c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xc8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x636f9c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xc8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x636f9c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xc8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x636f9c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xc8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x636f9c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x636f9c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x636f9c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x636f9c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4) | — | — |
| stmt_192 | StmtNode | call | 0x636fa8 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x51a0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x636fa8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xd0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x636fa8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xd0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x636fa8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xd0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x636fa8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x636fa8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xd0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x636fa8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xd0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x636fa8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xd0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x636fa8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x636fa8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xd0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x636fac | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x636fb0 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x636fb4 | 108 |
| expr_217 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x636fb8 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x636fbc | 110 |
| expr_221 | ExprNode | (unique, 0x30900, 4) (unique, 0x100004f3, 4), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x636fbc | 111 |
| expr_223 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x636fbc | 112 |
| expr_225 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x636fbc | 113 |
| expr_227 | ExprNode | None (ram, 0x637028, 1), (unique, 0x30c00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x636fbc | 114 |
| expr_229 | ExprNode | (unique, 0x100004f3, 4) (register, 0x4008, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x636fc8 | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x636fc8 | 116 |
| expr_233 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x636fcc | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x636fcc | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x636fd0 | 119 |
| expr_239 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x636fd0 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x636fd4 | 121 |
| expr_243 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x636fd4 | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x636fd8 | 123 |
| expr_247 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x636fe8 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x636ff4 | 125 |
| expr_251 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x636ff8 | 126 |
| expr_253 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | store | 0x637000 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x637000 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x123, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x637000 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x123, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x637000 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x123, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x637000 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x123, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x637000 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x123, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x637000 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x123, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x637000 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x123, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x637000 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x123, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x637000 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x123, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x637000 | 137 |
| expr_275 | ExprNode | (unique, 0x100000f0, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x637000 | 138 |
| expr_277 | ExprNode | (unique, 0x284300, 8) (unique, 0x100000f0, 8), (unique, 0x100004b8, 8), (cons... | — | — |
| stmt_278 | StmtNode | assignment | 0x637000 | 139 |
| expr_279 | ExprNode | (unique, 0x100004b8, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | store | 0x637004 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x637004 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x126, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x637004 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x126, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x637004 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x126, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x637004 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x126, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x637004 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x126, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x637004 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x126, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x637004 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x126, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x637004 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x126, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x637004 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x126, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x637004 | 150 |
| expr_301 | ExprNode | (unique, 0x10000108, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x637004 | 151 |
| expr_303 | ExprNode | (unique, 0x10000340, 8) (register, 0x40b0, 8), (const, 0x3, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x637004 | 152 |
| expr_305 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (register, 0x40b8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x637004 | 153 |
| expr_307 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000108, 8), (unique, 0x10000348, 8), (cons... | — | — |
| stmt_308 | StmtNode | store | 0x637008 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x637008 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x129, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x637008 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x129, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x637008 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x129, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x637008 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x129, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x637008 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x129, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x637008 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x129, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x637008 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x129, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x637008 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x129, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x637008 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x129, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x637008 | 164 |
| expr_329 | ExprNode | (unique, 0x10000120, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x637008 | 165 |
| expr_331 | ExprNode | (unique, 0x10000358, 8) (register, 0x40b0, 8), (const, 0x3, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x637008 | 166 |
| expr_333 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000358, 8), (register, 0x40a8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x637008 | 167 |
| expr_335 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000120, 8), (unique, 0x10000360, 8), (cons... | — | — |
| stmt_336 | StmtNode | store | 0x63700c | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x63700c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x12c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x63700c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x12c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x63700c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x12c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x63700c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x12c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x63700c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x12c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x63700c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x12c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x63700c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x12c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x63700c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x12c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x63700c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x12c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x63700c | 178 |
| expr_357 | ExprNode | (unique, 0x10000138, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x63700c | 179 |
| expr_359 | ExprNode | (unique, 0x10000370, 8) (register, 0x40b8, 8), (const, 0x3, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x63700c | 180 |
| expr_361 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000370, 8), (register, 0x40b0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x63700c | 181 |
| expr_363 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000138, 8), (unique, 0x10000378, 8), (cons... | — | — |
| stmt_364 | StmtNode | assignment | 0x637010 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | store | 0x637014 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x637014 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x134, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x637014 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x134, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x637014 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x134, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x637014 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x134, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x637014 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x134, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x637014 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x134, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x637014 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x134, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x637014 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x134, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x637014 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x134, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x637014 | 193 |
| expr_387 | ExprNode | (unique, 0x10000150, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x637014 | 194 |
| expr_389 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000150, 8), (unique, 0x100004c0, 8), (cons... | — | — |
| stmt_390 | StmtNode | assignment | 0x637014 | 195 |
| expr_391 | ExprNode | (unique, 0x100004c0, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | store | 0x637018 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x637018 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x137, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x637018 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x137, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x637018 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x137, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x637018 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x137, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x637018 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x137, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x637018 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x137, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x637018 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x137, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x637018 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x137, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x637018 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x137, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x637018 | 206 |
| expr_413 | ExprNode | (unique, 0x10000168, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x637018 | 207 |
| expr_415 | ExprNode | (unique, 0x100003a0, 8) (register, 0x40b8, 8), (const, 0x3, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x637018 | 208 |
| expr_417 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100003a0, 8), (register, 0x40a8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x637018 | 209 |
| expr_419 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000168, 8), (unique, 0x100003a8, 8), (cons... | — | — |
| stmt_420 | StmtNode | store | 0x63701c | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x63701c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x13a, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x63701c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x13a, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x63701c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x13a, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x63701c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x13a, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x63701c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x13a, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x63701c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x13a, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x63701c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x13a, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x63701c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x13a, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x63701c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x13a, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x63701c | 220 |
| expr_441 | ExprNode | (unique, 0x10000180, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x63701c | 221 |
| expr_443 | ExprNode | (unique, 0x100003b8, 8) (register, 0x40a8, 8), (const, 0x3, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x63701c | 222 |
| expr_445 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100003b8, 8), (register, 0x40b0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x63701c | 223 |
| expr_447 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000180, 8), (unique, 0x100003c0, 8), (cons... | — | — |
| stmt_448 | StmtNode | store | 0x637020 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x637020 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x13d, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x637020 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x13d, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x637020 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x13d, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x637020 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x13d, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x637020 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x13d, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x637020 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x13d, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x637020 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x13d, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x637020 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x13d, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x637020 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x13d, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x637020 | 234 |
| expr_469 | ExprNode | (unique, 0x10000198, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x637020 | 235 |
| expr_471 | ExprNode | (unique, 0x100003d0, 8) (register, 0x40a8, 8), (const, 0x3, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x637020 | 236 |
| expr_473 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100003d0, 8), (register, 0x40b8, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x637020 | 237 |
| expr_475 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000198, 8), (unique, 0x100003d8, 8), (cons... | — | — |
| stmt_476 | StmtNode | branch | 0x637024 | 238 |
| expr_477 | ExprNode | None (ram, 0x637088, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x637034 | 239 |
| expr_479 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x63703c | 240 |
| expr_481 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x637044 | 241 |
| expr_483 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x637048 | 242 |
| expr_485 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x637048 | 243 |
| expr_487 | ExprNode | (register, 0x50e0, 4) (unique, 0x19a400, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x63704c | 244 |
| expr_489 | ExprNode | (unique, 0x199400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x63704c | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x636f14 | (unique, 0x81900, 4) = int_right((unique, 0x100004e4, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x100004e4, 4), (const, 0x3, 4) | inferred |
| 1 | 0x636f14 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 2 | 0x636f14 | (unique, 0x100004e4, 4) = cast((register, 0x4008, 4)) | (unique, 0x100004e4, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x636f1c | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 4 | 0x636f1c | (unique, 0xe300, 8) = ptradd((unique, 0x10000078, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000078, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 5 | 0x636f1c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x636f1c | (register, 0x40b0, 8) = int_zext((unique, 0x100004e8, 1)) | (register, 0x40b0, 8) | (unique, 0x100004e8, 1) | inferred |
| 7 | 0x636f1c | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x854be8, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x854be8, 8) | inferred |
| 8 | 0x636f1c | (unique, 0x100004e8, 1) = cast((unique, 0x4a300, 1)) | (unique, 0x100004e8, 1) | (unique, 0x4a300, 1) | inferred |
| 9 | 0x636f20 | (unique, 0x81900, 4) = int_right((unique, 0x100004e9, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (unique, 0x100004e9, 4), (const, 0x2, 4) | inferred |
| 10 | 0x636f20 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x636f20 | (register, 0x4048, 8) = int_zext((unique, 0x81f00, 4)) | (register, 0x4048, 8) | (unique, 0x81f00, 4) | inferred |
| 12 | 0x636f20 | (unique, 0x100004e9, 4) = cast((register, 0x4008, 4)) | (unique, 0x100004e9, 4) | (register, 0x4008, 4) | inferred |
| 13 | 0x636f28 | (unique, 0x3f800, 4) = int_xor((unique, 0x81f00, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x81f00, 4), (const, 0x1, 4) | inferred |
| 14 | 0x636f28 | (register, 0x4058, 8) = int_zext((unique, 0x3f800, 4)) | (register, 0x4058, 8) | (unique, 0x3f800, 4) | inferred |
| 15 | 0x636f30 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x40b0, 8) | exact |
| 16 | 0x636f34 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x40b0, 8) | exact |
| 17 | 0x636f38 | (unique, 0xe300, 8) = ptradd((unique, 0x10000080, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000080, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 18 | 0x636f38 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x636f38 | (register, 0x40b8, 8) = int_zext((unique, 0x100004ed, 1)) | (register, 0x40b8, 8) | (unique, 0x100004ed, 1) | inferred |
| 20 | 0x636f38 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0x854bed, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0x854bed, 8) | inferred |
| 21 | 0x636f38 | (unique, 0x100004ed, 1) = cast((unique, 0x4a300, 1)) | (unique, 0x100004ed, 1) | (unique, 0x4a300, 1) | inferred |
| 22 | 0x636f3c | (unique, 0xe300, 8) = ptradd((unique, 0x10000088, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000088, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 23 | 0x636f3c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x636f3c | (register, 0x40a8, 8) = int_zext((unique, 0x100004ee, 1)) | (register, 0x40a8, 8) | (unique, 0x100004ee, 1) | inferred |
| 25 | 0x636f3c | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0x854bed, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0x854bed, 8) | inferred |
| 26 | 0x636f3c | (unique, 0x100004ee, 1) = cast((unique, 0x4a300, 1)) | (unique, 0x100004ee, 1) | (unique, 0x4a300, 1) | inferred |
| 27 | 0x636f40 | (register, 0x108, 1) = int_notequal((unique, 0x10000066, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x10000066, 4), (const, 0x0, 4) | inferred |
| 28 | 0x636f40 | (unique, 0x10000066, 4) = int_and((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x10000066, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 29 | 0x636f4c | (unique, 0x50c00, 4) = int_right((unique, 0x100004ef, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x100004ef, 4), (const, 0x2, 4) | inferred |
| 30 | 0x636f4c | (unique, 0x100004ef, 4) = cast((register, 0x4008, 4)) | (unique, 0x100004ef, 4) | (register, 0x4008, 4) | inferred |
| 31 | 0x636f50 | if ((register, 0x108, 1)) goto (ram, 0x636f54, 1) |  | (ram, 0x636f54, 1), (register, 0x108, 1) | inferred |
| 32 | 0x636f50 | (unique, 0x100004dc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004dc, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x636f54 | (unique, 0x100004d8, 4) = copy((register, 0x5040, 4)) | (unique, 0x100004d8, 4) | (register, 0x5040, 4) | inferred |
| 34 | 0x636f54 | (unique, 0x100004e0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004e0, 4) | (register, 0x5000, 4) | inferred |
| 35 | 0x636f58 | (unique, 0x30a00, 4) = int_and((unique, 0x50c00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | inferred |
| 36 | 0x636f58 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x636f58 | if ((unique, 0x30c00, 1)) goto (ram, 0x636f68, 1) |  | (ram, 0x636f68, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x636f58 | (unique, 0x1000005a, 4) = phi((unique, 0x100004dc, 4), (unique, 0x100004d8, 4)) | (unique, 0x1000005a, 4) | (unique, 0x100004dc, 4), (unique, 0x100004d8, 4) | inferred |
| 39 | 0x636f58 | (unique, 0x10000072, 4) = phi((register, 0x5040, 4), (unique, 0x100004e0, 4)) | (unique, 0x10000072, 4) | (register, 0x5040, 4), (unique, 0x100004e0, 4) | inferred |
| 40 | 0x636f5c | (register, 0x5180, 4) = float_neg((unique, 0x1000005a, 4)) | (register, 0x5180, 4) | (unique, 0x1000005a, 4) | inferred |
| 41 | 0x636f60 | (register, 0x5160, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4) | inferred |
| 42 | 0x636f64 | (register, 0x51a0, 4) = float_neg((unique, 0x10000072, 4)) | (register, 0x51a0, 4) | (unique, 0x10000072, 4) | inferred |
| 43 | 0x636f68 | (register, 0x51a0, 4) = phi((unique, 0x10000072, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (unique, 0x10000072, 4), (register, 0x51a0, 4) | inferred |
| 44 | 0x636f68 | (register, 0x5180, 4) = phi((unique, 0x1000005a, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (unique, 0x1000005a, 4), (register, 0x5180, 4) | inferred |
| 45 | 0x636f68 | (register, 0x5160, 4) = phi((register, 0x5020, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 46 | 0x636f6c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5180, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5180, 4) | inferred |
| 47 | 0x636f6c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xa8, 4) | inferred |
| 48 | 0x636f6c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa8, 4) | inferred |
| 49 | 0x636f6c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xa8, 4) | inferred |
| 50 | 0x636f6c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa8, 4) | inferred |
| 51 | 0x636f6c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xa8, 4) | inferred |
| 52 | 0x636f6c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xa8, 4) | inferred |
| 53 | 0x636f6c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xa8, 4) | inferred |
| 54 | 0x636f6c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa8, 4) | inferred |
| 55 | 0x636f6c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4) | inferred |
| 56 | 0x636f78 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5160, 4) | inferred |
| 57 | 0x636f78 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xb0, 4) | inferred |
| 58 | 0x636f78 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb0, 4) | inferred |
| 59 | 0x636f78 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb0, 4) | inferred |
| 60 | 0x636f78 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb0, 4) | inferred |
| 61 | 0x636f78 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb0, 4) | inferred |
| 62 | 0x636f78 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb0, 4) | inferred |
| 63 | 0x636f78 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb0, 4) | inferred |
| 64 | 0x636f78 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb0, 4) | inferred |
| 65 | 0x636f78 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xb0, 4) | inferred |
| 66 | 0x636f84 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x51a0, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x51a0, 4) | inferred |
| 67 | 0x636f84 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xb8, 4) | inferred |
| 68 | 0x636f84 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb8, 4) | inferred |
| 69 | 0x636f84 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb8, 4) | inferred |
| 70 | 0x636f84 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb8, 4) | inferred |
| 71 | 0x636f84 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb8, 4) | inferred |
| 72 | 0x636f84 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb8, 4) | inferred |
| 73 | 0x636f84 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb8, 4) | inferred |
| 74 | 0x636f84 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb8, 4) | inferred |
| 75 | 0x636f84 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xb8, 4) | inferred |
| 76 | 0x636f90 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5180, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5180, 4) | inferred |
| 77 | 0x636f90 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xc0, 4) | inferred |
| 78 | 0x636f90 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xc0, 4) | inferred |
| 79 | 0x636f90 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xc0, 4) | inferred |
| 80 | 0x636f90 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xc0, 4) | inferred |
| 81 | 0x636f90 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xc0, 4) | inferred |
| 82 | 0x636f90 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc0, 4) | inferred |
| 83 | 0x636f90 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc0, 4) | inferred |
| 84 | 0x636f90 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc0, 4) | inferred |
| 85 | 0x636f90 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xc0, 4) | inferred |
| 86 | 0x636f9c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5160, 4) | inferred |
| 87 | 0x636f9c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xc8, 4) | inferred |
| 88 | 0x636f9c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xc8, 4) | inferred |
| 89 | 0x636f9c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xc8, 4) | inferred |
| 90 | 0x636f9c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xc8, 4) | inferred |
| 91 | 0x636f9c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xc8, 4) | inferred |
| 92 | 0x636f9c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc8, 4) | inferred |
| 93 | 0x636f9c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc8, 4) | inferred |
| 94 | 0x636f9c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc8, 4) | inferred |
| 95 | 0x636f9c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4) | inferred |
| 96 | 0x636fa8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x51a0, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x51a0, 4) | inferred |
| 97 | 0x636fa8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xd0, 4) | inferred |
| 98 | 0x636fa8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd0, 4) | inferred |
| 99 | 0x636fa8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd0, 4) | inferred |
| 100 | 0x636fa8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd0, 4) | inferred |
| 101 | 0x636fa8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xd0, 4) | inferred |
| 102 | 0x636fa8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd0, 4) | inferred |
| 103 | 0x636fa8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xd0, 4) | inferred |
| 104 | 0x636fa8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd0, 4) | inferred |
| 105 | 0x636fa8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xd0, 4) | inferred |
| 106 | 0x636fac | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x636fb0 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x636fb4 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x636fb8 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x636fbc | (unique, 0x30900, 4) = int_right((unique, 0x100004f3, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x100004f3, 4), (const, 0x1, 4) | inferred |
| 111 | 0x636fbc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 112 | 0x636fbc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 113 | 0x636fbc | if ((unique, 0x30c00, 1)) goto (ram, 0x637028, 1) |  | (ram, 0x637028, 1), (unique, 0x30c00, 1) | inferred |
| 114 | 0x636fbc | (unique, 0x100004f3, 4) = cast((register, 0x4008, 4)) | (unique, 0x100004f3, 4) | (register, 0x4008, 4) | inferred |
| 115 | 0x636fc8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x636fc8 | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 117 | 0x636fcc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x636fcc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x636fd0 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 120 | 0x636fd0 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 121 | 0x636fd4 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 122 | 0x636fd4 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 123 | 0x636fd8 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x636fe8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x636ff4 | (register, 0x50c0, 4) = float_neg((register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4) | inferred |
| 126 | 0x636ff8 | (register, 0x50e0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x637000 | *((unique, 0x284300, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4) | exact |
| 128 | 0x637000 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x123, 4) | inferred |
| 129 | 0x637000 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x123, 4) | inferred |
| 130 | 0x637000 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x123, 4) | inferred |
| 131 | 0x637000 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x123, 4) | inferred |
| 132 | 0x637000 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x123, 4) | inferred |
| 133 | 0x637000 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x123, 4) | inferred |
| 134 | 0x637000 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x123, 4) | inferred |
| 135 | 0x637000 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x123, 4) | inferred |
| 136 | 0x637000 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x123, 4) | inferred |
| 137 | 0x637000 | (unique, 0x100000f0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x100000f0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 138 | 0x637000 | (unique, 0x284300, 8) = ptradd((unique, 0x100000f0, 8), (unique, 0x100004b8, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100000f0, 8), (unique, 0x100004b8, 8), (const, 0x4, 8) | inferred |
| 139 | 0x637000 | (unique, 0x100004b8, 8) = int_mult((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x100004b8, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 140 | 0x637004 | *((unique, 0x284300, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | exact |
| 141 | 0x637004 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x126, 4) | inferred |
| 142 | 0x637004 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x126, 4) | inferred |
| 143 | 0x637004 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x126, 4) | inferred |
| 144 | 0x637004 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x126, 4) | inferred |
| 145 | 0x637004 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x126, 4) | inferred |
| 146 | 0x637004 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x126, 4) | inferred |
| 147 | 0x637004 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x126, 4) | inferred |
| 148 | 0x637004 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x126, 4) | inferred |
| 149 | 0x637004 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x126, 4) | inferred |
| 150 | 0x637004 | (unique, 0x10000108, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x10000108, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 151 | 0x637004 | (unique, 0x10000340, 8) = int_mult((register, 0x40b0, 8), (const, 0x3, 8)) | (unique, 0x10000340, 8) | (register, 0x40b0, 8), (const, 0x3, 8) | inferred |
| 152 | 0x637004 | (unique, 0x10000348, 8) = (unique, 0x10000340, 8) + (register, 0x40b8, 8) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (register, 0x40b8, 8) | exact |
| 153 | 0x637004 | (unique, 0x284300, 8) = ptradd((unique, 0x10000108, 8), (unique, 0x10000348, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000108, 8), (unique, 0x10000348, 8), (const, 0x4, 8) | inferred |
| 154 | 0x637008 | *((unique, 0x284300, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | exact |
| 155 | 0x637008 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x129, 4) | inferred |
| 156 | 0x637008 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x129, 4) | inferred |
| 157 | 0x637008 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x129, 4) | inferred |
| 158 | 0x637008 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x129, 4) | inferred |
| 159 | 0x637008 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x129, 4) | inferred |
| 160 | 0x637008 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x129, 4) | inferred |
| 161 | 0x637008 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x129, 4) | inferred |
| 162 | 0x637008 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x129, 4) | inferred |
| 163 | 0x637008 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x129, 4) | inferred |
| 164 | 0x637008 | (unique, 0x10000120, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x10000120, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 165 | 0x637008 | (unique, 0x10000358, 8) = int_mult((register, 0x40b0, 8), (const, 0x3, 8)) | (unique, 0x10000358, 8) | (register, 0x40b0, 8), (const, 0x3, 8) | inferred |
| 166 | 0x637008 | (unique, 0x10000360, 8) = (unique, 0x10000358, 8) + (register, 0x40a8, 8) | (unique, 0x10000360, 8) | (unique, 0x10000358, 8), (register, 0x40a8, 8) | exact |
| 167 | 0x637008 | (unique, 0x284300, 8) = ptradd((unique, 0x10000120, 8), (unique, 0x10000360, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000120, 8), (unique, 0x10000360, 8), (const, 0x4, 8) | inferred |
| 168 | 0x63700c | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 169 | 0x63700c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x12c, 4) | inferred |
| 170 | 0x63700c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x12c, 4) | inferred |
| 171 | 0x63700c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x12c, 4) | inferred |
| 172 | 0x63700c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12c, 4) | inferred |
| 173 | 0x63700c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x12c, 4) | inferred |
| 174 | 0x63700c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x12c, 4) | inferred |
| 175 | 0x63700c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x12c, 4) | inferred |
| 176 | 0x63700c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x12c, 4) | inferred |
| 177 | 0x63700c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x12c, 4) | inferred |
| 178 | 0x63700c | (unique, 0x10000138, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x10000138, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 179 | 0x63700c | (unique, 0x10000370, 8) = int_mult((register, 0x40b8, 8), (const, 0x3, 8)) | (unique, 0x10000370, 8) | (register, 0x40b8, 8), (const, 0x3, 8) | inferred |
| 180 | 0x63700c | (unique, 0x10000378, 8) = (unique, 0x10000370, 8) + (register, 0x40b0, 8) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (register, 0x40b0, 8) | exact |
| 181 | 0x63700c | (unique, 0x284300, 8) = ptradd((unique, 0x10000138, 8), (unique, 0x10000378, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000138, 8), (unique, 0x10000378, 8), (const, 0x4, 8) | inferred |
| 182 | 0x637010 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 183 | 0x637014 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 184 | 0x637014 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x134, 4) | inferred |
| 185 | 0x637014 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x134, 4) | inferred |
| 186 | 0x637014 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x134, 4) | inferred |
| 187 | 0x637014 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x134, 4) | inferred |
| 188 | 0x637014 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x134, 4) | inferred |
| 189 | 0x637014 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x134, 4) | inferred |
| 190 | 0x637014 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x134, 4) | inferred |
| 191 | 0x637014 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x134, 4) | inferred |
| 192 | 0x637014 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x134, 4) | inferred |
| 193 | 0x637014 | (unique, 0x10000150, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x10000150, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 194 | 0x637014 | (unique, 0x284300, 8) = ptradd((unique, 0x10000150, 8), (unique, 0x100004c0, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000150, 8), (unique, 0x100004c0, 8), (const, 0x4, 8) | inferred |
| 195 | 0x637014 | (unique, 0x100004c0, 8) = int_mult((register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0x100004c0, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 196 | 0x637018 | *((unique, 0x284300, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4) | exact |
| 197 | 0x637018 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x137, 4) | inferred |
| 198 | 0x637018 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x137, 4) | inferred |
| 199 | 0x637018 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x137, 4) | inferred |
| 200 | 0x637018 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x137, 4) | inferred |
| 201 | 0x637018 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x137, 4) | inferred |
| 202 | 0x637018 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x137, 4) | inferred |
| 203 | 0x637018 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x137, 4) | inferred |
| 204 | 0x637018 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x137, 4) | inferred |
| 205 | 0x637018 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x137, 4) | inferred |
| 206 | 0x637018 | (unique, 0x10000168, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x10000168, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 207 | 0x637018 | (unique, 0x100003a0, 8) = int_mult((register, 0x40b8, 8), (const, 0x3, 8)) | (unique, 0x100003a0, 8) | (register, 0x40b8, 8), (const, 0x3, 8) | inferred |
| 208 | 0x637018 | (unique, 0x100003a8, 8) = (unique, 0x100003a0, 8) + (register, 0x40a8, 8) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (register, 0x40a8, 8) | exact |
| 209 | 0x637018 | (unique, 0x284300, 8) = ptradd((unique, 0x10000168, 8), (unique, 0x100003a8, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000168, 8), (unique, 0x100003a8, 8), (const, 0x4, 8) | inferred |
| 210 | 0x63701c | *((unique, 0x284300, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | exact |
| 211 | 0x63701c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x13a, 4) | inferred |
| 212 | 0x63701c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x13a, 4) | inferred |
| 213 | 0x63701c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x13a, 4) | inferred |
| 214 | 0x63701c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x13a, 4) | inferred |
| 215 | 0x63701c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x13a, 4) | inferred |
| 216 | 0x63701c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x13a, 4) | inferred |
| 217 | 0x63701c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x13a, 4) | inferred |
| 218 | 0x63701c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x13a, 4) | inferred |
| 219 | 0x63701c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x13a, 4) | inferred |
| 220 | 0x63701c | (unique, 0x10000180, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x10000180, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 221 | 0x63701c | (unique, 0x100003b8, 8) = int_mult((register, 0x40a8, 8), (const, 0x3, 8)) | (unique, 0x100003b8, 8) | (register, 0x40a8, 8), (const, 0x3, 8) | inferred |
| 222 | 0x63701c | (unique, 0x100003c0, 8) = (unique, 0x100003b8, 8) + (register, 0x40b0, 8) | (unique, 0x100003c0, 8) | (unique, 0x100003b8, 8), (register, 0x40b0, 8) | exact |
| 223 | 0x63701c | (unique, 0x284300, 8) = ptradd((unique, 0x10000180, 8), (unique, 0x100003c0, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000180, 8), (unique, 0x100003c0, 8), (const, 0x4, 8) | inferred |
| 224 | 0x637020 | *((unique, 0x284300, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4) | exact |
| 225 | 0x637020 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x13d, 4) | inferred |
| 226 | 0x637020 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x13d, 4) | inferred |
| 227 | 0x637020 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x13d, 4) | inferred |
| 228 | 0x637020 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x13d, 4) | inferred |
| 229 | 0x637020 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x13d, 4) | inferred |
| 230 | 0x637020 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x13d, 4) | inferred |
| 231 | 0x637020 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x13d, 4) | inferred |
| 232 | 0x637020 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x13d, 4) | inferred |
| 233 | 0x637020 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x13d, 4) | inferred |
| 234 | 0x637020 | (unique, 0x10000198, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x10000198, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 235 | 0x637020 | (unique, 0x100003d0, 8) = int_mult((register, 0x40a8, 8), (const, 0x3, 8)) | (unique, 0x100003d0, 8) | (register, 0x40a8, 8), (const, 0x3, 8) | inferred |
| 236 | 0x637020 | (unique, 0x100003d8, 8) = (unique, 0x100003d0, 8) + (register, 0x40b8, 8) | (unique, 0x100003d8, 8) | (unique, 0x100003d0, 8), (register, 0x40b8, 8) | exact |
| 237 | 0x637020 | (unique, 0x284300, 8) = ptradd((unique, 0x10000198, 8), (unique, 0x100003d8, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000198, 8), (unique, 0x100003d8, 8), (const, 0x4, 8) | inferred |
| 238 | 0x637024 | branch((ram, 0x637088, 1)) |  | (ram, 0x637088, 1) | inferred |
| 239 | 0x637034 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 240 | 0x63703c | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x637044 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 242 | 0x637048 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 243 | 0x637048 | (register, 0x50e0, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x50e0, 4) | (unique, 0x19a400, 4) | inferred |
| 244 | 0x63704c | (unique, 0x199400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x199400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 245 | 0x63704c | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 246 | 0x63704c | (register, 0x5200, 4) = float_sub((unique, 0x199500, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (unique, 0x199500, 4), (register, 0x5080, 4) | inferred |
| 247 | 0x637050 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x637050 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 249 | 0x637054 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 250 | 0x637054 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 251 | 0x637064 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 252 | 0x637064 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1eb, 4) | inferred |
| 253 | 0x637064 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1eb, 4) | inferred |
| 254 | 0x637064 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1eb, 4) | inferred |
| 255 | 0x637064 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1eb, 4) | inferred |
| 256 | 0x637064 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1eb, 4) | inferred |
| 257 | 0x637064 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1eb, 4) | inferred |
| 258 | 0x637064 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1eb, 4) | inferred |
| 259 | 0x637064 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1eb, 4) | inferred |
| 260 | 0x637064 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1eb, 4) | inferred |
| 261 | 0x637064 | (unique, 0x10000208, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x10000208, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 262 | 0x637064 | (unique, 0x284300, 8) = ptradd((unique, 0x10000208, 8), (unique, 0x100004c8, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000208, 8), (unique, 0x100004c8, 8), (const, 0x4, 8) | inferred |
| 263 | 0x637064 | (unique, 0x100004c8, 8) = int_mult((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x100004c8, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 264 | 0x637068 | *((unique, 0x284300, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | exact |
| 265 | 0x637068 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1ee, 4) | inferred |
| 266 | 0x637068 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1ee, 4) | inferred |
| 267 | 0x637068 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1ee, 4) | inferred |
| 268 | 0x637068 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ee, 4) | inferred |
| 269 | 0x637068 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1ee, 4) | inferred |
| 270 | 0x637068 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ee, 4) | inferred |
| 271 | 0x637068 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1ee, 4) | inferred |
| 272 | 0x637068 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ee, 4) | inferred |
| 273 | 0x637068 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1ee, 4) | inferred |
| 274 | 0x637068 | (unique, 0x10000220, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x10000220, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 275 | 0x637068 | (unique, 0x10000400, 8) = int_mult((register, 0x40b0, 8), (const, 0x3, 8)) | (unique, 0x10000400, 8) | (register, 0x40b0, 8), (const, 0x3, 8) | inferred |
| 276 | 0x637068 | (unique, 0x10000408, 8) = (unique, 0x10000400, 8) + (register, 0x40b8, 8) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (register, 0x40b8, 8) | exact |
| 277 | 0x637068 | (unique, 0x284300, 8) = ptradd((unique, 0x10000220, 8), (unique, 0x10000408, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000220, 8), (unique, 0x10000408, 8), (const, 0x4, 8) | inferred |
| 278 | 0x63706c | *((unique, 0x284300, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | exact |
| 279 | 0x63706c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1f1, 4) | inferred |
| 280 | 0x63706c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1f1, 4) | inferred |
| 281 | 0x63706c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1f1, 4) | inferred |
| 282 | 0x63706c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f1, 4) | inferred |
| 283 | 0x63706c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1f1, 4) | inferred |
| 284 | 0x63706c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1f1, 4) | inferred |
| 285 | 0x63706c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1f1, 4) | inferred |
| 286 | 0x63706c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f1, 4) | inferred |
| 287 | 0x63706c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1f1, 4) | inferred |
| 288 | 0x63706c | (unique, 0x10000238, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x10000238, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 289 | 0x63706c | (unique, 0x10000418, 8) = int_mult((register, 0x40b0, 8), (const, 0x3, 8)) | (unique, 0x10000418, 8) | (register, 0x40b0, 8), (const, 0x3, 8) | inferred |
| 290 | 0x63706c | (unique, 0x10000420, 8) = (unique, 0x10000418, 8) + (register, 0x40a8, 8) | (unique, 0x10000420, 8) | (unique, 0x10000418, 8), (register, 0x40a8, 8) | exact |
| 291 | 0x63706c | (unique, 0x284300, 8) = ptradd((unique, 0x10000238, 8), (unique, 0x10000420, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000238, 8), (unique, 0x10000420, 8), (const, 0x4, 8) | inferred |
| 292 | 0x637070 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 293 | 0x637070 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1f4, 4) | inferred |
| 294 | 0x637070 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1f4, 4) | inferred |
| 295 | 0x637070 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1f4, 4) | inferred |
| 296 | 0x637070 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4) | inferred |
| 297 | 0x637070 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1f4, 4) | inferred |
| 298 | 0x637070 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1f4, 4) | inferred |
| 299 | 0x637070 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1f4, 4) | inferred |
| 300 | 0x637070 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f4, 4) | inferred |
| 301 | 0x637070 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1f4, 4) | inferred |
| 302 | 0x637070 | (unique, 0x10000250, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x10000250, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 303 | 0x637070 | (unique, 0x10000430, 8) = int_mult((register, 0x40b8, 8), (const, 0x3, 8)) | (unique, 0x10000430, 8) | (register, 0x40b8, 8), (const, 0x3, 8) | inferred |
| 304 | 0x637070 | (unique, 0x10000438, 8) = (unique, 0x10000430, 8) + (register, 0x40b0, 8) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (register, 0x40b0, 8) | exact |
| 305 | 0x637070 | (unique, 0x284300, 8) = ptradd((unique, 0x10000250, 8), (unique, 0x10000438, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000250, 8), (unique, 0x10000438, 8), (const, 0x4, 8) | inferred |
| 306 | 0x637074 | *((unique, 0x284300, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4) | exact |
| 307 | 0x637074 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1f7, 4) | inferred |
| 308 | 0x637074 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1f7, 4) | inferred |
| 309 | 0x637074 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1f7, 4) | inferred |
| 310 | 0x637074 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f7, 4) | inferred |
| 311 | 0x637074 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1f7, 4) | inferred |
| 312 | 0x637074 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1f7, 4) | inferred |
| 313 | 0x637074 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1f7, 4) | inferred |
| 314 | 0x637074 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f7, 4) | inferred |
| 315 | 0x637074 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1f7, 4) | inferred |
| 316 | 0x637074 | (unique, 0x10000268, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x10000268, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 317 | 0x637074 | (unique, 0x284300, 8) = ptradd((unique, 0x10000268, 8), (unique, 0x100004d0, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000268, 8), (unique, 0x100004d0, 8), (const, 0x4, 8) | inferred |
| 318 | 0x637074 | (unique, 0x100004d0, 8) = int_mult((register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0x100004d0, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 319 | 0x637078 | *((unique, 0x284300, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5200, 4) | exact |
| 320 | 0x637078 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1fa, 4) | inferred |
| 321 | 0x637078 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1fa, 4) | inferred |
| 322 | 0x637078 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1fa, 4) | inferred |
| 323 | 0x637078 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1fa, 4) | inferred |
| 324 | 0x637078 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1fa, 4) | inferred |
| 325 | 0x637078 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1fa, 4) | inferred |
| 326 | 0x637078 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1fa, 4) | inferred |
| 327 | 0x637078 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1fa, 4) | inferred |
| 328 | 0x637078 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1fa, 4) | inferred |
| 329 | 0x637078 | (unique, 0x10000280, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x10000280, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 330 | 0x637078 | (unique, 0x10000460, 8) = int_mult((register, 0x40b8, 8), (const, 0x3, 8)) | (unique, 0x10000460, 8) | (register, 0x40b8, 8), (const, 0x3, 8) | inferred |
| 331 | 0x637078 | (unique, 0x10000468, 8) = (unique, 0x10000460, 8) + (register, 0x40a8, 8) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (register, 0x40a8, 8) | exact |
| 332 | 0x637078 | (unique, 0x284300, 8) = ptradd((unique, 0x10000280, 8), (unique, 0x10000468, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000280, 8), (unique, 0x10000468, 8), (const, 0x4, 8) | inferred |
| 333 | 0x63707c | *((unique, 0x284300, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4) | exact |
| 334 | 0x63707c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1fd, 4) | inferred |
| 335 | 0x63707c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1fd, 4) | inferred |
| 336 | 0x63707c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1fd, 4) | inferred |
| 337 | 0x63707c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1fd, 4) | inferred |
| 338 | 0x63707c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1fd, 4) | inferred |
| 339 | 0x63707c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1fd, 4) | inferred |
| 340 | 0x63707c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1fd, 4) | inferred |
| 341 | 0x63707c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1fd, 4) | inferred |
| 342 | 0x63707c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1fd, 4) | inferred |
| 343 | 0x63707c | (unique, 0x10000298, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x10000298, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 344 | 0x63707c | (unique, 0x10000478, 8) = int_mult((register, 0x40a8, 8), (const, 0x3, 8)) | (unique, 0x10000478, 8) | (register, 0x40a8, 8), (const, 0x3, 8) | inferred |
| 345 | 0x63707c | (unique, 0x10000480, 8) = (unique, 0x10000478, 8) + (register, 0x40b0, 8) | (unique, 0x10000480, 8) | (unique, 0x10000478, 8), (register, 0x40b0, 8) | exact |
| 346 | 0x63707c | (unique, 0x284300, 8) = ptradd((unique, 0x10000298, 8), (unique, 0x10000480, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000298, 8), (unique, 0x10000480, 8), (const, 0x4, 8) | inferred |
| 347 | 0x637080 | *((unique, 0x284300, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4) | exact |
| 348 | 0x637080 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x200, 4) | inferred |
| 349 | 0x637080 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x200, 4) | inferred |
| 350 | 0x637080 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x200, 4) | inferred |
| 351 | 0x637080 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x200, 4) | inferred |
| 352 | 0x637080 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x200, 4) | inferred |
| 353 | 0x637080 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x200, 4) | inferred |
| 354 | 0x637080 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x200, 4) | inferred |
| 355 | 0x637080 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x200, 4) | inferred |
| 356 | 0x637080 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x200, 4) | inferred |
| 357 | 0x637080 | (unique, 0x100002b0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x100002b0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 358 | 0x637080 | (unique, 0x10000490, 8) = int_mult((register, 0x40a8, 8), (const, 0x3, 8)) | (unique, 0x10000490, 8) | (register, 0x40a8, 8), (const, 0x3, 8) | inferred |
| 359 | 0x637080 | (unique, 0x10000498, 8) = (unique, 0x10000490, 8) + (register, 0x40b8, 8) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (register, 0x40b8, 8) | exact |
| 360 | 0x637080 | (unique, 0x284300, 8) = ptradd((unique, 0x100002b0, 8), (unique, 0x10000498, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100002b0, 8), (unique, 0x10000498, 8), (const, 0x4, 8) | inferred |
| 361 | 0x637084 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 362 | 0x637084 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 363 | 0x637088 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 364 | 0x637088 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 365 | 0x637088 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 366 | 0x637088 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 367 | 0x637088 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 368 | 0x637088 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 369 | 0x637088 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 370 | 0x637088 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 371 | 0x637088 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 372 | 0x637088 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 373 | 0x637090 | (unique, 0x100002d0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x100002d0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 374 | 0x637090 | (unique, 0x100004a8, 8) = int_mult((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x100004a8, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 375 | 0x637090 | (register, 0x4040, 8) = ptradd((unique, 0x100002d0, 8), (unique, 0x100004a8, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100002d0, 8), (unique, 0x100004a8, 8), (const, 0x4, 8) | inferred |
| 376 | 0x637094 | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 377 | 0x637094 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x14d, 4) | inferred |
| 378 | 0x637094 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x14d, 4) | inferred |
| 379 | 0x637094 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x14d, 4) | inferred |
| 380 | 0x637094 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x14d, 4) | inferred |
| 381 | 0x637094 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x14d, 4) | inferred |
| 382 | 0x637094 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x14d, 4) | inferred |
| 383 | 0x637094 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x14d, 4) | inferred |
| 384 | 0x637094 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x14d, 4) | inferred |
| 385 | 0x637094 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x14d, 4) | inferred |
| 386 | 0x63709c | *((unique, 0x100002e0, 8)) = (stack, 0xffffffffffffff6c, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e0, 8), (stack, 0xfffffffffffff... | exact |
| 387 | 0x63709c | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x6370a4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff70, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff70, 4) | exact |
| 389 | 0x6370a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 390 | 0x6370ac | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff74, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff74, 4) | exact |
| 391 | 0x6370ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 392 | 0x6370b4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff78, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4) | exact |
| 393 | 0x6370b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 394 | 0x6370bc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff7c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff7c, 4) | exact |
| 395 | 0x6370bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 396 | 0x6370c4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff80, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff80, 4) | exact |
| 397 | 0x6370c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 398 | 0x6370cc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff84, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff84, 4) | exact |
| 399 | 0x6370cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 400 | 0x6370d4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | exact |
| 401 | 0x6370d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 402 | 0x6370dc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff8c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff8c, 4) | exact |
| 403 | 0x6370dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 404 | 0x637100 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x636ee8\n0x636f50"]
    BB1["Block 1\n0x636f50\n0x636f54"]
    BB2["Block 2\n0x636f58\n0x636f58"]
    BB3["Block 3\n0x636f5c\n0x636f64"]
    BB4["Block 4\n0x636f68\n0x636fbc"]
    BB5["Block 5\n0x637028\n0x637084"]
    BB6["Block 6\n0x636fc0\n0x637024"]
    BB7["Block 7\n0x637088\n0x637100"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x636ee8 | 0x636f50 | 0 | 2 |
| 1 | 0x636f50 | 0x636f54 | 1 | 1 |
| 2 | 0x636f58 | 0x636f58 | 2 | 2 |
| 3 | 0x636f5c | 0x636f64 | 1 | 1 |
| 4 | 0x636f68 | 0x636fbc | 2 | 2 |
| 5 | 0x637028 | 0x637084 | 1 | 1 |
| 6 | 0x636fc0 | 0x637024 | 1 | 1 |
| 7 | 0x637088 | 0x637100 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x636ee8\n0x636f5b"]
    BB1["Block 1\n0x636f5c\n0x636f67"]
    BB2["Block 2\n0x636f68\n0x636fbf"]
    BB3["Block 3\n0x636fc0\n0x637027"]
    BB4["Block 4\n0x637028\n0x637087"]
    BB5["Block 5\n0x637088\n0x637103"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x636ee8 | 0x636f5b | 29 |
| 1 | 0x636f5c | 0x636f67 | 3 |
| 2 | 0x636f68 | 0x636fbf | 22 |
| 3 | 0x636fc0 | 0x637027 | 26 |
| 4 | 0x637028 | 0x637087 | 24 |
| 5 | 0x637088 | 0x637103 | 31 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | z | float |
| parameter | y | float |
| parameter | order | typedef int32 sdword |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100002e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ConvertFromEulerAngles["ConvertFromEulerAngles"]
    ConvertFromEulerAngles_caller["ConvertFromEulerAngles"]
    ConvertFromEulerAngles_caller --> ConvertFromEulerAngles
    cosf_callee["cosf"]
    ConvertFromEulerAngles -->|"call"| cosf_callee
    cosf_callee["cosf"]
    ConvertFromEulerAngles -->|"call"| cosf_callee
    cosf_callee["cosf"]
    ConvertFromEulerAngles -->|"call"| cosf_callee
    sinf_callee["sinf"]
    ConvertFromEulerAngles -->|"call"| sinf_callee
    sinf_callee["sinf"]
    ConvertFromEulerAngles -->|"call"| sinf_callee
    sinf_callee["sinf"]
    ConvertFromEulerAngles -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertFromEulerAngles` | `CMatrix` | `0x321a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x636f6c` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x636f78` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x636f84` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x636f90` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x636f9c` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x636fa8` | No | Yes | sinf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941dd8` | — | — | DATA | No | Yes |
| `0x321a5c` | CMatrix::ConvertFromEulerAngles | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87a958` | — | — | INDIRECTION | No | Yes |
| `0x8d8fc0` | — | — | DATA | No | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

