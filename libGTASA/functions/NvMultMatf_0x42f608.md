# Function: `NvMultMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42f608` |
| **Signature** | `void NvMultMatf(GLfloat[4] * result, GLfloat[4] * a, GLfloat[4] * b)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 257 |
| **Body Range** | `0x42f608` .. `0x42fa0b` |

## Function Metadata

**Comment:**

nv_matrix.cpp:218
DWARF DIE: 24ba84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42f608
 * Signature: void NvMultMatf(GLfloat[4] * result, GLfloat[4] * a, GLfloat[4] * b)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: GLfloat[4] * | GLfloat[4
 */

/* nv_matrix.cpp:218
   DWARF DIE: 24ba84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvMultMatf(GLfloat (*result) [4],GLfloat (*a) [4],GLfloat (*b) [4])

{
  bool bVar1;
  float fVar2;
  GLfloat GVar3;
  float fVar4;
  GLfloat GVar5;
  float fVar6;
  GLfloat GVar7;
  float fVar8;
  GLfloat GVar9;
  float fVar10;
  GLfloat GVar11;
  float fVar12;
  GLfloat GVar13;
  float fVar14;
  GLfloat GVar15;
  float fVar16;
  GLfloat GVar17;
  float fVar18;
  GLfloat GVar19;
  float fVar20;
  float fVar21;
  GLfloat GVar22;
  float fVar23;
  GLfloat GVar24;
  float fVar25;
  float fVar26;
  GLfloat GVar27;
  float fVar28;
  float fVar29;
  GLfloat GVar30;
  GLfloat GVar31;
  float fVar32;
  GLfloat GVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  GLfloat GVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  
                    /* Unresolved local var: GLfloat[4][4] r@[???] */
  fVar4 = a[1][3];
  fVar2 = (*a)[3];
  bVar1 = false;
  if ((fVar4 == 0.0) && (bVar1 = false, !NAN(fVar2))) {
    bVar1 = fVar2 == 0.0;
  }
  if ((((bVar1) && (a[2][3] == 0.0)) && (a[2][3] == 1.0)) &&
     ((((*b)[3] == 0.0 && (b[1][3] == 0.0)) && ((b[2][3] == 0.0 && (b[2][3] == 1.0)))))) {
    if (((a[3][0] == 0.0) && (a[3][1] == 0.0)) &&
       ((a[3][2] == 0.0 && (((b[3][0] == 0.0 && (b[3][1] == 0.0)) && (b[3][2] == 0.0)))))) {
                    /* Begin: inline void NvMultMat3x3f(GLfloat[4] * r, GLfloat[4] * a, GLfloat[4] *
                       b) */
      fVar10 = a[1][0];
      fVar12 = a[1][1];
      fVar16 = a[1][2];
      fVar18 = b[1][0];
      fVar20 = b[1][1];
      fVar2 = (*b)[0];
      fVar4 = (*b)[1];
      fVar6 = (*a)[0];
      fVar8 = (*a)[1];
      fVar14 = (*a)[2];
      fVar23 = b[2][0];
      fVar25 = b[2][1];
      fVar26 = a[2][0];
      fVar36 = a[2][1];
      fVar38 = a[2][2];
      fVar21 = (*b)[2];
      fVar43 = b[1][2];
      fVar45 = b[2][2];
      GVar31 = 0.0;
      GVar24 = 0.0;
      GVar22 = 0.0;
      GVar33 = 0.0;
      GVar27 = 0.0;
      GVar41 = 0.0;
      GVar5 = fVar10 * fVar4 + fVar2 * fVar6 + fVar21 * fVar26;
      GVar9 = fVar4 * fVar12 + fVar8 * fVar2 + fVar36 * fVar21;
      GVar11 = fVar4 * fVar16 + fVar14 * fVar2 + fVar38 * fVar21;
      GVar7 = fVar10 * fVar20 + fVar18 * fVar6 + fVar43 * fVar26;
      GVar13 = fVar12 * fVar20 + fVar18 * fVar8 + fVar43 * fVar36;
      GVar15 = fVar16 * fVar20 + fVar18 * fVar14 + fVar43 * fVar38;
      GVar17 = fVar10 * fVar25 + fVar23 * fVar6 + fVar45 * fVar26;
      GVar19 = fVar12 * fVar25 + fVar23 * fVar8 + fVar45 * fVar36;
      GVar3 = fVar16 * fVar25 + fVar23 * fVar14 + fVar45 * fVar38;
      GVar30 = 1.0;
    }
    else {
                    /* Begin: inline void NvMultMat4x3f(GLfloat[4] * r, GLfloat[4] * a, GLfloat[4] *
                       b) */
      fVar10 = a[1][0];
      fVar12 = a[1][1];
      fVar20 = a[1][2];
      fVar21 = b[1][0];
      fVar23 = b[1][1];
      fVar26 = b[2][0];
      fVar36 = b[2][1];
      fVar2 = (*b)[0];
      fVar4 = (*b)[1];
      fVar6 = (*a)[0];
      fVar8 = (*a)[1];
      fVar14 = (*a)[2];
      fVar43 = b[3][0];
      fVar45 = b[3][1];
      fVar34 = (*b)[2];
      fVar25 = a[2][0];
      fVar47 = a[2][1];
      fVar38 = a[2][2];
      fVar49 = b[1][2];
      fVar16 = b[2][2];
      fVar18 = b[3][2];
      GVar5 = fVar10 * fVar4 + fVar2 * fVar6 + fVar34 * fVar25;
      GVar9 = fVar4 * fVar12 + fVar8 * fVar2 + fVar47 * fVar34;
      GVar11 = fVar4 * fVar20 + fVar14 * fVar2 + fVar38 * fVar34;
      GVar7 = fVar10 * fVar23 + fVar21 * fVar6 + fVar49 * fVar25;
      GVar15 = fVar20 * fVar23 + fVar21 * fVar14 + fVar49 * fVar38;
      GVar17 = fVar10 * fVar36 + fVar26 * fVar6 + fVar16 * fVar25;
      GVar22 = a[3][0] + fVar10 * fVar45 + fVar43 * fVar6 + fVar18 * fVar25;
      GVar24 = a[3][1] + fVar12 * fVar45 + fVar43 * fVar8 + fVar18 * fVar47;
      GVar31 = fVar20 * fVar45 + fVar43 * fVar14 + fVar18 * fVar38 + a[3][2];
      GVar33 = 0.0;
      GVar27 = 0.0;
      GVar41 = 0.0;
      GVar13 = fVar12 * fVar23 + fVar21 * fVar8 + fVar49 * fVar47;
      GVar19 = fVar12 * fVar36 + fVar26 * fVar8 + fVar16 * fVar47;
      GVar3 = fVar20 * fVar36 + fVar26 * fVar14 + fVar16 * fVar38;
      GVar30 = 1.0;
    }
  }
  else {
                    /* Begin: inline void NvMultMat4x4f(GLfloat[4] * r, GLfloat[4] * a, GLfloat[4] *
                       b) */
    fVar20 = (*b)[0];
    fVar38 = (*b)[1];
    fVar28 = a[1][0];
    fVar45 = a[1][1];
    fVar47 = a[1][2];
    fVar32 = b[1][0];
    fVar35 = b[1][1];
    fVar37 = b[2][0];
    fVar39 = b[2][1];
    fVar42 = b[3][0];
    fVar44 = b[3][1];
    fVar21 = (*a)[0];
    fVar26 = (*a)[1];
    fVar36 = (*a)[2];
    fVar14 = (*b)[2];
    fVar10 = (*b)[3];
    fVar12 = a[2][0];
    fVar18 = a[2][1];
    fVar40 = a[2][2];
    fVar23 = a[2][3];
    fVar6 = b[1][2];
    fVar49 = b[1][3];
    fVar16 = b[2][2];
    fVar46 = b[2][3];
    fVar8 = b[3][2];
    fVar25 = b[3][3];
    fVar43 = a[3][0];
    fVar48 = a[3][1];
    fVar34 = a[3][2];
    fVar29 = a[3][3];
    GVar5 = fVar28 * fVar38 + fVar20 * fVar21 + fVar14 * fVar12 + fVar10 * fVar43;
    GVar9 = fVar38 * fVar45 + fVar26 * fVar20 + fVar18 * fVar14 + fVar48 * fVar10;
    GVar11 = fVar38 * fVar47 + fVar36 * fVar20 + fVar40 * fVar14 + fVar34 * fVar10;
    GVar41 = fVar38 * fVar4 + fVar2 * fVar20 + fVar23 * fVar14 + fVar29 * fVar10;
    GVar7 = fVar28 * fVar35 + fVar32 * fVar21 + fVar6 * fVar12 + fVar49 * fVar43;
    GVar13 = fVar45 * fVar35 + fVar32 * fVar26 + fVar6 * fVar18 + fVar49 * fVar48;
    GVar15 = fVar47 * fVar35 + fVar32 * fVar36 + fVar6 * fVar40 + fVar49 * fVar34;
    GVar27 = fVar4 * fVar35 + fVar32 * fVar2 + fVar6 * fVar23 + fVar49 * fVar29;
    GVar17 = fVar28 * fVar39 + fVar37 * fVar21 + fVar16 * fVar12 + fVar46 * fVar43;
    GVar33 = fVar4 * fVar39 + fVar37 * fVar2 + fVar16 * fVar23 + fVar46 * fVar29;
    GVar22 = fVar28 * fVar44 + fVar42 * fVar21 + fVar8 * fVar12 + fVar25 * fVar43;
    GVar24 = fVar45 * fVar44 + fVar42 * fVar26 + fVar8 * fVar18 + fVar25 * fVar48;
    GVar31 = fVar47 * fVar44 + fVar42 * fVar36 + fVar8 * fVar40 + fVar25 * fVar34;
    GVar30 = fVar4 * fVar44 + fVar42 * fVar2 + fVar8 * fVar23 + fVar25 * fVar29;
    GVar19 = fVar45 * fVar39 + fVar37 * fVar26 + fVar16 * fVar18 + fVar46 * fVar48;
    GVar3 = fVar47 * fVar39 + fVar37 * fVar36 + fVar16 * fVar40 + fVar46 * fVar34;
  }
                    /* Begin: inline void NvCopyMatf(GLfloat[4] * dest, GLfloat[4] * source) */
  (*result)[0] = GVar5;
  (*result)[1] = GVar9;
  (*result)[2] = GVar11;
  (*result)[3] = GVar41;
  result[1][0] = GVar7;
  result[1][1] = GVar13;
  result[1][2] = GVar15;
  result[1][3] = GVar27;
  result[2][0] = GVar17;
  result[2][1] = GVar19;
  result[2][2] = GVar3;
  result[2][3] = GVar33;
  result[3][0] = GVar22;
  result[3][1] = GVar24;
  result[3][2] = GVar31;
  result[3][3] = GVar30;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42f618` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x42f618` | **PTRADD** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x42f618` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x42f618` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000004b, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x42f61c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x42f61c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x42f61c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x42f624` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 8 | `0x42f628` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x42f628` | **CBRANCH** | `` | `(ram, 0x42f62c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 10 | `0x42f628` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x42f628` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 12 | `0x42f628` | **CBRANCH** | `` | `(ram, 0x42f62c, 1), (unique, 0x10000029, 1)` | Conditional branch based on boolean condition |
| 13 | `0x42f628` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 14 | `0x42f628` | **BOOL_NEGATE** | `(unique, 0x10000029, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 15 | `0x42f62c` | **CBRANCH** | `` | `(ram, 0x42f778, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 16 | `0x42f62c` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x42f630` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x42f630` | **PTRADD** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x42f630` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x42f630` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000073, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x42f634` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 22 | `0x42f638` | **CBRANCH** | `` | `(ram, 0x42f778, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 23 | `0x42f640` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 24 | `0x42f644` | **CBRANCH** | `` | `(ram, 0x42f778, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 25 | `0x42f648` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x42f648` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x42f648` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000083, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x42f64c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 29 | `0x42f650` | **CBRANCH** | `` | `(ram, 0x42f778, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 30 | `0x42f654` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x42f654` | **PTRADD** | `(unique, 0x10000093, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x42f654` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x42f654` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x42f658` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 35 | `0x42f65c` | **CBRANCH** | `` | `(ram, 0x42f778, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 36 | `0x42f660` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x42f660` | **PTRADD** | `(unique, 0x100000ab, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x42f660` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x42f660` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b3, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x42f664` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 41 | `0x42f668` | **CBRANCH** | `` | `(ram, 0x42f778, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 42 | `0x42f66c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 43 | `0x42f670` | **CBRANCH** | `` | `(ram, 0x42f778, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 44 | `0x42f674` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 45 | `0x42f674` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x42f674` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x42f678` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 48 | `0x42f67c` | **CBRANCH** | `` | `(ram, 0x42f914, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 49 | `0x42f680` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x42f680` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x42f680` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x42f680` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x42f684` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 54 | `0x42f688` | **CBRANCH** | `` | `(ram, 0x42f914, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 55 | `0x42f68c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x42f68c` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x42f68c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x42f68c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x42f690` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 60 | `0x42f694` | **CBRANCH** | `` | `(ram, 0x42f914, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 61 | `0x42f698` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 62 | `0x42f698` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x42f698` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x42f69c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 65 | `0x42f6a0` | **CBRANCH** | `` | `(ram, 0x42f914, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 66 | `0x42f6a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x42f6a4` | **PTRADD** | `(unique, 0x10000113, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x42f6a4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x42f6a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x42f6a8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 71 | `0x42f6ac` | **CBRANCH** | `` | `(ram, 0x42f914, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 72 | `0x42f6b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x42f6b0` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x42f6b0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x42f6b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000133, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x42f6b4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 77 | `0x42f6b8` | **CBRANCH** | `` | `(ram, 0x42f914, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 78 | `0x42f6bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 79 | `0x42f6bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 80 | `0x42f6bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x42f6bc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x42f6bc` | **PTRADD** | `(unique, 0x10000153, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x42f6bc` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x42f6bc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000015b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x42f6c0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x42f6c0` | **PTRADD** | `(unique, 0x1000016b, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x42f6c0` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x42f6c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000173, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x42f6c4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8)` | Load value from memory address |
| 90 | `0x42f6c4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 91 | `0x42f6c4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x42f6c4` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x42f6c4` | **PTRADD** | `(unique, 0x10000193, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x42f6c4` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x42f6c4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000019b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x42f6c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 97 | `0x42f6c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 98 | `0x42f6c8` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x42f6c8` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x42f6c8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001b3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x42f6cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 102 | `0x42f6cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x42f6cc` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x42f6cc` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x42f6cc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001cb, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x42f6d0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x42f6d0` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x42f6d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001db, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x42f6d4` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8)` | Load value from memory address |
| 110 | `0x42f6d4` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 111 | `0x42f6d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x42f6d4` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x42f6d4` | **PTRADD** | `(unique, 0x100001fb, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x42f6d4` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x42f6d4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000203, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x42f6d8` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 117 | `0x42f6dc` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 118 | `0x42f6e0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 119 | `0x42f6e4` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 120 | `0x42f6e8` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 121 | `0x42f6ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 122 | `0x42f6f0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 123 | `0x42f6f4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 124 | `0x42f6f8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 125 | `0x42f6fc` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8)` | Load value from memory address |
| 126 | `0x42f6fc` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 127 | `0x42f6fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x42f6fc` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x42f6fc` | **PTRADD** | `(unique, 0x10000223, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x42f6fc` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x42f6fc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000022b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x42f700` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x42f700` | **PTRADD** | `(unique, 0x1000023b, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x42f700` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x42f700` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000243, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x42f704` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 137 | `0x42f704` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 138 | `0x42f708` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 139 | `0x42f708` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 140 | `0x42f70c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 141 | `0x42f70c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 142 | `0x42f710` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x42f710` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x42f710` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000253, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x42f714` | **LOAD** | `(register, 0x5360, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x42f714` | **PTRADD** | `(unique, 0x10000263, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x42f714` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x42f714` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000026b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x42f718` | **LOAD** | `(register, 0x53a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x42f718` | **PTRADD** | `(unique, 0x1000027b, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x42f718` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x42f718` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000283, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x42f71c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 154 | `0x42f71c` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x42f720` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 156 | `0x42f720` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x42f724` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 158 | `0x42f724` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x42f728` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 160 | `0x42f728` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x42f72c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 162 | `0x42f72c` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 163 | `0x42f730` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 164 | `0x42f730` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 165 | `0x42f734` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 166 | `0x42f738` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x42f73c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x42f740` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 169 | `0x42f744` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x42f748` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 171 | `0x42f74c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 172 | `0x42f74c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 173 | `0x42f750` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 174 | `0x42f750` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 175 | `0x42f754` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5320, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 176 | `0x42f754` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x42f758` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5360, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 178 | `0x42f758` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 179 | `0x42f75c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5360, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 180 | `0x42f75c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x42f760` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5360, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 182 | `0x42f760` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 183 | `0x42f764` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 184 | `0x42f764` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 185 | `0x42f768` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53a0, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 186 | `0x42f768` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5380, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x42f76c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53a0, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 188 | `0x42f76c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x42f770` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 190 | `0x42f774` | **BRANCH** | `` | `(ram, 0x42f8d4, 1)` | Unconditional jump to target address |
| 191 | `0x42f778` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000293, 8)` | Load value from memory address |
| 192 | `0x42f778` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 193 | `0x42f778` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x42f778` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x42f778` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000029b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x42f77c` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8)` | Load value from memory address |
| 197 | `0x42f77c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 198 | `0x42f77c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x42f77c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x42f77c` | **PTRADD** | `(unique, 0x100002bb, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x42f77c` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x42f77c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002c3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x42f780` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x42f780` | **PTRADD** | `(unique, 0x100002d3, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x42f780` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x42f780` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002db, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x42f784` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8)` | Load value from memory address |
| 208 | `0x42f784` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 209 | `0x42f784` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x42f784` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x42f784` | **PTRADD** | `(unique, 0x100002fb, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x42f784` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x42f784` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000303, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x42f788` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8)` | Load value from memory address |
| 215 | `0x42f788` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 216 | `0x42f788` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x42f788` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x42f788` | **PTRADD** | `(unique, 0x10000323, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x42f788` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x42f788` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000032b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x42f78c` | **LOAD** | `(register, 0x5340, 4)` | `(const, 0x1b1, 4), (unique, 0x10000343, 8)` | Load value from memory address |
| 222 | `0x42f78c` | **LOAD** | `(register, 0x5360, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 223 | `0x42f78c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x42f78c` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x42f78c` | **PTRADD** | `(unique, 0x1000034b, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x42f78c` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x42f78c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000353, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x42f790` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000363, 8)` | Load value from memory address |
| 229 | `0x42f790` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 230 | `0x42f790` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x42f790` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x42f790` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000036b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x42f794` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x42f794` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x42f794` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000037b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x42f798` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x52a0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 237 | `0x42f79c` | **FLOAT_MULT** | `(register, 0x53a0, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 238 | `0x42f7a0` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 239 | `0x42f7a4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 240 | `0x42f7a8` | **FLOAT_MULT** | `(register, 0x53e0, 4)` | `(register, 0x52a0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 241 | `0x42f7ac` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5260, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 242 | `0x42f7b0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5280, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 243 | `0x42f7b4` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5020, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 244 | `0x42f7b8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x52a0, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 245 | `0x42f7bc` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5260, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 246 | `0x42f7c0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5280, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 247 | `0x42f7c4` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5020, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 248 | `0x42f7c8` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 249 | `0x42f7cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 250 | `0x42f7d0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 251 | `0x42f7d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 252 | `0x42f7d0` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x42f7d0` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x42f7d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000038b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x42f7d0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000039b, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x42f7d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8)` | Load value from memory address |
| 257 | `0x42f7d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 258 | `0x42f7d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x42f7d4` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x42f7d4` | **PTRADD** | `(unique, 0x100003bb, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x42f7d4` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x42f7d4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003c3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x42f7d8` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 264 | `0x42f7dc` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 265 | `0x42f7e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 266 | `0x42f7e0` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x5380, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 267 | `0x42f7e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 268 | `0x42f7e4` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x53a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 269 | `0x42f7e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 270 | `0x42f7e8` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x53c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 271 | `0x42f7ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 272 | `0x42f7ec` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 273 | `0x42f7f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 274 | `0x42f7f0` | **FLOAT_ADD** | `(register, 0x53e0, 4)` | `(register, 0x53e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 275 | `0x42f7f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 276 | `0x42f7f4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 277 | `0x42f7f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 278 | `0x42f7f8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 279 | `0x42f7fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 280 | `0x42f7fc` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 281 | `0x42f800` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 282 | `0x42f800` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 283 | `0x42f804` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 284 | `0x42f804` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 285 | `0x42f808` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 286 | `0x42f808` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 287 | `0x42f80c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 288 | `0x42f80c` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 289 | `0x42f810` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 290 | `0x42f810` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 291 | `0x42f810` | **PTRADD** | `(unique, 0x100003d3, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x42f810` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x42f810` | **PTRADD** | `(unique, 0x100003eb, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x42f810` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x42f810` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100003db, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x42f810` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003f3, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x42f814` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 298 | `0x42f814` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 299 | `0x42f818` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 300 | `0x42f818` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 301 | `0x42f81c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 302 | `0x42f81c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 303 | `0x42f81c` | **PTRADD** | `(unique, 0x10000403, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x42f81c` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x42f81c` | **PTRADD** | `(unique, 0x1000041b, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x42f81c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x42f81c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000040b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x42f81c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000423, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x42f820` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 310 | `0x42f820` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 311 | `0x42f824` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 312 | `0x42f824` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 313 | `0x42f828` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 314 | `0x42f828` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5360, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 315 | `0x42f82c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 316 | `0x42f82c` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x5380, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 317 | `0x42f830` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5320, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 318 | `0x42f830` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x53a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 319 | `0x42f834` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 320 | `0x42f834` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 321 | `0x42f838` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 322 | `0x42f838` | **LOAD** | `(register, 0x53a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 323 | `0x42f838` | **PTRADD** | `(unique, 0x10000433, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x42f838` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x42f838` | **PTRADD** | `(unique, 0x1000044b, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x42f838` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x42f838` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000043b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x42f838` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000453, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x42f83c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 330 | `0x42f83c` | **FLOAT_ADD** | `(register, 0x53e0, 4)` | `(register, 0x53e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x42f840` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 332 | `0x42f840` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 333 | `0x42f844` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 334 | `0x42f844` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 335 | `0x42f848` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 336 | `0x42f848` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 337 | `0x42f84c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 338 | `0x42f84c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 339 | `0x42f84c` | **PTRADD** | `(unique, 0x10000463, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x42f84c` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x42f84c` | **PTRADD** | `(unique, 0x1000047b, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x42f84c` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x1000047b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x42f84c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000046b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x42f84c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000483, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x42f850` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049b, 8)` | Load value from memory address |
| 346 | `0x42f850` | **LOAD** | `(register, 0x53c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 347 | `0x42f850` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x42f850` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x42f850` | **PTRADD** | `(unique, 0x100004a3, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x42f850` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x42f850` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004ab, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x42f854` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 353 | `0x42f854` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 354 | `0x42f854` | **PTRADD** | `(unique, 0x100004bb, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x42f854` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x42f854` | **PTRADD** | `(unique, 0x100004d3, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x42f854` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x100004d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x42f854` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100004c3, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x42f854` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004db, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x42f858` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 361 | `0x42f858` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 362 | `0x42f85c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 363 | `0x42f85c` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 364 | `0x42f860` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 365 | `0x42f860` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 366 | `0x42f864` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 367 | `0x42f864` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 368 | `0x42f868` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 369 | `0x42f868` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 370 | `0x42f86c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 371 | `0x42f86c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 372 | `0x42f870` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 373 | `0x42f870` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 374 | `0x42f874` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 375 | `0x42f874` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 376 | `0x42f878` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 377 | `0x42f878` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 378 | `0x42f87c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 379 | `0x42f87c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5360, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 380 | `0x42f880` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 381 | `0x42f880` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5380, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 382 | `0x42f884` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 383 | `0x42f884` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 384 | `0x42f888` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 385 | `0x42f888` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x53e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 386 | `0x42f88c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x53c0, 4)` | Floating-point multiplication |
| 387 | `0x42f88c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 388 | `0x42f890` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 389 | `0x42f890` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 390 | `0x42f894` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 391 | `0x42f894` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 392 | `0x42f898` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53a0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 393 | `0x42f898` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 394 | `0x42f89c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53a0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 395 | `0x42f89c` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 396 | `0x42f8a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 397 | `0x42f8a0` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 398 | `0x42f8a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x53c0, 4)` | Floating-point multiplication |
| 399 | `0x42f8a4` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 400 | `0x42f8a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 401 | `0x42f8a8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 402 | `0x42f8ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 403 | `0x42f8ac` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 404 | `0x42f8b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53a0, 4), (register, 0x53c0, 4)` | Floating-point multiplication |
| 405 | `0x42f8b0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 406 | `0x42f8bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 407 | `0x42f8bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 408 | `0x42f8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004eb, 8), (register, 0x5020, 4)` | Store value to memory address |
| 409 | `0x42f8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 410 | `0x42f8d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x42f8d4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x42f8d4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x42f8d4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x42f8d4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x42f8d4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x42f8d4` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x42f8d4` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x42f8d4` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x42f8d4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x52a0, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x42f8d4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x5240, 4), (register, 0x52e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x42f8d4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x5220, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x42f8d4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x0, 4), (register, 0x52c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x42f8d4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x0, 4), (register, 0x5280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x42f8d4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x0, 4), (register, 0x5320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x42f8d4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x59b00, 4), (register, 0x52a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x42f8d4` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x42f8d4` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x42f8d4` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100004f3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x42f8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 430 | `0x42f8d8` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x42f8d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000503, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x42f8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 433 | `0x42f8dc` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x42f8dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000513, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x42f8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8), (register, 0x5040, 4)` | Store value to memory address |
| 436 | `0x42f8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 437 | `0x42f8e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x42f8e0` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x42f8e0` | **PTRADD** | `(unique, 0x10000533, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x42f8e0` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x10000533, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x42f8e0` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x1000053b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x42f8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 443 | `0x42f8e4` | **PTRADD** | `(unique, 0x1000054b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x42f8e4` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x1000054b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x42f8e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000553, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x42f8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 447 | `0x42f8e8` | **PTRADD** | `(unique, 0x10000563, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x42f8e8` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x42f8e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000056b, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x42f8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000583, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 451 | `0x42f8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4)` | Store value to memory address |
| 452 | `0x42f8ec` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x42f8ec` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x42f8ec` | **PTRADD** | `(unique, 0x1000058b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x42f8ec` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x42f8ec` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000593, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x42f8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 458 | `0x42f8f0` | **PTRADD** | `(unique, 0x100005a3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x42f8f0` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x100005a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x42f8f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005ab, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x42f8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 462 | `0x42f8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005db, 8), (register, 0x4060, 4)` | Store value to memory address |
| 463 | `0x42f8f4` | **PTRADD** | `(unique, 0x100005bb, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x42f8f4` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x42f8f4` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x42f8f4` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x42f8f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100005c3, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x42f8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4058, 4)` | Store value to memory address |
| 469 | `0x42f8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4068, 4)` | Store value to memory address |
| 470 | `0x42f8f8` | **PTRADD** | `(unique, 0x100005e3, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x42f8f8` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x100005e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x42f8f8` | **PTRADD** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x42f8f8` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100005fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x42f8f8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100005eb, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x42f8f8` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000603, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x42f8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4070, 4)` | Store value to memory address |
| 477 | `0x42f8fc` | **PTRADD** | `(unique, 0x10000613, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x42f8fc` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x10000613, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x42f8fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000061b, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x42f910` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 481 | `0x42f914` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000633, 8)` | Load value from memory address |
| 482 | `0x42f914` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 483 | `0x42f914` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x42f914` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x42f914` | **PTRADD** | `(unique, 0x1000063b, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x42f914` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x42f914` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000643, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x42f918` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 489 | `0x42f918` | **PTRADD** | `(unique, 0x10000653, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x42f918` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x10000653, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x42f918` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000065b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x42f91c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000673, 8)` | Load value from memory address |
| 493 | `0x42f91c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 494 | `0x42f91c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x42f91c` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x42f91c` | **PTRADD** | `(unique, 0x1000067b, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x42f91c` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x1000067b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x42f91c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000683, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x42f920` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1000069b, 8)` | Load value from memory address |
| 500 | `0x42f920` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 501 | `0x42f920` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x42f920` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x42f920` | **PTRADD** | `(unique, 0x100006a3, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x42f920` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(unique, 0x100006a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x42f920` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006ab, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x42f924` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006bb, 8)` | Load value from memory address |
| 507 | `0x42f924` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 508 | `0x42f924` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x42f924` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x42f924` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006c3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x42f928` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d3, 8)` | Load value from memory address |
| 512 | `0x42f928` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 513 | `0x42f928` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x42f928` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x42f928` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006db, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x42f92c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 517 | `0x42f92c` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x42f92c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006eb, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x42f930` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000703, 8)` | Load value from memory address |
| 520 | `0x42f930` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 521 | `0x42f930` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x42f930` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x42f930` | **PTRADD** | `(unique, 0x1000070b, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x42f930` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x1000070b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x42f930` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000713, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x42f934` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x50a0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 527 | `0x42f938` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 528 | `0x42f93c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 529 | `0x42f940` | **FLOAT_MULT** | `(register, 0x5360, 4)` | `(register, 0x50a0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 530 | `0x42f944` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x50c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 531 | `0x42f948` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5200, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 532 | `0x42f94c` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 533 | `0x42f950` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 534 | `0x42f954` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 535 | `0x42f958` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 536 | `0x42f95c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 537 | `0x42f960` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 538 | `0x42f964` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 539 | `0x42f964` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x42f964` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000723, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x42f968` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 542 | `0x42f968` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 543 | `0x42f96c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 544 | `0x42f96c` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 545 | `0x42f970` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 546 | `0x42f970` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 547 | `0x42f974` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073b, 8)` | Load value from memory address |
| 548 | `0x42f974` | **LOAD** | `(register, 0x53a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 549 | `0x42f974` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x42f974` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x42f974` | **PTRADD** | `(unique, 0x10000743, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x42f974` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x10000743, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x42f974` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000074b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x42f978` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 555 | `0x42f978` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x5360, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 556 | `0x42f97c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 557 | `0x42f97c` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x5380, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 558 | `0x42f980` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 559 | `0x42f980` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 560 | `0x42f984` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 561 | `0x42f984` | **PTRADD** | `(unique, 0x1000075b, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x42f984` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x1000075b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x42f984` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000763, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x42f988` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 565 | `0x42f988` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 566 | `0x42f98c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 567 | `0x42f98c` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 568 | `0x42f990` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 569 | `0x42f990` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 570 | `0x42f994` | **LOAD** | `(register, 0x53e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 571 | `0x42f994` | **PTRADD** | `(unique, 0x10000773, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x42f994` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x10000773, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x42f994` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000077b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x42f998` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 575 | `0x42f998` | **PTRADD** | `(unique, 0x1000078b, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x42f998` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x1000078b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x42f998` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000793, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x42f99c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 579 | `0x42f99c` | **PTRADD** | `(unique, 0x100007a3, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x42f99c` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x100007a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x42f99c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007ab, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x42f9a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 583 | `0x42f9a0` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 584 | `0x42f9a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 585 | `0x42f9a4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 586 | `0x42f9a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 587 | `0x42f9a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 588 | `0x42f9ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53a0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 589 | `0x42f9ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 590 | `0x42f9b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 591 | `0x42f9b0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 592 | `0x42f9b4` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 593 | `0x42f9b4` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 594 | `0x42f9b4` | **PTRADD** | `(unique, 0x100007bb, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x42f9b4` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0x100007bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x42f9b4` | **PTRADD** | `(unique, 0x100007d3, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x42f9b4` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(unique, 0x100007d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x42f9b4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100007c3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x42f9b4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007db, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x42f9b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 601 | `0x42f9b8` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 602 | `0x42f9bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53e0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 603 | `0x42f9bc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 604 | `0x42f9c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53e0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 605 | `0x42f9c0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 606 | `0x42f9c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 607 | `0x42f9c4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5360, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 608 | `0x42f9c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 609 | `0x42f9c8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x53c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 610 | `0x42f9cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 611 | `0x42f9cc` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 612 | `0x42f9d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 613 | `0x42f9d0` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 614 | `0x42f9d4` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point addition |
| 615 | `0x42f9d8` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x52c0, 4), (register, 0x5240, 4)` | Floating-point addition |
| 616 | `0x42f9dc` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52e0, 4)` | Floating-point addition |
| 617 | `0x42f9e0` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 618 | `0x42f9e4` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 619 | `0x42f9e8` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 620 | `0x42f9ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53e0, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 621 | `0x42f9ec` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 622 | `0x42f9f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 623 | `0x42f9f0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5380, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 624 | `0x42f9f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 625 | `0x42f9f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 626 | `0x42fa04` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 627 | `0x42fa08` | **BRANCH** | `` | `(ram, 0x42f8d4, 1)` | Unconditional jump to target address |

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
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GVar3 | (register, 0x5000, 4) | ? | — | 540 | 1395 | 855 |
| GVar3 | (register, 0x5000, 4) | ? | — | 514 | 1395 | 881 |
| GVar3 | (register, 0x5000, 4) | ? | — | 864 | 1395 | 531 |
| GVar3 | (register, 0x5000, 4) | ? | — | 1234 | 1395 | 161 |
| fVar4 | (register, 0x5020, 4) | ? | — | 17 | 1645 | 1628 |
| fVar4 | (register, 0x5020, 4) | ? | — | 351 | 411 | 60 |
| fVar4 | (register, 0x5040, 4) | ? | — | 647 | 722 | 75 |
| bVar1 | (register, 0x101, 1) | ? | — | 70 | 1305 | 1235 |
| bVar1 | (register, 0x101, 1) | ? | — | 51 | 1305 | 1254 |
| bVar1 | (register, 0x101, 1) | ? | — | 58 | 1305 | 1247 |
| bVar1 | (register, 0x101, 1) | ? | — | 66 | 1305 | 1239 |
| fVar2 | (register, 0x5000, 4) | ? | — | 23 | 1101 | 1078 |
| fVar2 | (register, 0x5000, 4) | ? | — | 345 | 477 | 132 |
| fVar2 | (register, 0x5020, 4) | ? | — | 641 | 782 | 141 |
| GVar7 | (register, 0x5040, 4) | ? | — | 528 | 1410 | 882 |
| GVar7 | (register, 0x5040, 4) | ? | — | 504 | 1410 | 906 |
| GVar7 | (register, 0x5040, 4) | ? | — | 827 | 1410 | 583 |
| GVar7 | (register, 0x5040, 4) | ? | — | 1208 | 1410 | 202 |
| fVar8 | (register, 0x5020, 4) | ? | — | 1148 | 1193 | 45 |
| fVar8 | (register, 0x5060, 4) | ? | — | 363 | 481 | 118 |
| fVar8 | (register, 0x5080, 4) | ? | — | 659 | 804 | 145 |
| GVar5 | (register, 0x5020, 4) | ? | — | 520 | 1400 | 880 |
| GVar5 | (register, 0x5020, 4) | ? | — | 498 | 1400 | 902 |
| GVar5 | (register, 0x5020, 4) | ? | — | 807 | 1400 | 593 |
| GVar5 | (register, 0x5020, 4) | ? | — | 1200 | 1400 | 200 |
| fVar6 | (register, 0x5020, 4) | ? | — | 1104 | 1145 | 41 |
| fVar6 | (register, 0x5040, 4) | ? | — | 357 | 479 | 122 |
| fVar6 | (register, 0x5060, 4) | ? | — | 653 | 802 | 149 |
| GVar11 | (register, 0x5080, 4) | ? | — | 524 | 1430 | 906 |
| GVar11 | (register, 0x5080, 4) | ? | — | 502 | 1430 | 928 |
| GVar11 | (register, 0x5080, 4) | ? | — | 811 | 1430 | 619 |
| GVar11 | (register, 0x5080, 4) | ? | — | 1204 | 1430 | 226 |
| fVar12 | (register, 0x5060, 4) | ? | — | 1042 | 1187 | 145 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 321 | 421 | 100 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 605 | 732 | 127 |
| GVar9 | (register, 0x5060, 4) | ? | — | 522 | 1420 | 898 |
| GVar9 | (register, 0x5060, 4) | ? | — | 500 | 1420 | 920 |
| GVar9 | (register, 0x5060, 4) | ? | — | 809 | 1420 | 611 |
| GVar9 | (register, 0x5060, 4) | ? | — | 1202 | 1420 | 218 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1036 | 1205 | 169 |
| fVar10 | (register, 0x5080, 4) | ? | — | 315 | 416 | 101 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 599 | 727 | 128 |
| GVar15 | (register, 0x50c0, 4) | ? | — | 532 | 1440 | 908 |
| GVar15 | (register, 0x50c0, 4) | ? | — | 508 | 1440 | 932 |
| GVar15 | (register, 0x50c0, 4) | ? | — | 829 | 1440 | 611 |
| GVar15 | (register, 0x50c0, 4) | ? | — | 1212 | 1440 | 228 |
| fVar16 | (register, 0x5080, 4) | ? | — | 1128 | 1197 | 69 |
| fVar16 | (register, 0x50e0, 4) | ? | — | 327 | 426 | 99 |
| fVar16 | (register, 0x5120, 4) | ? | — | 791 | 863 | 72 |
| GVar13 | (register, 0x50a0, 4) | ? | — | 530 | 1435 | 905 |
| GVar13 | (register, 0x50a0, 4) | ? | — | 506 | 1435 | 929 |
| GVar13 | (register, 0x50a0, 4) | ? | — | 860 | 1435 | 575 |
| GVar13 | (register, 0x50a0, 4) | ? | — | 1210 | 1435 | 225 |
| fVar14 | (register, 0x5080, 4) | ? | — | 1030 | 1125 | 95 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 369 | 483 | 114 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 665 | 824 | 159 |
| GVar19 | (register, 0x5200, 4) | ? | — | 538 | 1564 | 1026 |
| GVar19 | (register, 0x5200, 4) | ? | — | 512 | 1564 | 1052 |
| GVar19 | (register, 0x5200, 4) | ? | — | 862 | 1564 | 702 |
| GVar19 | (register, 0x5200, 4) | ? | — | 1228 | 1564 | 336 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 876 | 1069 | 193 |
| fVar20 | (register, 0x5200, 4) | ? | — | 611 | 737 | 126 |
| fVar20 | (register, 0x5220, 4) | ? | — | 339 | 396 | 57 |
| GVar17 | (register, 0x50e0, 4) | ? | — | 536 | 1445 | 909 |
| GVar17 | (register, 0x50e0, 4) | ? | — | 510 | 1445 | 935 |
| GVar17 | (register, 0x50e0, 4) | ? | — | 831 | 1445 | 614 |
| GVar17 | (register, 0x50e0, 4) | ? | — | 1216 | 1445 | 229 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 1048 | 1195 | 147 |
| fVar18 | (register, 0x5140, 4) | ? | — | 797 | 836 | 39 |
| fVar18 | (register, 0x5200, 4) | ? | — | 333 | 453 | 120 |
| fVar23 | (register, 0x5180, 4) | ? | — | 1094 | 1193 | 99 |
| fVar23 | (register, 0x5240, 4) | ? | — | 375 | 483 | 108 |
| fVar23 | (register, 0x5240, 4) | ? | — | 623 | 692 | 69 |
| GVar24 | (register, 0x4058, 4) | ? | — | 550 | 1701 | 1151 |
| GVar24 | (register, 0x4058, 4) | ? | — | 1700 | 1701 | 1 |
| GVar24 | (register, 0x5240, 4) | ? | — | 843 | 1701 | 858 |
| GVar24 | (register, 0x52e0, 4) | ? | — | 1222 | 1701 | 479 |
| fVar21 | (register, 0x50e0, 4) | ? | — | 942 | 1115 | 173 |
| fVar21 | (register, 0x5220, 4) | ? | — | 456 | 501 | 45 |
| fVar21 | (register, 0x5220, 4) | ? | — | 617 | 752 | 135 |
| GVar22 | (register, 0x4060, 4) | ? | — | 546 | 1705 | 1159 |
| GVar22 | (register, 0x4060, 4) | ? | — | 1704 | 1705 | 1 |
| GVar22 | (register, 0x5220, 4) | ? | — | 838 | 1705 | 867 |
| GVar22 | (register, 0x5240, 4) | ? | — | 1220 | 1705 | 485 |
| GVar27 | (unique, 0x0, 4) | ? | — | 855 | 1713 | 858 |
| GVar27 | (register, 0x4048, 4) | ? | — | 534 | 1713 | 1179 |
| GVar27 | (register, 0x4048, 4) | ? | — | 1712 | 1713 | 1 |
| GVar27 | (register, 0x5280, 4) | ? | — | 1214 | 1713 | 499 |
| fVar28 | (register, 0x52a0, 4) | ? | — | 888 | 1053 | 165 |
| fVar25 | (register, 0x51a0, 4) | ? | — | 1154 | 1225 | 71 |
| fVar25 | (register, 0x5240, 4) | ? | — | 755 | 832 | 77 |
| fVar25 | (register, 0x5260, 4) | ? | — | 381 | 426 | 45 |
| fVar26 | (register, 0x5200, 4) | ? | — | 948 | 1117 | 169 |
| fVar26 | (register, 0x5260, 4) | ? | — | 432 | 509 | 77 |
| fVar26 | (register, 0x5260, 4) | ? | — | 629 | 770 | 141 |
| GVar31 | (register, 0x4068, 4) | ? | — | 552 | 1697 | 1145 |
| GVar31 | (register, 0x4068, 4) | ? | — | 1696 | 1697 | 1 |
| GVar31 | (register, 0x5220, 4) | ? | — | 1224 | 1697 | 473 |
| GVar31 | (register, 0x52a0, 4) | ? | — | 848 | 1697 | 849 |
| fVar32 | (register, 0x52c0, 4) | ? | — | 906 | 1077 | 171 |
| fVar29 | (register, 0x52a0, 4) | ? | — | 1178 | 1225 | 47 |
| GVar30 | (unique, 0x59b00, 4) | ? | — | 872 | 1721 | 849 |
| GVar30 | (register, 0x4070, 4) | ? | — | 554 | 1721 | 1167 |
| GVar30 | (register, 0x4070, 4) | ? | — | 1720 | 1721 | 1 |
| GVar30 | (register, 0x52a0, 4) | ? | — | 1226 | 1721 | 495 |
| fVar35 | (register, 0x52e0, 4) | ? | — | 912 | 994 | 82 |
| fVar36 | (register, 0x5220, 4) | ? | — | 954 | 1099 | 145 |
| fVar36 | (register, 0x5280, 4) | ? | — | 635 | 707 | 72 |
| fVar36 | (register, 0x5300, 4) | ? | — | 438 | 511 | 73 |
| GVar33 | (unique, 0x0, 4) | ? | — | 853 | 1709 | 856 |
| GVar33 | (register, 0x4040, 4) | ? | — | 544 | 1709 | 1165 |
| GVar33 | (register, 0x4040, 4) | ? | — | 1708 | 1709 | 1 |
| GVar33 | (register, 0x52c0, 4) | ? | — | 1218 | 1709 | 491 |
| fVar34 | (register, 0x5260, 4) | ? | — | 1172 | 1233 | 61 |
| fVar34 | (register, 0x52c0, 4) | ? | — | 743 | 810 | 67 |
| fVar39 | (register, 0x5320, 4) | ? | — | 924 | 1014 | 90 |
| fVar40 | (register, 0x5320, 4) | ? | — | 1088 | 1197 | 109 |
| fVar37 | (register, 0x5300, 4) | ? | — | 918 | 1085 | 167 |
| fVar38 | (register, 0x5240, 4) | ? | — | 882 | 974 | 92 |
| fVar38 | (register, 0x5280, 4) | ? | — | 773 | 863 | 90 |
| fVar38 | (register, 0x5320, 4) | ? | — | 444 | 513 | 69 |
| fVar43 | (register, 0x5240, 4) | ? | — | 1160 | 1219 | 59 |
| fVar43 | (register, 0x52a0, 4) | ? | — | 671 | 824 | 153 |
| fVar43 | (register, 0x5360, 4) | ? | — | 462 | 507 | 45 |
| fVar44 | (register, 0x5360, 4) | ? | — | 936 | 1058 | 122 |
| GVar41 | (unique, 0x0, 4) | ? | — | 857 | 1717 | 860 |
| GVar41 | (register, 0x4050, 4) | ? | — | 526 | 1717 | 1191 |
| GVar41 | (register, 0x4050, 4) | ? | — | 1716 | 1717 | 1 |
| GVar41 | (register, 0x5320, 4) | ? | — | 1206 | 1717 | 511 |
| fVar42 | (register, 0x5340, 4) | ? | — | 930 | 1117 | 187 |
| fVar47 | (register, 0x5280, 4) | ? | — | 900 | 1019 | 119 |
| fVar47 | (register, 0x53a0, 4) | ? | — | 761 | 861 | 100 |
| fVar48 | (register, 0x53c0, 4) | ? | — | 1166 | 1227 | 61 |
| fVar45 | (register, 0x5260, 4) | ? | — | 894 | 1058 | 164 |
| fVar45 | (register, 0x52c0, 4) | ? | — | 677 | 737 | 60 |
| fVar45 | (register, 0x53a0, 4) | ? | — | 468 | 513 | 45 |
| fVar46 | (register, 0x53a0, 4) | ? | — | 1134 | 1233 | 99 |
| fVar49 | (register, 0x5280, 4) | ? | — | 1110 | 1213 | 103 |
| fVar49 | (register, 0x53e0, 4) | ? | — | 785 | 859 | 74 |
| result | (register, 0x4000, 8) | ? | — | 1940 | 1977 | 37 |
| a | (register, 0x4008, 8) | ? | — | 1791 | 2033 | 242 |
| b | (register, 0x4010, 8) | ? | — | 1799 | 2027 | 228 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| result | GLfloat[4] * | 1 |
| a | GLfloat[4] * | 1 |
| b | GLfloat[4] * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| GVar3 | (register, 0x5000, 4) | 0x42f8d4 | STORE@0x42f8f0 |
| bVar1 | (register, 0x101, 1) | 0x42f62c | CBRANCH@0x42f62c |
| GVar7 | (register, 0x5040, 4) | 0x42f8d4 | STORE@0x42f8e0 |
| GVar5 | (register, 0x5020, 4) | 0x42f8d4 | STORE@0x42f8d4 |
| GVar11 | (register, 0x5080, 4) | 0x42f8d4 | STORE@0x42f8d8 |
| GVar9 | (register, 0x5060, 4) | 0x42f8d4 | STORE@0x42f8d4 |
| GVar15 | (register, 0x50c0, 4) | 0x42f8d4 | STORE@0x42f8e4 |
| GVar13 | (register, 0x50a0, 4) | 0x42f8d4 | STORE@0x42f8e0 |
| GVar19 | (register, 0x5200, 4) | 0x42f8d4 | STORE@0x42f8ec |
| GVar17 | (register, 0x50e0, 4) | 0x42f8d4 | STORE@0x42f8ec |
| GVar24 | (register, 0x4058, 4) | 0x42f8d4 | STORE@0x42f8f8 |
| GVar22 | (register, 0x4060, 4) | 0x42f8d4 | STORE@0x42f8f4 |
| GVar27 | (register, 0x4048, 4) | 0x42f8d4 | STORE@0x42f8e8 |
| GVar31 | (register, 0x4068, 4) | 0x42f8d4 | STORE@0x42f8f8 |
| GVar30 | (register, 0x4070, 4) | 0x42f8d4 | STORE@0x42f8fc |
| GVar33 | (register, 0x4040, 4) | 0x42f8d4 | STORE@0x42f8f4 |
| GVar41 | (register, 0x4050, 4) | 0x42f8d4 | STORE@0x42f8dc |

### SSA Def-Use Graph

Nodes: 142 | Edges: 563

## Decompiler AST

Nodes: 1277 | Edges: 1276

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42f608 | — |
| block_1 | BlockNode | B1 | 0x42f628 | — |
| block_2 | BlockNode | B2 | 0x42f628 | — |
| block_3 | BlockNode | B3 | 0x42f62c | — |
| block_4 | BlockNode | B4 | 0x42f630 | — |
| block_5 | BlockNode | B5 | 0x42f63c | — |
| block_6 | BlockNode | B6 | 0x42f648 | — |
| block_7 | BlockNode | B7 | 0x42f654 | — |
| block_8 | BlockNode | B8 | 0x42f660 | — |
| block_9 | BlockNode | B9 | 0x42f66c | — |
| block_10 | BlockNode | B10 | 0x42f674 | — |
| block_11 | BlockNode | B11 | 0x42f680 | — |
| block_12 | BlockNode | B12 | 0x42f68c | — |
| block_13 | BlockNode | B13 | 0x42f698 | — |
| block_14 | BlockNode | B14 | 0x42f6a4 | — |
| block_15 | BlockNode | B15 | 0x42f6b0 | — |
| block_16 | BlockNode | B16 | 0x42f6bc | — |
| block_17 | BlockNode | B17 | 0x42f914 | — |
| block_18 | BlockNode | B18 | 0x42f778 | — |
| block_19 | BlockNode | B19 | 0x42f8d4 | — |
| stmt_0 | StmtNode | load | 0x42f618 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42f618 | 1 |
| expr_3 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x42f618 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42f618 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004b, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x42f61c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x42f61c | 5 |
| expr_11 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42f61c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x42f624 | 7 |
| expr_15 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42f628 | 8 |
| expr_17 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x42f628 | 9 |
| expr_19 | ExprNode | None (ram, 0x42f62c, 1), (register, 0x101, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x42f628 | 10 |
| expr_21 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x42f628 | 11 |
| expr_23 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x42f628 | 12 |
| expr_25 | ExprNode | None (ram, 0x42f62c, 1), (unique, 0x10000029, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x42f628 | 13 |
| expr_27 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x42f628 | 14 |
| expr_29 | ExprNode | (unique, 0x10000029, 1) (unique, 0x1b500, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x42f62c | 15 |
| expr_31 | ExprNode | None (ram, 0x42f778, 1), (register, 0x101, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x42f62c | 16 |
| expr_33 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_34 | StmtNode | load | 0x42f630 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x42f630 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x42f630 | 19 |
| expr_39 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x42f630 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000073, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x42f634 | 21 |
| expr_43 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x42f638 | 22 |
| expr_45 | ExprNode | None (ram, 0x42f778, 1), (register, 0x101, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x42f640 | 23 |
| expr_47 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x42f644 | 24 |
| expr_49 | ExprNode | None (ram, 0x42f778, 1), (register, 0x101, 1) | — | — |
| stmt_50 | StmtNode | load | 0x42f648 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x42f648 | 26 |
| expr_53 | ExprNode | (unique, 0x10000083, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x42f648 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000083, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x42f64c | 28 |
| expr_57 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x42f650 | 29 |
| expr_59 | ExprNode | None (ram, 0x42f778, 1), (register, 0x101, 1) | — | — |
| stmt_60 | StmtNode | load | 0x42f654 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x42f654 | 31 |
| expr_63 | ExprNode | (unique, 0x10000093, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x42f654 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x42f654 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x42f658 | 34 |
| expr_69 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x42f65c | 35 |
| expr_71 | ExprNode | None (ram, 0x42f778, 1), (register, 0x101, 1) | — | — |
| stmt_72 | StmtNode | load | 0x42f660 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x42f660 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x42f660 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x42f660 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b3, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x42f664 | 40 |
| expr_81 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x42f668 | 41 |
| expr_83 | ExprNode | None (ram, 0x42f778, 1), (register, 0x101, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x42f66c | 42 |
| expr_85 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x3f800000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x42f670 | 43 |
| expr_87 | ExprNode | None (ram, 0x42f778, 1), (register, 0x101, 1) | — | — |
| stmt_88 | StmtNode | load | 0x42f674 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x42f674 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x42f674 | 46 |
| expr_93 | ExprNode | (unique, 0x100000cb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x42f678 | 47 |
| expr_95 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x42f67c | 48 |
| expr_97 | ExprNode | None (ram, 0x42f914, 1), (register, 0x101, 1) | — | — |
| stmt_98 | StmtNode | load | 0x42f680 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x42f680 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x42f680 | 51 |
| expr_103 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x42f680 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x42f684 | 53 |
| expr_107 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x42f688 | 54 |
| expr_109 | ExprNode | None (ram, 0x42f914, 1), (register, 0x101, 1) | — | — |
| stmt_110 | StmtNode | load | 0x42f68c | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x42f68c | 56 |
| expr_113 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x42f68c | 57 |
| expr_115 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x42f68c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x42f690 | 59 |
| expr_119 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x42f694 | 60 |
| expr_121 | ExprNode | None (ram, 0x42f914, 1), (register, 0x101, 1) | — | — |
| stmt_122 | StmtNode | load | 0x42f698 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x42f698 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x42f698 | 63 |
| expr_127 | ExprNode | (unique, 0x1000010b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x42f69c | 64 |
| expr_129 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x42f6a0 | 65 |
| expr_131 | ExprNode | None (ram, 0x42f914, 1), (register, 0x101, 1) | — | — |
| stmt_132 | StmtNode | load | 0x42f6a4 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x42f6a4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000113, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x42f6a4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x42f6a4 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x42f6a8 | 70 |
| expr_141 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x42f6ac | 71 |
| expr_143 | ExprNode | None (ram, 0x42f914, 1), (register, 0x101, 1) | — | — |
| stmt_144 | StmtNode | load | 0x42f6b0 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x42f6b0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x42f6b0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x42f6b0 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000133, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x42f6b4 | 76 |
| expr_153 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x42f6b8 | 77 |
| expr_155 | ExprNode | None (ram, 0x42f914, 1), (register, 0x101, 1) | — | — |
| stmt_156 | StmtNode | load | 0x42f6bc | 78 |
| expr_157 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_158 | StmtNode | load | 0x42f6bc | 79 |
| expr_159 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x42f6bc | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x42f6bc | 81 |
| expr_163 | ExprNode | (unique, 0x1000014b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x42f6bc | 82 |
| expr_165 | ExprNode | (unique, 0x10000153, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x42f6bc | 83 |
| expr_167 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x42f6bc | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000015b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | load | 0x42f6c0 | 85 |
| expr_171 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x42f6c0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x42f6c0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x42f6c0 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000173, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | load | 0x42f6c4 | 89 |
| expr_179 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1000018b, 8) | — | — |
| stmt_180 | StmtNode | load | 0x42f6c4 | 90 |
| expr_181 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x42f6c4 | 91 |
| expr_183 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x42f6c4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000018b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x42f6c4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000193, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x42f6c4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x42f6c4 | 95 |
| expr_191 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000019b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | load | 0x42f6c8 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_194 | StmtNode | load | 0x42f6c8 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x42f6c8 | 98 |
| expr_197 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x42f6c8 | 99 |
| expr_199 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x42f6c8 | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001b3, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | load | 0x42f6cc | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_204 | StmtNode | load | 0x42f6cc | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x42f6cc | 103 |
| expr_207 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x42f6cc | 104 |
| expr_209 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x42f6cc | 105 |
| expr_211 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001cb, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x42f6d0 | 106 |
| expr_213 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x42f6d0 | 107 |
| expr_215 | ExprNode | (unique, 0x100001db, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x42f6d0 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001db, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x42f6d4 | 109 |
| expr_219 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x100001f3, 8) | — | — |
| stmt_220 | StmtNode | load | 0x42f6d4 | 110 |
| expr_221 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x42f6d4 | 111 |
| expr_223 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x42f6d4 | 112 |
| expr_225 | ExprNode | (unique, 0x100001f3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x42f6d4 | 113 |
| expr_227 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x42f6d4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x42f6d4 | 115 |
| expr_231 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000203, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x42f6d8 | 116 |
| expr_233 | ExprNode | (register, 0x52c0, 4) (register, 0x5080, 4), (register, 0x5220, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x42f6dc | 117 |
| expr_235 | ExprNode | (register, 0x52e0, 4) (register, 0x50a0, 4), (register, 0x5220, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x42f6e0 | 118 |
| expr_237 | ExprNode | (register, 0x5220, 4) (register, 0x50e0, 4), (register, 0x5220, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x42f6e4 | 119 |
| expr_239 | ExprNode | (register, 0x5280, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x42f6e8 | 120 |
| expr_241 | ExprNode | (register, 0x52a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x42f6ec | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x42f6f0 | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5260, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x42f6f4 | 123 |
| expr_247 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5260, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x42f6f8 | 124 |
| expr_249 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5260, 4) | — | — |
| stmt_250 | StmtNode | load | 0x42f6fc | 125 |
| expr_251 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1000021b, 8) | — | — |
| stmt_252 | StmtNode | load | 0x42f6fc | 126 |
| expr_253 | ExprNode | (register, 0x5300, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x42f6fc | 127 |
| expr_255 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x42f6fc | 128 |
| expr_257 | ExprNode | (unique, 0x1000021b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x42f6fc | 129 |
| expr_259 | ExprNode | (unique, 0x10000223, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x42f6fc | 130 |
| expr_261 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x42f6fc | 131 |
| expr_263 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000022b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | load | 0x42f700 | 132 |
| expr_265 | ExprNode | (register, 0x5320, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x42f700 | 133 |
| expr_267 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x42f700 | 134 |
| expr_269 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x42f700 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000243, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x42f704 | 136 |
| expr_273 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x42f704 | 137 |
| expr_275 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x42f708 | 138 |
| expr_277 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x42f708 | 139 |
| expr_279 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x42f70c | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x42f70c | 141 |
| expr_283 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_284 | StmtNode | load | 0x42f710 | 142 |
| expr_285 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x42f710 | 143 |
| expr_287 | ExprNode | (unique, 0x10000253, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x42f710 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000253, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | load | 0x42f714 | 145 |
| expr_291 | ExprNode | (register, 0x5360, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x42f714 | 146 |
| expr_293 | ExprNode | (unique, 0x10000263, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x42f714 | 147 |
| expr_295 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x42f714 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026b, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | load | 0x42f718 | 149 |
| expr_299 | ExprNode | (register, 0x53a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x42f718 | 150 |
| expr_301 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x42f718 | 151 |
| expr_303 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x42f718 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000283, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x42f71c | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x42f71c | 154 |
| expr_309 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x42f720 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x42f720 | 156 |
| expr_313 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x42f724 | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x42f724 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x42f728 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5040, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x42f728 | 160 |
| expr_321 | ExprNode | (register, 0x5340, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x42f72c | 161 |
| expr_323 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5060, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x42f72c | 162 |
| expr_325 | ExprNode | (register, 0x5380, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x42f730 | 163 |
| expr_327 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x50c0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x42f730 | 164 |
| expr_329 | ExprNode | (register, 0x5240, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x42f734 | 165 |
| expr_331 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x42f738 | 166 |
| expr_333 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x42f73c | 167 |
| expr_335 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x42f740 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x42f744 | 169 |
| expr_339 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x42f748 | 170 |
| expr_341 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x42f74c | 171 |
| expr_343 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5260, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x42f74c | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x42f750 | 173 |
| expr_347 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x5220, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x42f750 | 174 |
| expr_349 | ExprNode | (register, 0x5060, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x42f754 | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (register, 0x5320, 4), (register, 0x5220, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x42f754 | 176 |
| expr_353 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x42f758 | 177 |
| expr_355 | ExprNode | (unique, 0x176400, 4) (register, 0x5360, 4), (register, 0x5260, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x42f758 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x42f75c | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x5360, 4), (register, 0x5300, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x42f75c | 180 |
| expr_361 | ExprNode | (register, 0x50a0, 4) (register, 0x52e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x42f760 | 181 |
| expr_363 | ExprNode | (unique, 0x176400, 4) (register, 0x5360, 4), (register, 0x5320, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x42f760 | 182 |
| expr_365 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x42f764 | 183 |
| expr_367 | ExprNode | (unique, 0x176400, 4) (register, 0x53a0, 4), (register, 0x5260, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x42f764 | 184 |
| expr_369 | ExprNode | (register, 0x50e0, 4) (register, 0x5340, 4), (unique, 0x176400, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x42f768 | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x53a0, 4), (register, 0x5300, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x42f768 | 186 |
| expr_373 | ExprNode | (register, 0x5200, 4) (register, 0x5380, 4), (unique, 0x176400, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x42f76c | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (register, 0x53a0, 4), (register, 0x5320, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x42f76c | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x42f770 | 189 |
| expr_379 | ExprNode | (register, 0x4070, 4) (const, 0x3f800000, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x42f774 | 190 |
| expr_381 | ExprNode | None (ram, 0x42f8d4, 1) | — | — |
| stmt_382 | StmtNode | load | 0x42f778 | 191 |
| expr_383 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000293, 8) | — | — |
| stmt_384 | StmtNode | load | 0x42f778 | 192 |
| expr_385 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x42f778 | 193 |
| expr_387 | ExprNode | (unique, 0x10000293, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x42f778 | 194 |
| expr_389 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x42f778 | 195 |
| expr_391 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000029b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | load | 0x42f77c | 196 |
| expr_393 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x100002b3, 8) | — | — |
| stmt_394 | StmtNode | load | 0x42f77c | 197 |
| expr_395 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x42f77c | 198 |
| expr_397 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x42f77c | 199 |
| expr_399 | ExprNode | (unique, 0x100002b3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x42f77c | 200 |
| expr_401 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x42f77c | 201 |
| expr_403 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x42f77c | 202 |
| expr_405 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002c3, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | load | 0x42f780 | 203 |
| expr_407 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x42f780 | 204 |
| expr_409 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x42f780 | 205 |
| expr_411 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x42f780 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002db, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | load | 0x42f784 | 207 |
| expr_415 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0x100002f3, 8) | — | — |
| stmt_416 | StmtNode | load | 0x42f784 | 208 |
| expr_417 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x42f784 | 209 |
| expr_419 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x42f784 | 210 |
| expr_421 | ExprNode | (unique, 0x100002f3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x42f784 | 211 |
| expr_423 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x42f784 | 212 |
| expr_425 | ExprNode | (unique, 0x10000303, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x42f784 | 213 |
| expr_427 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000303, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | load | 0x42f788 | 214 |
| expr_429 | ExprNode | (register, 0x5300, 4) (const, 0x1b1, 4), (unique, 0x1000031b, 8) | — | — |
| stmt_430 | StmtNode | load | 0x42f788 | 215 |
| expr_431 | ExprNode | (register, 0x5320, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x42f788 | 216 |
| expr_433 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x42f788 | 217 |
| expr_435 | ExprNode | (unique, 0x1000031b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x42f788 | 218 |
| expr_437 | ExprNode | (unique, 0x10000323, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x42f788 | 219 |
| expr_439 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000323, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x42f788 | 220 |
| expr_441 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000032b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | load | 0x42f78c | 221 |
| expr_443 | ExprNode | (register, 0x5340, 4) (const, 0x1b1, 4), (unique, 0x10000343, 8) | — | — |
| stmt_444 | StmtNode | load | 0x42f78c | 222 |
| expr_445 | ExprNode | (register, 0x5360, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x42f78c | 223 |
| expr_447 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x42f78c | 224 |
| expr_449 | ExprNode | (unique, 0x10000343, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x42f78c | 225 |
| expr_451 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x42f78c | 226 |
| expr_453 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x42f78c | 227 |
| expr_455 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000353, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | load | 0x42f790 | 228 |
| expr_457 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000363, 8) | — | — |
| stmt_458 | StmtNode | load | 0x42f790 | 229 |
| expr_459 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x42f790 | 230 |
| expr_461 | ExprNode | (unique, 0x10000363, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x42f790 | 231 |
| expr_463 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x42f790 | 232 |
| expr_465 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000036b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_466 | StmtNode | load | 0x42f794 | 233 |
| expr_467 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x42f794 | 234 |
| expr_469 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x42f794 | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037b, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x42f798 | 236 |
| expr_473 | ExprNode | (register, 0x5380, 4) (register, 0x52a0, 4), (register, 0x5240, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x42f79c | 237 |
| expr_475 | ExprNode | (register, 0x53a0, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x42f7a0 | 238 |
| expr_477 | ExprNode | (register, 0x53c0, 4) (register, 0x5240, 4), (register, 0x5280, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x42f7a4 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42f618 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x42f618 | (unique, 0x10000043, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x42f618 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 3 | 0x42f618 | (unique, 0xc000, 8) = ptradd((unique, 0x1000004b, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004b, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 4 | 0x42f61c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x42f61c | (unique, 0x1000005b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x42f61c | (unique, 0xc000, 8) = ptradd((unique, 0x1000005b, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 7 | 0x42f624 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 8 | 0x42f628 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x42f628 | if ((register, 0x101, 1)) goto (ram, 0x42f62c, 1) |  | (ram, 0x42f62c, 1), (register, 0x101, 1) | inferred |
| 10 | 0x42f628 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x42f628 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 12 | 0x42f628 | if ((unique, 0x10000029, 1)) goto (ram, 0x42f62c, 1) |  | (ram, 0x42f62c, 1), (unique, 0x10000029, 1) | inferred |
| 13 | 0x42f628 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x42f628 | (unique, 0x10000029, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000029, 1) | (unique, 0x1b500, 1) | inferred |
| 15 | 0x42f62c | if ((register, 0x101, 1)) goto (ram, 0x42f778, 1) |  | (ram, 0x42f778, 1), (register, 0x101, 1) | inferred |
| 16 | 0x42f62c | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 17 | 0x42f630 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x42f630 | (unique, 0x1000006b, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 19 | 0x42f630 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x42f630 | (unique, 0xc000, 8) = ptradd((unique, 0x10000073, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000073, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 21 | 0x42f634 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 22 | 0x42f638 | if ((register, 0x101, 1)) goto (ram, 0x42f778, 1) |  | (ram, 0x42f778, 1), (register, 0x101, 1) | inferred |
| 23 | 0x42f640 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 24 | 0x42f644 | if ((register, 0x101, 1)) goto (ram, 0x42f778, 1) |  | (ram, 0x42f778, 1), (register, 0x101, 1) | inferred |
| 25 | 0x42f648 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x42f648 | (unique, 0x10000083, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 27 | 0x42f648 | (unique, 0xc000, 8) = ptradd((unique, 0x10000083, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000083, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 28 | 0x42f64c | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 29 | 0x42f650 | if ((register, 0x101, 1)) goto (ram, 0x42f778, 1) |  | (ram, 0x42f778, 1), (register, 0x101, 1) | inferred |
| 30 | 0x42f654 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x42f654 | (unique, 0x10000093, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000093, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 32 | 0x42f654 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 33 | 0x42f654 | (unique, 0xc000, 8) = ptradd((unique, 0x1000009b, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 34 | 0x42f658 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 35 | 0x42f65c | if ((register, 0x101, 1)) goto (ram, 0x42f778, 1) |  | (ram, 0x42f778, 1), (register, 0x101, 1) | inferred |
| 36 | 0x42f660 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x42f660 | (unique, 0x100000ab, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ab, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 38 | 0x42f660 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 39 | 0x42f660 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b3, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b3, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 40 | 0x42f664 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 41 | 0x42f668 | if ((register, 0x101, 1)) goto (ram, 0x42f778, 1) |  | (ram, 0x42f778, 1), (register, 0x101, 1) | inferred |
| 42 | 0x42f66c | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 43 | 0x42f670 | if ((register, 0x101, 1)) goto (ram, 0x42f778, 1) |  | (ram, 0x42f778, 1), (register, 0x101, 1) | inferred |
| 44 | 0x42f674 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 45 | 0x42f674 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 46 | 0x42f674 | (unique, 0x100000cb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x42f678 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x42f67c | if ((register, 0x101, 1)) goto (ram, 0x42f914, 1) |  | (ram, 0x42f914, 1), (register, 0x101, 1) | inferred |
| 49 | 0x42f680 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x42f680 | (unique, 0x100000d3, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000d3, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 51 | 0x42f680 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 52 | 0x42f680 | (unique, 0xc000, 8) = ptradd((unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 53 | 0x42f684 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 54 | 0x42f688 | if ((register, 0x101, 1)) goto (ram, 0x42f914, 1) |  | (ram, 0x42f914, 1), (register, 0x101, 1) | inferred |
| 55 | 0x42f68c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x42f68c | (unique, 0x100000eb, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000eb, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 57 | 0x42f68c | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 58 | 0x42f68c | (unique, 0xc000, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 59 | 0x42f690 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 60 | 0x42f694 | if ((register, 0x101, 1)) goto (ram, 0x42f914, 1) |  | (ram, 0x42f914, 1), (register, 0x101, 1) | inferred |
| 61 | 0x42f698 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 62 | 0x42f698 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 63 | 0x42f698 | (unique, 0x1000010b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x42f69c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 65 | 0x42f6a0 | if ((register, 0x101, 1)) goto (ram, 0x42f914, 1) |  | (ram, 0x42f914, 1), (register, 0x101, 1) | inferred |
| 66 | 0x42f6a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x42f6a4 | (unique, 0x10000113, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000113, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 68 | 0x42f6a4 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 69 | 0x42f6a4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 70 | 0x42f6a8 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 71 | 0x42f6ac | if ((register, 0x101, 1)) goto (ram, 0x42f914, 1) |  | (ram, 0x42f914, 1), (register, 0x101, 1) | inferred |
| 72 | 0x42f6b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x42f6b0 | (unique, 0x1000012b, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000012b, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 74 | 0x42f6b0 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 75 | 0x42f6b0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000133, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000133, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 76 | 0x42f6b4 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 77 | 0x42f6b8 | if ((register, 0x101, 1)) goto (ram, 0x42f914, 1) |  | (ram, 0x42f914, 1), (register, 0x101, 1) | inferred |
| 78 | 0x42f6bc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 79 | 0x42f6bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 80 | 0x42f6bc | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 81 | 0x42f6bc | (unique, 0x1000014b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 82 | 0x42f6bc | (unique, 0x10000153, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000153, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 83 | 0x42f6bc | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 84 | 0x42f6bc | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000015b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000015b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 85 | 0x42f6c0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x42f6c0 | (unique, 0x1000016b, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000016b, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 87 | 0x42f6c0 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 88 | 0x42f6c0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000173, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000173, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 89 | 0x42f6c4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1000018b, 8) | exact |
| 90 | 0x42f6c4 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 91 | 0x42f6c4 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 92 | 0x42f6c4 | (unique, 0x1000018b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 93 | 0x42f6c4 | (unique, 0x10000193, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000193, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 94 | 0x42f6c4 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 95 | 0x42f6c4 | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000019b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000019b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 96 | 0x42f6c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 97 | 0x42f6c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 98 | 0x42f6c8 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 99 | 0x42f6c8 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 100 | 0x42f6c8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100001b3, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001b3, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 101 | 0x42f6cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 102 | 0x42f6cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x42f6cc | (unique, 0x100001c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x42f6cc | (unique, 0x100001cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 105 | 0x42f6cc | (unique, 0x1a2300, 8) = ptradd((unique, 0x100001cb, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001cb, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 106 | 0x42f6d0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x42f6d0 | (unique, 0x100001db, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x42f6d0 | (unique, 0xc000, 8) = ptradd((unique, 0x100001db, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001db, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 109 | 0x42f6d4 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x100001f3, 8) | exact |
| 110 | 0x42f6d4 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 111 | 0x42f6d4 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 112 | 0x42f6d4 | (unique, 0x100001f3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 113 | 0x42f6d4 | (unique, 0x100001fb, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001fb, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 114 | 0x42f6d4 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 115 | 0x42f6d4 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000203, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000203, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 116 | 0x42f6d8 | (register, 0x52c0, 4) = float_mult((register, 0x5080, 4), (register, 0x5220, 4)) | (register, 0x52c0, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 117 | 0x42f6dc | (register, 0x52e0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5220, 4)) | (register, 0x52e0, 4) | (register, 0x50a0, 4), (register, 0x5220, 4) | inferred |
| 118 | 0x42f6e0 | (register, 0x5220, 4) = float_mult((register, 0x50e0, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x50e0, 4), (register, 0x5220, 4) | inferred |
| 119 | 0x42f6e4 | (register, 0x5280, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5280, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x42f6e8 | (register, 0x52a0, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x52a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 121 | 0x42f6ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 122 | 0x42f6f0 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5260, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5260, 4) | inferred |
| 123 | 0x42f6f4 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5260, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5260, 4) | inferred |
| 124 | 0x42f6f8 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5260, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5260, 4) | inferred |
| 125 | 0x42f6fc | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1000021b, 8) | exact |
| 126 | 0x42f6fc | (register, 0x5300, 4) = *((const, 0x1b1, 4)) | (register, 0x5300, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 127 | 0x42f6fc | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 128 | 0x42f6fc | (unique, 0x1000021b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 129 | 0x42f6fc | (unique, 0x10000223, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000223, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 130 | 0x42f6fc | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 131 | 0x42f6fc | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000022b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000022b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 132 | 0x42f700 | (register, 0x5320, 4) = *((const, 0x1b1, 4)) | (register, 0x5320, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x42f700 | (unique, 0x1000023b, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000023b, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 134 | 0x42f700 | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 135 | 0x42f700 | (unique, 0xc000, 8) = ptradd((unique, 0x10000243, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000243, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 136 | 0x42f704 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 137 | 0x42f704 | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 138 | 0x42f708 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 139 | 0x42f708 | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 140 | 0x42f70c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 141 | 0x42f70c | (register, 0x5200, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 142 | 0x42f710 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x42f710 | (unique, 0x10000253, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 144 | 0x42f710 | (unique, 0xc000, 8) = ptradd((unique, 0x10000253, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000253, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 145 | 0x42f714 | (register, 0x5360, 4) = *((const, 0x1b1, 4)) | (register, 0x5360, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x42f714 | (unique, 0x10000263, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000263, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 147 | 0x42f714 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 148 | 0x42f714 | (unique, 0xc000, 8) = ptradd((unique, 0x1000026b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 149 | 0x42f718 | (register, 0x53a0, 4) = *((const, 0x1b1, 4)) | (register, 0x53a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x42f718 | (unique, 0x1000027b, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000027b, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 151 | 0x42f718 | (unique, 0x10000283, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 152 | 0x42f718 | (unique, 0xc000, 8) = ptradd((unique, 0x10000283, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000283, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 153 | 0x42f71c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 154 | 0x42f71c | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x42f720 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x42f720 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x42f724 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x42f724 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x42f728 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5040, 4) | inferred |
| 160 | 0x42f728 | (register, 0x5340, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5340, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x42f72c | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5060, 4) | inferred |
| 162 | 0x42f72c | (register, 0x5380, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5380, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 163 | 0x42f730 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 164 | 0x42f730 | (register, 0x5240, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 165 | 0x42f734 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 166 | 0x42f738 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x42f73c | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 168 | 0x42f740 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 169 | 0x42f744 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 170 | 0x42f748 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 171 | 0x42f74c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5260, 4) | inferred |
| 172 | 0x42f74c | (register, 0x5020, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 173 | 0x42f750 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5220, 4) | inferred |
| 174 | 0x42f750 | (register, 0x5060, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 175 | 0x42f754 | (unique, 0x176400, 4) = float_mult((register, 0x5320, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5320, 4), (register, 0x5220, 4) | inferred |
| 176 | 0x42f754 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x42f758 | (unique, 0x176400, 4) = float_mult((register, 0x5360, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5360, 4), (register, 0x5260, 4) | inferred |
| 178 | 0x42f758 | (register, 0x5040, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 179 | 0x42f75c | (unique, 0x176400, 4) = float_mult((register, 0x5360, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x5360, 4), (register, 0x5300, 4) | inferred |
| 180 | 0x42f75c | (register, 0x50a0, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x42f760 | (unique, 0x176400, 4) = float_mult((register, 0x5360, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x5360, 4), (register, 0x5320, 4) | inferred |
| 182 | 0x42f760 | (register, 0x50c0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 183 | 0x42f764 | (unique, 0x176400, 4) = float_mult((register, 0x53a0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x53a0, 4), (register, 0x5260, 4) | inferred |
| 184 | 0x42f764 | (register, 0x50e0, 4) = float_add((register, 0x5340, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5340, 4), (unique, 0x176400, 4) | inferred |
| 185 | 0x42f768 | (unique, 0x176400, 4) = float_mult((register, 0x53a0, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x53a0, 4), (register, 0x5300, 4) | inferred |
| 186 | 0x42f768 | (register, 0x5200, 4) = float_add((register, 0x5380, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5380, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x42f76c | (unique, 0x176400, 4) = float_mult((register, 0x53a0, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x53a0, 4), (register, 0x5320, 4) | inferred |
| 188 | 0x42f76c | (register, 0x5000, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x42f770 | (register, 0x4070, 4) = copy((const, 0x3f800000, 4)) | (register, 0x4070, 4) | (const, 0x3f800000, 4) | inferred |
| 190 | 0x42f774 | branch((ram, 0x42f8d4, 1)) |  | (ram, 0x42f8d4, 1) | inferred |
| 191 | 0x42f778 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000293, 8) | exact |
| 192 | 0x42f778 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 193 | 0x42f778 | (unique, 0x10000293, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 194 | 0x42f778 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 195 | 0x42f778 | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000029b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000029b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 196 | 0x42f77c | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x100002b3, 8) | exact |
| 197 | 0x42f77c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 198 | 0x42f77c | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 199 | 0x42f77c | (unique, 0x100002b3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 200 | 0x42f77c | (unique, 0x100002bb, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002bb, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 201 | 0x42f77c | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 202 | 0x42f77c | (unique, 0x1a2300, 8) = ptradd((unique, 0x100002c3, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002c3, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 203 | 0x42f780 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x42f780 | (unique, 0x100002d3, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002d3, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 205 | 0x42f780 | (unique, 0x100002db, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 206 | 0x42f780 | (unique, 0xc000, 8) = ptradd((unique, 0x100002db, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002db, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 207 | 0x42f784 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0x100002f3, 8) | exact |
| 208 | 0x42f784 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 209 | 0x42f784 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 210 | 0x42f784 | (unique, 0x100002f3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 211 | 0x42f784 | (unique, 0x100002fb, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002fb, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 212 | 0x42f784 | (unique, 0x10000303, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 213 | 0x42f784 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000303, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000303, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 214 | 0x42f788 | (register, 0x5300, 4) = *((const, 0x1b1, 4)) | (register, 0x5300, 4) | (const, 0x1b1, 4), (unique, 0x1000031b, 8) | exact |
| 215 | 0x42f788 | (register, 0x5320, 4) = *((const, 0x1b1, 4)) | (register, 0x5320, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 216 | 0x42f788 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 217 | 0x42f788 | (unique, 0x1000031b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 218 | 0x42f788 | (unique, 0x10000323, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000323, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 219 | 0x42f788 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 220 | 0x42f788 | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000032b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000032b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 221 | 0x42f78c | (register, 0x5340, 4) = *((const, 0x1b1, 4)) | (register, 0x5340, 4) | (const, 0x1b1, 4), (unique, 0x10000343, 8) | exact |
| 222 | 0x42f78c | (register, 0x5360, 4) = *((const, 0x1b1, 4)) | (register, 0x5360, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 223 | 0x42f78c | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 224 | 0x42f78c | (unique, 0x10000343, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 225 | 0x42f78c | (unique, 0x1000034b, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000034b, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 226 | 0x42f78c | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 227 | 0x42f78c | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000353, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000353, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 228 | 0x42f790 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000363, 8) | exact |
| 229 | 0x42f790 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 230 | 0x42f790 | (unique, 0x10000363, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 231 | 0x42f790 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 232 | 0x42f790 | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000036b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000036b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 233 | 0x42f794 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x42f794 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 235 | 0x42f794 | (unique, 0xc000, 8) = ptradd((unique, 0x1000037b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 236 | 0x42f798 | (register, 0x5380, 4) = float_mult((register, 0x52a0, 4), (register, 0x5240, 4)) | (register, 0x5380, 4) | (register, 0x52a0, 4), (register, 0x5240, 4) | inferred |
| 237 | 0x42f79c | (register, 0x53a0, 4) = float_mult((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x53a0, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 238 | 0x42f7a0 | (register, 0x53c0, 4) = float_mult((register, 0x5240, 4), (register, 0x5280, 4)) | (register, 0x53c0, 4) | (register, 0x5240, 4), (register, 0x5280, 4) | inferred |
| 239 | 0x42f7a4 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (register, 0x5020, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5020, 4) | inferred |
| 240 | 0x42f7a8 | (register, 0x53e0, 4) = float_mult((register, 0x52a0, 4), (register, 0x52e0, 4)) | (register, 0x53e0, 4) | (register, 0x52a0, 4), (register, 0x52e0, 4) | inferred |
| 241 | 0x42f7ac | (register, 0x5100, 4) = float_mult((register, 0x5260, 4), (register, 0x52e0, 4)) | (register, 0x5100, 4) | (register, 0x5260, 4), (register, 0x52e0, 4) | inferred |
| 242 | 0x42f7b0 | (register, 0x5120, 4) = float_mult((register, 0x5280, 4), (register, 0x52e0, 4)) | (register, 0x5120, 4) | (register, 0x5280, 4), (register, 0x52e0, 4) | inferred |
| 243 | 0x42f7b4 | (register, 0x52e0, 4) = float_mult((register, 0x5020, 4), (register, 0x52e0, 4)) | (register, 0x52e0, 4) | (register, 0x5020, 4), (register, 0x52e0, 4) | inferred |
| 244 | 0x42f7b8 | (register, 0x5140, 4) = float_mult((register, 0x52a0, 4), (register, 0x5320, 4)) | (register, 0x5140, 4) | (register, 0x52a0, 4), (register, 0x5320, 4) | inferred |
| 245 | 0x42f7bc | (register, 0x5160, 4) = float_mult((register, 0x5260, 4), (register, 0x5320, 4)) | (register, 0x5160, 4) | (register, 0x5260, 4), (register, 0x5320, 4) | inferred |
| 246 | 0x42f7c0 | (register, 0x5180, 4) = float_mult((register, 0x5280, 4), (register, 0x5320, 4)) | (register, 0x5180, 4) | (register, 0x5280, 4), (register, 0x5320, 4) | inferred |
| 247 | 0x42f7c4 | (register, 0x5320, 4) = float_mult((register, 0x5020, 4), (register, 0x5320, 4)) | (register, 0x5320, 4) | (register, 0x5020, 4), (register, 0x5320, 4) | inferred |
| 248 | 0x42f7c8 | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (register, 0x5360, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x5360, 4) | inferred |
| 249 | 0x42f7cc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5360, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5360, 4) | inferred |
| 250 | 0x42f7d0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 251 | 0x42f7d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 252 | 0x42f7d0 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 253 | 0x42f7d0 | (unique, 0x1000039b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 254 | 0x42f7d0 | (unique, 0xef00, 8) = ptradd((unique, 0x1000038b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000038b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 255 | 0x42f7d0 | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000039b, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000039b, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 256 | 0x42f7d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003b3, 8) | exact |
| 257 | 0x42f7d4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 258 | 0x42f7d4 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 259 | 0x42f7d4 | (unique, 0x100003b3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 260 | 0x42f7d4 | (unique, 0x100003bb, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100003bb, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 261 | 0x42f7d4 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 262 | 0x42f7d4 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100003c3, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003c3, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 263 | 0x42f7d8 | (register, 0x52a0, 4) = float_mult((register, 0x52a0, 4), (register, 0x5360, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x5360, 4) | inferred |
| 264 | 0x42f7dc | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5360, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5360, 4) | inferred |
| 265 | 0x42f7e0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 266 | 0x42f7e0 | (register, 0x5360, 4) = float_add((register, 0x5380, 4), (unique, 0x176400, 4)) | (register, 0x5360, 4) | (register, 0x5380, 4), (unique, 0x176400, 4) | inferred |
| 267 | 0x42f7e4 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 268 | 0x42f7e4 | (register, 0x5380, 4) = float_add((register, 0x53a0, 4), (unique, 0x176400, 4)) | (register, 0x5380, 4) | (register, 0x53a0, 4), (unique, 0x176400, 4) | inferred |
| 269 | 0x42f7e8 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50c0, 4) | inferred |
| 270 | 0x42f7e8 | (register, 0x53a0, 4) = float_add((register, 0x53c0, 4), (unique, 0x176400, 4)) | (register, 0x53a0, 4) | (register, 0x53c0, 4), (unique, 0x176400, 4) | inferred |
| 271 | 0x42f7ec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 272 | 0x42f7ec | (register, 0x50c0, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 273 | 0x42f7f0 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x50e0, 4) | inferred |
| 274 | 0x42f7f0 | (register, 0x53e0, 4) = float_add((register, 0x53e0, 4), (unique, 0x176400, 4)) | (register, 0x53e0, 4) | (register, 0x53e0, 4), (unique, 0x176400, 4) | inferred |
| 275 | 0x42f7f4 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5200, 4) | inferred |
| 276 | 0x42f7f4 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 277 | 0x42f7f8 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5220, 4) | inferred |
| 278 | 0x42f7f8 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 279 | 0x42f7fc | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5000, 4) | inferred |
| 280 | 0x42f7fc | (register, 0x52c0, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 281 | 0x42f800 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x50e0, 4) | inferred |
| 282 | 0x42f800 | (register, 0x52e0, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 283 | 0x42f804 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5200, 4) | inferred |
| 284 | 0x42f804 | (register, 0x5140, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 285 | 0x42f808 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5220, 4) | inferred |
| 286 | 0x42f808 | (register, 0x5160, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 287 | 0x42f80c | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5000, 4) | inferred |
| 288 | 0x42f80c | (register, 0x5300, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 289 | 0x42f810 | (register, 0x5320, 4) = *((const, 0x1b1, 4)) | (register, 0x5320, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 290 | 0x42f810 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 291 | 0x42f810 | (unique, 0x100003d3, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100003d3, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 292 | 0x42f810 | (unique, 0x100003db, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 293 | 0x42f810 | (unique, 0x100003eb, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100003eb, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 294 | 0x42f810 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100003eb, 8), (const, 0x0, 8) | inferred |
| 295 | 0x42f810 | (unique, 0xef00, 8) = ptradd((unique, 0x100003db, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100003db, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 296 | 0x42f810 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100003f3, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003f3, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 297 | 0x42f814 | (unique, 0x176400, 4) = float_mult((register, 0x5340, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5340, 4), (register, 0x5220, 4) | inferred |
| 298 | 0x42f814 | (register, 0x5220, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 299 | 0x42f818 | (unique, 0x176400, 4) = float_mult((register, 0x5340, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5340, 4), (register, 0x5000, 4) | inferred |
| 300 | 0x42f818 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 301 | 0x42f81c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 302 | 0x42f81c | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 303 | 0x42f81c | (unique, 0x10000403, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000403, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 304 | 0x42f81c | (unique, 0x1000040b, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 305 | 0x42f81c | (unique, 0x1000041b, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000041b, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 306 | 0x42f81c | (unique, 0x10000423, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 307 | 0x42f81c | (unique, 0xef00, 8) = ptradd((unique, 0x1000040b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000040b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 308 | 0x42f81c | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000423, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000423, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 309 | 0x42f820 | (unique, 0x176400, 4) = float_mult((register, 0x5340, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5340, 4), (register, 0x50e0, 4) | inferred |
| 310 | 0x42f820 | (register, 0x50e0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 311 | 0x42f824 | (unique, 0x176400, 4) = float_mult((register, 0x5340, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5340, 4), (register, 0x5200, 4) | inferred |
| 312 | 0x42f824 | (register, 0x5200, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 313 | 0x42f828 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 314 | 0x42f828 | (register, 0x5340, 4) = float_add((register, 0x5360, 4), (unique, 0x176400, 4)) | (register, 0x5340, 4) | (register, 0x5360, 4), (unique, 0x176400, 4) | inferred |
| 315 | 0x42f82c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 316 | 0x42f82c | (register, 0x5360, 4) = float_add((register, 0x5380, 4), (unique, 0x176400, 4)) | (register, 0x5360, 4) | (register, 0x5380, 4), (unique, 0x176400, 4) | inferred |
| 317 | 0x42f830 | (unique, 0x176400, 4) = float_mult((register, 0x5320, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5320, 4), (register, 0x5080, 4) | inferred |
| 318 | 0x42f830 | (register, 0x5380, 4) = float_add((register, 0x53a0, 4), (unique, 0x176400, 4)) | (register, 0x5380, 4) | (register, 0x53a0, 4), (unique, 0x176400, 4) | inferred |
| 319 | 0x42f834 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5080, 4) | inferred |
| 320 | 0x42f834 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 321 | 0x42f838 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 322 | 0x42f838 | (register, 0x53a0, 4) = *((const, 0x1b1, 4)) | (register, 0x53a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 323 | 0x42f838 | (unique, 0x10000433, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000433, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 324 | 0x42f838 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 325 | 0x42f838 | (unique, 0x1000044b, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000044b, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 326 | 0x42f838 | (unique, 0x10000453, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 327 | 0x42f838 | (unique, 0xef00, 8) = ptradd((unique, 0x1000043b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000043b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 328 | 0x42f838 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000453, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000453, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 329 | 0x42f83c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 330 | 0x42f83c | (register, 0x53e0, 4) = float_add((register, 0x53e0, 4), (unique, 0x176400, 4)) | (register, 0x53e0, 4) | (register, 0x53e0, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x42f840 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 332 | 0x42f840 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 333 | 0x42f844 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5320, 4) | inferred |
| 334 | 0x42f844 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 335 | 0x42f848 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 336 | 0x42f848 | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 337 | 0x42f84c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 338 | 0x42f84c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 339 | 0x42f84c | (unique, 0x10000463, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000463, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 340 | 0x42f84c | (unique, 0x1000046b, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 341 | 0x42f84c | (unique, 0x1000047b, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000047b, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 342 | 0x42f84c | (unique, 0x10000483, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0x1000047b, 8), (const, 0x0, 8) | inferred |
| 343 | 0x42f84c | (unique, 0xef00, 8) = ptradd((unique, 0x1000046b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000046b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 344 | 0x42f84c | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000483, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000483, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 345 | 0x42f850 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1000049b, 8) | exact |
| 346 | 0x42f850 | (register, 0x53c0, 4) = *((const, 0x1b1, 4)) | (register, 0x53c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 347 | 0x42f850 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 348 | 0x42f850 | (unique, 0x1000049b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 349 | 0x42f850 | (unique, 0x100004a3, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100004a3, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 350 | 0x42f850 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100004a3, 8), (const, 0x0, 8) | inferred |
| 351 | 0x42f850 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100004ab, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004ab, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 352 | 0x42f854 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 353 | 0x42f854 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 354 | 0x42f854 | (unique, 0x100004bb, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100004bb, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 355 | 0x42f854 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100004bb, 8), (const, 0x0, 8) | inferred |
| 356 | 0x42f854 | (unique, 0x100004d3, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100004d3, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 357 | 0x42f854 | (unique, 0x100004db, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (unique, 0x100004d3, 8), (const, 0x0, 8) | inferred |
| 358 | 0x42f854 | (unique, 0xef00, 8) = ptradd((unique, 0x100004c3, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100004c3, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 359 | 0x42f854 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100004db, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004db, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 360 | 0x42f858 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 361 | 0x42f858 | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 362 | 0x42f85c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5180, 4) | inferred |
| 363 | 0x42f85c | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 364 | 0x42f860 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 365 | 0x42f860 | (register, 0x51c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x51c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 366 | 0x42f864 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 367 | 0x42f864 | (register, 0x51e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 368 | 0x42f868 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5320, 4) | inferred |
| 369 | 0x42f868 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 370 | 0x42f86c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 371 | 0x42f86c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 372 | 0x42f870 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 373 | 0x42f870 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 374 | 0x42f874 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5320, 4) | inferred |
| 375 | 0x42f874 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 376 | 0x42f878 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5240, 4) | inferred |
| 377 | 0x42f878 | (register, 0x5020, 4) = float_add((register, 0x5340, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5340, 4), (unique, 0x176400, 4) | inferred |
| 378 | 0x42f87c | (unique, 0x176400, 4) = float_mult((register, 0x53c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x53c0, 4), (register, 0x5040, 4) | inferred |
| 379 | 0x42f87c | (register, 0x5060, 4) = float_add((register, 0x5360, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5360, 4), (unique, 0x176400, 4) | inferred |
| 380 | 0x42f880 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5040, 4) | inferred |
| 381 | 0x42f880 | (register, 0x5080, 4) = float_add((register, 0x5380, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5380, 4), (unique, 0x176400, 4) | inferred |
| 382 | 0x42f884 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5040, 4) | inferred |
| 383 | 0x42f884 | (register, 0x5320, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 384 | 0x42f888 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5240, 4) | inferred |
| 385 | 0x42f888 | (register, 0x5040, 4) = float_add((register, 0x53e0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x53e0, 4), (unique, 0x176400, 4) | inferred |
| 386 | 0x42f88c | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x53c0, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x53c0, 4) | inferred |
| 387 | 0x42f88c | (register, 0x50a0, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 388 | 0x42f890 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5260, 4) | inferred |
| 389 | 0x42f890 | (register, 0x50c0, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 390 | 0x42f894 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x52a0, 4) | inferred |
| 391 | 0x42f894 | (register, 0x5280, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 392 | 0x42f898 | (unique, 0x176400, 4) = float_mult((register, 0x53a0, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x53a0, 4), (register, 0x5240, 4) | inferred |
| 393 | 0x42f898 | (register, 0x50e0, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 394 | 0x42f89c | (unique, 0x176400, 4) = float_mult((register, 0x53a0, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x53a0, 4), (register, 0x52a0, 4) | inferred |
| 395 | 0x42f89c | (register, 0x52c0, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 396 | 0x42f8a0 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x5240, 4) | inferred |
| 397 | 0x42f8a0 | (register, 0x5240, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 398 | 0x42f8a4 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x53c0, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x53c0, 4) | inferred |
| 399 | 0x42f8a4 | (register, 0x52e0, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 400 | 0x42f8a8 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x5260, 4) | inferred |
| 401 | 0x42f8a8 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 402 | 0x42f8ac | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x52a0, 4) | inferred |
| 403 | 0x42f8ac | (register, 0x52a0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 404 | 0x42f8b0 | (unique, 0x176400, 4) = float_mult((register, 0x53a0, 4), (register, 0x53c0, 4)) | (unique, 0x176400, 4) | (register, 0x53a0, 4), (register, 0x53c0, 4) | inferred |
| 405 | 0x42f8b0 | (register, 0x5200, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 406 | 0x42f8bc | (unique, 0x176400, 4) = float_mult((register, 0x53a0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x53a0, 4), (register, 0x5260, 4) | inferred |
| 407 | 0x42f8bc | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 408 | 0x42f8d4 | *((unique, 0x100004eb, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100004eb, 8), (register, 0x5020, 4) | exact |
| 409 | 0x42f8d4 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 410 | 0x42f8d4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 411 | 0x42f8d4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 412 | 0x42f8d4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 413 | 0x42f8d4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 414 | 0x42f8d4 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 415 | 0x42f8d4 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 416 | 0x42f8d4 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 417 | 0x42f8d4 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 418 | 0x42f8d4 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 419 | 0x42f8d4 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x52a0, 4), (register, 0x5220, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x52a0, 4), (register, 0x5220, 4) | inferred |
| 420 | 0x42f8d4 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x5240, 4), (register, 0x52e0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x5240, 4), (register, 0x52e0, 4) | inferred |
| 421 | 0x42f8d4 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 422 | 0x42f8d4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x0, 4), (register, 0x52c0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x0, 4), (register, 0x52c0, 4) | inferred |
| 423 | 0x42f8d4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x0, 4), (register, 0x5280, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x0, 4), (register, 0x5280, 4) | inferred |
| 424 | 0x42f8d4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x0, 4), (register, 0x5320, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x0, 4), (register, 0x5320, 4) | inferred |
| 425 | 0x42f8d4 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x59b00, 4), (register, 0x52a0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x59b00, 4), (register, 0x52a0, 4) | inferred |
| 426 | 0x42f8d4 | (unique, 0x100004eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 427 | 0x42f8d4 | (unique, 0x100004f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x42f8d4 | (unique, 0x282500, 8) = ptradd((unique, 0x100004f3, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004f3, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 429 | 0x42f8d8 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 430 | 0x42f8d8 | (unique, 0x10000503, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 431 | 0x42f8d8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000503, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000503, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 432 | 0x42f8dc | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 433 | 0x42f8dc | (unique, 0x10000513, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 434 | 0x42f8dc | (unique, 0xc000, 8) = ptradd((unique, 0x10000513, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000513, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 435 | 0x42f8e0 | *((unique, 0x1000052b, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052b, 8), (register, 0x5040, 4) | exact |
| 436 | 0x42f8e0 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 437 | 0x42f8e0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 438 | 0x42f8e0 | (unique, 0x1000052b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 439 | 0x42f8e0 | (unique, 0x10000533, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000533, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 440 | 0x42f8e0 | (unique, 0x1000053b, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (unique, 0x10000533, 8), (const, 0x0, 8) | inferred |
| 441 | 0x42f8e0 | (unique, 0x282500, 8) = ptradd((unique, 0x1000053b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000053b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 442 | 0x42f8e4 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 443 | 0x42f8e4 | (unique, 0x1000054b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000054b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 444 | 0x42f8e4 | (unique, 0x10000553, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0x1000054b, 8), (const, 0x0, 8) | inferred |
| 445 | 0x42f8e4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000553, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000553, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 446 | 0x42f8e8 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 447 | 0x42f8e8 | (unique, 0x10000563, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000563, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 448 | 0x42f8e8 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 8)) | (unique, 0x1000056b, 8) | (unique, 0x10000563, 8), (const, 0x0, 8) | inferred |
| 449 | 0x42f8e8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000056b, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056b, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 450 | 0x42f8ec | *((unique, 0x10000583, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000583, 8), (register, 0x50e0, 4) | exact |
| 451 | 0x42f8ec | *((unique, 0x282500, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4) | exact |
| 452 | 0x42f8ec | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 453 | 0x42f8ec | (unique, 0x10000583, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 454 | 0x42f8ec | (unique, 0x1000058b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000058b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 455 | 0x42f8ec | (unique, 0x10000593, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 456 | 0x42f8ec | (unique, 0x282500, 8) = ptradd((unique, 0x10000593, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000593, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 457 | 0x42f8f0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 458 | 0x42f8f0 | (unique, 0x100005a3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100005a3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 459 | 0x42f8f0 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x100005a3, 8), (const, 0x0, 8) | inferred |
| 460 | 0x42f8f0 | (unique, 0xc000, 8) = ptradd((unique, 0x100005ab, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ab, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 461 | 0x42f8f4 | *((unique, 0xef00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | exact |
| 462 | 0x42f8f4 | *((unique, 0x100005db, 8)) = (register, 0x4060, 4) |  | (const, 0x1b1, 4), (unique, 0x100005db, 8), (register, 0x4060, 4) | exact |
| 463 | 0x42f8f4 | (unique, 0x100005bb, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100005bb, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 464 | 0x42f8f4 | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100005bb, 8), (const, 0x0, 8) | inferred |
| 465 | 0x42f8f4 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 466 | 0x42f8f4 | (unique, 0x100005db, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 467 | 0x42f8f4 | (unique, 0xef00, 8) = ptradd((unique, 0x100005c3, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100005c3, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 468 | 0x42f8f8 | *((unique, 0xef00, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4058, 4) | exact |
| 469 | 0x42f8f8 | *((unique, 0x73e00, 8)) = (register, 0x4068, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4068, 4) | exact |
| 470 | 0x42f8f8 | (unique, 0x100005e3, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100005e3, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 471 | 0x42f8f8 | (unique, 0x100005eb, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (unique, 0x100005e3, 8), (const, 0x0, 8) | inferred |
| 472 | 0x42f8f8 | (unique, 0x100005fb, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100005fb, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 473 | 0x42f8f8 | (unique, 0x10000603, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (unique, 0x100005fb, 8), (const, 0x0, 8) | inferred |
| 474 | 0x42f8f8 | (unique, 0xef00, 8) = ptradd((unique, 0x100005eb, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100005eb, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 475 | 0x42f8f8 | (unique, 0x73e00, 8) = ptradd((unique, 0x10000603, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000603, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 476 | 0x42f8fc | *((unique, 0xc000, 8)) = (register, 0x4070, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4070, 4) | exact |
| 477 | 0x42f8fc | (unique, 0x10000613, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000613, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 478 | 0x42f8fc | (unique, 0x1000061b, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (unique, 0x10000613, 8), (const, 0x0, 8) | inferred |
| 479 | 0x42f8fc | (unique, 0xc000, 8) = ptradd((unique, 0x1000061b, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000061b, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 480 | 0x42f910 | return  |  | (const, 0x0, 8) | inferred |
| 481 | 0x42f914 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000633, 8) | exact |
| 482 | 0x42f914 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 483 | 0x42f914 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 484 | 0x42f914 | (unique, 0x10000633, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000633, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 485 | 0x42f914 | (unique, 0x1000063b, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000063b, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 486 | 0x42f914 | (unique, 0x10000643, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x0, 8)) | (unique, 0x10000643, 8) | (unique, 0x1000063b, 8), (const, 0x0, 8) | inferred |
| 487 | 0x42f914 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000643, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000643, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 488 | 0x42f918 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 489 | 0x42f918 | (unique, 0x10000653, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000653, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 490 | 0x42f918 | (unique, 0x1000065b, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (unique, 0x10000653, 8), (const, 0x0, 8) | inferred |
| 491 | 0x42f918 | (unique, 0xc000, 8) = ptradd((unique, 0x1000065b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000065b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 492 | 0x42f91c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000673, 8) | exact |
| 493 | 0x42f91c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 494 | 0x42f91c | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 495 | 0x42f91c | (unique, 0x10000673, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 496 | 0x42f91c | (unique, 0x1000067b, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000067b, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 497 | 0x42f91c | (unique, 0x10000683, 8) = ptrsub((unique, 0x1000067b, 8), (const, 0x0, 8)) | (unique, 0x10000683, 8) | (unique, 0x1000067b, 8), (const, 0x0, 8) | inferred |
| 498 | 0x42f91c | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000683, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000683, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 499 | 0x42f920 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1000069b, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x42f608\n0x42f628"]
    BB1["Block 1\n0x42f628\n0x42f628"]
    BB2["Block 2\n0x42f628\n0x42f628"]
    BB3["Block 3\n0x42f62c\n0x42f62c"]
    BB4["Block 4\n0x42f630\n0x42f638"]
    BB5["Block 5\n0x42f63c\n0x42f644"]
    BB6["Block 6\n0x42f648\n0x42f650"]
    BB7["Block 7\n0x42f654\n0x42f65c"]
    BB8["Block 8\n0x42f660\n0x42f668"]
    BB9["Block 9\n0x42f66c\n0x42f670"]
    BB10["Block 10\n0x42f674\n0x42f67c"]
    BB11["Block 11\n0x42f680\n0x42f688"]
    BB12["Block 12\n0x42f68c\n0x42f694"]
    BB13["Block 13\n0x42f698\n0x42f6a0"]
    BB14["Block 14\n0x42f6a4\n0x42f6ac"]
    BB15["Block 15\n0x42f6b0\n0x42f6b8"]
    BB16["Block 16\n0x42f6bc\n0x42f774"]
    BB17["Block 17\n0x42f914\n0x42fa08"]
    BB18["Block 18\n0x42f778\n0x42f8d0"]
    BB19["Block 19\n0x42f8d4\n0x42f910"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42f608 | 0x42f628 | 0 | 2 |
| 1 | 0x42f628 | 0x42f628 | 1 | 2 |
| 2 | 0x42f628 | 0x42f628 | 1 | 1 |
| 3 | 0x42f62c | 0x42f62c | 3 | 2 |
| 4 | 0x42f630 | 0x42f638 | 1 | 2 |
| 5 | 0x42f63c | 0x42f644 | 1 | 2 |
| 6 | 0x42f648 | 0x42f650 | 1 | 2 |
| 7 | 0x42f654 | 0x42f65c | 1 | 2 |
| 8 | 0x42f660 | 0x42f668 | 1 | 2 |
| 9 | 0x42f66c | 0x42f670 | 1 | 2 |
| 10 | 0x42f674 | 0x42f67c | 1 | 2 |
| 11 | 0x42f680 | 0x42f688 | 1 | 2 |
| 12 | 0x42f68c | 0x42f694 | 1 | 2 |
| 13 | 0x42f698 | 0x42f6a0 | 1 | 2 |
| 14 | 0x42f6a4 | 0x42f6ac | 1 | 2 |
| 15 | 0x42f6b0 | 0x42f6b8 | 1 | 2 |
| 16 | 0x42f6bc | 0x42f774 | 1 | 1 |
| 17 | 0x42f914 | 0x42fa08 | 6 | 1 |
| 18 | 0x42f778 | 0x42f8d0 | 7 | 1 |
| 19 | 0x42f8d4 | 0x42f910 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x42f608\n0x42f62f"]
    BB1["Block 1\n0x42f630\n0x42f63b"]
    BB2["Block 2\n0x42f63c\n0x42f647"]
    BB3["Block 3\n0x42f648\n0x42f653"]
    BB4["Block 4\n0x42f654\n0x42f65f"]
    BB5["Block 5\n0x42f660\n0x42f66b"]
    BB6["Block 6\n0x42f66c\n0x42f673"]
    BB7["Block 7\n0x42f674\n0x42f67f"]
    BB8["Block 8\n0x42f680\n0x42f68b"]
    BB9["Block 9\n0x42f68c\n0x42f697"]
    BB10["Block 10\n0x42f698\n0x42f6a3"]
    BB11["Block 11\n0x42f6a4\n0x42f6af"]
    BB12["Block 12\n0x42f6b0\n0x42f6bb"]
    BB13["Block 13\n0x42f6bc\n0x42f777"]
    BB14["Block 14\n0x42f778\n0x42f8d3"]
    BB15["Block 15\n0x42f8d4\n0x42f913"]
    BB16["Block 16\n0x42f914\n0x42fa0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42f608 | 0x42f62f | 10 |
| 1 | 0x42f630 | 0x42f63b | 3 |
| 2 | 0x42f63c | 0x42f647 | 3 |
| 3 | 0x42f648 | 0x42f653 | 3 |
| 4 | 0x42f654 | 0x42f65f | 3 |
| 5 | 0x42f660 | 0x42f66b | 3 |
| 6 | 0x42f66c | 0x42f673 | 2 |
| 7 | 0x42f674 | 0x42f67f | 3 |
| 8 | 0x42f680 | 0x42f68b | 3 |
| 9 | 0x42f68c | 0x42f697 | 3 |
| 10 | 0x42f698 | 0x42f6a3 | 3 |
| 11 | 0x42f6a4 | 0x42f6af | 3 |
| 12 | 0x42f6b0 | 0x42f6bb | 3 |
| 13 | 0x42f6bc | 0x42f777 | 47 |
| 14 | 0x42f778 | 0x42f8d3 | 87 |
| 15 | 0x42f8d4 | 0x42f913 | 16 |
| 16 | 0x42f914 | 0x42fa0b | 62 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 10 | 17 |
| 3 | 18 |
| 3 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | result | GLfloat[4] * |
| parameter | a | GLfloat[4] * |
| parameter | b | GLfloat[4] * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100004eb, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000052b, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000583, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100005db, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d9e8` | — | — | INDIRECTION | No | Yes |
| `0x8a39e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | NvMultMatf | — | WRITE | Yes | Yes |
