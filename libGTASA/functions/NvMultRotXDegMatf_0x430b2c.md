# Function: `NvMultRotXDegMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x430b2c` |
| **Signature** | `void NvMultRotXDegMatf(GLfloat[4] * r, GLfloat[4] * m, GLfloat degrees)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x430b2c` .. `0x430bf3` |

## Function Metadata

**Comment:**

nv_matrix.cpp:993
DWARF DIE: 24c586
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x430b2c
 * Signature: void NvMultRotXDegMatf(GLfloat[4] * r, GLfloat[4] * m, GLfloat degrees)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 */

/* nv_matrix.cpp:993
   DWARF DIE: 24c586
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvMultRotXDegMatf(GLfloat (*r) [4],GLfloat (*m) [4],GLfloat degrees)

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
  
                    /* Begin: inline void NvMultRotXRadMatf(GLfloat[4] * result, GLfloat[4] * m,
                       GLfloat radians)
                       Unresolved local var: GLfloat s@[???]
                       Unresolved local var: GLfloat c@[???]
                       Unresolved local var: GLfloat[4][4] r@[???] */
  fVar4 = sinf(degrees * 0.017453292);
  fVar5 = cosf(degrees * 0.017453292);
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
  *(undefined8 *)(*r + 2) = *(undefined8 *)(*m + 2);
  *(undefined8 *)*r = uVar6;
  r[3][0] = GVar1;
  *(undefined8 *)(r[3] + 1) = uVar3;
  r[1][0] = fVar4 * fVar9 + fVar7 * fVar5;
  r[1][1] = fVar4 * fVar10 + fVar8 * fVar5;
  r[1][2] = fVar4 * fVar13 + fVar11 * fVar5;
  r[1][3] = fVar4 * fVar14 + fVar12 * fVar5;
  r[2][0] = fVar5 * fVar9 - fVar7 * fVar4;
  r[2][1] = fVar5 * fVar10 - fVar8 * fVar4;
  r[2][2] = fVar5 * fVar13 - fVar11 * fVar4;
  r[2][3] = fVar5 * fVar14 - fVar12 * fVar4;
  r[3][3] = GVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x430b4c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 1 | `0x430b54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 2 | `0x430b60` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 3 | `0x430b64` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 4 | `0x430b64` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5 | `0x430b64` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x430b64` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x430b64` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x430b64` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x430b64` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x430b68` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8)` | Load value from memory address |
| 11 | `0x430b68` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8)` | Load value from memory address |
| 12 | `0x430b68` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x430b68` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x430b68` | **PTRADD** | `(unique, 0x10000012, 8)` | `(unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x430b68` | **CAST** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 16 | `0x430b68` | **CAST** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 17 | `0x430b6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 18 | `0x430b6c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x430b6c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x430b6c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x430b6c` | **PTRADD** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x430b6c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x430b6c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x430b70` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x430b70` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x430b70` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x430b70` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x430b70` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x430b70` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x430b70` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000092, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x430b70` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000aa, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x430b74` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 33 | `0x430b74` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 34 | `0x430b74` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x430b74` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x430b74` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x430b74` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x430b74` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x430b74` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000da, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x430b78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 41 | `0x430b78` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x430b78` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x430b7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8)` | Load value from memory address |
| 44 | `0x430b7c` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x430b7c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x430b7c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x430b7c` | **CAST** | `(unique, 0x100002d2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 48 | `0x430b80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x430b80` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x430b80` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x430b80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x430b84` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 53 | `0x430b88` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 54 | `0x430b8c` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 55 | `0x430b90` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 56 | `0x430b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (register, 0x5028, 8)` | Store value to memory address |
| 57 | `0x430b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8), (register, 0x5020, 8)` | Store value to memory address |
| 58 | `0x430b94` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x430b94` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x430b94` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000132, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x430b94` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 62 | `0x430b94` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 63 | `0x430b98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 64 | `0x430b9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 65 | `0x430b9c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x430ba0` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x430ba4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 68 | `0x430ba4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x430ba8` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 70 | `0x430bac` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 71 | `0x430bb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 72 | `0x430bb0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x430bb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 74 | `0x430bb4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x430bb8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 76 | `0x430bb8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 77 | `0x430bbc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 78 | `0x430bbc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 79 | `0x430bc0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 80 | `0x430bc0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 81 | `0x430bc4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 82 | `0x430bc4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 83 | `0x430bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 84 | `0x430bc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x430bc8` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x430bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (register, 0x4048, 8)` | Store value to memory address |
| 87 | `0x430bcc` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x430bcc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x430bcc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000015a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x430bcc` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 91 | `0x430bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (register, 0x5040, 4)` | Store value to memory address |
| 92 | `0x430bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 93 | `0x430bd0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x430bd0` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x430bd0` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x430bd0` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x430bd0` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x430bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 99 | `0x430bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 100 | `0x430bd4` | **PTRADD** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x430bd4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x430bd4` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x430bd4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x430bd4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000019a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x430bd4` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x430bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (register, 0x5020, 4)` | Store value to memory address |
| 107 | `0x430bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 108 | `0x430bd8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x430bd8` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x430bd8` | **PTRADD** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x430bd8` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x430bd8` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100001da, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x430bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 114 | `0x430bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 115 | `0x430bdc` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x430bdc` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x430bdc` | **PTRADD** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x430bdc` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x430bdc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x430bdc` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x430be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 122 | `0x430be0` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x430be0` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x430be0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x430bf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | ? | — | 41 | 151 | 110 |
| uVar3 | (register, 0x4048, 8) | ? | — | 106 | 188 | 82 |
| uVar6 | (register, 0x5020, 8) | ? | — | 243 | 246 | 3 |
| fVar5 | (register, 0x5000, 4) | ? | — | 49 | 178 | 129 |
| fVar8 | (register, 0x5060, 4) | ? | — | 73 | 144 | 71 |
| fVar7 | (register, 0x5040, 4) | ? | — | 67 | 137 | 70 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 57 | 166 | 109 |
| fVar9 | (register, 0x5080, 4) | ? | — | 51 | 160 | 109 |
| r | (register, 0x4000, 8) | ? | — | 538 | 568 | 30 |
| m | (register, 0x4008, 8) | ? | — | 505 | 535 | 30 |
| degrees | (register, 0x5000, 4) | ? | — | 32 | 32 | 0 |
| GVar2 | (unique, 0x48f00, 4) | ? | — | 108 | 206 | 98 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 103 | 185 | 82 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 85 | 158 | 73 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 79 | 156 | 77 |
| fVar14 | (register, 0x5220, 4) | ? | — | 97 | 178 | 81 |
| fVar13 | (register, 0x5200, 4) | ? | — | 91 | 172 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat[4] * | 1 |
| m | GLfloat[4] * | 1 |
| degrees | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 77

## Decompiler AST

Nodes: 254 | Edges: 253

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x430b2c | — |
| stmt_0 | StmtNode | assignment | 0x430b4c | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3c8efa35, 4) | — | — |
| stmt_2 | StmtNode | call | 0x430b54 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_4 | StmtNode | call | 0x430b60 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_6 | StmtNode | load | 0x430b64 | 3 |
| expr_7 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_8 | StmtNode | load | 0x430b64 | 4 |
| expr_9 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x430b64 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x430b64 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x430b64 | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x430b64 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x430b64 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x430b68 | 10 |
| expr_21 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100002c2, 8) | — | — |
| stmt_22 | StmtNode | load | 0x430b68 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100002ca, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x430b68 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x430b68 | 13 |
| expr_27 | ExprNode | (unique, 0x10000052, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x430b68 | 14 |
| expr_29 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_30 | StmtNode | assignment | 0x430b68 | 15 |
| expr_31 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x430b68 | 16 |
| expr_33 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_34 | StmtNode | load | 0x430b6c | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_36 | StmtNode | load | 0x430b6c | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x430b6c | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x430b6c | 20 |
| expr_41 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x430b6c | 21 |
| expr_43 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x430b6c | 22 |
| expr_45 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x430b6c | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x430b70 | 24 |
| expr_49 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x430b70 | 25 |
| expr_51 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x430b70 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x430b70 | 27 |
| expr_55 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x430b70 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x430b70 | 29 |
| expr_59 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x430b70 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000092, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x430b70 | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000aa, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x430b74 | 32 |
| expr_65 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_66 | StmtNode | load | 0x430b74 | 33 |
| expr_67 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x430b74 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x430b74 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x430b74 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x430b74 | 37 |
| expr_75 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x430b74 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x430b74 | 39 |
| expr_79 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000da, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | load | 0x430b78 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x430b78 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x430b78 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x430b7c | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002d2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x430b7c | 44 |
| expr_89 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x430b7c | 45 |
| expr_91 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x430b7c | 46 |
| expr_93 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x430b7c | 47 |
| expr_95 | ExprNode | (unique, 0x100002d2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_96 | StmtNode | load | 0x430b80 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x430b80 | 49 |
| expr_99 | ExprNode | (unique, 0x10000112, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x430b80 | 50 |
| expr_101 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x430b80 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x430b84 | 52 |
| expr_105 | ExprNode | (register, 0x5240, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x430b88 | 53 |
| expr_107 | ExprNode | (register, 0x5260, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x430b8c | 54 |
| expr_109 | ExprNode | (register, 0x5280, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x430b90 | 55 |
| expr_111 | ExprNode | (register, 0x52a0, 4) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_112 | StmtNode | store | 0x430b94 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (register, 0x5028, 8) | — | — |
| stmt_114 | StmtNode | store | 0x430b94 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e2, 8), (register, 0x5020, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x430b94 | 58 |
| expr_117 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x430b94 | 59 |
| expr_119 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x430b94 | 60 |
| expr_121 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000132, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_122 | StmtNode | assignment | 0x430b94 | 61 |
| expr_123 | ExprNode | (unique, 0x100002da, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x430b94 | 62 |
| expr_125 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x430b98 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x430b9c | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x430b9c | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x430ba0 | 66 |
| expr_133 | ExprNode | (register, 0x5240, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x430ba4 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x430ba4 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x430ba8 | 69 |
| expr_139 | ExprNode | (register, 0x5260, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x430bac | 70 |
| expr_141 | ExprNode | (register, 0x52c0, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x430bb0 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x430bb0 | 72 |
| expr_145 | ExprNode | (register, 0x50c0, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x430bb4 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x430bb4 | 74 |
| expr_149 | ExprNode | (register, 0x50e0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x430bb8 | 75 |
| expr_151 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x430bb8 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x430bbc | 77 |
| expr_155 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x430bbc | 78 |
| expr_157 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5240, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x430bc0 | 79 |
| expr_159 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x430bc0 | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x5260, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x430bc4 | 81 |
| expr_163 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x430bc4 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x52c0, 4) | — | — |
| stmt_166 | StmtNode | store | 0x430bc8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x430bc8 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x430bc8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000014a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | store | 0x430bcc | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ea, 8), (register, 0x4048, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x430bcc | 87 |
| expr_175 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x430bcc | 88 |
| expr_177 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x430bcc | 89 |
| expr_179 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000015a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x430bcc | 90 |
| expr_181 | ExprNode | (unique, 0x100002ea, 8) (unique, 0xcb00, 8) | — | — |
| stmt_182 | StmtNode | store | 0x430bd0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (register, 0x5040, 4) | — | — |
| stmt_184 | StmtNode | store | 0x430bd0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x430bd0 | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x430bd0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000172, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x430bd0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x430bd0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x430bd0 | 97 |
| expr_195 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | store | 0x430bd4 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | — | — |
| stmt_198 | StmtNode | store | 0x430bd4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x430bd4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x430bd4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x430bd4 | 102 |
| expr_205 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x430bd4 | 103 |
| expr_207 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x430bd4 | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000019a, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x430bd4 | 105 |
| expr_211 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x430bd8 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | store | 0x430bd8 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x430bd8 | 108 |
| expr_217 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x430bd8 | 109 |
| expr_219 | ExprNode | (unique, 0x100001ca, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x430bd8 | 110 |
| expr_221 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x430bd8 | 111 |
| expr_223 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x430bd8 | 112 |
| expr_225 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001da, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | store | 0x430bdc | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | — | — |
| stmt_228 | StmtNode | store | 0x430bdc | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x430bdc | 115 |
| expr_231 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x430bdc | 116 |
| expr_233 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x430bdc | 117 |
| expr_235 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x430bdc | 118 |
| expr_237 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x430bdc | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x430bdc | 120 |
| expr_241 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | store | 0x430be0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x430be0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x430be0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x430be0 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | return | 0x430bf0 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x430b4c | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3c8efa35, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3c8efa35, 4) | inferred |
| 1 | 0x430b54 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 2 | 0x430b60 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 3 | 0x430b64 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 4 | 0x430b64 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 5 | 0x430b64 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 6 | 0x430b64 | (unique, 0x1000002a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x430b64 | (unique, 0x10000032, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 8 | 0x430b64 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 9 | 0x430b64 | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 10 | 0x430b68 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100002c2, 8) | exact |
| 11 | 0x430b68 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100002ca, 8) | exact |
| 12 | 0x430b68 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x430b68 | (unique, 0x10000052, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x430b68 | (unique, 0x10000012, 8) = ptradd((unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 15 | 0x430b68 | (unique, 0x100002c2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100002c2, 8) | (unique, 0x10000012, 8) | inferred |
| 16 | 0x430b68 | (unique, 0x100002ca, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x100002ca, 8) | (unique, 0x1000004a, 8) | inferred |
| 17 | 0x430b6c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 18 | 0x430b6c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x430b6c | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x430b6c | (unique, 0x1000006a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x430b6c | (unique, 0x10000072, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000072, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x430b6c | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 23 | 0x430b6c | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000007a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 24 | 0x430b70 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x430b70 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x430b70 | (unique, 0x1000008a, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000008a, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 27 | 0x430b70 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x430b70 | (unique, 0x100000a2, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 29 | 0x430b70 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 30 | 0x430b70 | (unique, 0xef00, 8) = ptradd((unique, 0x10000092, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000092, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 31 | 0x430b70 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100000aa, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000aa, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 32 | 0x430b74 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 33 | 0x430b74 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 34 | 0x430b74 | (unique, 0x100000ba, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 35 | 0x430b74 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 36 | 0x430b74 | (unique, 0x100000d2, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d2, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 37 | 0x430b74 | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 38 | 0x430b74 | (unique, 0xef00, 8) = ptradd((unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 39 | 0x430b74 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100000da, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000da, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 40 | 0x430b78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 41 | 0x430b78 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 42 | 0x430b78 | (unique, 0x100000f2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x430b7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002d2, 8) | exact |
| 44 | 0x430b7c | (unique, 0x100000fa, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000fa, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 45 | 0x430b7c | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 46 | 0x430b7c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 47 | 0x430b7c | (unique, 0x100002d2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002d2, 8) | (unique, 0xcb00, 8) | inferred |
| 48 | 0x430b80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x430b80 | (unique, 0x10000112, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000112, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 50 | 0x430b80 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 51 | 0x430b80 | (unique, 0xc000, 8) = ptradd((unique, 0x1000011a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 52 | 0x430b84 | (register, 0x5240, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 53 | 0x430b88 | (register, 0x5260, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5260, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 54 | 0x430b8c | (register, 0x5280, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5280, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 55 | 0x430b90 | (register, 0x52a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5220, 4)) | (register, 0x52a0, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 56 | 0x430b94 | *((unique, 0x100002da, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (register, 0x5028, 8) | exact |
| 57 | 0x430b94 | *((unique, 0x100002e2, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e2, 8), (register, 0x5020, 8) | exact |
| 58 | 0x430b94 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x430b94 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x430b94 | (unique, 0x1000001a, 8) = ptradd((unique, 0x10000132, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000132, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 61 | 0x430b94 | (unique, 0x100002da, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x100002da, 8) | (unique, 0x1000001a, 8) | inferred |
| 62 | 0x430b94 | (unique, 0x100002e2, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0x100002e2, 8) | (unique, 0x1000012a, 8) | inferred |
| 63 | 0x430b98 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x430b9c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x430b9c | (register, 0x5040, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x430ba0 | (register, 0x5240, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5240, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x430ba4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x430ba4 | (register, 0x5060, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x430ba8 | (register, 0x5260, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5260, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x430bac | (register, 0x52c0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x52c0, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x430bb0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x430bb0 | (register, 0x50c0, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x430bb4 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x430bb4 | (register, 0x50e0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x430bb8 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 76 | 0x430bb8 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 77 | 0x430bbc | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 78 | 0x430bbc | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5240, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5240, 4) | inferred |
| 79 | 0x430bc0 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 80 | 0x430bc0 | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5260, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x5260, 4) | inferred |
| 81 | 0x430bc4 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5220, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 82 | 0x430bc4 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x52c0, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x52c0, 4) | inferred |
| 83 | 0x430bc8 | *((unique, 0x1000014a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x48f00, 4) | exact |
| 84 | 0x430bc8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 85 | 0x430bc8 | (unique, 0x1000014a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x430bcc | *((unique, 0x100002ea, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (register, 0x4048, 8) | exact |
| 87 | 0x430bcc | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 88 | 0x430bcc | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 89 | 0x430bcc | (unique, 0xcb00, 8) = ptradd((unique, 0x1000015a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000015a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 90 | 0x430bcc | (unique, 0x100002ea, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002ea, 8) | (unique, 0xcb00, 8) | inferred |
| 91 | 0x430bd0 | *((unique, 0x10000172, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (register, 0x5040, 4) | exact |
| 92 | 0x430bd0 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 93 | 0x430bd0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 94 | 0x430bd0 | (unique, 0x10000172, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 95 | 0x430bd0 | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 96 | 0x430bd0 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 97 | 0x430bd0 | (unique, 0x282500, 8) = ptradd((unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 98 | 0x430bd4 | *((unique, 0xef00, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | exact |
| 99 | 0x430bd4 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 100 | 0x430bd4 | (unique, 0x10000192, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 101 | 0x430bd4 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 102 | 0x430bd4 | (unique, 0x100001aa, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 103 | 0x430bd4 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 104 | 0x430bd4 | (unique, 0xef00, 8) = ptradd((unique, 0x1000019a, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000019a, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 105 | 0x430bd4 | (unique, 0x282500, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 106 | 0x430bd8 | *((unique, 0x100001ca, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (register, 0x5020, 4) | exact |
| 107 | 0x430bd8 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 108 | 0x430bd8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 109 | 0x430bd8 | (unique, 0x100001ca, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 110 | 0x430bd8 | (unique, 0x100001d2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 111 | 0x430bd8 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 112 | 0x430bd8 | (unique, 0x282500, 8) = ptradd((unique, 0x100001da, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001da, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 113 | 0x430bdc | *((unique, 0xef00, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | exact |
| 114 | 0x430bdc | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 115 | 0x430bdc | (unique, 0x100001ea, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 116 | 0x430bdc | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 117 | 0x430bdc | (unique, 0x10000202, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 118 | 0x430bdc | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 119 | 0x430bdc | (unique, 0xef00, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 120 | 0x430bdc | (unique, 0x282500, 8) = ptradd((unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 121 | 0x430be0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 122 | 0x430be0 | (unique, 0x1000021a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 123 | 0x430be0 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 124 | 0x430be0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000222, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 125 | 0x430bf0 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x430b2c\n0x430bf0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x430b2c | 0x430bf0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430b2c\n0x430bf3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x430b2c | 0x430bf3 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat[4] * |
| parameter | m | GLfloat[4] * |
| parameter | degrees | typedef GLfloat khronos_float_t |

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
    NvMultRotXDegMatf["NvMultRotXDegMatf"]
    sinf_callee["sinf"]
    NvMultRotXDegMatf -->|"call"| sinf_callee
    cosf_callee["cosf"]
    NvMultRotXDegMatf -->|"call"| cosf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x430b54` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x430b60` | No | Yes | cosf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86da78` | — | — | INDIRECTION | No | Yes |
| `0x8a3c90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NvMultRotXDegMatf | — | WRITE | Yes | Yes |
