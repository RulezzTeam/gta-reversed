# Function: `NvInvMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42fa0c` |
| **Signature** | `void NvInvMatf(GLfloat[4] * result, GLfloat[4] * m)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 430 |
| **Body Range** | `0x42fa0c` .. `0x4300c3` |

## Function Metadata

**Comment:**

nv_matrix.cpp:498
DWARF DIE: 24bbfd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42fa0c
 * Signature: void NvInvMatf(GLfloat[4] * result, GLfloat[4] * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: bool | bool
 */

/* nv_matrix.cpp:498
   DWARF DIE: 24bbfd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvInvMatf(GLfloat (*result) [4],GLfloat (*m) [4])

{
  bool bVar1;
  float fVar2;
  GLfloat GVar3;
  GLfloat GVar4;
  GLfloat GVar5;
  float fVar6;
  GLfloat GVar7;
  float fVar8;
  GLfloat GVar9;
  float fVar10;
  GLfloat GVar11;
  GLfloat GVar12;
  float fVar13;
  GLfloat GVar14;
  float fVar15;
  GLfloat GVar16;
  float fVar17;
  GLfloat GVar18;
  float fVar19;
  float fVar20;
  GLfloat GVar21;
  GLfloat GVar22;
  float fVar23;
  float fVar24;
  GLfloat GVar25;
  float fVar26;
  GLfloat GVar27;
  float fVar28;
  float fVar29;
  GLfloat GVar30;
  float fVar31;
  float fVar32;
  GLfloat GVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  
                    /* Unresolved local var: GLfloat[4][4] r@[???] */
  fVar46 = m[1][3];
  fVar2 = (*m)[3];
  bVar1 = false;
  if ((fVar46 == 0.0) && (bVar1 = false, !NAN(fVar2))) {
    bVar1 = fVar2 == 0.0;
  }
  if (((bVar1) && (m[2][3] == 0.0)) && (m[2][3] == 1.0)) {
    fVar46 = m[3][0];
    fVar2 = m[3][1];
    bVar1 = false;
    if ((fVar2 == 0.0) && (bVar1 = false, !NAN(fVar46))) {
      bVar1 = fVar46 == 0.0;
    }
    if ((bVar1) && (m[3][2] == 0.0)) {
                    /* Begin: inline void NvInvMat3x3f(GLfloat[4] * r, GLfloat[4] * m)
                       Unresolved local var: GLfloat d@[???] */
      fVar19 = m[2][1];
      fVar6 = m[2][2];
      fVar8 = (*m)[0];
      fVar10 = (*m)[1];
      fVar2 = m[1][0];
      fVar46 = m[1][1];
      fVar13 = m[1][2];
      fVar15 = (*m)[2];
      fVar17 = m[2][0];
      fVar20 = (((fVar10 * fVar13 * fVar17 + fVar6 * fVar8 * fVar46 + fVar19 * fVar15 * fVar2) -
                fVar19 * fVar8 * fVar13) - fVar10 * fVar2 * fVar6) - fVar46 * fVar15 * fVar17;
      GVar30 = 0.0;
      GVar27 = 0.0;
      GVar33 = 0.0;
      GVar22 = 0.0;
      GVar4 = 0.0;
      GVar12 = 0.0;
      GVar3 = (fVar46 * fVar6 - fVar13 * fVar19) / fVar20;
      GVar5 = (fVar15 * fVar19 - fVar6 * fVar10) / fVar20;
      GVar7 = (fVar10 * fVar13 - fVar46 * fVar15) / fVar20;
      GVar9 = (fVar13 * fVar17 - fVar6 * fVar2) / fVar20;
      GVar11 = (fVar8 * fVar6 - fVar17 * fVar15) / fVar20;
      GVar14 = (fVar15 * fVar2 - fVar8 * fVar13) / fVar20;
      GVar16 = (fVar2 * fVar19 - fVar46 * fVar17) / fVar20;
      GVar18 = (fVar10 * fVar17 - fVar8 * fVar19) / fVar20;
      GVar21 = (fVar8 * fVar46 - fVar10 * fVar2) / fVar20;
      GVar25 = 1.0;
    }
    else {
                    /* Begin: inline void NvInvMat4x3f(GLfloat[4] * r, GLfloat[4] * m)
                       Unresolved local var: GLfloat d@[???] */
      fVar10 = m[1][0];
      fVar13 = m[1][1];
      fVar26 = m[2][1];
      fVar6 = m[2][2];
      fVar15 = (*m)[0];
      fVar17 = (*m)[1];
      fVar20 = (*m)[2];
      fVar8 = m[2][0];
      fVar19 = m[1][2];
      fVar29 = m[3][2];
      fVar32 = fVar15 * fVar13;
      fVar38 = fVar20 * fVar10;
      fVar40 = fVar17 * fVar10;
      fVar43 = fVar13 * fVar20;
      fVar39 = fVar15 * fVar19;
      fVar35 = fVar17 * fVar19;
      fVar23 = (((fVar35 * fVar8 + fVar6 * fVar32 + fVar26 * fVar38) - fVar26 * fVar39) -
               fVar40 * fVar6) - fVar43 * fVar8;
      GVar33 = ((((fVar13 * fVar8 * fVar29 + fVar2 * fVar6 * fVar10 + fVar46 * fVar19 * fVar26) -
                 fVar29 * fVar10 * fVar26) - fVar46 * fVar13 * fVar6) - fVar2 * fVar19 * fVar8) /
               fVar23;
      GVar27 = ((((fVar6 * fVar17 * fVar46 + fVar29 * fVar15 * fVar26 + fVar2 * fVar8 * fVar20) -
                 fVar2 * fVar15 * fVar6) - fVar29 * fVar17 * fVar8) - fVar46 * fVar20 * fVar26) /
               fVar23;
      GVar30 = ((((fVar40 * fVar29 + fVar2 * fVar39 + fVar46 * fVar43) - fVar29 * fVar32) -
                fVar46 * fVar35) - fVar2 * fVar38) / fVar23;
      GVar22 = 0.0;
      GVar4 = 0.0;
      GVar12 = 0.0;
      GVar3 = (fVar13 * fVar6 - fVar19 * fVar26) / fVar23;
      GVar5 = (fVar20 * fVar26 - fVar6 * fVar17) / fVar23;
      GVar7 = (fVar35 - fVar43) / fVar23;
      GVar9 = (fVar19 * fVar8 - fVar6 * fVar10) / fVar23;
      GVar11 = (fVar15 * fVar6 - fVar8 * fVar20) / fVar23;
      GVar14 = (fVar38 - fVar39) / fVar23;
      GVar16 = (fVar10 * fVar26 - fVar13 * fVar8) / fVar23;
      GVar18 = (fVar17 * fVar8 - fVar15 * fVar26) / fVar23;
      GVar21 = (fVar32 - fVar40) / fVar23;
      GVar25 = 1.0;
    }
  }
  else {
                    /* Begin: inline void NvInvMat4x4f(GLfloat[4] * r, GLfloat[4] * m)
                       Unresolved local var: GLfloat d@[???] */
    fVar6 = m[2][2];
    fVar15 = m[2][3];
    fVar32 = m[2][0];
    fVar44 = m[2][1];
    fVar41 = (*m)[0];
    fVar31 = (*m)[1];
    fVar28 = (*m)[2];
    fVar23 = m[3][2];
    fVar43 = m[3][3];
    fVar40 = m[3][0];
    fVar26 = m[3][1];
    fVar10 = m[1][0];
    fVar20 = m[1][1];
    fVar24 = m[1][2];
    fVar45 = fVar41 * fVar24;
    fVar38 = fVar41 * fVar20;
    fVar42 = fVar41 * fVar46;
    fVar13 = fVar31 * fVar10;
    fVar29 = fVar24 * fVar31;
    fVar8 = fVar46 * fVar31;
    fVar36 = fVar10 * fVar28;
    fVar35 = fVar20 * fVar28;
    fVar34 = fVar46 * fVar28;
    fVar39 = fVar10 * fVar2;
    fVar17 = fVar20 * fVar2;
    fVar19 = fVar24 * fVar2;
    fVar37 = ((((((((((((fVar45 * fVar15 * fVar26 + fVar43 * fVar38 * fVar6 +
                         fVar23 * fVar42 * fVar44 + fVar15 * fVar13 * fVar23 +
                         fVar29 * fVar32 * fVar43 + fVar40 * fVar6 * fVar8 +
                         fVar44 * fVar36 * fVar43 + fVar15 * fVar35 * fVar40 +
                         fVar32 * fVar34 * fVar26 + fVar6 * fVar39 * fVar26 +
                         fVar32 * fVar17 * fVar23 + fVar44 * fVar19 * fVar40) -
                       fVar23 * fVar38 * fVar15) - fVar45 * fVar44 * fVar43) -
                     fVar6 * fVar42 * fVar26) - fVar6 * fVar13 * fVar43) - fVar40 * fVar15 * fVar29)
                  - fVar8 * fVar32 * fVar23) - fVar15 * fVar36 * fVar26) - fVar32 * fVar35 * fVar43)
               - fVar44 * fVar34 * fVar40) - fVar44 * fVar39 * fVar23) - fVar6 * fVar17 * fVar40) -
             fVar32 * fVar19 * fVar26;
    GVar4 = ((((fVar45 * fVar15 + fVar32 * fVar34 + fVar6 * fVar39) - fVar42 * fVar6) -
             fVar36 * fVar15) - fVar19 * fVar32) / fVar37;
    GVar3 = ((((fVar24 * fVar15 * fVar26 + fVar43 * fVar20 * fVar6 + fVar23 * fVar46 * fVar44) -
              fVar23 * fVar20 * fVar15) - fVar24 * fVar44 * fVar43) - fVar6 * fVar46 * fVar26) /
            fVar37;
    GVar12 = ((((fVar6 * fVar8 + fVar15 * fVar35 + fVar44 * fVar19) - fVar29 * fVar15) -
              fVar34 * fVar44) - fVar17 * fVar6) / fVar37;
    GVar18 = (((-(fVar43 * fVar41 * fVar44) - fVar15 * fVar31 * fVar40) - fVar32 * fVar2 * fVar26) +
              fVar26 * fVar41 * fVar15 + fVar31 * fVar32 * fVar43 + fVar44 * fVar2 * fVar40) /
             fVar37;
    GVar22 = ((((fVar42 * fVar44 + fVar15 * fVar13 + fVar32 * fVar17) - fVar32 * fVar8) -
              fVar39 * fVar44) - fVar15 * fVar38) / fVar37;
    GVar33 = ((((fVar23 * fVar20 * fVar32 + fVar6 * fVar10 * fVar26 + fVar40 * fVar24 * fVar44) -
               fVar44 * fVar10 * fVar23) - fVar40 * fVar20 * fVar6) - fVar24 * fVar32 * fVar26) /
             fVar37;
    GVar27 = ((((fVar6 * fVar31 * fVar40 + fVar23 * fVar41 * fVar44 + fVar32 * fVar28 * fVar26) -
               fVar26 * fVar41 * fVar6) - fVar31 * fVar32 * fVar23) - fVar44 * fVar28 * fVar40) /
             fVar37;
    GVar30 = ((((fVar23 * fVar13 + fVar26 * fVar45 + fVar35 * fVar40) - fVar23 * fVar38) -
              fVar40 * fVar29) - fVar36 * fVar26) / fVar37;
    GVar25 = ((((fVar38 * fVar6 + fVar29 * fVar32 + fVar44 * fVar36) - fVar44 * fVar45) -
              fVar13 * fVar6) - fVar35 * fVar32) / fVar37;
    GVar5 = ((((fVar43 * fVar44 * fVar28 + fVar15 * fVar31 * fVar23 + fVar6 * fVar2 * fVar26) -
              fVar6 * fVar31 * fVar43) - fVar15 * fVar28 * fVar26) - fVar44 * fVar2 * fVar23) /
            fVar37;
    GVar7 = ((((fVar26 * fVar34 + fVar29 * fVar43 + fVar17 * fVar23) - fVar8 * fVar23) -
             fVar35 * fVar43) - fVar19 * fVar26) / fVar37;
    GVar9 = ((((fVar43 * fVar24 * fVar32 + fVar15 * fVar10 * fVar23 + fVar40 * fVar6 * fVar46) -
              fVar6 * fVar10 * fVar43) - fVar40 * fVar24 * fVar15) - fVar46 * fVar32 * fVar23) /
            fVar37;
    GVar11 = ((((fVar40 * fVar15 * fVar28 + fVar43 * fVar41 * fVar6 + fVar32 * fVar2 * fVar23) -
               fVar23 * fVar41 * fVar15) - fVar32 * fVar28 * fVar43) - fVar6 * fVar2 * fVar40) /
             fVar37;
    GVar14 = ((((fVar43 * fVar36 + fVar23 * fVar42 + fVar19 * fVar40) - fVar45 * fVar43) -
              fVar34 * fVar40) - fVar39 * fVar23) / fVar37;
    GVar16 = ((((fVar20 * fVar15 * fVar40 + fVar44 * fVar10 * fVar43 + fVar46 * fVar32 * fVar26) -
               fVar15 * fVar10 * fVar26) - fVar20 * fVar32 * fVar43) - fVar40 * fVar46 * fVar44) /
             fVar37;
    GVar21 = ((((fVar8 * fVar40 + fVar43 * fVar38 + fVar39 * fVar26) - fVar42 * fVar26) -
              fVar13 * fVar43) - fVar17 * fVar40) / fVar37;
  }
                    /* Begin: inline void NvCopyMatf(GLfloat[4] * dest, GLfloat[4] * source) */
  (*result)[0] = GVar3;
  (*result)[1] = GVar5;
  (*result)[2] = GVar7;
  (*result)[3] = GVar12;
  result[1][0] = GVar9;
  result[1][1] = GVar11;
  result[1][2] = GVar14;
  result[1][3] = GVar4;
  result[2][0] = GVar16;
  result[2][1] = GVar18;
  result[2][2] = GVar21;
  result[2][3] = GVar22;
  result[3][0] = GVar33;
  result[3][1] = GVar27;
  result[3][2] = GVar30;
  result[3][3] = GVar25;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42fa20` | **LOAD** | `(register, 0x53a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x42fa20` | **PTRADD** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x42fa20` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x42fa20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000099, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x42fa24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x42fa24` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x42fa24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000a9, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x42fa2c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x53a0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 8 | `0x42fa30` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x42fa30` | **CBRANCH** | `` | `(ram, 0x42fa34, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 10 | `0x42fa30` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x42fa30` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 12 | `0x42fa30` | **CBRANCH** | `` | `(ram, 0x42fa34, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 13 | `0x42fa30` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 14 | `0x42fa30` | **BOOL_NEGATE** | `(unique, 0x10000085, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 15 | `0x42fa34` | **CBRANCH** | `` | `(ram, 0x42fb38, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 16 | `0x42fa34` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x42fa38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x42fa38` | **PTRADD** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x42fa38` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x42fa38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x42fa3c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 22 | `0x42fa40` | **CBRANCH** | `` | `(ram, 0x42fb38, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 23 | `0x42fa48` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 24 | `0x42fa4c` | **CBRANCH** | `` | `(ram, 0x42fb38, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 25 | `0x42fa50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 26 | `0x42fa50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x42fa50` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x42fa50` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x42fa50` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x42fa50` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x42fa50` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x42fa58` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 33 | `0x42fa5c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x42fa5c` | **CBRANCH** | `` | `(ram, 0x42fa60, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 35 | `0x42fa5c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x42fa5c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 37 | `0x42fa5c` | **CBRANCH** | `` | `(ram, 0x42fa60, 1), (unique, 0x1000008d, 1)` | Conditional branch based on boolean condition |
| 38 | `0x42fa5c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 39 | `0x42fa5c` | **BOOL_NEGATE** | `(unique, 0x1000008d, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 40 | `0x42fa60` | **CBRANCH** | `` | `(ram, 0x42ff8c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 41 | `0x42fa60` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x42fa64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x42fa64` | **PTRADD** | `(unique, 0x100000f9, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x42fa64` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x42fa64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000101, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x42fa68` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 47 | `0x42fa6c` | **CBRANCH** | `` | `(ram, 0x42ff8c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 48 | `0x42fa70` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 49 | `0x42fa70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 50 | `0x42fa70` | **PTRADD** | `(unique, 0x10000111, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x42fa70` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x42fa70` | **PTRADD** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x42fa70` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x42fa70` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000119, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x42fa70` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000131, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x42fa74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 57 | `0x42fa74` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 58 | `0x42fa74` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x42fa74` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x42fa74` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x42fa78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 62 | `0x42fa78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 63 | `0x42fa78` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x42fa78` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x42fa78` | **PTRADD** | `(unique, 0x10000169, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x42fa78` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x42fa78` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000171, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x42fa7c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x42fa7c` | **PTRADD** | `(unique, 0x10000181, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x42fa7c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x42fa7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000189, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x42fa80` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x42fa80` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x42fa80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000199, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x42fa84` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8)` | Load value from memory address |
| 76 | `0x42fa84` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x42fa84` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x42fa88` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 79 | `0x42fa8c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 80 | `0x42fa90` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 81 | `0x42fa94` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 82 | `0x42fa98` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 83 | `0x42fa9c` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 84 | `0x42faa0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 85 | `0x42faa0` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(unique, 0x199c00, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 86 | `0x42faa4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 87 | `0x42faa8` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 88 | `0x42faac` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 89 | `0x42fab0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 90 | `0x42fab0` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(unique, 0x199c00, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 91 | `0x42fab4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 92 | `0x42fab8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 93 | `0x42fab8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x5320, 4)` | Floating-point subtraction |
| 94 | `0x42fabc` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 95 | `0x42fac0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 96 | `0x42fac0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 97 | `0x42fac4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5240, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 98 | `0x42fac8` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x42facc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 100 | `0x42facc` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 101 | `0x42fad0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 102 | `0x42fad0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x42fad4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 104 | `0x42fad4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x42fad8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 106 | `0x42fad8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 107 | `0x42fadc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 108 | `0x42fadc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 109 | `0x42fae0` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 110 | `0x42fae4` | **FLOAT_SUB** | `(register, 0x5360, 4)` | `(register, 0x5260, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 111 | `0x42fae8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 112 | `0x42fae8` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(unique, 0x199c00, 4), (register, 0x5320, 4)` | Floating-point subtraction |
| 113 | `0x42faec` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(register, 0x5220, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 114 | `0x42faf0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 115 | `0x42faf0` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 116 | `0x42faf4` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 117 | `0x42faf8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x42fafc` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x42fb00` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x42fb04` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x42fb08` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x42fb0c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x52e0, 4), (register, 0x5200, 4)` | Floating-point division |
| 123 | `0x42fb10` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5300, 4), (register, 0x5200, 4)` | Floating-point division |
| 124 | `0x42fb14` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5240, 4), (register, 0x5200, 4)` | Floating-point division |
| 125 | `0x42fb18` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point division |
| 126 | `0x42fb1c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point division |
| 127 | `0x42fb20` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5360, 4), (register, 0x5200, 4)` | Floating-point division |
| 128 | `0x42fb24` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x5340, 4), (register, 0x5200, 4)` | Floating-point division |
| 129 | `0x42fb28` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x5320, 4), (register, 0x5200, 4)` | Floating-point division |
| 130 | `0x42fb2c` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5380, 4), (register, 0x5200, 4)` | Floating-point division |
| 131 | `0x42fb30` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 132 | `0x42fb34` | **BRANCH** | `` | `(ram, 0x42ff48, 1)` | Unconditional jump to target address |
| 133 | `0x42fb38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 134 | `0x42fb38` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 135 | `0x42fb38` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x42fb38` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x42fb38` | **PTRADD** | `(unique, 0x100001d1, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x42fb38` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x42fb38` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001c1, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x42fb38` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d9, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x42fb3c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 142 | `0x42fb3c` | **LOAD** | `(register, 0x5360, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 143 | `0x42fb3c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x42fb3c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x42fb3c` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x42fb3c` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x42fb3c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000201, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x42fb40` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (unique, 0x10000211, 8)` | Load value from memory address |
| 149 | `0x42fb40` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 150 | `0x42fb40` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x42fb40` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x42fb40` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000219, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x42fb44` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x42fb44` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x42fb44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000229, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x42fb48` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 157 | `0x42fb48` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 158 | `0x42fb48` | **PTRADD** | `(unique, 0x10000239, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x42fb48` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x42fb48` | **PTRADD** | `(unique, 0x10000251, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x42fb48` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x42fb48` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000241, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x42fb48` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000259, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x42fb4c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000271, 8)` | Load value from memory address |
| 165 | `0x42fb4c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 166 | `0x42fb4c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x42fb4c` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x42fb4c` | **PTRADD** | `(unique, 0x10000279, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x42fb4c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x42fb4c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000281, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x42fb50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 172 | `0x42fb50` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 173 | `0x42fb50` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x42fb50` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x42fb50` | **PTRADD** | `(unique, 0x100002a1, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x42fb50` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x42fb50` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002a9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x42fb54` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x42fb54` | **PTRADD** | `(unique, 0x100002b9, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x42fb54` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x42fb54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002c1, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x42fb58` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 183 | `0x42fb5c` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5360, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 184 | `0x42fb60` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x5020, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 185 | `0x42fb64` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5320, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 186 | `0x42fb68` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5220, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 187 | `0x42fb6c` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5140, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 188 | `0x42fb70` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 189 | `0x42fb74` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5020, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 190 | `0x42fb7c` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 191 | `0x42fb84` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5060, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 192 | `0x42fb88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5240, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 193 | `0x42fb90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 194 | `0x42fb94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 195 | `0x42fb94` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 196 | `0x42fb98` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x53c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 197 | `0x42fb9c` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5220, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 198 | `0x42fb9c` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 199 | `0x42fb9c` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(unique, 0x199500, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 200 | `0x42fba0` | **FLOAT_MULT** | `(register, 0x53e0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 201 | `0x42fba4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5320, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 202 | `0x42fba8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 203 | `0x42fba8` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 204 | `0x42fbac` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5200, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 205 | `0x42fbb0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 206 | `0x42fbb0` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(register, 0x51e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 207 | `0x42fbb4` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5220, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 208 | `0x42fbbc` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 209 | `0x42fbc0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 210 | `0x42fbc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 211 | `0x42fbc4` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x42fbc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 213 | `0x42fbc8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 214 | `0x42fbcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 215 | `0x42fbcc` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 216 | `0x42fbd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 217 | `0x42fbd0` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 218 | `0x42fbd4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x53c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 219 | `0x42fbd4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 220 | `0x42fbd8` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 221 | `0x42fbdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 222 | `0x42fbdc` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 223 | `0x42fbe0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5240, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 224 | `0x42fbec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 225 | `0x42fbec` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x53c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 226 | `0x42fbf0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5120, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 227 | `0x42fbf0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 228 | `0x42fbf4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 229 | `0x42fc04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 230 | `0x42fc04` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 231 | `0x42fc08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x53a0, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 232 | `0x42fc14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 233 | `0x42fc14` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 234 | `0x42fc18` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 235 | `0x42fc20` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 236 | `0x42fc20` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 237 | `0x42fc30` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 238 | `0x42fc34` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x5360, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 239 | `0x42fc40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 240 | `0x42fc40` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 241 | `0x42fc44` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x53a0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 242 | `0x42fc48` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5240, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 243 | `0x42fc4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 244 | `0x42fc4c` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 245 | `0x42fc50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 246 | `0x42fc50` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x53c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 247 | `0x42fc58` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x53e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 248 | `0x42fc58` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5300, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 249 | `0x42fc5c` | **FLOAT_MULT** | `(register, 0x53e0, 4)` | `(register, 0x5320, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 250 | `0x42fc60` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5340, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 251 | `0x42fc60` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x53c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 252 | `0x42fc64` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x5160, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 253 | `0x42fc68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x53e0, 4)` | Floating-point multiplication |
| 254 | `0x42fc68` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5380, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 255 | `0x42fc6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 256 | `0x42fc6c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 257 | `0x42fc70` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x5320, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 258 | `0x42fc74` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 259 | `0x42fc74` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x51a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 260 | `0x42fc78` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5320, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 261 | `0x42fc7c` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5380, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 262 | `0x42fc84` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 263 | `0x42fc88` | **FLOAT_MULT** | `(register, 0x53a0, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 264 | `0x42fc8c` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5300, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 265 | `0x42fc90` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5280, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 266 | `0x42fc94` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x53e0, 4)` | Floating-point multiplication |
| 267 | `0x42fc94` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 268 | `0x42fc9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 269 | `0x42fc9c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 270 | `0x42fca0` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5320, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 271 | `0x42fca4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 272 | `0x42fca8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 273 | `0x42fca8` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 274 | `0x42fcac` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5060, 4)` | Floating-point addition |
| 275 | `0x42fcb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 276 | `0x42fcb4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 277 | `0x42fcc0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 278 | `0x42fcc0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5340, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 279 | `0x42fcc8` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 280 | `0x42fccc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5260, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 281 | `0x42fccc` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 282 | `0x42fcd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5380, 4)` | Floating-point multiplication |
| 283 | `0x42fcd8` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 284 | `0x42fcdc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 285 | `0x42fcdc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 286 | `0x42fce0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x53c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 287 | `0x42fce0` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 288 | `0x42fcec` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x5280, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 289 | `0x42fcf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 290 | `0x42fcf0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 291 | `0x42fcf8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 292 | `0x42fcf8` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5180, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 293 | `0x42fcfc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x53c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 294 | `0x42fcfc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 295 | `0x42fd00` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 296 | `0x42fd04` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 297 | `0x42fd04` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 298 | `0x42fd0c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 299 | `0x42fd14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x53a0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 300 | `0x42fd1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 301 | `0x42fd1c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 302 | `0x42fd20` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5040, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 303 | `0x42fd24` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 304 | `0x42fd28` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x53a0, 4), (register, 0x5180, 4)` | Floating-point addition |
| 305 | `0x42fd2c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5360, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 306 | `0x42fd30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 307 | `0x42fd30` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 308 | `0x42fd38` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x53a0, 4), (register, 0x5180, 4)` | Floating-point addition |
| 309 | `0x42fd3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 310 | `0x42fd3c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 311 | `0x42fd40` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x50a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 312 | `0x42fd44` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x53a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 313 | `0x42fd48` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5060, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 314 | `0x42fd4c` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 315 | `0x42fd50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 316 | `0x42fd50` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 317 | `0x42fd54` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5160, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 318 | `0x42fd58` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5300, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 319 | `0x42fd5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 320 | `0x42fd5c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 321 | `0x42fd60` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 322 | `0x42fd68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 323 | `0x42fd70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 324 | `0x42fd70` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 325 | `0x42fd74` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 326 | `0x42fd78` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point addition |
| 327 | `0x42fd7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 328 | `0x42fd80` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5260, 4), (register, 0x5000, 4)` | Floating-point addition |
| 329 | `0x42fd84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 330 | `0x42fd84` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x42fd88` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 332 | `0x42fd8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5360, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 333 | `0x42fd90` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 334 | `0x42fd94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 335 | `0x42fd94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 336 | `0x42fd98` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x51a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 337 | `0x42fd9c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 338 | `0x42fd9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 339 | `0x42fda0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 340 | `0x42fda4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 341 | `0x42fda4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 342 | `0x42fda8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 343 | `0x42fda8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 344 | `0x42fdac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5380, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 345 | `0x42fdac` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 346 | `0x42fdb0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5360, 4), (register, 0x5380, 4)` | Floating-point multiplication |
| 347 | `0x42fdb0` | **FLOAT_SUB** | `(register, 0x53a0, 4)` | `(register, 0x53a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 348 | `0x42fdb4` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x5380, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 349 | `0x42fdb8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5380, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 350 | `0x42fdb8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 351 | `0x42fdbc` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 352 | `0x42fdc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 353 | `0x42fdc0` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x5380, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 354 | `0x42fdc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 355 | `0x42fdc4` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x5380, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 356 | `0x42fdcc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5320, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 357 | `0x42fdcc` | **FLOAT_SUB** | `(register, 0x53c0, 4)` | `(register, 0x5260, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 358 | `0x42fdd0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5320, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 359 | `0x42fdd0` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(register, 0x5380, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 360 | `0x42fdd4` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5020, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 361 | `0x42fddc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5320, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 362 | `0x42fddc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 363 | `0x42fde0` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 364 | `0x42fde4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 365 | `0x42fde4` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 366 | `0x42fde8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 367 | `0x42fde8` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5380, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 368 | `0x42fdec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 369 | `0x42fdec` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(register, 0x53a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 370 | `0x42fdf4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5280, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 371 | `0x42fdf4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 372 | `0x42fdf8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 373 | `0x42fdf8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5240, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 374 | `0x42fdfc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52a0, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 375 | `0x42fdfc` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 376 | `0x42fe00` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5360, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 377 | `0x42fe04` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x50e0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 378 | `0x42fe08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 379 | `0x42fe08` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 380 | `0x42fe0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 381 | `0x42fe0c` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 382 | `0x42fe10` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 383 | `0x42fe10` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 384 | `0x42fe14` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 385 | `0x42fe14` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 386 | `0x42fe18` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 387 | `0x42fe1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 388 | `0x42fe1c` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 389 | `0x42fe20` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 390 | `0x42fe20` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5120, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 391 | `0x42fe24` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 392 | `0x42fe24` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 393 | `0x42fe28` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 394 | `0x42fe28` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 395 | `0x42fe2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 396 | `0x42fe30` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 397 | `0x42fe30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 398 | `0x42fe34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 399 | `0x42fe38` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 400 | `0x42fe38` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 401 | `0x42fe3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 402 | `0x42fe40` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 403 | `0x42fe40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 404 | `0x42fe48` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5360, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 405 | `0x42fe4c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5360, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 406 | `0x42fe50` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 407 | `0x42fe50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 408 | `0x42fe54` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x51e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 409 | `0x42fe54` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 410 | `0x42fe58` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 411 | `0x42fe58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 412 | `0x42fe5c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5280, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 413 | `0x42fe5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5260, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 414 | `0x42fe6c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x51e0, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 415 | `0x42fe6c` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 416 | `0x42fe74` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 417 | `0x42fe74` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5260, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 418 | `0x42fe7c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 419 | `0x42fe7c` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 420 | `0x42fe80` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 421 | `0x42fe84` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 422 | `0x42fe84` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 423 | `0x42fe88` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 424 | `0x42fe88` | **FLOAT_SUB** | `(register, 0x5360, 4)` | `(register, 0x5260, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 425 | `0x42fe94` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5300, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 426 | `0x42fe94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 427 | `0x42fe98` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 428 | `0x42fe98` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x53c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 429 | `0x42fe9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 430 | `0x42fe9c` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 431 | `0x42fea4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 432 | `0x42fea4` | **FLOAT_SUB** | `(register, 0x53a0, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 433 | `0x42feb0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 434 | `0x42feb0` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5260, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 435 | `0x42feb8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 436 | `0x42feb8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 437 | `0x42febc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5180, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 438 | `0x42febc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x52a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 439 | `0x42fec4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 440 | `0x42fec4` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x5340, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 441 | `0x42fec8` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5160, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 442 | `0x42fecc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 443 | `0x42fecc` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 444 | `0x42fed0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 445 | `0x42fed0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 446 | `0x42fed8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 447 | `0x42fed8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5240, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 448 | `0x42fedc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x52c0, 4)` | Floating-point division |
| 449 | `0x42fee4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x52c0, 4)` | Floating-point division |
| 450 | `0x42feec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 451 | `0x42feec` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 452 | `0x42fef0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 453 | `0x42fef0` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5380, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 454 | `0x42fef4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 455 | `0x42fef4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 456 | `0x42fef8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x52e0, 4), (register, 0x52c0, 4)` | Floating-point division |
| 457 | `0x42fefc` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x5280, 4), (register, 0x52c0, 4)` | Floating-point division |
| 458 | `0x42ff00` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (register, 0x52c0, 4)` | Floating-point division |
| 459 | `0x42ff04` | **FLOAT_DIV** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x52c0, 4)` | Floating-point division |
| 460 | `0x42ff08` | **FLOAT_DIV** | `(register, 0x5280, 4)` | `(register, 0x53a0, 4), (register, 0x52c0, 4)` | Floating-point division |
| 461 | `0x42ff0c` | **FLOAT_DIV** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52c0, 4)` | Floating-point division |
| 462 | `0x42ff10` | **FLOAT_DIV** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x52c0, 4)` | Floating-point division |
| 463 | `0x42ff18` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x52c0, 4)` | Floating-point division |
| 464 | `0x42ff1c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x52c0, 4)` | Floating-point division |
| 465 | `0x42ff20` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x52c0, 4)` | Floating-point division |
| 466 | `0x42ff24` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x52c0, 4)` | Floating-point division |
| 467 | `0x42ff28` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x52c0, 4)` | Floating-point division |
| 468 | `0x42ff2c` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x5360, 4), (register, 0x52c0, 4)` | Floating-point division |
| 469 | `0x42ff30` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5320, 4), (register, 0x52c0, 4)` | Floating-point division |
| 470 | `0x42ff48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (register, 0x5000, 4)` | Store value to memory address |
| 471 | `0x42ff48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 472 | `0x42ff48` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x42ff48` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x42ff48` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x42ff48` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x42ff48` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x42ff48` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x42ff48` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x42ff48` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x5260, 4), (register, 0x52a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x42ff48` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x5240, 4), (register, 0x5280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x42ff48` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x5280, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x42ff48` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x0, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x42ff48` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x42ff48` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x0, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x42ff48` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x42ff48` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x42ff48` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x59b00, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x42ff48` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x42ff48` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x42ff48` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100002d9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x42ff4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 492 | `0x42ff4c` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x42ff4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002e9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x42ff50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 495 | `0x42ff50` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x42ff50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f9, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x42ff54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000311, 8), (register, 0x5060, 4)` | Store value to memory address |
| 498 | `0x42ff54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 499 | `0x42ff54` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x42ff54` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x42ff54` | **PTRADD** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x42ff54` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x42ff54` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000321, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x42ff58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 505 | `0x42ff58` | **PTRADD** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x42ff58` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x42ff58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000339, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x42ff5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 509 | `0x42ff5c` | **PTRADD** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x42ff5c` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x42ff5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000351, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x42ff60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000369, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 513 | `0x42ff60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 514 | `0x42ff60` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x42ff60` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x42ff60` | **PTRADD** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x42ff60` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x42ff60` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000379, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x42ff64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4)` | Store value to memory address |
| 520 | `0x42ff64` | **PTRADD** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x42ff64` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x42ff64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000391, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x42ff68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 4)` | Store value to memory address |
| 524 | `0x42ff68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8), (register, 0x4060, 4)` | Store value to memory address |
| 525 | `0x42ff68` | **PTRADD** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x42ff68` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x42ff68` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x42ff68` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x42ff68` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100003a9, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x42ff6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4058, 4)` | Store value to memory address |
| 531 | `0x42ff6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4068, 4)` | Store value to memory address |
| 532 | `0x42ff6c` | **PTRADD** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x42ff6c` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100003c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x42ff6c` | **PTRADD** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x42ff6c` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x42ff6c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100003d1, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x42ff6c` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x100003e9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x42ff70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4070, 4)` | Store value to memory address |
| 539 | `0x42ff70` | **PTRADD** | `(unique, 0x100003f9, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x42ff70` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x42ff70` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000401, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x42ff88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 543 | `0x42ff8c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000419, 8)` | Load value from memory address |
| 544 | `0x42ff8c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 545 | `0x42ff8c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x42ff8c` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x42ff8c` | **PTRADD** | `(unique, 0x10000421, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x42ff8c` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x42ff8c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000429, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x42ff90` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 551 | `0x42ff90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 552 | `0x42ff90` | **PTRADD** | `(unique, 0x10000439, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x42ff90` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x42ff90` | **PTRADD** | `(unique, 0x10000451, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x42ff90` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x42ff90` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000441, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x42ff90` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000459, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x42ff94` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000469, 8)` | Load value from memory address |
| 559 | `0x42ff94` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 560 | `0x42ff94` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x42ff94` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x42ff94` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000471, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x42ff98` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 564 | `0x42ff98` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x42ff98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000481, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x42ff9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000499, 8)` | Load value from memory address |
| 567 | `0x42ff9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x42ff9c` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x42ffa0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 570 | `0x42ffa0` | **PTRADD** | `(unique, 0x100004a1, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x42ffa0` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x100004a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x42ffa0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004a9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x42ffa4` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 574 | `0x42ffa4` | **PTRADD** | `(unique, 0x100004b9, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x42ffa4` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x42ffa4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004c1, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x42ffa8` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 578 | `0x42ffac` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 579 | `0x42ffb0` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 580 | `0x42ffb4` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 581 | `0x42ffb8` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 582 | `0x42ffbc` | **FLOAT_MULT** | `(register, 0x53a0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 583 | `0x42ffc0` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 584 | `0x42ffc4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 585 | `0x42ffc8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 586 | `0x42ffcc` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 587 | `0x42ffd0` | **FLOAT_MULT** | `(register, 0x53e0, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 588 | `0x42ffd4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 589 | `0x42ffd8` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x50a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 590 | `0x42ffdc` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 591 | `0x42ffe0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x53a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 592 | `0x42ffe4` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 593 | `0x42ffe8` | **FLOAT_MULT** | `(register, 0x5360, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 594 | `0x42ffec` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 595 | `0x42fff0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 596 | `0x42fff4` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 597 | `0x42fff8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 598 | `0x42fff8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 599 | `0x42fffc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 600 | `0x430000` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x52a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 601 | `0x430004` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5200, 4), (register, 0x53c0, 4)` | Floating-point subtraction |
| 602 | `0x430008` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x53e0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 603 | `0x43000c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x53c0, 4)` | Floating-point multiplication |
| 604 | `0x43000c` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 605 | `0x430010` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 606 | `0x430010` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 607 | `0x430014` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5300, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 608 | `0x430018` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5380, 4), (register, 0x53a0, 4)` | Floating-point subtraction |
| 609 | `0x43001c` | **FLOAT_SUB** | `(register, 0x53a0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 610 | `0x430020` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 611 | `0x430020` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x53c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 612 | `0x430024` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 613 | `0x430024` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 614 | `0x430028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 615 | `0x430028` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 616 | `0x43002c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 617 | `0x43002c` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x53c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 618 | `0x430030` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 619 | `0x430030` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 620 | `0x430034` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5240, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 621 | `0x430034` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x53c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 622 | `0x430038` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 623 | `0x430038` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 624 | `0x43003c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x53e0, 4)` | Floating-point multiplication |
| 625 | `0x43003c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 626 | `0x430040` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5260, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 627 | `0x430040` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 628 | `0x430044` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5300, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 629 | `0x430044` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5240, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 630 | `0x430048` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 631 | `0x430048` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 632 | `0x43004c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5260, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 633 | `0x43004c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 634 | `0x430050` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 635 | `0x430050` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 636 | `0x430054` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5320, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 637 | `0x430054` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 638 | `0x430058` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 639 | `0x430058` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 640 | `0x43005c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5380, 4)` | Floating-point multiplication |
| 641 | `0x43005c` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 642 | `0x430060` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 643 | `0x430060` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 644 | `0x430064` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5340, 4), (register, 0x5360, 4)` | Floating-point subtraction |
| 645 | `0x430068` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x52a0, 4), (register, 0x5320, 4)` | Floating-point subtraction |
| 646 | `0x43006c` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x52c0, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 647 | `0x430070` | **FLOAT_SUB** | `(register, 0x5360, 4)` | `(register, 0x5280, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 648 | `0x430074` | **FLOAT_DIV** | `(register, 0x5280, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point division |
| 649 | `0x430078` | **FLOAT_DIV** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point division |
| 650 | `0x43007c` | **FLOAT_DIV** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5220, 4)` | Floating-point division |
| 651 | `0x430080` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 652 | `0x430084` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 653 | `0x430088` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 654 | `0x43008c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5220, 4)` | Floating-point division |
| 655 | `0x430090` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5220, 4)` | Floating-point division |
| 656 | `0x430094` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5220, 4)` | Floating-point division |
| 657 | `0x430098` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x5220, 4)` | Floating-point division |
| 658 | `0x43009c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4), (register, 0x5220, 4)` | Floating-point division |
| 659 | `0x4300a0` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x51c0, 4), (register, 0x5220, 4)` | Floating-point division |
| 660 | `0x4300a4` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x51e0, 4), (register, 0x5220, 4)` | Floating-point division |
| 661 | `0x4300a8` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x53a0, 4), (register, 0x5220, 4)` | Floating-point division |
| 662 | `0x4300ac` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5360, 4), (register, 0x5220, 4)` | Floating-point division |
| 663 | `0x4300bc` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 664 | `0x4300c0` | **BRANCH** | `` | `(ram, 0x42ff48, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_EQUAL | Floating-point equality comparison |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar37 | (register, 0x52c0, 4) | ? | — | 1724 | 1826 | 102 |
| fVar38 | (register, 0x51a0, 4) | ? | — | 1194 | 1698 | 504 |
| fVar38 | (register, 0x52c0, 4) | ? | — | 579 | 759 | 180 |
| fVar39 | (register, 0x51e0, 4) | ? | — | 1409 | 1636 | 227 |
| fVar39 | (register, 0x52e0, 4) | ? | — | 619 | 759 | 140 |
| fVar40 | (register, 0x5200, 4) | ? | — | 900 | 1684 | 784 |
| fVar40 | (register, 0x5300, 4) | ? | — | 584 | 764 | 180 |
| fVar41 | (register, 0x5320, 4) | ? | — | 870 | 1206 | 336 |
| fVar42 | (register, 0x5320, 4) | ? | — | 1206 | 1512 | 306 |
| fVar43 | (register, 0x5220, 4) | ? | — | 894 | 1708 | 814 |
| fVar43 | (register, 0x5320, 4) | ? | — | 589 | 754 | 165 |
| fVar44 | (register, 0x5360, 4) | ? | — | 864 | 1636 | 772 |
| fVar45 | (register, 0x5380, 4) | ? | — | 1187 | 1489 | 302 |
| fVar46 | (register, 0x5020, 4) | ? | — | 113 | 745 | 632 |
| fVar46 | (register, 0x5020, 4) | ? | — | 219 | 299 | 80 |
| fVar46 | (register, 0x53a0, 4) | ? | — | 18 | 2891 | 2873 |
| GVar21 | (register, 0x5200, 4) | ? | — | 450 | 2594 | 2144 |
| GVar21 | (register, 0x5200, 4) | ? | — | 420 | 2594 | 2174 |
| GVar21 | (register, 0x5200, 4) | ? | — | 830 | 2594 | 1764 |
| GVar21 | (register, 0x5200, 4) | ? | — | 1826 | 2594 | 768 |
| GVar22 | (unique, 0x0, 4) | ? | — | 784 | 2941 | 2157 |
| GVar22 | (register, 0x4050, 4) | ? | — | 454 | 2941 | 2487 |
| GVar22 | (register, 0x4050, 4) | ? | — | 2940 | 2941 | 1 |
| GVar22 | (register, 0x5220, 4) | ? | — | 1769 | 2941 | 1172 |
| fVar23 | (register, 0x50c0, 4) | ? | — | 888 | 1616 | 728 |
| fVar23 | (register, 0x5220, 4) | ? | — | 742 | 830 | 88 |
| fVar24 | (register, 0x5240, 4) | ? | — | 924 | 1452 | 528 |
| GVar25 | (unique, 0x59b00, 4) | ? | — | 842 | 2963 | 2121 |
| GVar25 | (register, 0x4070, 4) | ? | — | 464 | 2963 | 2499 |
| GVar25 | (register, 0x4070, 4) | ? | — | 2962 | 2963 | 1 |
| GVar25 | (register, 0x5240, 4) | ? | — | 1789 | 2963 | 1174 |
| fVar26 | (register, 0x50e0, 4) | ? | — | 906 | 1757 | 851 |
| fVar26 | (register, 0x5240, 4) | ? | — | 527 | 725 | 198 |
| result | (register, 0x4000, 8) | ? | — | 3304 | 3341 | 37 |
| GVar27 | (register, 0x4058, 4) | ? | — | 460 | 2933 | 2473 |
| GVar27 | (register, 0x4058, 4) | ? | — | 2932 | 2933 | 1 |
| GVar27 | (register, 0x5240, 4) | ? | — | 774 | 2933 | 2159 |
| GVar27 | (register, 0x5280, 4) | ? | — | 1779 | 2933 | 1154 |
| m | (register, 0x4008, 8) | ? | — | 3232 | 3365 | 133 |
| fVar28 | (register, 0x5260, 4) | ? | — | 882 | 1380 | 498 |
| fVar29 | (register, 0x5100, 4) | ? | — | 1312 | 1560 | 248 |
| fVar29 | (register, 0x5260, 4) | ? | — | 569 | 737 | 168 |
| GVar30 | (register, 0x4068, 4) | ? | — | 462 | 2929 | 2467 |
| GVar30 | (register, 0x4068, 4) | ? | — | 2928 | 2929 | 1 |
| GVar30 | (register, 0x5260, 4) | ? | — | 779 | 2929 | 2150 |
| GVar30 | (register, 0x52a0, 4) | ? | — | 1784 | 2929 | 1145 |
| fVar31 | (register, 0x5280, 4) | ? | — | 876 | 1330 | 454 |
| fVar32 | (register, 0x5160, 4) | ? | — | 858 | 1755 | 897 |
| fVar32 | (register, 0x5280, 4) | ? | — | 574 | 764 | 190 |
| GVar33 | (register, 0x4060, 4) | ? | — | 456 | 2937 | 2481 |
| GVar33 | (register, 0x4060, 4) | ? | — | 2936 | 2937 | 1 |
| GVar33 | (register, 0x5260, 4) | ? | — | 1774 | 2937 | 1163 |
| GVar33 | (register, 0x5280, 4) | ? | — | 769 | 2937 | 2168 |
| fVar34 | (register, 0x52a0, 4) | ? | — | 1380 | 1547 | 167 |
| fVar35 | (register, 0x5180, 4) | ? | — | 1375 | 1755 | 380 |
| fVar35 | (register, 0x52a0, 4) | ? | — | 649 | 754 | 105 |
| fVar36 | (register, 0x52c0, 4) | ? | — | 1340 | 1716 | 376 |
| GVar5 | (register, 0x5020, 4) | ? | — | 432 | 2150 | 1718 |
| GVar5 | (register, 0x5020, 4) | ? | — | 385 | 2150 | 1765 |
| GVar5 | (register, 0x5020, 4) | ? | — | 795 | 2150 | 1355 |
| GVar5 | (register, 0x5020, 4) | ? | — | 1796 | 2150 | 354 |
| fVar6 | (register, 0x5020, 4) | ? | — | 846 | 1651 | 805 |
| fVar6 | (register, 0x5040, 4) | ? | — | 195 | 343 | 148 |
| fVar6 | (register, 0x5040, 4) | ? | — | 533 | 733 | 200 |
| GVar7 | (register, 0x5040, 4) | ? | — | 434 | 2161 | 1727 |
| GVar7 | (register, 0x5040, 4) | ? | — | 390 | 2161 | 1771 |
| GVar7 | (register, 0x5040, 4) | ? | — | 800 | 2161 | 1361 |
| GVar7 | (register, 0x5040, 4) | ? | — | 1801 | 2161 | 360 |
| fVar8 | (register, 0x5020, 4) | ? | — | 1330 | 1573 | 243 |
| fVar8 | (register, 0x5060, 4) | ? | — | 201 | 315 | 114 |
| fVar8 | (register, 0x5060, 4) | ? | — | 557 | 741 | 184 |
| GVar9 | (register, 0x5060, 4) | ? | — | 438 | 2177 | 1739 |
| GVar9 | (register, 0x5060, 4) | ? | — | 395 | 2177 | 1782 |
| GVar9 | (register, 0x5060, 4) | ? | — | 805 | 2177 | 1372 |
| GVar9 | (register, 0x5060, 4) | ? | — | 1806 | 2177 | 371 |
| fVar10 | (register, 0x5040, 4) | ? | — | 912 | 1409 | 497 |
| fVar10 | (register, 0x5080, 4) | ? | — | 207 | 355 | 148 |
| fVar10 | (register, 0x5080, 4) | ? | — | 515 | 609 | 94 |
| GVar11 | (register, 0x5080, 4) | ? | — | 440 | 2959 | 2519 |
| GVar11 | (register, 0x5080, 4) | ? | — | 400 | 2959 | 2559 |
| GVar11 | (register, 0x5080, 4) | ? | — | 810 | 2959 | 2149 |
| GVar11 | (register, 0x5080, 4) | ? | — | 1811 | 2959 | 1148 |
| GVar12 | (unique, 0x0, 4) | ? | — | 788 | 2949 | 2161 |
| GVar12 | (register, 0x4048, 4) | ? | — | 436 | 2949 | 2513 |
| GVar12 | (register, 0x4048, 4) | ? | — | 2948 | 2949 | 1 |
| GVar12 | (register, 0x5080, 4) | ? | — | 1759 | 2949 | 1190 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1221 | 1531 | 310 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 225 | 304 | 79 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 521 | 614 | 93 |
| GVar14 | (register, 0x50a0, 4) | ? | — | 442 | 2267 | 1825 |
| GVar14 | (register, 0x50a0, 4) | ? | — | 405 | 2267 | 1862 |
| GVar14 | (register, 0x50a0, 4) | ? | — | 815 | 2267 | 1452 |
| GVar14 | (register, 0x50a0, 4) | ? | — | 1816 | 2267 | 451 |
| fVar15 | (register, 0x5060, 4) | ? | — | 852 | 1698 | 846 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 231 | 278 | 47 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 539 | 629 | 90 |
| GVar16 | (register, 0x50c0, 4) | ? | — | 446 | 2272 | 1826 |
| GVar16 | (register, 0x50c0, 4) | ? | — | 410 | 2272 | 1862 |
| GVar16 | (register, 0x50c0, 4) | ? | — | 820 | 2272 | 1452 |
| GVar16 | (register, 0x50c0, 4) | ? | — | 1821 | 2272 | 451 |
| fVar17 | (register, 0x5060, 4) | ? | — | 1430 | 1656 | 226 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 237 | 366 | 129 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 545 | 676 | 131 |
| GVar18 | (register, 0x50e0, 4) | ? | — | 448 | 2277 | 1829 |
| GVar18 | (register, 0x50e0, 4) | ? | — | 415 | 2277 | 1862 |
| GVar18 | (register, 0x50e0, 4) | ? | — | 825 | 2277 | 1452 |
| GVar18 | (register, 0x50e0, 4) | ? | — | 1764 | 2277 | 513 |
| fVar19 | (register, 0x5080, 4) | ? | — | 1452 | 1757 | 305 |
| fVar19 | (register, 0x5200, 4) | ? | — | 189 | 341 | 152 |
| fVar19 | (register, 0x5200, 4) | ? | — | 563 | 664 | 101 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 918 | 1430 | 512 |
| fVar20 | (register, 0x5200, 4) | ? | — | 367 | 420 | 53 |
| fVar20 | (register, 0x5220, 4) | ? | — | 551 | 669 | 118 |
| bVar1 | (register, 0x101, 1) | ? | — | 71 | 1926 | 1855 |
| bVar1 | (register, 0x101, 1) | ? | — | 52 | 1926 | 1874 |
| bVar1 | (register, 0x101, 1) | ? | — | 59 | 1926 | 1867 |
| bVar1 | (register, 0x101, 1) | ? | — | 67 | 1926 | 1859 |
| bVar1 | (register, 0x101, 1) | ? | — | 166 | 1921 | 1755 |
| bVar1 | (register, 0x101, 1) | ? | — | 147 | 1921 | 1774 |
| bVar1 | (register, 0x101, 1) | ? | — | 154 | 1921 | 1767 |
| bVar1 | (register, 0x101, 1) | ? | — | 162 | 1921 | 1759 |
| fVar2 | (register, 0x5000, 4) | ? | — | 24 | 1600 | 1576 |
| fVar2 | (register, 0x5000, 4) | ? | — | 119 | 2905 | 2786 |
| fVar2 | (register, 0x5000, 4) | ? | — | 213 | 331 | 118 |
| GVar3 | (register, 0x5000, 4) | ? | — | 430 | 2954 | 2524 |
| GVar3 | (register, 0x5000, 4) | ? | — | 380 | 2954 | 2574 |
| GVar3 | (register, 0x5000, 4) | ? | — | 790 | 2954 | 2164 |
| GVar3 | (register, 0x5000, 4) | ? | — | 1742 | 2954 | 1212 |
| GVar4 | (unique, 0x0, 4) | ? | — | 786 | 2945 | 2159 |
| GVar4 | (register, 0x4040, 4) | ? | — | 444 | 2945 | 2501 |
| GVar4 | (register, 0x4040, 4) | ? | — | 2944 | 2945 | 1 |
| GVar4 | (register, 0x5000, 4) | ? | — | 1735 | 2945 | 1210 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| result | GLfloat[4] * | 1 |
| m | GLfloat[4] * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| GVar21 | (register, 0x5200, 4) | 0x42ff48 | STORE@0x42ff64 |
| GVar22 | (register, 0x4050, 4) | 0x42ff48 | STORE@0x42ff68 |
| GVar25 | (register, 0x4070, 4) | 0x42ff48 | STORE@0x42ff70 |
| GVar27 | (register, 0x4058, 4) | 0x42ff48 | STORE@0x42ff6c |
| GVar30 | (register, 0x4068, 4) | 0x42ff48 | STORE@0x42ff6c |
| GVar33 | (register, 0x4060, 4) | 0x42ff48 | STORE@0x42ff68 |
| GVar5 | (register, 0x5020, 4) | 0x42ff48 | STORE@0x42ff48 |
| GVar7 | (register, 0x5040, 4) | 0x42ff48 | STORE@0x42ff4c |
| GVar9 | (register, 0x5060, 4) | 0x42ff48 | STORE@0x42ff54 |
| GVar11 | (register, 0x5080, 4) | 0x42ff48 | STORE@0x42ff54 |
| GVar12 | (register, 0x4048, 4) | 0x42ff48 | STORE@0x42ff50 |
| GVar14 | (register, 0x50a0, 4) | 0x42ff48 | STORE@0x42ff58 |
| GVar16 | (register, 0x50c0, 4) | 0x42ff48 | STORE@0x42ff60 |
| GVar18 | (register, 0x50e0, 4) | 0x42ff48 | STORE@0x42ff60 |
| bVar1 | (register, 0x101, 1) | 0x42fa34 | CBRANCH@0x42fa34 |
| bVar1 | (register, 0x101, 1) | 0x42fa60 | CBRANCH@0x42fa60 |
| GVar3 | (register, 0x5000, 4) | 0x42ff48 | STORE@0x42ff48 |
| GVar4 | (register, 0x4040, 4) | 0x42ff48 | STORE@0x42ff5c |

### SSA Def-Use Graph

Nodes: 132 | Edges: 684

## Decompiler AST

Nodes: 1346 | Edges: 1345

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42fa0c | — |
| block_1 | BlockNode | B1 | 0x42fa30 | — |
| block_2 | BlockNode | B2 | 0x42fa30 | — |
| block_3 | BlockNode | B3 | 0x42fa34 | — |
| block_4 | BlockNode | B4 | 0x42fa38 | — |
| block_5 | BlockNode | B5 | 0x42fa44 | — |
| block_6 | BlockNode | B6 | 0x42fa50 | — |
| block_7 | BlockNode | B7 | 0x42fa5c | — |
| block_8 | BlockNode | B8 | 0x42fa5c | — |
| block_9 | BlockNode | B9 | 0x42fa60 | — |
| block_10 | BlockNode | B10 | 0x42fa64 | — |
| block_11 | BlockNode | B11 | 0x42fa70 | — |
| block_12 | BlockNode | B12 | 0x42ff8c | — |
| block_13 | BlockNode | B13 | 0x42fb38 | — |
| block_14 | BlockNode | B14 | 0x42ff48 | — |
| stmt_0 | StmtNode | load | 0x42fa20 | 0 |
| expr_1 | ExprNode | (register, 0x53a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42fa20 | 1 |
| expr_3 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x42fa20 | 2 |
| expr_5 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42fa20 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000099, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x42fa24 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x42fa24 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42fa24 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a9, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x42fa2c | 7 |
| expr_15 | ExprNode | (register, 0x101, 1) (register, 0x53a0, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42fa30 | 8 |
| expr_17 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x42fa30 | 9 |
| expr_19 | ExprNode | None (ram, 0x42fa34, 1), (register, 0x101, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x42fa30 | 10 |
| expr_21 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x42fa30 | 11 |
| expr_23 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x42fa30 | 12 |
| expr_25 | ExprNode | None (ram, 0x42fa34, 1), (unique, 0x10000085, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x42fa30 | 13 |
| expr_27 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x42fa30 | 14 |
| expr_29 | ExprNode | (unique, 0x10000085, 1) (unique, 0x1b500, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x42fa34 | 15 |
| expr_31 | ExprNode | None (ram, 0x42fb38, 1), (register, 0x101, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x42fa34 | 16 |
| expr_33 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_34 | StmtNode | load | 0x42fa38 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x42fa38 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x42fa38 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x42fa38 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x42fa3c | 21 |
| expr_43 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x42fa40 | 22 |
| expr_45 | ExprNode | None (ram, 0x42fb38, 1), (register, 0x101, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x42fa48 | 23 |
| expr_47 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x42fa4c | 24 |
| expr_49 | ExprNode | None (ram, 0x42fb38, 1), (register, 0x101, 1) | — | — |
| stmt_50 | StmtNode | load | 0x42fa50 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_52 | StmtNode | load | 0x42fa50 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x42fa50 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x42fa50 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x42fa50 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x42fa50 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x42fa50 | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e9, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x42fa58 | 32 |
| expr_65 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x42fa5c | 33 |
| expr_67 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x42fa5c | 34 |
| expr_69 | ExprNode | None (ram, 0x42fa60, 1), (register, 0x101, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x42fa5c | 35 |
| expr_71 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x42fa5c | 36 |
| expr_73 | ExprNode | (unique, 0x1b500, 1) (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x42fa5c | 37 |
| expr_75 | ExprNode | None (ram, 0x42fa60, 1), (unique, 0x1000008d, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x42fa5c | 38 |
| expr_77 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x42fa5c | 39 |
| expr_79 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x1b500, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x42fa60 | 40 |
| expr_81 | ExprNode | None (ram, 0x42ff8c, 1), (register, 0x101, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x42fa60 | 41 |
| expr_83 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_84 | StmtNode | load | 0x42fa64 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x42fa64 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x42fa64 | 44 |
| expr_89 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x42fa64 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000101, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x42fa68 | 46 |
| expr_93 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x42fa6c | 47 |
| expr_95 | ExprNode | None (ram, 0x42ff8c, 1), (register, 0x101, 1) | — | — |
| stmt_96 | StmtNode | load | 0x42fa70 | 48 |
| expr_97 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_98 | StmtNode | load | 0x42fa70 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x42fa70 | 50 |
| expr_101 | ExprNode | (unique, 0x10000111, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x42fa70 | 51 |
| expr_103 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x42fa70 | 52 |
| expr_105 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x42fa70 | 53 |
| expr_107 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x42fa70 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000119, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x42fa70 | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000131, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x42fa74 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_114 | StmtNode | load | 0x42fa74 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x42fa74 | 58 |
| expr_117 | ExprNode | (unique, 0x10000141, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x42fa74 | 59 |
| expr_119 | ExprNode | (unique, 0x10000149, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x42fa74 | 60 |
| expr_121 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | load | 0x42fa78 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_124 | StmtNode | load | 0x42fa78 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x42fa78 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x42fa78 | 64 |
| expr_129 | ExprNode | (unique, 0x10000161, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x42fa78 | 65 |
| expr_131 | ExprNode | (unique, 0x10000169, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x42fa78 | 66 |
| expr_133 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x42fa78 | 67 |
| expr_135 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000171, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | load | 0x42fa7c | 68 |
| expr_137 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x42fa7c | 69 |
| expr_139 | ExprNode | (unique, 0x10000181, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x42fa7c | 70 |
| expr_141 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x42fa7c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000189, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x42fa80 | 72 |
| expr_145 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x42fa80 | 73 |
| expr_147 | ExprNode | (unique, 0x10000199, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x42fa80 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000199, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x42fa84 | 75 |
| expr_151 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100001b1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x42fa84 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x42fa84 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x42fa88 | 78 |
| expr_157 | ExprNode | (register, 0x5300, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x42fa8c | 79 |
| expr_159 | ExprNode | (register, 0x5240, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x42fa90 | 80 |
| expr_161 | ExprNode | (register, 0x5260, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x42fa94 | 81 |
| expr_163 | ExprNode | (register, 0x52c0, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x42fa98 | 82 |
| expr_165 | ExprNode | (register, 0x52e0, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x42fa9c | 83 |
| expr_167 | ExprNode | (register, 0x5320, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x42faa0 | 84 |
| expr_169 | ExprNode | (unique, 0x199c00, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x42faa0 | 85 |
| expr_171 | ExprNode | (register, 0x5300, 4) (unique, 0x199c00, 4), (register, 0x5300, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x42faa4 | 86 |
| expr_173 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x42faa8 | 87 |
| expr_175 | ExprNode | (register, 0x5220, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x42faac | 88 |
| expr_177 | ExprNode | (register, 0x5280, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x42fab0 | 89 |
| expr_179 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x42fab0 | 90 |
| expr_181 | ExprNode | (register, 0x52e0, 4) (unique, 0x199c00, 4), (register, 0x52e0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x42fab4 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x42fab8 | 92 |
| expr_185 | ExprNode | (unique, 0x199c00, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x42fab8 | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x5320, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x42fabc | 94 |
| expr_189 | ExprNode | (register, 0x5320, 4) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x42fac0 | 95 |
| expr_191 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x42fac0 | 96 |
| expr_193 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x42fac4 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (register, 0x5240, 4), (register, 0x50e0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x42fac8 | 98 |
| expr_197 | ExprNode | (register, 0x52a0, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x42facc | 99 |
| expr_199 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x42facc | 100 |
| expr_201 | ExprNode | (register, 0x5340, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x42fad0 | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5220, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x42fad0 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x42fad4 | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5260, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x42fad4 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x42fad8 | 105 |
| expr_211 | ExprNode | (unique, 0x190f00, 4) (register, 0x5200, 4), (register, 0x5280, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x42fad8 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x42fadc | 107 |
| expr_215 | ExprNode | (unique, 0x190f00, 4) (register, 0x52a0, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x42fadc | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x42fae0 | 109 |
| expr_219 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x52c0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x42fae4 | 110 |
| expr_221 | ExprNode | (register, 0x5360, 4) (register, 0x5260, 4), (register, 0x5280, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x42fae8 | 111 |
| expr_223 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x42fae8 | 112 |
| expr_225 | ExprNode | (register, 0x5320, 4) (unique, 0x199c00, 4), (register, 0x5320, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x42faec | 113 |
| expr_227 | ExprNode | (register, 0x5380, 4) (register, 0x5220, 4), (register, 0x52a0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x42faf0 | 114 |
| expr_229 | ExprNode | (unique, 0x190f00, 4) (register, 0x52c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x42faf0 | 115 |
| expr_231 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x42faf4 | 116 |
| expr_233 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x42faf8 | 117 |
| expr_235 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x42fafc | 118 |
| expr_237 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x42fb00 | 119 |
| expr_239 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x42fb04 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x42fb08 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x42fb0c | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x52e0, 4), (register, 0x5200, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x42fb10 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (register, 0x5300, 4), (register, 0x5200, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x42fb14 | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (register, 0x5240, 4), (register, 0x5200, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x42fb18 | 125 |
| expr_251 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x42fb1c | 126 |
| expr_253 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x42fb20 | 127 |
| expr_255 | ExprNode | (register, 0x50a0, 4) (register, 0x5360, 4), (register, 0x5200, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x42fb24 | 128 |
| expr_257 | ExprNode | (register, 0x50c0, 4) (register, 0x5340, 4), (register, 0x5200, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x42fb28 | 129 |
| expr_259 | ExprNode | (register, 0x50e0, 4) (register, 0x5320, 4), (register, 0x5200, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x42fb2c | 130 |
| expr_261 | ExprNode | (register, 0x5200, 4) (register, 0x5380, 4), (register, 0x5200, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x42fb30 | 131 |
| expr_263 | ExprNode | (register, 0x4070, 4) (const, 0x3f800000, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x42fb34 | 132 |
| expr_265 | ExprNode | None (ram, 0x42ff48, 1) | — | — |
| stmt_266 | StmtNode | load | 0x42fb38 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_268 | StmtNode | load | 0x42fb38 | 134 |
| expr_269 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x42fb38 | 135 |
| expr_271 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x42fb38 | 136 |
| expr_273 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x42fb38 | 137 |
| expr_275 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x42fb38 | 138 |
| expr_277 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x42fb38 | 139 |
| expr_279 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c1, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x42fb38 | 140 |
| expr_281 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d9, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | load | 0x42fb3c | 141 |
| expr_283 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_284 | StmtNode | load | 0x42fb3c | 142 |
| expr_285 | ExprNode | (register, 0x5360, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x42fb3c | 143 |
| expr_287 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x42fb3c | 144 |
| expr_289 | ExprNode | (unique, 0x100001f1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x42fb3c | 145 |
| expr_291 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x42fb3c | 146 |
| expr_293 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x42fb3c | 147 |
| expr_295 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000201, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | load | 0x42fb40 | 148 |
| expr_297 | ExprNode | (register, 0x5320, 4) (const, 0x1b1, 4), (unique, 0x10000211, 8) | — | — |
| stmt_298 | StmtNode | load | 0x42fb40 | 149 |
| expr_299 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x42fb40 | 150 |
| expr_301 | ExprNode | (unique, 0x10000211, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x42fb40 | 151 |
| expr_303 | ExprNode | (unique, 0x10000219, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x42fb40 | 152 |
| expr_305 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000219, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | load | 0x42fb44 | 153 |
| expr_307 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x42fb44 | 154 |
| expr_309 | ExprNode | (unique, 0x10000229, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x42fb44 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000229, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | load | 0x42fb48 | 156 |
| expr_313 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_314 | StmtNode | load | 0x42fb48 | 157 |
| expr_315 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x42fb48 | 158 |
| expr_317 | ExprNode | (unique, 0x10000239, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x42fb48 | 159 |
| expr_319 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x42fb48 | 160 |
| expr_321 | ExprNode | (unique, 0x10000251, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x42fb48 | 161 |
| expr_323 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x42fb48 | 162 |
| expr_325 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000241, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x42fb48 | 163 |
| expr_327 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000259, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | load | 0x42fb4c | 164 |
| expr_329 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x10000271, 8) | — | — |
| stmt_330 | StmtNode | load | 0x42fb4c | 165 |
| expr_331 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x42fb4c | 166 |
| expr_333 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x42fb4c | 167 |
| expr_335 | ExprNode | (unique, 0x10000271, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x42fb4c | 168 |
| expr_337 | ExprNode | (unique, 0x10000279, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x42fb4c | 169 |
| expr_339 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x42fb4c | 170 |
| expr_341 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000281, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | load | 0x42fb50 | 171 |
| expr_343 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_344 | StmtNode | load | 0x42fb50 | 172 |
| expr_345 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x42fb50 | 173 |
| expr_347 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x42fb50 | 174 |
| expr_349 | ExprNode | (unique, 0x10000299, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x42fb50 | 175 |
| expr_351 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x42fb50 | 176 |
| expr_353 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x42fb50 | 177 |
| expr_355 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002a9, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | load | 0x42fb54 | 178 |
| expr_357 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x42fb54 | 179 |
| expr_359 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x42fb54 | 180 |
| expr_361 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x42fb54 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c1, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x42fb58 | 182 |
| expr_365 | ExprNode | (register, 0x5140, 4) (register, 0x5060, 4), (register, 0x5280, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x42fb5c | 183 |
| expr_367 | ExprNode | (register, 0x52c0, 4) (register, 0x5360, 4), (register, 0x5260, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x42fb60 | 184 |
| expr_369 | ExprNode | (register, 0x53c0, 4) (register, 0x5020, 4), (register, 0x5280, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x42fb64 | 185 |
| expr_371 | ExprNode | (register, 0x51a0, 4) (register, 0x5320, 4), (register, 0x5360, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x42fb68 | 186 |
| expr_373 | ExprNode | (register, 0x51c0, 4) (register, 0x5220, 4), (register, 0x52c0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x42fb6c | 187 |
| expr_375 | ExprNode | (register, 0x51e0, 4) (register, 0x5140, 4), (register, 0x5200, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x42fb70 | 188 |
| expr_377 | ExprNode | (register, 0x5300, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x42fb74 | 189 |
| expr_379 | ExprNode | (register, 0x52a0, 4) (register, 0x5020, 4), (register, 0x53a0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x42fb7c | 190 |
| expr_381 | ExprNode | (register, 0x52e0, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x42fb84 | 191 |
| expr_383 | ExprNode | (register, 0x5260, 4) (register, 0x5060, 4), (register, 0x5260, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x42fb88 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (register, 0x5240, 4), (register, 0x5160, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x42fb90 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x42fb94 | 194 |
| expr_389 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x50c0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x42fb94 | 195 |
| expr_391 | ExprNode | (register, 0x5140, 4) (register, 0x51c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x42fb98 | 196 |
| expr_393 | ExprNode | (register, 0x51c0, 4) (register, 0x53c0, 4), (register, 0x5200, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x42fb9c | 197 |
| expr_395 | ExprNode | (unique, 0x199400, 4) (register, 0x5220, 4), (register, 0x51a0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x42fb9c | 198 |
| expr_397 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x42fb9c | 199 |
| expr_399 | ExprNode | (register, 0x51e0, 4) (unique, 0x199500, 4), (register, 0x51e0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x42fba0 | 200 |
| expr_401 | ExprNode | (register, 0x53e0, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x42fba4 | 201 |
| expr_403 | ExprNode | (register, 0x5100, 4) (register, 0x5320, 4), (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x42fba8 | 202 |
| expr_405 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x51a0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x42fba8 | 203 |
| expr_407 | ExprNode | (register, 0x51a0, 4) (register, 0x51c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x42fbac | 204 |
| expr_409 | ExprNode | (register, 0x51c0, 4) (register, 0x5200, 4), (register, 0x5260, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x42fbb0 | 205 |
| expr_411 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x42fbb0 | 206 |
| expr_413 | ExprNode | (register, 0x5380, 4) (register, 0x51e0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x42fbb4 | 207 |
| expr_415 | ExprNode | (register, 0x51e0, 4) (register, 0x5220, 4), (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x42fbbc | 208 |
| expr_417 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x42fbc0 | 209 |
| expr_419 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5160, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x42fbc4 | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5100, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x42fbc4 | 211 |
| expr_423 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x42fbc8 | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x42fbc8 | 213 |
| expr_427 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x42fbcc | 214 |
| expr_429 | ExprNode | (unique, 0x176400, 4) (register, 0x53e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x42fbcc | 215 |
| expr_431 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x42fbd0 | 216 |
| expr_433 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x42fbd0 | 217 |
| expr_435 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x42fbd4 | 218 |
| expr_437 | ExprNode | (unique, 0x190f00, 4) (register, 0x53c0, 4), (register, 0x5220, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x42fbd4 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (unique, 0x190f00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x42fbd8 | 220 |
| expr_441 | ExprNode | (register, 0x53c0, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x42fbdc | 221 |
| expr_443 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x52a0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x42fbdc | 222 |
| expr_445 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x42fbe0 | 223 |
| expr_447 | ExprNode | (register, 0x5020, 4) (register, 0x5240, 4), (register, 0x5060, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x42fbec | 224 |
| expr_449 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x50e0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x42fbec | 225 |
| expr_451 | ExprNode | (register, 0x53c0, 4) (register, 0x53c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x42fbf0 | 226 |
| expr_453 | ExprNode | (unique, 0x190f00, 4) (register, 0x5120, 4), (register, 0x5220, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x42fbf0 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x42fbf4 | 228 |
| expr_457 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x42fc04 | 229 |
| expr_459 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5300, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x42fc04 | 230 |
| expr_461 | ExprNode | (register, 0x51e0, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x42fc08 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (register, 0x53a0, 4), (register, 0x5360, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x42fc14 | 232 |
| expr_465 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x42fc14 | 233 |
| expr_467 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x42fc18 | 234 |
| expr_469 | ExprNode | (register, 0x5300, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x42fc20 | 235 |
| expr_471 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5300, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x42fc20 | 236 |
| expr_473 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x42fc30 | 237 |
| expr_475 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (register, 0x5200, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x42fc34 | 238 |
| expr_477 | ExprNode | (register, 0x5340, 4) (register, 0x5360, 4), (register, 0x5040, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x42fc40 | 239 |
| expr_479 | ExprNode | (unique, 0x176400, 4) (register, 0x5340, 4), (register, 0x5220, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x42fc40 | 240 |
| expr_481 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (unique, 0x176400, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x42fc44 | 241 |
| expr_483 | ExprNode | (register, 0x52a0, 4) (register, 0x53a0, 4), (register, 0x5160, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42fa20 | (register, 0x53a0, 4) = *((const, 0x1b1, 4)) | (register, 0x53a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x42fa20 | (unique, 0x10000091, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x42fa20 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 3 | 0x42fa20 | (unique, 0xc000, 8) = ptradd((unique, 0x10000099, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000099, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 4 | 0x42fa24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x42fa24 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x42fa24 | (unique, 0xc000, 8) = ptradd((unique, 0x100000a9, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a9, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 7 | 0x42fa2c | (register, 0x101, 1) = float_equal((register, 0x53a0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x53a0, 4), (const, 0x0, 4) | inferred |
| 8 | 0x42fa30 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x42fa30 | if ((register, 0x101, 1)) goto (ram, 0x42fa34, 1) |  | (ram, 0x42fa34, 1), (register, 0x101, 1) | inferred |
| 10 | 0x42fa30 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x42fa30 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 12 | 0x42fa30 | if ((unique, 0x10000085, 1)) goto (ram, 0x42fa34, 1) |  | (ram, 0x42fa34, 1), (unique, 0x10000085, 1) | inferred |
| 13 | 0x42fa30 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x42fa30 | (unique, 0x10000085, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000085, 1) | (unique, 0x1b500, 1) | inferred |
| 15 | 0x42fa34 | if ((register, 0x101, 1)) goto (ram, 0x42fb38, 1) |  | (ram, 0x42fb38, 1), (register, 0x101, 1) | inferred |
| 16 | 0x42fa34 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 17 | 0x42fa38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x42fa38 | (unique, 0x100000b9, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 19 | 0x42fa38 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 20 | 0x42fa38 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c1, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 21 | 0x42fa3c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 22 | 0x42fa40 | if ((register, 0x101, 1)) goto (ram, 0x42fb38, 1) |  | (ram, 0x42fb38, 1), (register, 0x101, 1) | inferred |
| 23 | 0x42fa48 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 24 | 0x42fa4c | if ((register, 0x101, 1)) goto (ram, 0x42fb38, 1) |  | (ram, 0x42fb38, 1), (register, 0x101, 1) | inferred |
| 25 | 0x42fa50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 26 | 0x42fa50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x42fa50 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 28 | 0x42fa50 | (unique, 0x100000d9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x42fa50 | (unique, 0x100000e1, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 30 | 0x42fa50 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 31 | 0x42fa50 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100000e9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 32 | 0x42fa58 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x42fa5c | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x42fa5c | if ((register, 0x101, 1)) goto (ram, 0x42fa60, 1) |  | (ram, 0x42fa60, 1), (register, 0x101, 1) | inferred |
| 35 | 0x42fa5c | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x42fa5c | (unique, 0x1b500, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b500, 1) | (register, 0x5020, 4) | inferred |
| 37 | 0x42fa5c | if ((unique, 0x1000008d, 1)) goto (ram, 0x42fa60, 1) |  | (ram, 0x42fa60, 1), (unique, 0x1000008d, 1) | inferred |
| 38 | 0x42fa5c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 39 | 0x42fa5c | (unique, 0x1000008d, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000008d, 1) | (unique, 0x1b500, 1) | inferred |
| 40 | 0x42fa60 | if ((register, 0x101, 1)) goto (ram, 0x42ff8c, 1) |  | (ram, 0x42ff8c, 1), (register, 0x101, 1) | inferred |
| 41 | 0x42fa60 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 42 | 0x42fa64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x42fa64 | (unique, 0x100000f9, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000f9, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 44 | 0x42fa64 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 45 | 0x42fa64 | (unique, 0xc000, 8) = ptradd((unique, 0x10000101, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000101, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 46 | 0x42fa68 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 47 | 0x42fa6c | if ((register, 0x101, 1)) goto (ram, 0x42ff8c, 1) |  | (ram, 0x42ff8c, 1), (register, 0x101, 1) | inferred |
| 48 | 0x42fa70 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 49 | 0x42fa70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 50 | 0x42fa70 | (unique, 0x10000111, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000111, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 51 | 0x42fa70 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 52 | 0x42fa70 | (unique, 0x10000129, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 53 | 0x42fa70 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 54 | 0x42fa70 | (unique, 0xef00, 8) = ptradd((unique, 0x10000119, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000119, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 55 | 0x42fa70 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000131, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000131, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 56 | 0x42fa74 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 57 | 0x42fa74 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 58 | 0x42fa74 | (unique, 0x10000141, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x42fa74 | (unique, 0x10000149, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x42fa74 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 61 | 0x42fa78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 62 | 0x42fa78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 63 | 0x42fa78 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 64 | 0x42fa78 | (unique, 0x10000161, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 65 | 0x42fa78 | (unique, 0x10000169, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000169, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 66 | 0x42fa78 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 67 | 0x42fa78 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000171, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000171, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 68 | 0x42fa7c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x42fa7c | (unique, 0x10000181, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000181, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 70 | 0x42fa7c | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 71 | 0x42fa7c | (unique, 0xc000, 8) = ptradd((unique, 0x10000189, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000189, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 72 | 0x42fa80 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x42fa80 | (unique, 0x10000199, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x42fa80 | (unique, 0xc000, 8) = ptradd((unique, 0x10000199, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000199, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 75 | 0x42fa84 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100001b1, 8) | exact |
| 76 | 0x42fa84 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 77 | 0x42fa84 | (unique, 0x100001b1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x42fa88 | (register, 0x5300, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5300, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 79 | 0x42fa8c | (register, 0x5240, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5240, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 80 | 0x42fa90 | (register, 0x5260, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5260, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x42fa94 | (register, 0x52c0, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x52c0, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 82 | 0x42fa98 | (register, 0x52e0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x52e0, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 83 | 0x42fa9c | (register, 0x5320, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5320, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x42faa0 | (unique, 0x199c00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5200, 4)) | (unique, 0x199c00, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 85 | 0x42faa0 | (register, 0x5300, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5300, 4)) | (register, 0x5300, 4) | (unique, 0x199c00, 4), (register, 0x5300, 4) | inferred |
| 86 | 0x42faa4 | (register, 0x50c0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 87 | 0x42faa8 | (register, 0x5220, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x42faac | (register, 0x5280, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5280, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 89 | 0x42fab0 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 90 | 0x42fab0 | (register, 0x52e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x52e0, 4)) | (register, 0x52e0, 4) | (unique, 0x199c00, 4), (register, 0x52e0, 4) | inferred |
| 91 | 0x42fab4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 92 | 0x42fab8 | (unique, 0x199c00, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 93 | 0x42fab8 | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5320, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x5320, 4) | inferred |
| 94 | 0x42fabc | (register, 0x5320, 4) = float_mult((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5320, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 95 | 0x42fac0 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 96 | 0x42fac0 | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 97 | 0x42fac4 | (register, 0x5060, 4) = float_mult((register, 0x5240, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5240, 4), (register, 0x50e0, 4) | inferred |
| 98 | 0x42fac8 | (register, 0x52a0, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x52a0, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x42facc | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 100 | 0x42facc | (register, 0x5340, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5340, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 101 | 0x42fad0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5220, 4) | inferred |
| 102 | 0x42fad0 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x42fad4 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5260, 4) | inferred |
| 104 | 0x42fad4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x42fad8 | (unique, 0x190f00, 4) = float_mult((register, 0x5200, 4), (register, 0x5280, 4)) | (unique, 0x190f00, 4) | (register, 0x5200, 4), (register, 0x5280, 4) | inferred |
| 106 | 0x42fad8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 107 | 0x42fadc | (unique, 0x190f00, 4) = float_mult((register, 0x52a0, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x52a0, 4), (register, 0x5040, 4) | inferred |
| 108 | 0x42fadc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 109 | 0x42fae0 | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (register, 0x52c0, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x52c0, 4) | inferred |
| 110 | 0x42fae4 | (register, 0x5360, 4) = float_sub((register, 0x5260, 4), (register, 0x5280, 4)) | (register, 0x5360, 4) | (register, 0x5260, 4), (register, 0x5280, 4) | inferred |
| 111 | 0x42fae8 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 112 | 0x42fae8 | (register, 0x5320, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5320, 4)) | (register, 0x5320, 4) | (unique, 0x199c00, 4), (register, 0x5320, 4) | inferred |
| 113 | 0x42faec | (register, 0x5380, 4) = float_sub((register, 0x5220, 4), (register, 0x52a0, 4)) | (register, 0x5380, 4) | (register, 0x5220, 4), (register, 0x52a0, 4) | inferred |
| 114 | 0x42faf0 | (unique, 0x190f00, 4) = float_mult((register, 0x52c0, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x52c0, 4), (register, 0x50e0, 4) | inferred |
| 115 | 0x42faf0 | (register, 0x5200, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 116 | 0x42faf4 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 117 | 0x42faf8 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x42fafc | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 119 | 0x42fb00 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x42fb04 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x42fb08 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 122 | 0x42fb0c | (register, 0x5000, 4) = float_div((register, 0x52e0, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x52e0, 4), (register, 0x5200, 4) | inferred |
| 123 | 0x42fb10 | (register, 0x5020, 4) = float_div((register, 0x5300, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (register, 0x5300, 4), (register, 0x5200, 4) | inferred |
| 124 | 0x42fb14 | (register, 0x5040, 4) = float_div((register, 0x5240, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (register, 0x5240, 4), (register, 0x5200, 4) | inferred |
| 125 | 0x42fb18 | (register, 0x5060, 4) = float_div((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 126 | 0x42fb1c | (register, 0x5080, 4) = float_div((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 127 | 0x42fb20 | (register, 0x50a0, 4) = float_div((register, 0x5360, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x5360, 4), (register, 0x5200, 4) | inferred |
| 128 | 0x42fb24 | (register, 0x50c0, 4) = float_div((register, 0x5340, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x5340, 4), (register, 0x5200, 4) | inferred |
| 129 | 0x42fb28 | (register, 0x50e0, 4) = float_div((register, 0x5320, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x5320, 4), (register, 0x5200, 4) | inferred |
| 130 | 0x42fb2c | (register, 0x5200, 4) = float_div((register, 0x5380, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5380, 4), (register, 0x5200, 4) | inferred |
| 131 | 0x42fb30 | (register, 0x4070, 4) = copy((const, 0x3f800000, 4)) | (register, 0x4070, 4) | (const, 0x3f800000, 4) | inferred |
| 132 | 0x42fb34 | branch((ram, 0x42ff48, 1)) |  | (ram, 0x42ff48, 1) | inferred |
| 133 | 0x42fb38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 134 | 0x42fb38 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 135 | 0x42fb38 | (unique, 0x100001b9, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001b9, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 136 | 0x42fb38 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 137 | 0x42fb38 | (unique, 0x100001d1, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001d1, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 138 | 0x42fb38 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 139 | 0x42fb38 | (unique, 0xef00, 8) = ptradd((unique, 0x100001c1, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c1, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 140 | 0x42fb38 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100001d9, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d9, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 141 | 0x42fb3c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 142 | 0x42fb3c | (register, 0x5360, 4) = *((const, 0x1b1, 4)) | (register, 0x5360, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 143 | 0x42fb3c | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 144 | 0x42fb3c | (unique, 0x100001f1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 145 | 0x42fb3c | (unique, 0x100001f9, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001f9, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 146 | 0x42fb3c | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 147 | 0x42fb3c | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000201, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000201, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 148 | 0x42fb40 | (register, 0x5320, 4) = *((const, 0x1b1, 4)) | (register, 0x5320, 4) | (const, 0x1b1, 4), (unique, 0x10000211, 8) | exact |
| 149 | 0x42fb40 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 150 | 0x42fb40 | (unique, 0x10000211, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 151 | 0x42fb40 | (unique, 0x10000219, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 152 | 0x42fb40 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000219, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000219, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 153 | 0x42fb44 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x42fb44 | (unique, 0x10000229, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 155 | 0x42fb44 | (unique, 0xc000, 8) = ptradd((unique, 0x10000229, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000229, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 156 | 0x42fb48 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 157 | 0x42fb48 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 158 | 0x42fb48 | (unique, 0x10000239, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000239, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 159 | 0x42fb48 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 160 | 0x42fb48 | (unique, 0x10000251, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000251, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 161 | 0x42fb48 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 162 | 0x42fb48 | (unique, 0xef00, 8) = ptradd((unique, 0x10000241, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000241, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 163 | 0x42fb48 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000259, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000259, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 164 | 0x42fb4c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000271, 8) | exact |
| 165 | 0x42fb4c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 166 | 0x42fb4c | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 167 | 0x42fb4c | (unique, 0x10000271, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 168 | 0x42fb4c | (unique, 0x10000279, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000279, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 169 | 0x42fb4c | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 170 | 0x42fb4c | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000281, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000281, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 171 | 0x42fb50 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 172 | 0x42fb50 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 173 | 0x42fb50 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 174 | 0x42fb50 | (unique, 0x10000299, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 175 | 0x42fb50 | (unique, 0x100002a1, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002a1, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 176 | 0x42fb50 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 177 | 0x42fb50 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100002a9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002a9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 178 | 0x42fb54 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x42fb54 | (unique, 0x100002b9, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002b9, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 180 | 0x42fb54 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 181 | 0x42fb54 | (unique, 0xc000, 8) = ptradd((unique, 0x100002c1, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c1, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 182 | 0x42fb58 | (register, 0x5140, 4) = float_mult((register, 0x5060, 4), (register, 0x5280, 4)) | (register, 0x5140, 4) | (register, 0x5060, 4), (register, 0x5280, 4) | inferred |
| 183 | 0x42fb5c | (register, 0x52c0, 4) = float_mult((register, 0x5360, 4), (register, 0x5260, 4)) | (register, 0x52c0, 4) | (register, 0x5360, 4), (register, 0x5260, 4) | inferred |
| 184 | 0x42fb60 | (register, 0x53c0, 4) = float_mult((register, 0x5020, 4), (register, 0x5280, 4)) | (register, 0x53c0, 4) | (register, 0x5020, 4), (register, 0x5280, 4) | inferred |
| 185 | 0x42fb64 | (register, 0x51a0, 4) = float_mult((register, 0x5320, 4), (register, 0x5360, 4)) | (register, 0x51a0, 4) | (register, 0x5320, 4), (register, 0x5360, 4) | inferred |
| 186 | 0x42fb68 | (register, 0x51c0, 4) = float_mult((register, 0x5220, 4), (register, 0x52c0, 4)) | (register, 0x51c0, 4) | (register, 0x5220, 4), (register, 0x52c0, 4) | inferred |
| 187 | 0x42fb6c | (register, 0x51e0, 4) = float_mult((register, 0x5140, 4), (register, 0x5200, 4)) | (register, 0x51e0, 4) | (register, 0x5140, 4), (register, 0x5200, 4) | inferred |
| 188 | 0x42fb70 | (register, 0x5300, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5300, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 189 | 0x42fb74 | (register, 0x52a0, 4) = float_mult((register, 0x5020, 4), (register, 0x53a0, 4)) | (register, 0x52a0, 4) | (register, 0x5020, 4), (register, 0x53a0, 4) | inferred |
| 190 | 0x42fb7c | (register, 0x52e0, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x52e0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x42fb84 | (register, 0x5260, 4) = float_mult((register, 0x5060, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5060, 4), (register, 0x5260, 4) | inferred |
| 192 | 0x42fb88 | (register, 0x5020, 4) = float_mult((register, 0x5240, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5240, 4), (register, 0x5160, 4) | inferred |
| 193 | 0x42fb90 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x42fb94 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x50c0, 4) | inferred |
| 195 | 0x42fb94 | (register, 0x5140, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 196 | 0x42fb98 | (register, 0x51c0, 4) = float_mult((register, 0x53c0, 4), (register, 0x5200, 4)) | (register, 0x51c0, 4) | (register, 0x53c0, 4), (register, 0x5200, 4) | inferred |
| 197 | 0x42fb9c | (unique, 0x199400, 4) = float_mult((register, 0x5220, 4), (register, 0x51a0, 4)) | (unique, 0x199400, 4) | (register, 0x5220, 4), (register, 0x51a0, 4) | inferred |
| 198 | 0x42fb9c | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 199 | 0x42fb9c | (register, 0x51e0, 4) = float_sub((unique, 0x199500, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (unique, 0x199500, 4), (register, 0x51e0, 4) | inferred |
| 200 | 0x42fba0 | (register, 0x53e0, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x53e0, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 201 | 0x42fba4 | (register, 0x5100, 4) = float_mult((register, 0x5320, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5320, 4), (register, 0x5020, 4) | inferred |
| 202 | 0x42fba8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x51a0, 4) | inferred |
| 203 | 0x42fba8 | (register, 0x51a0, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 204 | 0x42fbac | (register, 0x51c0, 4) = float_mult((register, 0x5200, 4), (register, 0x5260, 4)) | (register, 0x51c0, 4) | (register, 0x5200, 4), (register, 0x5260, 4) | inferred |
| 205 | 0x42fbb0 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 206 | 0x42fbb0 | (register, 0x5380, 4) = float_sub((register, 0x51e0, 4), (unique, 0x190f00, 4)) | (register, 0x5380, 4) | (register, 0x51e0, 4), (unique, 0x190f00, 4) | inferred |
| 207 | 0x42fbb4 | (register, 0x51e0, 4) = float_mult((register, 0x5220, 4), (register, 0x5020, 4)) | (register, 0x51e0, 4) | (register, 0x5220, 4), (register, 0x5020, 4) | inferred |
| 208 | 0x42fbbc | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 209 | 0x42fbc0 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x5160, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5160, 4) | inferred |
| 210 | 0x42fbc4 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5100, 4) | inferred |
| 211 | 0x42fbc4 | (register, 0x51c0, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x42fbc8 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x50e0, 4) | inferred |
| 213 | 0x42fbc8 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 214 | 0x42fbcc | (unique, 0x176400, 4) = float_mult((register, 0x53e0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x53e0, 4), (register, 0x50c0, 4) | inferred |
| 215 | 0x42fbcc | (register, 0x51e0, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 216 | 0x42fbd0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 217 | 0x42fbd0 | (register, 0x51c0, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 218 | 0x42fbd4 | (unique, 0x190f00, 4) = float_mult((register, 0x53c0, 4), (register, 0x5220, 4)) | (unique, 0x190f00, 4) | (register, 0x53c0, 4), (register, 0x5220, 4) | inferred |
| 219 | 0x42fbd4 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x190f00, 4) | inferred |
| 220 | 0x42fbd8 | (register, 0x53c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x53c0, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 221 | 0x42fbdc | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x52a0, 4) | inferred |
| 222 | 0x42fbdc | (register, 0x51e0, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 223 | 0x42fbe0 | (register, 0x5020, 4) = float_mult((register, 0x5240, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5240, 4), (register, 0x5060, 4) | inferred |
| 224 | 0x42fbec | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x50e0, 4) | inferred |
| 225 | 0x42fbec | (register, 0x53c0, 4) = float_add((register, 0x53c0, 4), (unique, 0x176400, 4)) | (register, 0x53c0, 4) | (register, 0x53c0, 4), (unique, 0x176400, 4) | inferred |
| 226 | 0x42fbf0 | (unique, 0x190f00, 4) = float_mult((register, 0x5120, 4), (register, 0x5220, 4)) | (unique, 0x190f00, 4) | (register, 0x5120, 4), (register, 0x5220, 4) | inferred |
| 227 | 0x42fbf0 | (register, 0x5000, 4) = float_sub((register, 0x51e0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (unique, 0x190f00, 4) | inferred |
| 228 | 0x42fbf4 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 229 | 0x42fc04 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5300, 4) | inferred |
| 230 | 0x42fc04 | (register, 0x51e0, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 231 | 0x42fc08 | (register, 0x5000, 4) = float_mult((register, 0x53a0, 4), (register, 0x5360, 4)) | (register, 0x5000, 4) | (register, 0x53a0, 4), (register, 0x5360, 4) | inferred |
| 232 | 0x42fc14 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 233 | 0x42fc14 | (register, 0x51e0, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 234 | 0x42fc18 | (register, 0x5300, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5300, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 235 | 0x42fc20 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5300, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5300, 4) | inferred |
| 236 | 0x42fc20 | (register, 0x5000, 4) = float_sub((register, 0x51e0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (unique, 0x190f00, 4) | inferred |
| 237 | 0x42fc30 | (register, 0x5300, 4) = float_mult((register, 0x5300, 4), (register, 0x5200, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x5200, 4) | inferred |
| 238 | 0x42fc34 | (register, 0x5340, 4) = float_mult((register, 0x5360, 4), (register, 0x5040, 4)) | (register, 0x5340, 4) | (register, 0x5360, 4), (register, 0x5040, 4) | inferred |
| 239 | 0x42fc40 | (unique, 0x176400, 4) = float_mult((register, 0x5340, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5340, 4), (register, 0x5220, 4) | inferred |
| 240 | 0x42fc40 | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 241 | 0x42fc44 | (register, 0x52a0, 4) = float_mult((register, 0x53a0, 4), (register, 0x5160, 4)) | (register, 0x52a0, 4) | (register, 0x53a0, 4), (register, 0x5160, 4) | inferred |
| 242 | 0x42fc48 | (register, 0x5040, 4) = float_mult((register, 0x5240, 4), (register, 0x5360, 4)) | (register, 0x5040, 4) | (register, 0x5240, 4), (register, 0x5360, 4) | inferred |
| 243 | 0x42fc4c | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x50e0, 4) | inferred |
| 244 | 0x42fc4c | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 245 | 0x42fc50 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 246 | 0x42fc50 | (register, 0x53c0, 4) = float_add((register, 0x53c0, 4), (unique, 0x176400, 4)) | (register, 0x53c0, 4) | (register, 0x53c0, 4), (unique, 0x176400, 4) | inferred |
| 247 | 0x42fc58 | (unique, 0x190f00, 4) = float_mult((register, 0x53e0, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x53e0, 4), (register, 0x50e0, 4) | inferred |
| 248 | 0x42fc58 | (register, 0x5180, 4) = float_sub((register, 0x5300, 4), (unique, 0x190f00, 4)) | (register, 0x5180, 4) | (register, 0x5300, 4), (unique, 0x190f00, 4) | inferred |
| 249 | 0x42fc5c | (register, 0x53e0, 4) = float_mult((register, 0x5320, 4), (register, 0x5060, 4)) | (register, 0x53e0, 4) | (register, 0x5320, 4), (register, 0x5060, 4) | inferred |
| 250 | 0x42fc60 | (unique, 0x190f00, 4) = float_mult((register, 0x5340, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5340, 4), (register, 0x50c0, 4) | inferred |
| 251 | 0x42fc60 | (register, 0x5340, 4) = float_sub((register, 0x53c0, 4), (unique, 0x190f00, 4)) | (register, 0x5340, 4) | (register, 0x53c0, 4), (unique, 0x190f00, 4) | inferred |
| 252 | 0x42fc64 | (register, 0x53c0, 4) = float_mult((register, 0x5160, 4), (register, 0x5260, 4)) | (register, 0x53c0, 4) | (register, 0x5160, 4), (register, 0x5260, 4) | inferred |
| 253 | 0x42fc68 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x53e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x53e0, 4) | inferred |
| 254 | 0x42fc68 | (register, 0x52c0, 4) = float_add((register, 0x5380, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x5380, 4), (unique, 0x176400, 4) | inferred |
| 255 | 0x42fc6c | (unique, 0x176400, 4) = float_mult((register, 0x53c0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x53c0, 4), (register, 0x50e0, 4) | inferred |
| 256 | 0x42fc6c | (register, 0x51a0, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 257 | 0x42fc70 | (register, 0x5380, 4) = float_mult((register, 0x5320, 4), (register, 0x5240, 4)) | (register, 0x5380, 4) | (register, 0x5320, 4), (register, 0x5240, 4) | inferred |
| 258 | 0x42fc74 | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (register, 0x5100, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (register, 0x5100, 4) | inferred |
| 259 | 0x42fc74 | (register, 0x5100, 4) = float_sub((register, 0x51a0, 4), (unique, 0x190f00, 4)) | (register, 0x5100, 4) | (register, 0x51a0, 4), (unique, 0x190f00, 4) | inferred |
| 260 | 0x42fc78 | (register, 0x51a0, 4) = float_mult((register, 0x5320, 4), (register, 0x50a0, 4)) | (register, 0x51a0, 4) | (register, 0x5320, 4), (register, 0x50a0, 4) | inferred |
| 261 | 0x42fc7c | (register, 0x5300, 4) = float_mult((register, 0x5380, 4), (register, 0x5060, 4)) | (register, 0x5300, 4) | (register, 0x5380, 4), (register, 0x5060, 4) | inferred |
| 262 | 0x42fc84 | (register, 0x5320, 4) = float_mult((register, 0x5320, 4), (register, 0x53a0, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (register, 0x53a0, 4) | inferred |
| 263 | 0x42fc88 | (register, 0x53a0, 4) = float_mult((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x53a0, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 264 | 0x42fc8c | (register, 0x51e0, 4) = float_mult((register, 0x5300, 4), (register, 0x50e0, 4)) | (register, 0x51e0, 4) | (register, 0x5300, 4), (register, 0x50e0, 4) | inferred |
| 265 | 0x42fc90 | (register, 0x5040, 4) = float_mult((register, 0x5280, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5280, 4), (register, 0x5040, 4) | inferred |
| 266 | 0x42fc94 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x53e0, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x53e0, 4) | inferred |
| 267 | 0x42fc94 | (register, 0x51c0, 4) = float_sub((register, 0x51c0, 4), (unique, 0x190f00, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (unique, 0x190f00, 4) | inferred |
| 268 | 0x42fc9c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x53a0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x53a0, 4) | inferred |
| 269 | 0x42fc9c | (register, 0x51e0, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 270 | 0x42fca0 | (register, 0x5260, 4) = float_mult((register, 0x5320, 4), (register, 0x5360, 4)) | (register, 0x5260, 4) | (register, 0x5320, 4), (register, 0x5360, 4) | inferred |
| 271 | 0x42fca4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 272 | 0x42fca8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5260, 4) | inferred |
| 273 | 0x42fca8 | (register, 0x51e0, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 274 | 0x42fcac | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (register, 0x5060, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5060, 4) | inferred |
| 275 | 0x42fcb4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 276 | 0x42fcb4 | (register, 0x5060, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 277 | 0x42fcc0 | (unique, 0x190f00, 4) = float_mult((register, 0x5200, 4), (register, 0x5300, 4)) | (unique, 0x190f00, 4) | (register, 0x5200, 4), (register, 0x5300, 4) | inferred |
| 278 | 0x42fcc0 | (register, 0x5080, 4) = float_sub((register, 0x5340, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x5340, 4), (unique, 0x190f00, 4) | inferred |
| 279 | 0x42fcc8 | (register, 0x5340, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5340, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 280 | 0x42fccc | (unique, 0x190f00, 4) = float_mult((register, 0x5260, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5260, 4), (register, 0x50e0, 4) | inferred |
| 281 | 0x42fccc | (register, 0x5260, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5260, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 282 | 0x42fcd8 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5380, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5380, 4) | inferred |
| 283 | 0x42fcd8 | (register, 0x5340, 4) = float_add((register, 0x5340, 4), (unique, 0x176400, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4), (unique, 0x176400, 4) | inferred |
| 284 | 0x42fcdc | (unique, 0x190f00, 4) = float_mult((register, 0x5200, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 285 | 0x42fcdc | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 286 | 0x42fce0 | (unique, 0x190f00, 4) = float_mult((register, 0x53c0, 4), (register, 0x5220, 4)) | (unique, 0x190f00, 4) | (register, 0x53c0, 4), (register, 0x5220, 4) | inferred |
| 287 | 0x42fce0 | (register, 0x5260, 4) = float_sub((register, 0x51c0, 4), (unique, 0x190f00, 4)) | (register, 0x5260, 4) | (register, 0x51c0, 4), (unique, 0x190f00, 4) | inferred |
| 288 | 0x42fcec | (register, 0x53c0, 4) = float_mult((register, 0x5280, 4), (register, 0x5160, 4)) | (register, 0x53c0, 4) | (register, 0x5280, 4), (register, 0x5160, 4) | inferred |
| 289 | 0x42fcf0 | (unique, 0x176400, 4) = float_mult((register, 0x53c0, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x53c0, 4), (register, 0x5220, 4) | inferred |
| 290 | 0x42fcf0 | (register, 0x5080, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 291 | 0x42fcf8 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x5220, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 292 | 0x42fcf8 | (register, 0x5260, 4) = float_sub((register, 0x5180, 4), (unique, 0x190f00, 4)) | (register, 0x5260, 4) | (register, 0x5180, 4), (unique, 0x190f00, 4) | inferred |
| 293 | 0x42fcfc | (unique, 0x190f00, 4) = float_mult((register, 0x53c0, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x53c0, 4), (register, 0x50c0, 4) | inferred |
| 294 | 0x42fcfc | (register, 0x5080, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 295 | 0x42fd00 | (register, 0x5100, 4) = float_mult((register, 0x5240, 4), (register, 0x5280, 4)) | (register, 0x5100, 4) | (register, 0x5240, 4), (register, 0x5280, 4) | inferred |
| 296 | 0x42fd04 | (unique, 0x190f00, 4) = float_mult((register, 0x52a0, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x52a0, 4), (register, 0x50c0, 4) | inferred |
| 297 | 0x42fd04 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 298 | 0x42fd0c | (register, 0x5180, 4) = float_mult((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5180, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 299 | 0x42fd14 | (register, 0x5020, 4) = float_mult((register, 0x53a0, 4), (register, 0x5280, 4)) | (register, 0x5020, 4) | (register, 0x53a0, 4), (register, 0x5280, 4) | inferred |
| 300 | 0x42fd1c | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5220, 4) | inferred |
| 301 | 0x42fd1c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 302 | 0x42fd20 | (register, 0x52c0, 4) = float_mult((register, 0x5040, 4), (register, 0x5260, 4)) | (register, 0x52c0, 4) | (register, 0x5040, 4), (register, 0x5260, 4) | inferred |
| 303 | 0x42fd24 | (register, 0x51c0, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 304 | 0x42fd28 | (register, 0x53a0, 4) = float_add((register, 0x53a0, 4), (register, 0x5180, 4)) | (register, 0x53a0, 4) | (register, 0x53a0, 4), (register, 0x5180, 4) | inferred |
| 305 | 0x42fd2c | (register, 0x5180, 4) = float_mult((register, 0x5360, 4), (register, 0x52c0, 4)) | (register, 0x5180, 4) | (register, 0x5360, 4), (register, 0x52c0, 4) | inferred |
| 306 | 0x42fd30 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x51c0, 4) | inferred |
| 307 | 0x42fd30 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 308 | 0x42fd38 | (register, 0x53a0, 4) = float_add((register, 0x53a0, 4), (register, 0x5180, 4)) | (register, 0x53a0, 4) | (register, 0x53a0, 4), (register, 0x5180, 4) | inferred |
| 309 | 0x42fd3c | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5220, 4) | inferred |
| 310 | 0x42fd3c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 311 | 0x42fd40 | (register, 0x5180, 4) = float_mult((register, 0x50a0, 4), (register, 0x5260, 4)) | (register, 0x5180, 4) | (register, 0x50a0, 4), (register, 0x5260, 4) | inferred |
| 312 | 0x42fd44 | (register, 0x52a0, 4) = float_mult((register, 0x53a0, 4), (register, 0x5260, 4)) | (register, 0x52a0, 4) | (register, 0x53a0, 4), (register, 0x5260, 4) | inferred |
| 313 | 0x42fd48 | (register, 0x51e0, 4) = float_mult((register, 0x5060, 4), (register, 0x5180, 4)) | (register, 0x51e0, 4) | (register, 0x5060, 4), (register, 0x5180, 4) | inferred |
| 314 | 0x42fd4c | (register, 0x51c0, 4) = float_add((register, 0x51c0, 4), (register, 0x51e0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51e0, 4) | inferred |
| 315 | 0x42fd50 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x5200, 4) | inferred |
| 316 | 0x42fd50 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 317 | 0x42fd54 | (register, 0x51e0, 4) = float_mult((register, 0x5160, 4), (register, 0x52a0, 4)) | (register, 0x51e0, 4) | (register, 0x5160, 4), (register, 0x52a0, 4) | inferred |
| 318 | 0x42fd58 | (register, 0x5240, 4) = float_add((register, 0x5300, 4), (register, 0x51e0, 4)) | (register, 0x5240, 4) | (register, 0x5300, 4), (register, 0x51e0, 4) | inferred |
| 319 | 0x42fd5c | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x50e0, 4) | inferred |
| 320 | 0x42fd5c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 321 | 0x42fd60 | (register, 0x51e0, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 322 | 0x42fd68 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x51e0, 4) | inferred |
| 323 | 0x42fd70 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 324 | 0x42fd70 | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 325 | 0x42fd74 | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x42fd78 | (register, 0x5260, 4) = float_add((register, 0x5240, 4), (register, 0x5000, 4)) | (register, 0x5260, 4) | (register, 0x5240, 4), (register, 0x5000, 4) | inferred |
| 327 | 0x42fd7c | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5060, 4) | inferred |
| 328 | 0x42fd80 | (register, 0x5120, 4) = float_add((register, 0x5260, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5260, 4), (register, 0x5000, 4) | inferred |
| 329 | 0x42fd84 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 330 | 0x42fd84 | (register, 0x50a0, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x42fd88 | (register, 0x5080, 4) = float_mult((register, 0x5240, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5240, 4), (register, 0x5000, 4) | inferred |
| 332 | 0x42fd8c | (register, 0x5000, 4) = float_mult((register, 0x5360, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5360, 4), (register, 0x5080, 4) | inferred |
| 333 | 0x42fd90 | (register, 0x51c0, 4) = float_add((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x42fd94 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 335 | 0x42fd94 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 336 | 0x42fd98 | (register, 0x50a0, 4) = float_mult((register, 0x51a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x51a0, 4), (register, 0x5060, 4) | inferred |
| 337 | 0x42fd9c | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 338 | 0x42fd9c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 339 | 0x42fda0 | (register, 0x50a0, 4) = float_mult((register, 0x5220, 4), (register, 0x52c0, 4)) | (register, 0x50a0, 4) | (register, 0x5220, 4), (register, 0x52c0, 4) | inferred |
| 340 | 0x42fda4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5320, 4) | inferred |
| 341 | 0x42fda4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 342 | 0x42fda8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 343 | 0x42fda8 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 344 | 0x42fdac | (unique, 0x190f00, 4) = float_mult((register, 0x5380, 4), (register, 0x5220, 4)) | (unique, 0x190f00, 4) | (register, 0x5380, 4), (register, 0x5220, 4) | inferred |
| 345 | 0x42fdac | (register, 0x5240, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5240, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 346 | 0x42fdb0 | (unique, 0x190f00, 4) = float_mult((register, 0x5360, 4), (register, 0x5380, 4)) | (unique, 0x190f00, 4) | (register, 0x5360, 4), (register, 0x5380, 4) | inferred |
| 347 | 0x42fdb0 | (register, 0x53a0, 4) = float_sub((register, 0x53a0, 4), (unique, 0x190f00, 4)) | (register, 0x53a0, 4) | (register, 0x53a0, 4), (unique, 0x190f00, 4) | inferred |
| 348 | 0x42fdb4 | (register, 0x5380, 4) = float_mult((register, 0x5380, 4), (register, 0x5360, 4)) | (register, 0x5380, 4) | (register, 0x5380, 4), (register, 0x5360, 4) | inferred |
| 349 | 0x42fdb8 | (unique, 0x190f00, 4) = float_mult((register, 0x5380, 4), (register, 0x5220, 4)) | (unique, 0x190f00, 4) | (register, 0x5380, 4), (register, 0x5220, 4) | inferred |
| 350 | 0x42fdb8 | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 351 | 0x42fdbc | (register, 0x5380, 4) = float_mult((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5380, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 352 | 0x42fdc0 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x51a0, 4) | inferred |
| 353 | 0x42fdc0 | (register, 0x5380, 4) = float_add((register, 0x5380, 4), (unique, 0x176400, 4)) | (register, 0x5380, 4) | (register, 0x5380, 4), (unique, 0x176400, 4) | inferred |
| 354 | 0x42fdc4 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x50e0, 4) | inferred |
| 355 | 0x42fdc4 | (register, 0x5380, 4) = float_add((register, 0x5380, 4), (unique, 0x176400, 4)) | (register, 0x5380, 4) | (register, 0x5380, 4), (unique, 0x176400, 4) | inferred |
| 356 | 0x42fdcc | (unique, 0x190f00, 4) = float_mult((register, 0x5320, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5320, 4), (register, 0x5020, 4) | inferred |
| 357 | 0x42fdcc | (register, 0x53c0, 4) = float_sub((register, 0x5260, 4), (unique, 0x190f00, 4)) | (register, 0x53c0, 4) | (register, 0x5260, 4), (unique, 0x190f00, 4) | inferred |
| 358 | 0x42fdd0 | (unique, 0x190f00, 4) = float_mult((register, 0x5320, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5320, 4), (register, 0x50e0, 4) | inferred |
| 359 | 0x42fdd0 | (register, 0x5380, 4) = float_sub((register, 0x5380, 4), (unique, 0x190f00, 4)) | (register, 0x5380, 4) | (register, 0x5380, 4), (unique, 0x190f00, 4) | inferred |
| 360 | 0x42fdd4 | (register, 0x5320, 4) = float_mult((register, 0x5020, 4), (register, 0x5320, 4)) | (register, 0x5320, 4) | (register, 0x5020, 4), (register, 0x5320, 4) | inferred |
| 361 | 0x42fddc | (unique, 0x190f00, 4) = float_mult((register, 0x5320, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5320, 4), (register, 0x50e0, 4) | inferred |
| 362 | 0x42fddc | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 363 | 0x42fde0 | (register, 0x5280, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5280, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 364 | 0x42fde4 | (unique, 0x190f00, 4) = float_mult((register, 0x5100, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 365 | 0x42fde4 | (register, 0x51c0, 4) = float_sub((register, 0x51c0, 4), (unique, 0x190f00, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (unique, 0x190f00, 4) | inferred |
| 366 | 0x42fde8 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5220, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5220, 4) | inferred |
| 367 | 0x42fde8 | (register, 0x5320, 4) = float_sub((register, 0x5380, 4), (unique, 0x190f00, 4)) | (register, 0x5320, 4) | (register, 0x5380, 4), (unique, 0x190f00, 4) | inferred |
| 368 | 0x42fdec | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 369 | 0x42fdec | (register, 0x5380, 4) = float_sub((register, 0x53a0, 4), (unique, 0x190f00, 4)) | (register, 0x5380, 4) | (register, 0x53a0, 4), (unique, 0x190f00, 4) | inferred |
| 370 | 0x42fdf4 | (unique, 0x190f00, 4) = float_mult((register, 0x5280, 4), (register, 0x5220, 4)) | (unique, 0x190f00, 4) | (register, 0x5280, 4), (register, 0x5220, 4) | inferred |
| 371 | 0x42fdf4 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 372 | 0x42fdf8 | (unique, 0x190f00, 4) = float_mult((register, 0x52a0, 4), (register, 0x5200, 4)) | (unique, 0x190f00, 4) | (register, 0x52a0, 4), (register, 0x5200, 4) | inferred |
| 373 | 0x42fdf8 | (register, 0x50a0, 4) = float_sub((register, 0x5240, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x5240, 4), (unique, 0x190f00, 4) | inferred |
| 374 | 0x42fdfc | (unique, 0x190f00, 4) = float_mult((register, 0x52a0, 4), (register, 0x5360, 4)) | (unique, 0x190f00, 4) | (register, 0x52a0, 4), (register, 0x5360, 4) | inferred |
| 375 | 0x42fdfc | (register, 0x51c0, 4) = float_sub((register, 0x51c0, 4), (unique, 0x190f00, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (unique, 0x190f00, 4) | inferred |
| 376 | 0x42fe00 | (register, 0x5040, 4) = float_mult((register, 0x5360, 4), (register, 0x52a0, 4)) | (register, 0x5040, 4) | (register, 0x5360, 4), (register, 0x52a0, 4) | inferred |
| 377 | 0x42fe04 | (register, 0x52a0, 4) = float_mult((register, 0x50e0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x50e0, 4), (register, 0x52a0, 4) | inferred |
| 378 | 0x42fe08 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5200, 4) | inferred |
| 379 | 0x42fe08 | (register, 0x5340, 4) = float_add((register, 0x5340, 4), (unique, 0x176400, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4), (unique, 0x176400, 4) | inferred |
| 380 | 0x42fe0c | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5220, 4) | inferred |
| 381 | 0x42fe0c | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 382 | 0x42fe10 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x51a0, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x51a0, 4) | inferred |
| 383 | 0x42fe10 | (register, 0x5340, 4) = float_sub((register, 0x5340, 4), (unique, 0x190f00, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4), (unique, 0x190f00, 4) | inferred |
| 384 | 0x42fe14 | (unique, 0x190f00, 4) = float_mult((register, 0x5200, 4), (register, 0x5100, 4)) | (unique, 0x190f00, 4) | (register, 0x5200, 4), (register, 0x5100, 4) | inferred |
| 385 | 0x42fe14 | (register, 0x5340, 4) = float_sub((register, 0x5340, 4), (unique, 0x190f00, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4), (unique, 0x190f00, 4) | inferred |
| 386 | 0x42fe18 | (register, 0x5100, 4) = float_mult((register, 0x5060, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (register, 0x5100, 4) | inferred |
| 387 | 0x42fe1c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 388 | 0x42fe1c | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 389 | 0x42fe20 | (unique, 0x190f00, 4) = float_mult((register, 0x5160, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 390 | 0x42fe20 | (register, 0x5260, 4) = float_sub((register, 0x5120, 4), (unique, 0x190f00, 4)) | (register, 0x5260, 4) | (register, 0x5120, 4), (unique, 0x190f00, 4) | inferred |
| 391 | 0x42fe24 | (unique, 0x190f00, 4) = float_mult((register, 0x5200, 4), (register, 0x5100, 4)) | (unique, 0x190f00, 4) | (register, 0x5200, 4), (register, 0x5100, 4) | inferred |
| 392 | 0x42fe24 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 393 | 0x42fe28 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 394 | 0x42fe28 | (register, 0x52a0, 4) = float_sub((register, 0x52a0, 4), (unique, 0x190f00, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x190f00, 4) | inferred |
| 395 | 0x42fe2c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 396 | 0x42fe30 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 397 | 0x42fe30 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 398 | 0x42fe34 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x52c0, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x52c0, 4) | inferred |
| 399 | 0x42fe38 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 400 | 0x42fe38 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 401 | 0x42fe3c | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5180, 4) | inferred |
| 402 | 0x42fe40 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5220, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5220, 4) | inferred |
| 403 | 0x42fe40 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 404 | 0x42fe48 | (register, 0x5280, 4) = float_mult((register, 0x5360, 4), (register, 0x5000, 4)) | (register, 0x5280, 4) | (register, 0x5360, 4), (register, 0x5000, 4) | inferred |
| 405 | 0x42fe4c | (register, 0x5240, 4) = float_mult((register, 0x5360, 4), (register, 0x51e0, 4)) | (register, 0x5240, 4) | (register, 0x5360, 4), (register, 0x51e0, 4) | inferred |
| 406 | 0x42fe50 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5200, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 407 | 0x42fe50 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 408 | 0x42fe54 | (unique, 0x190f00, 4) = float_mult((register, 0x51e0, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x51e0, 4), (register, 0x50c0, 4) | inferred |
| 409 | 0x42fe54 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 410 | 0x42fe58 | (unique, 0x190f00, 4) = float_mult((register, 0x5240, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 411 | 0x42fe58 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 412 | 0x42fe5c | (unique, 0x190f00, 4) = float_mult((register, 0x5280, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5280, 4), (register, 0x50c0, 4) | inferred |
| 413 | 0x42fe5c | (register, 0x5020, 4) = float_sub((register, 0x5260, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5260, 4), (unique, 0x190f00, 4) | inferred |
| 414 | 0x42fe6c | (unique, 0x190f00, 4) = float_mult((register, 0x51e0, 4), (register, 0x5360, 4)) | (unique, 0x190f00, 4) | (register, 0x51e0, 4), (register, 0x5360, 4) | inferred |
| 415 | 0x42fe6c | (register, 0x5260, 4) = float_sub((register, 0x5260, 4), (unique, 0x190f00, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x190f00, 4) | inferred |
| 416 | 0x42fe74 | (unique, 0x190f00, 4) = float_mult((register, 0x52e0, 4), (register, 0x5200, 4)) | (unique, 0x190f00, 4) | (register, 0x52e0, 4), (register, 0x5200, 4) | inferred |
| 417 | 0x42fe74 | (register, 0x50c0, 4) = float_sub((register, 0x5260, 4), (unique, 0x190f00, 4)) | (register, 0x50c0, 4) | (register, 0x5260, 4), (unique, 0x190f00, 4) | inferred |
| 418 | 0x42fe7c | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 419 | 0x42fe7c | (register, 0x52e0, 4) = float_sub((register, 0x51c0, 4), (unique, 0x190f00, 4)) | (register, 0x52e0, 4) | (register, 0x51c0, 4), (unique, 0x190f00, 4) | inferred |
| 420 | 0x42fe80 | (register, 0x5300, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5300, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 421 | 0x42fe84 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5200, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 422 | 0x42fe84 | (register, 0x5320, 4) = float_sub((register, 0x5320, 4), (unique, 0x190f00, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (unique, 0x190f00, 4) | inferred |
| 423 | 0x42fe88 | (unique, 0x190f00, 4) = float_mult((register, 0x5200, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 424 | 0x42fe88 | (register, 0x5360, 4) = float_sub((register, 0x5260, 4), (unique, 0x190f00, 4)) | (register, 0x5360, 4) | (register, 0x5260, 4), (unique, 0x190f00, 4) | inferred |
| 425 | 0x42fe94 | (unique, 0x190f00, 4) = float_mult((register, 0x5300, 4), (register, 0x5200, 4)) | (unique, 0x190f00, 4) | (register, 0x5300, 4), (register, 0x5200, 4) | inferred |
| 426 | 0x42fe94 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 427 | 0x42fe98 | (unique, 0x190f00, 4) = float_mult((register, 0x52c0, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x52c0, 4), (register, 0x5060, 4) | inferred |
| 428 | 0x42fe98 | (register, 0x5240, 4) = float_sub((register, 0x53c0, 4), (unique, 0x190f00, 4)) | (register, 0x5240, 4) | (register, 0x53c0, 4), (unique, 0x190f00, 4) | inferred |
| 429 | 0x42fe9c | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5200, 4) | inferred |
| 430 | 0x42fe9c | (register, 0x5280, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 431 | 0x42fea4 | (unique, 0x190f00, 4) = float_mult((register, 0x52c0, 4), (register, 0x5200, 4)) | (unique, 0x190f00, 4) | (register, 0x52c0, 4), (register, 0x5200, 4) | inferred |
| 432 | 0x42fea4 | (register, 0x53a0, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x53a0, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 433 | 0x42feb0 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x51a0, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x51a0, 4) | inferred |
| 434 | 0x42feb0 | (register, 0x5200, 4) = float_sub((register, 0x5260, 4), (unique, 0x190f00, 4)) | (register, 0x5200, 4) | (register, 0x5260, 4), (unique, 0x190f00, 4) | inferred |
| 435 | 0x42feb8 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5220, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5220, 4) | inferred |
| 436 | 0x42feb8 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 437 | 0x42febc | (unique, 0x190f00, 4) = float_mult((register, 0x5180, 4), (register, 0x5220, 4)) | (unique, 0x190f00, 4) | (register, 0x5180, 4), (register, 0x5220, 4) | inferred |
| 438 | 0x42febc | (register, 0x5040, 4) = float_sub((register, 0x52a0, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x52a0, 4), (unique, 0x190f00, 4) | inferred |
| 439 | 0x42fec4 | (unique, 0x190f00, 4) = float_mult((register, 0x52c0, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x52c0, 4), (register, 0x50e0, 4) | inferred |
| 440 | 0x42fec4 | (register, 0x52a0, 4) = float_sub((register, 0x5340, 4), (unique, 0x190f00, 4)) | (register, 0x52a0, 4) | (register, 0x5340, 4), (unique, 0x190f00, 4) | inferred |
| 441 | 0x42fec8 | (register, 0x52c0, 4) = float_mult((register, 0x5160, 4), (register, 0x5080, 4)) | (register, 0x52c0, 4) | (register, 0x5160, 4), (register, 0x5080, 4) | inferred |
| 442 | 0x42fecc | (unique, 0x190f00, 4) = float_mult((register, 0x52c0, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x52c0, 4), (register, 0x50e0, 4) | inferred |
| 443 | 0x42fecc | (register, 0x52c0, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x52c0, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 444 | 0x42fed0 | (unique, 0x190f00, 4) = float_mult((register, 0x52a0, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x52a0, 4), (register, 0x50e0, 4) | inferred |
| 445 | 0x42fed0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 446 | 0x42fed8 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x5160, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x5160, 4) | inferred |
| 447 | 0x42fed8 | (register, 0x5000, 4) = float_sub((register, 0x5240, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5240, 4), (unique, 0x190f00, 4) | inferred |
| 448 | 0x42fedc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x52c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x52c0, 4) | inferred |
| 449 | 0x42fee4 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (register, 0x52c0, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x52c0, 4) | inferred |
| 450 | 0x42feec | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 451 | 0x42feec | (register, 0x5260, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5260, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 452 | 0x42fef0 | (unique, 0x190f00, 4) = float_mult((register, 0x5180, 4), (register, 0x5160, 4)) | (unique, 0x190f00, 4) | (register, 0x5180, 4), (register, 0x5160, 4) | inferred |
| 453 | 0x42fef0 | (register, 0x5240, 4) = float_sub((register, 0x5380, 4), (unique, 0x190f00, 4)) | (register, 0x5240, 4) | (register, 0x5380, 4), (unique, 0x190f00, 4) | inferred |
| 454 | 0x42fef4 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 455 | 0x42fef4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 456 | 0x42fef8 | (register, 0x5080, 4) = float_div((register, 0x52e0, 4), (register, 0x52c0, 4)) | (register, 0x5080, 4) | (register, 0x52e0, 4), (register, 0x52c0, 4) | inferred |
| 457 | 0x42fefc | (register, 0x50e0, 4) = float_div((register, 0x5280, 4), (register, 0x52c0, 4)) | (register, 0x50e0, 4) | (register, 0x5280, 4), (register, 0x52c0, 4) | inferred |
| 458 | 0x42ff00 | (register, 0x5220, 4) = float_div((register, 0x5200, 4), (register, 0x52c0, 4)) | (register, 0x5220, 4) | (register, 0x5200, 4), (register, 0x52c0, 4) | inferred |
| 459 | 0x42ff04 | (register, 0x5260, 4) = float_div((register, 0x5260, 4), (register, 0x52c0, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x52c0, 4) | inferred |
| 460 | 0x42ff08 | (register, 0x5280, 4) = float_div((register, 0x53a0, 4), (register, 0x52c0, 4)) | (register, 0x5280, 4) | (register, 0x53a0, 4), (register, 0x52c0, 4) | inferred |
| 461 | 0x42ff0c | (register, 0x52a0, 4) = float_div((register, 0x52a0, 4), (register, 0x52c0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52c0, 4) | inferred |
| 462 | 0x42ff10 | (register, 0x5240, 4) = float_div((register, 0x5240, 4), (register, 0x52c0, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x52c0, 4) | inferred |
| 463 | 0x42ff18 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x52c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x52c0, 4) | inferred |
| 464 | 0x42ff1c | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x52c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x52c0, 4) | inferred |
| 465 | 0x42ff20 | (register, 0x5060, 4) = float_div((register, 0x5020, 4), (register, 0x52c0, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x52c0, 4) | inferred |
| 466 | 0x42ff24 | (register, 0x5080, 4) = float_div((register, 0x50c0, 4), (register, 0x52c0, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x52c0, 4) | inferred |
| 467 | 0x42ff28 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (register, 0x52c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x52c0, 4) | inferred |
| 468 | 0x42ff2c | (register, 0x50c0, 4) = float_div((register, 0x5360, 4), (register, 0x52c0, 4)) | (register, 0x50c0, 4) | (register, 0x5360, 4), (register, 0x52c0, 4) | inferred |
| 469 | 0x42ff30 | (register, 0x5200, 4) = float_div((register, 0x5320, 4), (register, 0x52c0, 4)) | (register, 0x5200, 4) | (register, 0x5320, 4), (register, 0x52c0, 4) | inferred |
| 470 | 0x42ff48 | *((unique, 0x100002d1, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d1, 8), (register, 0x5000, 4) | exact |
| 471 | 0x42ff48 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 472 | 0x42ff48 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 473 | 0x42ff48 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 474 | 0x42ff48 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 475 | 0x42ff48 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 476 | 0x42ff48 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 477 | 0x42ff48 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 478 | 0x42ff48 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 479 | 0x42ff48 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x5260, 4), (register, 0x52a0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x5260, 4), (register, 0x52a0, 4) | inferred |
| 480 | 0x42ff48 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x5240, 4), (register, 0x5280, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x5240, 4), (register, 0x5280, 4) | inferred |
| 481 | 0x42ff48 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x5280, 4), (register, 0x5260, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x5280, 4), (register, 0x5260, 4) | inferred |
| 482 | 0x42ff48 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x0, 4), (register, 0x5220, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x0, 4), (register, 0x5220, 4) | inferred |
| 483 | 0x42ff48 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x0, 4), (register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x0, 4), (register, 0x5000, 4) | inferred |
| 484 | 0x42ff48 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x0, 4), (register, 0x5080, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x0, 4), (register, 0x5080, 4) | inferred |
| 485 | 0x42ff48 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 486 | 0x42ff48 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 487 | 0x42ff48 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x59b00, 4), (register, 0x5240, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x59b00, 4), (register, 0x5240, 4) | inferred |
| 488 | 0x42ff48 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 489 | 0x42ff48 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 490 | 0x42ff48 | (unique, 0x282500, 8) = ptradd((unique, 0x100002d9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002d9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 491 | 0x42ff4c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 492 | 0x42ff4c | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x42ff4c | (unique, 0xc000, 8) = ptradd((unique, 0x100002e9, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e9, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 494 | 0x42ff50 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 495 | 0x42ff50 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 496 | 0x42ff50 | (unique, 0xc000, 8) = ptradd((unique, 0x100002f9, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f9, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 497 | 0x42ff54 | *((unique, 0x10000311, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000311, 8), (register, 0x5060, 4) | exact |
| 498 | 0x42ff54 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 499 | 0x42ff54 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x42fa0c\n0x42fa30"]
    BB1["Block 1\n0x42fa30\n0x42fa30"]
    BB2["Block 2\n0x42fa30\n0x42fa30"]
    BB3["Block 3\n0x42fa34\n0x42fa34"]
    BB4["Block 4\n0x42fa38\n0x42fa40"]
    BB5["Block 5\n0x42fa44\n0x42fa4c"]
    BB6["Block 6\n0x42fa50\n0x42fa5c"]
    BB7["Block 7\n0x42fa5c\n0x42fa5c"]
    BB8["Block 8\n0x42fa5c\n0x42fa5c"]
    BB9["Block 9\n0x42fa60\n0x42fa60"]
    BB10["Block 10\n0x42fa64\n0x42fa6c"]
    BB11["Block 11\n0x42fa70\n0x42fb34"]
    BB12["Block 12\n0x42ff8c\n0x4300c0"]
    BB13["Block 13\n0x42fb38\n0x42ff44"]
    BB14["Block 14\n0x42ff48\n0x42ff88"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42fa0c | 0x42fa30 | 0 | 2 |
| 1 | 0x42fa30 | 0x42fa30 | 1 | 2 |
| 2 | 0x42fa30 | 0x42fa30 | 1 | 1 |
| 3 | 0x42fa34 | 0x42fa34 | 3 | 2 |
| 4 | 0x42fa38 | 0x42fa40 | 1 | 2 |
| 5 | 0x42fa44 | 0x42fa4c | 1 | 2 |
| 6 | 0x42fa50 | 0x42fa5c | 1 | 2 |
| 7 | 0x42fa5c | 0x42fa5c | 1 | 2 |
| 8 | 0x42fa5c | 0x42fa5c | 1 | 1 |
| 9 | 0x42fa60 | 0x42fa60 | 3 | 2 |
| 10 | 0x42fa64 | 0x42fa6c | 1 | 2 |
| 11 | 0x42fa70 | 0x42fb34 | 1 | 1 |
| 12 | 0x42ff8c | 0x4300c0 | 2 | 1 |
| 13 | 0x42fb38 | 0x42ff44 | 3 | 1 |
| 14 | 0x42ff48 | 0x42ff88 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x42fa0c\n0x42fa37"]
    BB1["Block 1\n0x42fa38\n0x42fa43"]
    BB2["Block 2\n0x42fa44\n0x42fa4f"]
    BB3["Block 3\n0x42fa50\n0x42fa63"]
    BB4["Block 4\n0x42fa64\n0x42fa6f"]
    BB5["Block 5\n0x42fa70\n0x42fb37"]
    BB6["Block 6\n0x42fb38\n0x42ff47"]
    BB7["Block 7\n0x42ff48\n0x42ff8b"]
    BB8["Block 8\n0x42ff8c\n0x4300c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42fa0c | 0x42fa37 | 11 |
| 1 | 0x42fa38 | 0x42fa43 | 3 |
| 2 | 0x42fa44 | 0x42fa4f | 3 |
| 3 | 0x42fa50 | 0x42fa63 | 5 |
| 4 | 0x42fa64 | 0x42fa6f | 3 |
| 5 | 0x42fa70 | 0x42fb37 | 50 |
| 6 | 0x42fb38 | 0x42ff47 | 260 |
| 7 | 0x42ff48 | 0x42ff8b | 17 |
| 8 | 0x42ff8c | 0x4300c3 | 78 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 3 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | result | GLfloat[4] * |
| parameter | m | GLfloat[4] * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002d1, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000311, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000369, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100003c1, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d9f0` | — | — | INDIRECTION | No | Yes |
| `0x8a3a10` | — | — | DATA | No | Yes |
