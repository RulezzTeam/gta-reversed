# Function: `NvMultRotXRadMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4303b0` |
| **Signature** | `void NvMultRotXRadMatf(GLfloat[4] * result, GLfloat[4] * m, GLfloat radians)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x4303b0` .. `0x43046b` |

## Function Metadata

**Comment:**

nv_matrix.cpp:756
DWARF DIE: 24bf93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4303b0
 * Signature: void NvMultRotXRadMatf(GLfloat[4] * result, GLfloat[4] * m, GLfloat radians)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 */

/* nv_matrix.cpp:756
   DWARF DIE: 24bf93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvMultRotXRadMatf(GLfloat (*result) [4],GLfloat (*m) [4],GLfloat radians)

{
  GLfloat GVar1;
  GLfloat GVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: GLfloat s@[???]
                       Unresolved local var: GLfloat c@[???]
                       Unresolved local var: GLfloat[4][4] r@[???] */
  fVar4 = sinf(radians);
  fVar5 = cosf(radians);
  fVar9 = m[2][0];
  fVar10 = m[2][1];
  uVar6 = *(undefined8 *)*m;
  fVar7 = m[1][0];
  fVar8 = m[1][1];
  fVar11 = m[1][2];
  fVar12 = m[1][3];
  fVar13 = m[2][2];
  fVar14 = m[2][3];
  GVar1 = m[3][0];
  uVar3 = *(undefined8 *)(m[3] + 1);
  GVar2 = m[3][3];
                    /* Begin: inline void NvCopyMatf(GLfloat[4] * dest, GLfloat[4] * source) */
  *(undefined8 *)(*result + 2) = *(undefined8 *)(*m + 2);
  *(undefined8 *)*result = uVar6;
  result[3][0] = GVar1;
  *(undefined8 *)(result[3] + 1) = uVar3;
  result[1][0] = fVar4 * fVar9 + fVar7 * fVar5;
  result[1][1] = fVar4 * fVar10 + fVar8 * fVar5;
  result[1][2] = fVar4 * fVar13 + fVar11 * fVar5;
  result[1][3] = fVar4 * fVar14 + fVar12 * fVar5;
  result[2][0] = fVar5 * fVar9 - fVar7 * fVar4;
  result[2][1] = fVar5 * fVar10 - fVar8 * fVar4;
  result[2][2] = fVar5 * fVar13 - fVar11 * fVar4;
  result[2][3] = fVar5 * fVar14 - fVar12 * fVar4;
  result[3][3] = GVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4303cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x4303d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 2 | `0x4303dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 3 | `0x4303dc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x4303dc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4303dc` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4303dc` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4303dc` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4303dc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4303e0` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8)` | Load value from memory address |
| 10 | `0x4303e0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8)` | Load value from memory address |
| 11 | `0x4303e0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4303e0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4303e0` | **PTRADD** | `(unique, 0x10000012, 8)` | `(unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4303e0` | **CAST** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 15 | `0x4303e0` | **CAST** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 16 | `0x4303e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 17 | `0x4303e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x4303e4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4303e4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4303e4` | **PTRADD** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4303e4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4303e4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4303e8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 24 | `0x4303e8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x4303e8` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4303e8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4303e8` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4303e8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4303e8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000092, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4303e8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000aa, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4303ec` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 32 | `0x4303ec` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 33 | `0x4303ec` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4303ec` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4303ec` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4303ec` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4303ec` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4303ec` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000da, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4303f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 40 | `0x4303f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4303f0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4303f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8)` | Load value from memory address |
| 43 | `0x4303f4` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4303f4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4303f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4303f4` | **CAST** | `(unique, 0x100002d2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 47 | `0x4303f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x4303f8` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4303f8` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4303f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4303fc` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 52 | `0x430400` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 53 | `0x430404` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 54 | `0x430408` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 55 | `0x43040c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (register, 0x5028, 8)` | Store value to memory address |
| 56 | `0x43040c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8), (register, 0x5020, 8)` | Store value to memory address |
| 57 | `0x43040c` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x43040c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x43040c` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000132, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x43040c` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 61 | `0x43040c` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 62 | `0x430410` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 63 | `0x430414` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 64 | `0x430414` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x430418` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x43041c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x43041c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x430420` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 69 | `0x430424` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 70 | `0x430428` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 71 | `0x430428` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x43042c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 73 | `0x43042c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x430430` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 75 | `0x430430` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 76 | `0x430434` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 77 | `0x430434` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 78 | `0x430438` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 79 | `0x430438` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 80 | `0x43043c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 81 | `0x43043c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 82 | `0x430440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 83 | `0x430440` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x430440` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x430444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (register, 0x4048, 8)` | Store value to memory address |
| 86 | `0x430444` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x430444` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x430444` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000015a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x430444` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 90 | `0x430448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (register, 0x5040, 4)` | Store value to memory address |
| 91 | `0x430448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 92 | `0x430448` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x430448` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x430448` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x430448` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x430448` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x43044c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 98 | `0x43044c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 99 | `0x43044c` | **PTRADD** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x43044c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x43044c` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x43044c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x43044c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000019a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x43044c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x430450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (register, 0x5020, 4)` | Store value to memory address |
| 106 | `0x430450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 107 | `0x430450` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x430450` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x430450` | **PTRADD** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x430450` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x430450` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100001da, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x430454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 113 | `0x430454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 114 | `0x430454` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x430454` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x430454` | **PTRADD** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x430454` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x430454` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x430454` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x430458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 121 | `0x430458` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x430458` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x430458` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x430468` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| result | (register, 0x4000, 8) | ? | — | 510 | 540 | 30 |
| m | (register, 0x4008, 8) | ? | — | 477 | 507 | 30 |
| radians | (register, 0x5000, 4) | ? | — | 29 | 37 | 8 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 73 | 146 | 73 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 67 | 144 | 77 |
| fVar14 | (register, 0x5220, 4) | ? | — | 85 | 166 | 81 |
| fVar13 | (register, 0x5200, 4) | ? | — | 79 | 160 | 81 |
| fVar4 | (register, 0x5000, 4) | ? | — | 29 | 139 | 110 |
| uVar3 | (register, 0x4048, 8) | ? | — | 94 | 176 | 82 |
| uVar6 | (register, 0x5020, 8) | ? | — | 231 | 234 | 3 |
| fVar5 | (register, 0x5000, 4) | ? | — | 37 | 166 | 129 |
| fVar8 | (register, 0x5060, 4) | ? | — | 61 | 132 | 71 |
| fVar7 | (register, 0x5040, 4) | ? | — | 55 | 125 | 70 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 45 | 154 | 109 |
| fVar9 | (register, 0x5080, 4) | ? | — | 39 | 148 | 109 |
| GVar2 | (unique, 0x48f00, 4) | ? | — | 96 | 194 | 98 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 91 | 173 | 82 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| result | GLfloat[4] * | 1 |
| m | GLfloat[4] * | 1 |
| radians | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 78

## Decompiler AST

Nodes: 252 | Edges: 251

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4303b0 | — |
| stmt_0 | StmtNode | call | 0x4303cc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4303d8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4303dc | 2 |
| expr_5 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4303dc | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4303dc | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4303dc | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4303dc | 6 |
| expr_13 | ExprNode | (unique, 0x10000032, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4303dc | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4303dc | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4303e0 | 9 |
| expr_19 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100002c2, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4303e0 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100002ca, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4303e0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4303e0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000052, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4303e0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_28 | StmtNode | assignment | 0x4303e0 | 14 |
| expr_29 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4303e0 | 15 |
| expr_31 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4303e4 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4303e4 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4303e4 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4303e4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4303e4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4303e4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4303e4 | 22 |
| expr_45 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4303e8 | 23 |
| expr_47 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4303e8 | 24 |
| expr_49 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4303e8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4303e8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4303e8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4303e8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4303e8 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000092, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4303e8 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000aa, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4303ec | 31 |
| expr_63 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4303ec | 32 |
| expr_65 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4303ec | 33 |
| expr_67 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4303ec | 34 |
| expr_69 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4303ec | 35 |
| expr_71 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4303ec | 36 |
| expr_73 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4303ec | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4303ec | 38 |
| expr_77 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000da, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4303f0 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4303f0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4303f0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4303f4 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002d2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4303f4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4303f4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4303f4 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4303f4 | 46 |
| expr_93 | ExprNode | (unique, 0x100002d2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4303f8 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4303f8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000112, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4303f8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4303f8 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4303fc | 51 |
| expr_103 | ExprNode | (register, 0x5240, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x430400 | 52 |
| expr_105 | ExprNode | (register, 0x5260, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x430404 | 53 |
| expr_107 | ExprNode | (register, 0x5280, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x430408 | 54 |
| expr_109 | ExprNode | (register, 0x52a0, 4) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_110 | StmtNode | store | 0x43040c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (register, 0x5028, 8) | — | — |
| stmt_112 | StmtNode | store | 0x43040c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e2, 8), (register, 0x5020, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x43040c | 57 |
| expr_115 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x43040c | 58 |
| expr_117 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x43040c | 59 |
| expr_119 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000132, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_120 | StmtNode | assignment | 0x43040c | 60 |
| expr_121 | ExprNode | (unique, 0x100002da, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x43040c | 61 |
| expr_123 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x430410 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x430414 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x430414 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x430418 | 65 |
| expr_131 | ExprNode | (register, 0x5240, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x43041c | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x43041c | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x430420 | 68 |
| expr_137 | ExprNode | (register, 0x5260, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x430424 | 69 |
| expr_139 | ExprNode | (register, 0x52c0, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x430428 | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x430428 | 71 |
| expr_143 | ExprNode | (register, 0x50c0, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x43042c | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x43042c | 73 |
| expr_147 | ExprNode | (register, 0x50e0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x430430 | 74 |
| expr_149 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x430430 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x430434 | 76 |
| expr_153 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x430434 | 77 |
| expr_155 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5240, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x430438 | 78 |
| expr_157 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x430438 | 79 |
| expr_159 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x5260, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x43043c | 80 |
| expr_161 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x43043c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x52c0, 4) | — | — |
| stmt_164 | StmtNode | store | 0x430440 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x430440 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x430440 | 84 |
| expr_169 | ExprNode | (unique, 0x1000014a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | store | 0x430444 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ea, 8), (register, 0x4048, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x430444 | 86 |
| expr_173 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x430444 | 87 |
| expr_175 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x430444 | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000015a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x430444 | 89 |
| expr_179 | ExprNode | (unique, 0x100002ea, 8) (unique, 0xcb00, 8) | — | — |
| stmt_180 | StmtNode | store | 0x430448 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | store | 0x430448 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x430448 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x430448 | 93 |
| expr_187 | ExprNode | (unique, 0x10000172, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x430448 | 94 |
| expr_189 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x430448 | 95 |
| expr_191 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x430448 | 96 |
| expr_193 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | store | 0x43044c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | — | — |
| stmt_196 | StmtNode | store | 0x43044c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x43044c | 99 |
| expr_199 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x43044c | 100 |
| expr_201 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x43044c | 101 |
| expr_203 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x43044c | 102 |
| expr_205 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x43044c | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000019a, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x43044c | 104 |
| expr_209 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | store | 0x430450 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | store | 0x430450 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x430450 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x430450 | 108 |
| expr_217 | ExprNode | (unique, 0x100001ca, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x430450 | 109 |
| expr_219 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x430450 | 110 |
| expr_221 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x430450 | 111 |
| expr_223 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001da, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | store | 0x430454 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | — | — |
| stmt_226 | StmtNode | store | 0x430454 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x430454 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x430454 | 115 |
| expr_231 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x430454 | 116 |
| expr_233 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x430454 | 117 |
| expr_235 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x430454 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x430454 | 119 |
| expr_239 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | store | 0x430458 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x430458 | 121 |
| expr_243 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x430458 | 122 |
| expr_245 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x430458 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | return | 0x430468 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4303cc | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x4303d8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x4303dc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 3 | 0x4303dc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x4303dc | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 5 | 0x4303dc | (unique, 0x1000002a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4303dc | (unique, 0x10000032, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 7 | 0x4303dc | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4303dc | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 9 | 0x4303e0 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100002c2, 8) | exact |
| 10 | 0x4303e0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100002ca, 8) | exact |
| 11 | 0x4303e0 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4303e0 | (unique, 0x10000052, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4303e0 | (unique, 0x10000012, 8) = ptradd((unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 14 | 0x4303e0 | (unique, 0x100002c2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100002c2, 8) | (unique, 0x10000012, 8) | inferred |
| 15 | 0x4303e0 | (unique, 0x100002ca, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x100002ca, 8) | (unique, 0x1000004a, 8) | inferred |
| 16 | 0x4303e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 17 | 0x4303e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x4303e4 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x4303e4 | (unique, 0x1000006a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4303e4 | (unique, 0x10000072, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000072, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x4303e4 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4303e4 | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000007a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 23 | 0x4303e8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 24 | 0x4303e8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x4303e8 | (unique, 0x1000008a, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000008a, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 26 | 0x4303e8 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4303e8 | (unique, 0x100000a2, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 28 | 0x4303e8 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4303e8 | (unique, 0xef00, 8) = ptradd((unique, 0x10000092, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000092, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 30 | 0x4303e8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100000aa, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000aa, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 31 | 0x4303ec | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 32 | 0x4303ec | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 33 | 0x4303ec | (unique, 0x100000ba, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x4303ec | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4303ec | (unique, 0x100000d2, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d2, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 36 | 0x4303ec | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4303ec | (unique, 0xef00, 8) = ptradd((unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 38 | 0x4303ec | (unique, 0x1a2300, 8) = ptradd((unique, 0x100000da, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000da, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 39 | 0x4303f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 40 | 0x4303f0 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 41 | 0x4303f0 | (unique, 0x100000f2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4303f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002d2, 8) | exact |
| 43 | 0x4303f4 | (unique, 0x100000fa, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000fa, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 44 | 0x4303f4 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4303f4 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 46 | 0x4303f4 | (unique, 0x100002d2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002d2, 8) | (unique, 0xcb00, 8) | inferred |
| 47 | 0x4303f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x4303f8 | (unique, 0x10000112, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000112, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 49 | 0x4303f8 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4303f8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000011a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 51 | 0x4303fc | (register, 0x5240, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 52 | 0x430400 | (register, 0x5260, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5260, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 53 | 0x430404 | (register, 0x5280, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5280, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 54 | 0x430408 | (register, 0x52a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5220, 4)) | (register, 0x52a0, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 55 | 0x43040c | *((unique, 0x100002da, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (register, 0x5028, 8) | exact |
| 56 | 0x43040c | *((unique, 0x100002e2, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e2, 8), (register, 0x5020, 8) | exact |
| 57 | 0x43040c | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x43040c | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x43040c | (unique, 0x1000001a, 8) = ptradd((unique, 0x10000132, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000132, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 60 | 0x43040c | (unique, 0x100002da, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x100002da, 8) | (unique, 0x1000001a, 8) | inferred |
| 61 | 0x43040c | (unique, 0x100002e2, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0x100002e2, 8) | (unique, 0x1000012a, 8) | inferred |
| 62 | 0x430410 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x430414 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x430414 | (register, 0x5040, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x430418 | (register, 0x5240, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5240, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x43041c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x43041c | (register, 0x5060, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x430420 | (register, 0x5260, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5260, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x430424 | (register, 0x52c0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x52c0, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x430428 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x430428 | (register, 0x50c0, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x43042c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x43042c | (register, 0x50e0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x430430 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 75 | 0x430430 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x430434 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 77 | 0x430434 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5240, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5240, 4) | inferred |
| 78 | 0x430438 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 79 | 0x430438 | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5260, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x5260, 4) | inferred |
| 80 | 0x43043c | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5220, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 81 | 0x43043c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x52c0, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x52c0, 4) | inferred |
| 82 | 0x430440 | *((unique, 0x1000014a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x48f00, 4) | exact |
| 83 | 0x430440 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 84 | 0x430440 | (unique, 0x1000014a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x430444 | *((unique, 0x100002ea, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (register, 0x4048, 8) | exact |
| 86 | 0x430444 | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 87 | 0x430444 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 88 | 0x430444 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000015a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000015a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 89 | 0x430444 | (unique, 0x100002ea, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002ea, 8) | (unique, 0xcb00, 8) | inferred |
| 90 | 0x430448 | *((unique, 0x10000172, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (register, 0x5040, 4) | exact |
| 91 | 0x430448 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 92 | 0x430448 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 93 | 0x430448 | (unique, 0x10000172, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 94 | 0x430448 | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 95 | 0x430448 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 96 | 0x430448 | (unique, 0x282500, 8) = ptradd((unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 97 | 0x43044c | *((unique, 0xef00, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | exact |
| 98 | 0x43044c | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 99 | 0x43044c | (unique, 0x10000192, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 100 | 0x43044c | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 101 | 0x43044c | (unique, 0x100001aa, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 102 | 0x43044c | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 103 | 0x43044c | (unique, 0xef00, 8) = ptradd((unique, 0x1000019a, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000019a, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 104 | 0x43044c | (unique, 0x282500, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 105 | 0x430450 | *((unique, 0x100001ca, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (register, 0x5020, 4) | exact |
| 106 | 0x430450 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 107 | 0x430450 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 108 | 0x430450 | (unique, 0x100001ca, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 109 | 0x430450 | (unique, 0x100001d2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 110 | 0x430450 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 111 | 0x430450 | (unique, 0x282500, 8) = ptradd((unique, 0x100001da, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001da, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 112 | 0x430454 | *((unique, 0xef00, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | exact |
| 113 | 0x430454 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 114 | 0x430454 | (unique, 0x100001ea, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 115 | 0x430454 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 116 | 0x430454 | (unique, 0x10000202, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 117 | 0x430454 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 118 | 0x430454 | (unique, 0xef00, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 119 | 0x430454 | (unique, 0x282500, 8) = ptradd((unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 120 | 0x430458 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 121 | 0x430458 | (unique, 0x1000021a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 122 | 0x430458 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 123 | 0x430458 | (unique, 0xc000, 8) = ptradd((unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 124 | 0x430468 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4303b0\n0x430468"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4303b0 | 0x430468 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4303b0\n0x43046b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4303b0 | 0x43046b | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | result | GLfloat[4] * |
| parameter | m | GLfloat[4] * |
| parameter | radians | typedef GLfloat khronos_float_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x100002da, 8) |
| global_write | addr: (unique, 0x100002e2, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0x100002ea, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NvMultRotXRadMatf["NvMultRotXRadMatf"]
    sinf_callee["sinf"]
    NvMultRotXRadMatf -->|"call"| sinf_callee
    cosf_callee["cosf"]
    NvMultRotXRadMatf -->|"call"| cosf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4303cc` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4303d8` | No | Yes | cosf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86da38` | — | — | INDIRECTION | No | Yes |
| `0x8a3b30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NvMultRotXRadMatf | — | WRITE | Yes | Yes |
