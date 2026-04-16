# Function: `emu_SetTextureMatrixEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x348158` |
| **Signature** | `void emu_SetTextureMatrixEnabled(float * values, GLboolean with)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x348158` .. `0x3481ff` |

## Function Metadata

**Comment:**

EmuCustomShader.cpp:79
DWARF DIE: 3853f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x348158
 * Signature: void emu_SetTextureMatrixEnabled(float * values, GLboolean with)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentTextureMatrix @ 0x320130 | (global)
 * TYPE: RQMatrix * | RQMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: float * | float
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

/* EmuCustomShader.cpp:79
   DWARF DIE: 3853f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_SetTextureMatrixEnabled(float *values,GLboolean with)

{
  undefined8 uVar1;
  undefined8 uVar2;
  RQMatrix *pRVar3;
  
  if (with == '\0') {
    curShaderStateFlags = curShaderStateFlags & 0xfdffffff;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RQMatrix * mat@[???] */
    curShaderStateFlags = curShaderStateFlags | 0x2000000;
    pRVar3 = GetCurrentTextureMatrix();
    uVar1 = RQMatrix::Identity.field_0._48_8_;
                    /* Begin: inline RQMatrix * operator=(RQMatrix * this, RQMatrix * other) */
    *(undefined8 *)((long)&pRVar3->field_0 + 0x38) = RQMatrix::Identity.field_0._56_8_;
    *(undefined8 *)((long)&pRVar3->field_0 + 0x30) = uVar1;
    uVar1 = RQMatrix::Identity.field_0._32_8_;
    *(undefined8 *)((long)&pRVar3->field_0 + 0x28) = RQMatrix::Identity.field_0._40_8_;
    *(undefined8 *)((long)&pRVar3->field_0 + 0x20) = uVar1;
    uVar1 = RQMatrix::Identity.field_0._16_8_;
    *(undefined8 *)((long)&pRVar3->field_0 + 0x18) = RQMatrix::Identity.field_0._24_8_;
    *(undefined8 *)((long)&pRVar3->field_0 + 0x10) = uVar1;
    uVar2 = RQMatrix::Identity.field_0._8_8_;
    uVar1 = RQMatrix::Identity.field_0._0_8_;
    pRVar3->dirty = true;
    *(undefined8 *)((long)&pRVar3->field_0 + 8) = uVar2;
    *(undefined8 *)&pRVar3->field_0 = uVar1;
    (pRVar3->field_0).arr[0] = *values;
    (pRVar3->field_0).arr[1] = values[1];
    (pRVar3->field_0).arr[4] = values[4];
    (pRVar3->field_0).arr[5] = values[5];
    (pRVar3->field_0).arr[8] = values[0xc];
    (pRVar3->field_0).arr[9] = values[0xd];
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x348178` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x348178` | **CBRANCH** | `` | `(ram, 0x3481ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34817c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944a8, 4), (const, 0x2000000, 4)` | Bitwise OR |
| 3 | `0x348184` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320130, 8)` | Direct function call |
| 4 | `0x348184` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x348184` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x348184` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x348184` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x348184` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x348184` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x348184` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x348184` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x348184` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(unique, 0x59b00, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x348184` | **COPY** | `(unique, 0x10000191, 8)` | `(ram, 0x9524cc, 8)` | Direct copy/assignment of a value |
| 14 | `0x348194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (ram, 0x9524d4, 8)` | Store value to memory address |
| 15 | `0x348194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000191, 8)` | Store value to memory address |
| 16 | `0x348194` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x348194` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x348194` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x348194` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x348194` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x348194` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x348194` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x348194` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x348194` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x348194` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x348194` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x348194` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x348194` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x348194` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x348194` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x348194` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x348194` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x348194` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x348194` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x348194` | **INT_ADD** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000199, 8), (const, 0x30, 8)` | Integer addition |
| 36 | `0x348194` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x348194` | **INT_ADD** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (const, 0x38, 8)` | Integer addition |
| 38 | `0x348194` | **COPY** | `(unique, 0x10000189, 8)` | `(ram, 0x9524bc, 8)` | Direct copy/assignment of a value |
| 39 | `0x348194` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 40 | `0x348194` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100001a1, 8)` | Type cast without changing bit representation |
| 41 | `0x348194` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 42 | `0x348194` | **CAST** | `(unique, 0x10000029, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 43 | `0x34819c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (ram, 0x9524c4, 8)` | Store value to memory address |
| 44 | `0x34819c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000189, 8)` | Store value to memory address |
| 45 | `0x34819c` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34819c` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34819c` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34819c` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34819c` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34819c` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34819c` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34819c` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34819c` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34819c` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34819c` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34819c` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34819c` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x34819c` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x34819c` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x34819c` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x34819c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x34819c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x34819c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x34819c` | **INT_ADD** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x20, 8)` | Integer addition |
| 65 | `0x34819c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x34819c` | **INT_ADD** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0x28, 8)` | Integer addition |
| 67 | `0x34819c` | **COPY** | `(unique, 0x10000181, 8)` | `(ram, 0x9524ac, 8)` | Direct copy/assignment of a value |
| 68 | `0x34819c` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 69 | `0x34819c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 70 | `0x34819c` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 71 | `0x34819c` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x100001d1, 8)` | Type cast without changing bit representation |
| 72 | `0x3481a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (ram, 0x9524b4, 8)` | Store value to memory address |
| 73 | `0x3481a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000181, 8)` | Store value to memory address |
| 74 | `0x3481a4` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3481a4` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3481a4` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3481a4` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3481a4` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3481a4` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3481a4` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3481a4` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3481a4` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3481a4` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3481a4` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3481a4` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3481a4` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3481a4` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3481a4` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3481a4` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3481a4` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3481a4` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3481a4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3481a4` | **INT_ADD** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x10, 8)` | Integer addition |
| 94 | `0x3481a4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3481a4` | **INT_ADD** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (const, 0x18, 8)` | Integer addition |
| 96 | `0x3481a4` | **COPY** | `(unique, 0x10000171, 8)` | `(ram, 0x95249c, 8)` | Direct copy/assignment of a value |
| 97 | `0x3481a4` | **COPY** | `(unique, 0x10000179, 8)` | `(ram, 0x9524a4, 8)` | Direct copy/assignment of a value |
| 98 | `0x3481a4` | **CAST** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 99 | `0x3481a4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 100 | `0x3481a4` | **CAST** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 101 | `0x3481a4` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x100001f1, 8)` | Type cast without changing bit representation |
| 102 | `0x3481b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 103 | `0x3481b0` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3481b0` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3481b0` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3481b0` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3481b0` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3481b0` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3481b0` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3481b0` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3481b0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3481b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3481b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000179, 8)` | Store value to memory address |
| 114 | `0x3481b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x10000171, 8)` | Store value to memory address |
| 115 | `0x3481b4` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3481b4` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3481b4` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3481b4` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3481b4` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3481b4` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3481b4` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3481b4` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3481b4` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3481b4` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3481b4` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3481b4` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3481b4` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3481b4` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3481b4` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3481b4` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3481b4` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3481b4` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3481b4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3481b4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3481b4` | **INT_ADD** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0x8, 8)` | Integer addition |
| 136 | `0x3481b4` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 137 | `0x3481b4` | **CAST** | `(unique, 0x10000041, 8)` | `(unique, 0x10000201, 8)` | Type cast without changing bit representation |
| 138 | `0x3481b4` | **CAST** | `(unique, 0x10000209, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 139 | `0x3481b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 140 | `0x3481bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 141 | `0x3481bc` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3481bc` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3481bc` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3481bc` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3481bc` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3481bc` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3481bc` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3481bc` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3481bc` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3481bc` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3481bc` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x3481c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x3481c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x3481c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 155 | `0x3481c4` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3481c4` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3481c4` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3481c4` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3481c4` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3481c4` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3481c4` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3481c4` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3481c4` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3481c4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3481c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000219, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x3481c4` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x3481c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x3481c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3481cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 170 | `0x3481cc` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3481cc` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3481cc` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3481cc` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3481cc` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3481cc` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3481cc` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3481cc` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3481cc` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3481cc` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3481cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000221, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3481cc` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x3481d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x3481d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3481d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 185 | `0x3481d4` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3481d4` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3481d4` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3481d4` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3481d4` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3481d4` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3481d4` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3481d4` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3481d4` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3481d4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3481d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000229, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3481d4` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x3481d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x3481d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x3481dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 200 | `0x3481dc` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3481dc` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3481dc` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3481dc` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3481dc` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3481dc` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3481dc` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3481dc` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3481dc` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3481dc` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3481dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000231, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x3481dc` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x3481e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x3481e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x3481e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 215 | `0x3481e4` | **INDIRECT** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3481e4` | **INDIRECT** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3481e4` | **INDIRECT** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3481e4` | **INDIRECT** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3481e4` | **INDIRECT** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3481e4` | **INDIRECT** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3481e4` | **INDIRECT** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3481e4` | **INDIRECT** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3481e4` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3481e4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3481e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000239, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3481e4` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x3481e8` | **BRANCH** | `` | `(ram, 0x3481f4, 1)` | Unconditional jump to target address |
| 228 | `0x3481ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| 229 | `0x3481f4` | **MULTIEQUAL** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8), (ram, 0x95249c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3481f4` | **MULTIEQUAL** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8), (ram, 0x9524a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3481f4` | **MULTIEQUAL** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8), (ram, 0x9524ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3481f4` | **MULTIEQUAL** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8), (ram, 0x9524b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3481f4` | **MULTIEQUAL** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8), (ram, 0x9524bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3481f4` | **MULTIEQUAL** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8), (ram, 0x9524c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3481f4` | **MULTIEQUAL** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8), (ram, 0x9524cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3481f4` | **MULTIEQUAL** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8), (ram, 0x9524d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3481f4` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3481fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 239 | `0x3481fc` | **COPY** | `(ram, 0x95249c, 8)` | `(ram, 0x95249c, 8)` | Direct copy/assignment of a value |
| 240 | `0x3481fc` | **COPY** | `(ram, 0x9524a4, 8)` | `(ram, 0x9524a4, 8)` | Direct copy/assignment of a value |
| 241 | `0x3481fc` | **COPY** | `(ram, 0x9524ac, 8)` | `(ram, 0x9524ac, 8)` | Direct copy/assignment of a value |
| 242 | `0x3481fc` | **COPY** | `(ram, 0x9524b4, 8)` | `(ram, 0x9524b4, 8)` | Direct copy/assignment of a value |
| 243 | `0x3481fc` | **COPY** | `(ram, 0x9524bc, 8)` | `(ram, 0x9524bc, 8)` | Direct copy/assignment of a value |
| 244 | `0x3481fc` | **COPY** | `(ram, 0x9524c4, 8)` | `(ram, 0x9524c4, 8)` | Direct copy/assignment of a value |
| 245 | `0x3481fc` | **COPY** | `(ram, 0x9524cc, 8)` | `(ram, 0x9524cc, 8)` | Direct copy/assignment of a value |
| 246 | `0x3481fc` | **COPY** | `(ram, 0x9524d4, 8)` | `(ram, 0x9524d4, 8)` | Direct copy/assignment of a value |
| 247 | `0x3481fc` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar3 | (register, 0x4000, 8) | ? | — | 32 | 400 | 368 |
| uVar2 | (unique, 0x10000179, 8) | ? | — | 134 | 408 | 274 |
| uVar1 | (unique, 0x10000171, 8) | ? | — | 135 | 407 | 272 |
| uVar1 | (unique, 0x10000181, 8) | ? | — | 132 | 409 | 277 |
| uVar1 | (unique, 0x10000189, 8) | ? | — | 129 | 410 | 281 |
| uVar1 | (unique, 0x10000191, 8) | ? | — | 126 | 411 | 285 |
| values | (register, 0x4000, 8) | ? | — | 65 | 399 | 334 |
| with | (register, 0x4008, 1) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| values | float * | 1 |
| with | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 33

## Decompiler AST

Nodes: 501 | Edges: 500

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x348158 | — |
| block_1 | BlockNode | B1 | 0x3481ec | — |
| block_2 | BlockNode | B2 | 0x34817c | — |
| block_3 | BlockNode | B3 | 0x3481f4 | — |
| stmt_0 | StmtNode | assignment | 0x348178 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x348178 | 1 |
| expr_3 | ExprNode | None (ram, 0x3481ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x34817c | 2 |
| expr_5 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944a8, 4), (const, 0x2000000, 4) | — | — |
| stmt_6 | StmtNode | call | 0x348184 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x320130, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x348184 | 4 |
| expr_9 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x20, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x348184 | 5 |
| expr_11 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x348184 | 6 |
| expr_13 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x348184 | 7 |
| expr_15 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x348184 | 8 |
| expr_17 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x348184 | 9 |
| expr_19 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x348184 | 10 |
| expr_21 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x348184 | 11 |
| expr_23 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x20, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x348184 | 12 |
| expr_25 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x59b00, 4), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x348184 | 13 |
| expr_27 | ExprNode | (unique, 0x10000191, 8) (ram, 0x9524cc, 8) | — | — |
| stmt_28 | StmtNode | store | 0x348194 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (ram, 0x9524d4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x348194 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000191, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x348194 | 16 |
| expr_33 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x7d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x348194 | 17 |
| expr_35 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x7e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x348194 | 18 |
| expr_37 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x7d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x348194 | 19 |
| expr_39 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x7e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x348194 | 20 |
| expr_41 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x7d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x348194 | 21 |
| expr_43 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x7e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x348194 | 22 |
| expr_45 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x7d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x348194 | 23 |
| expr_47 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x7e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x348194 | 24 |
| expr_49 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x7d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x348194 | 25 |
| expr_51 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x7e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x348194 | 26 |
| expr_53 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x7d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x348194 | 27 |
| expr_55 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x7e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x348194 | 28 |
| expr_57 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x7d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x348194 | 29 |
| expr_59 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x7e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x348194 | 30 |
| expr_61 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x7d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x348194 | 31 |
| expr_63 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x7e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x348194 | 32 |
| expr_65 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x7d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x348194 | 33 |
| expr_67 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x7e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x348194 | 34 |
| expr_69 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x348194 | 35 |
| expr_71 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000199, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x348194 | 36 |
| expr_73 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x348194 | 37 |
| expr_75 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8), (const, 0x38, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x348194 | 38 |
| expr_77 | ExprNode | (unique, 0x10000189, 8) (ram, 0x9524bc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x348194 | 39 |
| expr_79 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000049, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x348194 | 40 |
| expr_81 | ExprNode | (unique, 0xc400, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x348194 | 41 |
| expr_83 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000059, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x348194 | 42 |
| expr_85 | ExprNode | (unique, 0x10000029, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_86 | StmtNode | store | 0x34819c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (ram, 0x9524c4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x34819c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000189, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x34819c | 45 |
| expr_91 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x80, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34819c | 46 |
| expr_93 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x81, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34819c | 47 |
| expr_95 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x80, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34819c | 48 |
| expr_97 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x81, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34819c | 49 |
| expr_99 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x80, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34819c | 50 |
| expr_101 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x81, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34819c | 51 |
| expr_103 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x80, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34819c | 52 |
| expr_105 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x81, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34819c | 53 |
| expr_107 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x80, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34819c | 54 |
| expr_109 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x81, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34819c | 55 |
| expr_111 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x80, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34819c | 56 |
| expr_113 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x81, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34819c | 57 |
| expr_115 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x80, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34819c | 58 |
| expr_117 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x81, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34819c | 59 |
| expr_119 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x80, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34819c | 60 |
| expr_121 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x81, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34819c | 61 |
| expr_123 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x80, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34819c | 62 |
| expr_125 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x81, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34819c | 63 |
| expr_127 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34819c | 64 |
| expr_129 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34819c | 65 |
| expr_131 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34819c | 66 |
| expr_133 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34819c | 67 |
| expr_135 | ExprNode | (unique, 0x10000181, 8) (ram, 0x9524ac, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x34819c | 68 |
| expr_137 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000069, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34819c | 69 |
| expr_139 | ExprNode | (unique, 0xc400, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x34819c | 70 |
| expr_141 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000079, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x34819c | 71 |
| expr_143 | ExprNode | (unique, 0x10000031, 8) (unique, 0x100001d1, 8) | — | — |
| stmt_144 | StmtNode | store | 0x3481a4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (ram, 0x9524b4, 8) | — | — |
| stmt_146 | StmtNode | store | 0x3481a4 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000181, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3481a4 | 74 |
| expr_149 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x83, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3481a4 | 75 |
| expr_151 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x84, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3481a4 | 76 |
| expr_153 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x83, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3481a4 | 77 |
| expr_155 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x84, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3481a4 | 78 |
| expr_157 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3481a4 | 79 |
| expr_159 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x84, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3481a4 | 80 |
| expr_161 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x83, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3481a4 | 81 |
| expr_163 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x84, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3481a4 | 82 |
| expr_165 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x83, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3481a4 | 83 |
| expr_167 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x84, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3481a4 | 84 |
| expr_169 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x83, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3481a4 | 85 |
| expr_171 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x84, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3481a4 | 86 |
| expr_173 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x83, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3481a4 | 87 |
| expr_175 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x84, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3481a4 | 88 |
| expr_177 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x83, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3481a4 | 89 |
| expr_179 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x84, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3481a4 | 90 |
| expr_181 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x83, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3481a4 | 91 |
| expr_183 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x84, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3481a4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3481a4 | 93 |
| expr_187 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3481a4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3481a4 | 95 |
| expr_191 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3481a4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000171, 8) (ram, 0x95249c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3481a4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000179, 8) (ram, 0x9524a4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3481a4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000089, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3481a4 | 99 |
| expr_199 | ExprNode | (unique, 0xc400, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3481a4 | 100 |
| expr_201 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000099, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3481a4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000039, 8) (unique, 0x100001f1, 8) | — | — |
| stmt_204 | StmtNode | store | 0x3481b0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3481b0 | 103 |
| expr_207 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x3d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3481b0 | 104 |
| expr_209 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x3d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3481b0 | 105 |
| expr_211 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x3d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3481b0 | 106 |
| expr_213 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x3d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3481b0 | 107 |
| expr_215 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x3d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3481b0 | 108 |
| expr_217 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x3d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3481b0 | 109 |
| expr_219 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x3d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3481b0 | 110 |
| expr_221 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x3d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3481b0 | 111 |
| expr_223 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x3d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3481b0 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_226 | StmtNode | store | 0x3481b4 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000179, 8) | — | — |
| stmt_228 | StmtNode | store | 0x3481b4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x10000171, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3481b4 | 115 |
| expr_231 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x86, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3481b4 | 116 |
| expr_233 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x87, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3481b4 | 117 |
| expr_235 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x86, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3481b4 | 118 |
| expr_237 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x87, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3481b4 | 119 |
| expr_239 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x86, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3481b4 | 120 |
| expr_241 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x87, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3481b4 | 121 |
| expr_243 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x86, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3481b4 | 122 |
| expr_245 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x87, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3481b4 | 123 |
| expr_247 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x86, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3481b4 | 124 |
| expr_249 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x87, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3481b4 | 125 |
| expr_251 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x86, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3481b4 | 126 |
| expr_253 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x87, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3481b4 | 127 |
| expr_255 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x86, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3481b4 | 128 |
| expr_257 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x87, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3481b4 | 129 |
| expr_259 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x86, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3481b4 | 130 |
| expr_261 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x87, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3481b4 | 131 |
| expr_263 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x86, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3481b4 | 132 |
| expr_265 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x87, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3481b4 | 133 |
| expr_267 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3481b4 | 134 |
| expr_269 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3481b4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3481b4 | 136 |
| expr_273 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3481b4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000201, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3481b4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_278 | StmtNode | load | 0x3481b8 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | store | 0x3481bc | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x48f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3481bc | 141 |
| expr_283 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x44, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3481bc | 142 |
| expr_285 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x44, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3481bc | 143 |
| expr_287 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x44, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3481bc | 144 |
| expr_289 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x44, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3481bc | 145 |
| expr_291 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x44, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3481bc | 146 |
| expr_293 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x44, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3481bc | 147 |
| expr_295 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x44, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3481bc | 148 |
| expr_297 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x44, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3481bc | 149 |
| expr_299 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x44, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3481bc | 150 |
| expr_301 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3481bc | 151 |
| expr_303 | ExprNode | (unique, 0x10000211, 8) (unique, 0x100000c9, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | load | 0x3481c0 | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3481c0 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3481c4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3481c4 | 155 |
| expr_311 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x49, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3481c4 | 156 |
| expr_313 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x49, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3481c4 | 157 |
| expr_315 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x49, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3481c4 | 158 |
| expr_317 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x49, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3481c4 | 159 |
| expr_319 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x49, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3481c4 | 160 |
| expr_321 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x49, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3481c4 | 161 |
| expr_323 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x49, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3481c4 | 162 |
| expr_325 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x49, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3481c4 | 163 |
| expr_327 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x49, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3481c4 | 164 |
| expr_329 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3481c4 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000219, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3481c4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000219, 8) (unique, 0x100000d9, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | load | 0x3481c8 | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3481c8 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | store | 0x3481cc | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3481cc | 170 |
| expr_341 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x4e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3481cc | 171 |
| expr_343 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x4e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3481cc | 172 |
| expr_345 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x4e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3481cc | 173 |
| expr_347 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x4e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3481cc | 174 |
| expr_349 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x4e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3481cc | 175 |
| expr_351 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x4e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3481cc | 176 |
| expr_353 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x4e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3481cc | 177 |
| expr_355 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x4e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3481cc | 178 |
| expr_357 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x4e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3481cc | 179 |
| expr_359 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3481cc | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000221, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3481cc | 181 |
| expr_363 | ExprNode | (unique, 0x10000221, 8) (unique, 0x100000f1, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | load | 0x3481d0 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3481d0 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | store | 0x3481d4 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3481d4 | 185 |
| expr_371 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x53, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3481d4 | 186 |
| expr_373 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x53, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3481d4 | 187 |
| expr_375 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x53, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3481d4 | 188 |
| expr_377 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x53, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3481d4 | 189 |
| expr_379 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x53, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3481d4 | 190 |
| expr_381 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x53, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3481d4 | 191 |
| expr_383 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x53, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3481d4 | 192 |
| expr_385 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x53, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3481d4 | 193 |
| expr_387 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x53, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3481d4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3481d4 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000229, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3481d4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000109, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | load | 0x3481d8 | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3481d8 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | store | 0x3481dc | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3481dc | 200 |
| expr_401 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x58, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3481dc | 201 |
| expr_403 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x58, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3481dc | 202 |
| expr_405 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x58, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3481dc | 203 |
| expr_407 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x58, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3481dc | 204 |
| expr_409 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x58, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3481dc | 205 |
| expr_411 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x58, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3481dc | 206 |
| expr_413 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x58, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3481dc | 207 |
| expr_415 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x58, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3481dc | 208 |
| expr_417 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x58, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3481dc | 209 |
| expr_419 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3481dc | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000231, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3481dc | 211 |
| expr_423 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000121, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | load | 0x3481e0 | 212 |
| expr_425 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3481e0 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | store | 0x3481e4 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3481e4 | 215 |
| expr_431 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (const, 0x5d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3481e4 | 216 |
| expr_433 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (const, 0x5d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3481e4 | 217 |
| expr_435 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (const, 0x5d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3481e4 | 218 |
| expr_437 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (const, 0x5d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3481e4 | 219 |
| expr_439 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (const, 0x5d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3481e4 | 220 |
| expr_441 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (const, 0x5d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3481e4 | 221 |
| expr_443 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (const, 0x5d, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3481e4 | 222 |
| expr_445 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (const, 0x5d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3481e4 | 223 |
| expr_447 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x5d, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3481e4 | 224 |
| expr_449 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3481e4 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000239, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3481e4 | 226 |
| expr_453 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000139, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x3481e8 | 227 |
| expr_455 | ExprNode | None (ram, 0x3481f4, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x3481ec | 228 |
| expr_457 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xfdffffff, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3481f4 | 229 |
| expr_459 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8), (ram, 0x95249c, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3481f4 | 230 |
| expr_461 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8), (ram, 0x9524a4, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3481f4 | 231 |
| expr_463 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8), (ram, 0x9524ac, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3481f4 | 232 |
| expr_465 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8), (ram, 0x9524b4, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3481f4 | 233 |
| expr_467 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8), (ram, 0x9524bc, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3481f4 | 234 |
| expr_469 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8), (ram, 0x9524c4, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3481f4 | 235 |
| expr_471 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8), (ram, 0x9524cc, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x3481f4 | 236 |
| expr_473 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8), (ram, 0x9524d4, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x3481f4 | 237 |
| expr_475 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (unique, 0x24300, 4) | — | — |
| stmt_476 | StmtNode | return | 0x3481fc | 238 |
| expr_477 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x3481fc | 239 |
| expr_479 | ExprNode | (ram, 0x95249c, 8) (ram, 0x95249c, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x3481fc | 240 |
| expr_481 | ExprNode | (ram, 0x9524a4, 8) (ram, 0x9524a4, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x3481fc | 241 |
| expr_483 | ExprNode | (ram, 0x9524ac, 8) (ram, 0x9524ac, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x3481fc | 242 |
| expr_485 | ExprNode | (ram, 0x9524b4, 8) (ram, 0x9524b4, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x3481fc | 243 |
| expr_487 | ExprNode | (ram, 0x9524bc, 8) (ram, 0x9524bc, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x3481fc | 244 |
| expr_489 | ExprNode | (ram, 0x9524c4, 8) (ram, 0x9524c4, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x3481fc | 245 |
| expr_491 | ExprNode | (ram, 0x9524cc, 8) (ram, 0x9524cc, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x3481fc | 246 |
| expr_493 | ExprNode | (ram, 0x9524d4, 8) (ram, 0x9524d4, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x3481fc | 247 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x348178 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 1 | 0x348178 | if ((unique, 0x31500, 1)) goto (ram, 0x3481ec, 1) |  | (ram, 0x3481ec, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x34817c | (unique, 0x59b00, 4) = int_or((ram, 0x9944a8, 4), (const, 0x2000000, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944a8, 4), (const, 0x2000000, 4) | inferred |
| 3 | 0x348184 | (register, 0x4000, 8) = (ram, 0x320130, 8)() | (register, 0x4000, 8) | (ram, 0x320130, 8) | inferred |
| 4 | 0x348184 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x20, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x20, 4) | inferred |
| 5 | 0x348184 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x20, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x20, 4) | inferred |
| 6 | 0x348184 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x20, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x20, 4) | inferred |
| 7 | 0x348184 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x20, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x20, 4) | inferred |
| 8 | 0x348184 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x20, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x20, 4) | inferred |
| 9 | 0x348184 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x20, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x20, 4) | inferred |
| 10 | 0x348184 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x20, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x20, 4) | inferred |
| 11 | 0x348184 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x20, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x20, 4) | inferred |
| 12 | 0x348184 | (ram, 0x9944a8, 4) = indirect((unique, 0x59b00, 4), (const, 0x20, 4)) | (ram, 0x9944a8, 4) | (unique, 0x59b00, 4), (const, 0x20, 4) | inferred |
| 13 | 0x348184 | (unique, 0x10000191, 8) = copy((ram, 0x9524cc, 8)) | (unique, 0x10000191, 8) | (ram, 0x9524cc, 8) | inferred |
| 14 | 0x348194 | *((unique, 0x10000029, 8)) = (ram, 0x9524d4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (ram, 0x9524d4, 8) | exact |
| 15 | 0x348194 | *((unique, 0xc400, 8)) = (unique, 0x10000191, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000191, 8) | exact |
| 16 | 0x348194 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x7d, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x7d, 4) | inferred |
| 17 | 0x348194 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x7e, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x7e, 4) | inferred |
| 18 | 0x348194 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x7d, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x7d, 4) | inferred |
| 19 | 0x348194 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x7e, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x7e, 4) | inferred |
| 20 | 0x348194 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x7d, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x7d, 4) | inferred |
| 21 | 0x348194 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x7e, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x7e, 4) | inferred |
| 22 | 0x348194 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x7d, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x7d, 4) | inferred |
| 23 | 0x348194 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x7e, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x7e, 4) | inferred |
| 24 | 0x348194 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x7d, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x7d, 4) | inferred |
| 25 | 0x348194 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x7e, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x7e, 4) | inferred |
| 26 | 0x348194 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x7d, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x7d, 4) | inferred |
| 27 | 0x348194 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x7e, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x7e, 4) | inferred |
| 28 | 0x348194 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x7d, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x7d, 4) | inferred |
| 29 | 0x348194 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x7e, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x7e, 4) | inferred |
| 30 | 0x348194 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x7d, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x7d, 4) | inferred |
| 31 | 0x348194 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x7e, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x7e, 4) | inferred |
| 32 | 0x348194 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x7d, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x7d, 4) | inferred |
| 33 | 0x348194 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x7e, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x7e, 4) | inferred |
| 34 | 0x348194 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x348194 | (unique, 0x100001a1, 8) = (unique, 0x10000199, 8) + (const, 0x30, 8) | (unique, 0x100001a1, 8) | (unique, 0x10000199, 8), (const, 0x30, 8) | exact |
| 36 | 0x348194 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x348194 | (unique, 0x100001b1, 8) = (unique, 0x100001a9, 8) + (const, 0x38, 8) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (const, 0x38, 8) | exact |
| 38 | 0x348194 | (unique, 0x10000189, 8) = copy((ram, 0x9524bc, 8)) | (unique, 0x10000189, 8) | (ram, 0x9524bc, 8) | inferred |
| 39 | 0x348194 | (unique, 0x10000199, 8) = cast((unique, 0x10000049, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000049, 8) | inferred |
| 40 | 0x348194 | (unique, 0xc400, 8) = cast((unique, 0x100001a1, 8)) | (unique, 0xc400, 8) | (unique, 0x100001a1, 8) | inferred |
| 41 | 0x348194 | (unique, 0x100001a9, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000059, 8) | inferred |
| 42 | 0x348194 | (unique, 0x10000029, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0x10000029, 8) | (unique, 0x100001b1, 8) | inferred |
| 43 | 0x34819c | *((unique, 0x10000031, 8)) = (ram, 0x9524c4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (ram, 0x9524c4, 8) | exact |
| 44 | 0x34819c | *((unique, 0xc400, 8)) = (unique, 0x10000189, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000189, 8) | exact |
| 45 | 0x34819c | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x80, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x80, 4) | inferred |
| 46 | 0x34819c | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x81, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x81, 4) | inferred |
| 47 | 0x34819c | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x80, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x80, 4) | inferred |
| 48 | 0x34819c | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x81, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x81, 4) | inferred |
| 49 | 0x34819c | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x80, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x80, 4) | inferred |
| 50 | 0x34819c | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x81, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x81, 4) | inferred |
| 51 | 0x34819c | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x80, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x80, 4) | inferred |
| 52 | 0x34819c | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x81, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x81, 4) | inferred |
| 53 | 0x34819c | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x80, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x80, 4) | inferred |
| 54 | 0x34819c | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x81, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x81, 4) | inferred |
| 55 | 0x34819c | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x80, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x80, 4) | inferred |
| 56 | 0x34819c | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x81, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x81, 4) | inferred |
| 57 | 0x34819c | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x80, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x80, 4) | inferred |
| 58 | 0x34819c | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x81, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x81, 4) | inferred |
| 59 | 0x34819c | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x80, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x80, 4) | inferred |
| 60 | 0x34819c | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x81, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x81, 4) | inferred |
| 61 | 0x34819c | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x80, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x80, 4) | inferred |
| 62 | 0x34819c | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x81, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x81, 4) | inferred |
| 63 | 0x34819c | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x34819c | (unique, 0x100001c1, 8) = (unique, 0x100001b9, 8) + (const, 0x20, 8) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x20, 8) | exact |
| 65 | 0x34819c | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x34819c | (unique, 0x100001d1, 8) = (unique, 0x100001c9, 8) + (const, 0x28, 8) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0x28, 8) | exact |
| 67 | 0x34819c | (unique, 0x10000181, 8) = copy((ram, 0x9524ac, 8)) | (unique, 0x10000181, 8) | (ram, 0x9524ac, 8) | inferred |
| 68 | 0x34819c | (unique, 0x100001b9, 8) = cast((unique, 0x10000069, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000069, 8) | inferred |
| 69 | 0x34819c | (unique, 0xc400, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0xc400, 8) | (unique, 0x100001c1, 8) | inferred |
| 70 | 0x34819c | (unique, 0x100001c9, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000079, 8) | inferred |
| 71 | 0x34819c | (unique, 0x10000031, 8) = cast((unique, 0x100001d1, 8)) | (unique, 0x10000031, 8) | (unique, 0x100001d1, 8) | inferred |
| 72 | 0x3481a4 | *((unique, 0x10000039, 8)) = (ram, 0x9524b4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (ram, 0x9524b4, 8) | exact |
| 73 | 0x3481a4 | *((unique, 0xc400, 8)) = (unique, 0x10000181, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000181, 8) | exact |
| 74 | 0x3481a4 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x83, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x83, 4) | inferred |
| 75 | 0x3481a4 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x84, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x84, 4) | inferred |
| 76 | 0x3481a4 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x83, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x83, 4) | inferred |
| 77 | 0x3481a4 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x84, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x84, 4) | inferred |
| 78 | 0x3481a4 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x83, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x83, 4) | inferred |
| 79 | 0x3481a4 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x84, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x84, 4) | inferred |
| 80 | 0x3481a4 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x83, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x83, 4) | inferred |
| 81 | 0x3481a4 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x84, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x84, 4) | inferred |
| 82 | 0x3481a4 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x83, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x83, 4) | inferred |
| 83 | 0x3481a4 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x84, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x84, 4) | inferred |
| 84 | 0x3481a4 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x83, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x83, 4) | inferred |
| 85 | 0x3481a4 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x84, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x84, 4) | inferred |
| 86 | 0x3481a4 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x83, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x83, 4) | inferred |
| 87 | 0x3481a4 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x84, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x84, 4) | inferred |
| 88 | 0x3481a4 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x83, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x83, 4) | inferred |
| 89 | 0x3481a4 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x84, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x84, 4) | inferred |
| 90 | 0x3481a4 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x83, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x83, 4) | inferred |
| 91 | 0x3481a4 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x84, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x84, 4) | inferred |
| 92 | 0x3481a4 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x3481a4 | (unique, 0x100001e1, 8) = (unique, 0x100001d9, 8) + (const, 0x10, 8) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x10, 8) | exact |
| 94 | 0x3481a4 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x3481a4 | (unique, 0x100001f1, 8) = (unique, 0x100001e9, 8) + (const, 0x18, 8) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (const, 0x18, 8) | exact |
| 96 | 0x3481a4 | (unique, 0x10000171, 8) = copy((ram, 0x95249c, 8)) | (unique, 0x10000171, 8) | (ram, 0x95249c, 8) | inferred |
| 97 | 0x3481a4 | (unique, 0x10000179, 8) = copy((ram, 0x9524a4, 8)) | (unique, 0x10000179, 8) | (ram, 0x9524a4, 8) | inferred |
| 98 | 0x3481a4 | (unique, 0x100001d9, 8) = cast((unique, 0x10000089, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000089, 8) | inferred |
| 99 | 0x3481a4 | (unique, 0xc400, 8) = cast((unique, 0x100001e1, 8)) | (unique, 0xc400, 8) | (unique, 0x100001e1, 8) | inferred |
| 100 | 0x3481a4 | (unique, 0x100001e9, 8) = cast((unique, 0x10000099, 8)) | (unique, 0x100001e9, 8) | (unique, 0x10000099, 8) | inferred |
| 101 | 0x3481a4 | (unique, 0x10000039, 8) = cast((unique, 0x100001f1, 8)) | (unique, 0x10000039, 8) | (unique, 0x100001f1, 8) | inferred |
| 102 | 0x3481b0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 103 | 0x3481b0 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x3d, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x3d, 4) | inferred |
| 104 | 0x3481b0 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x3d, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x3d, 4) | inferred |
| 105 | 0x3481b0 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x3d, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x3d, 4) | inferred |
| 106 | 0x3481b0 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x3d, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x3d, 4) | inferred |
| 107 | 0x3481b0 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x3d, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x3d, 4) | inferred |
| 108 | 0x3481b0 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x3d, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x3d, 4) | inferred |
| 109 | 0x3481b0 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x3d, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x3d, 4) | inferred |
| 110 | 0x3481b0 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x3d, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x3d, 4) | inferred |
| 111 | 0x3481b0 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x3d, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x3d, 4) | inferred |
| 112 | 0x3481b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 113 | 0x3481b4 | *((unique, 0x10000041, 8)) = (unique, 0x10000179, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000179, 8) | exact |
| 114 | 0x3481b4 | *((unique, 0x10000209, 8)) = (unique, 0x10000171, 8) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x10000171, 8) | exact |
| 115 | 0x3481b4 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x86, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x86, 4) | inferred |
| 116 | 0x3481b4 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x87, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x87, 4) | inferred |
| 117 | 0x3481b4 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x86, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x86, 4) | inferred |
| 118 | 0x3481b4 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x87, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x87, 4) | inferred |
| 119 | 0x3481b4 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x86, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x86, 4) | inferred |
| 120 | 0x3481b4 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x87, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x87, 4) | inferred |
| 121 | 0x3481b4 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x86, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x86, 4) | inferred |
| 122 | 0x3481b4 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x87, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x87, 4) | inferred |
| 123 | 0x3481b4 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x86, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x86, 4) | inferred |
| 124 | 0x3481b4 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x87, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x87, 4) | inferred |
| 125 | 0x3481b4 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x86, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x86, 4) | inferred |
| 126 | 0x3481b4 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x87, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x87, 4) | inferred |
| 127 | 0x3481b4 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x86, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x86, 4) | inferred |
| 128 | 0x3481b4 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x87, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x87, 4) | inferred |
| 129 | 0x3481b4 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x86, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x86, 4) | inferred |
| 130 | 0x3481b4 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x87, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x87, 4) | inferred |
| 131 | 0x3481b4 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x86, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x86, 4) | inferred |
| 132 | 0x3481b4 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x87, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x87, 4) | inferred |
| 133 | 0x3481b4 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x3481b4 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x3481b4 | (unique, 0x10000201, 8) = (unique, 0x100001f9, 8) + (const, 0x8, 8) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0x8, 8) | exact |
| 136 | 0x3481b4 | (unique, 0x100001f9, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100000b9, 8) | inferred |
| 137 | 0x3481b4 | (unique, 0x10000041, 8) = cast((unique, 0x10000201, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000201, 8) | inferred |
| 138 | 0x3481b4 | (unique, 0x10000209, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0x10000209, 8) | (unique, 0x100000b1, 8) | inferred |
| 139 | 0x3481b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 140 | 0x3481bc | *((unique, 0x10000211, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x48f00, 4) | exact |
| 141 | 0x3481bc | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x44, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x44, 4) | inferred |
| 142 | 0x3481bc | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x44, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x44, 4) | inferred |
| 143 | 0x3481bc | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x44, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x44, 4) | inferred |
| 144 | 0x3481bc | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x44, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x44, 4) | inferred |
| 145 | 0x3481bc | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x44, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x44, 4) | inferred |
| 146 | 0x3481bc | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x44, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x44, 4) | inferred |
| 147 | 0x3481bc | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x44, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x44, 4) | inferred |
| 148 | 0x3481bc | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x44, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x44, 4) | inferred |
| 149 | 0x3481bc | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x44, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x44, 4) | inferred |
| 150 | 0x3481bc | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3481bc | (unique, 0x10000211, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 4)) | (unique, 0x10000211, 8) | (unique, 0x100000c9, 8), (const, 0x0, 4) | inferred |
| 152 | 0x3481c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x3481c0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 154 | 0x3481c4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 155 | 0x3481c4 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x49, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x49, 4) | inferred |
| 156 | 0x3481c4 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x49, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x49, 4) | inferred |
| 157 | 0x3481c4 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x49, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x49, 4) | inferred |
| 158 | 0x3481c4 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x49, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x49, 4) | inferred |
| 159 | 0x3481c4 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x49, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x49, 4) | inferred |
| 160 | 0x3481c4 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x49, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x49, 4) | inferred |
| 161 | 0x3481c4 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x49, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x49, 4) | inferred |
| 162 | 0x3481c4 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x49, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x49, 4) | inferred |
| 163 | 0x3481c4 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x49, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x49, 4) | inferred |
| 164 | 0x3481c4 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x3481c4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000219, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000219, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 166 | 0x3481c4 | (unique, 0x10000219, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 4)) | (unique, 0x10000219, 8) | (unique, 0x100000d9, 8), (const, 0x0, 4) | inferred |
| 167 | 0x3481c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x3481c8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 169 | 0x3481cc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 170 | 0x3481cc | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x4e, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x4e, 4) | inferred |
| 171 | 0x3481cc | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x4e, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x4e, 4) | inferred |
| 172 | 0x3481cc | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x4e, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x4e, 4) | inferred |
| 173 | 0x3481cc | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x4e, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x4e, 4) | inferred |
| 174 | 0x3481cc | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x4e, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x4e, 4) | inferred |
| 175 | 0x3481cc | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x4e, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x4e, 4) | inferred |
| 176 | 0x3481cc | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x4e, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x4e, 4) | inferred |
| 177 | 0x3481cc | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x4e, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x4e, 4) | inferred |
| 178 | 0x3481cc | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x4e, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x4e, 4) | inferred |
| 179 | 0x3481cc | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x3481cc | (unique, 0xc000, 8) = ptradd((unique, 0x10000221, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000221, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 181 | 0x3481cc | (unique, 0x10000221, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 4)) | (unique, 0x10000221, 8) | (unique, 0x100000f1, 8), (const, 0x0, 4) | inferred |
| 182 | 0x3481d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x3481d0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 184 | 0x3481d4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 185 | 0x3481d4 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x53, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x53, 4) | inferred |
| 186 | 0x3481d4 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x53, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x53, 4) | inferred |
| 187 | 0x3481d4 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x53, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x53, 4) | inferred |
| 188 | 0x3481d4 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x53, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x53, 4) | inferred |
| 189 | 0x3481d4 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x53, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x53, 4) | inferred |
| 190 | 0x3481d4 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x53, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x53, 4) | inferred |
| 191 | 0x3481d4 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x53, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x53, 4) | inferred |
| 192 | 0x3481d4 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x53, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x53, 4) | inferred |
| 193 | 0x3481d4 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x53, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x53, 4) | inferred |
| 194 | 0x3481d4 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x3481d4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000229, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000229, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 196 | 0x3481d4 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 4)) | (unique, 0x10000229, 8) | (unique, 0x10000109, 8), (const, 0x0, 4) | inferred |
| 197 | 0x3481d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x3481d8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 199 | 0x3481dc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 200 | 0x3481dc | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x58, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x58, 4) | inferred |
| 201 | 0x3481dc | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x58, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x58, 4) | inferred |
| 202 | 0x3481dc | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x58, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x58, 4) | inferred |
| 203 | 0x3481dc | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x58, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x58, 4) | inferred |
| 204 | 0x3481dc | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x58, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x58, 4) | inferred |
| 205 | 0x3481dc | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x58, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x58, 4) | inferred |
| 206 | 0x3481dc | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x58, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x58, 4) | inferred |
| 207 | 0x3481dc | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x58, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x58, 4) | inferred |
| 208 | 0x3481dc | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x58, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x58, 4) | inferred |
| 209 | 0x3481dc | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x3481dc | (unique, 0xc000, 8) = ptradd((unique, 0x10000231, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000231, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 211 | 0x3481dc | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 4)) | (unique, 0x10000231, 8) | (unique, 0x10000121, 8), (const, 0x0, 4) | inferred |
| 212 | 0x3481e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x3481e0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 214 | 0x3481e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 215 | 0x3481e4 | (ram, 0x95249c, 8) = indirect((ram, 0x95249c, 8), (const, 0x5d, 4)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (const, 0x5d, 4) | inferred |
| 216 | 0x3481e4 | (ram, 0x9524a4, 8) = indirect((ram, 0x9524a4, 8), (const, 0x5d, 4)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (const, 0x5d, 4) | inferred |
| 217 | 0x3481e4 | (ram, 0x9524ac, 8) = indirect((ram, 0x9524ac, 8), (const, 0x5d, 4)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (const, 0x5d, 4) | inferred |
| 218 | 0x3481e4 | (ram, 0x9524b4, 8) = indirect((ram, 0x9524b4, 8), (const, 0x5d, 4)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (const, 0x5d, 4) | inferred |
| 219 | 0x3481e4 | (ram, 0x9524bc, 8) = indirect((ram, 0x9524bc, 8), (const, 0x5d, 4)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (const, 0x5d, 4) | inferred |
| 220 | 0x3481e4 | (ram, 0x9524c4, 8) = indirect((ram, 0x9524c4, 8), (const, 0x5d, 4)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (const, 0x5d, 4) | inferred |
| 221 | 0x3481e4 | (ram, 0x9524cc, 8) = indirect((ram, 0x9524cc, 8), (const, 0x5d, 4)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (const, 0x5d, 4) | inferred |
| 222 | 0x3481e4 | (ram, 0x9524d4, 8) = indirect((ram, 0x9524d4, 8), (const, 0x5d, 4)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (const, 0x5d, 4) | inferred |
| 223 | 0x3481e4 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x5d, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x5d, 4) | inferred |
| 224 | 0x3481e4 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x3481e4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000239, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000239, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 226 | 0x3481e4 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 4)) | (unique, 0x10000239, 8) | (unique, 0x10000139, 8), (const, 0x0, 4) | inferred |
| 227 | 0x3481e8 | branch((ram, 0x3481f4, 1)) |  | (ram, 0x3481f4, 1) | inferred |
| 228 | 0x3481ec | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xfdffffff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xfdffffff, 4) | inferred |
| 229 | 0x3481f4 | (ram, 0x95249c, 8) = phi((ram, 0x95249c, 8), (ram, 0x95249c, 8)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8), (ram, 0x95249c, 8) | inferred |
| 230 | 0x3481f4 | (ram, 0x9524a4, 8) = phi((ram, 0x9524a4, 8), (ram, 0x9524a4, 8)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8), (ram, 0x9524a4, 8) | inferred |
| 231 | 0x3481f4 | (ram, 0x9524ac, 8) = phi((ram, 0x9524ac, 8), (ram, 0x9524ac, 8)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8), (ram, 0x9524ac, 8) | inferred |
| 232 | 0x3481f4 | (ram, 0x9524b4, 8) = phi((ram, 0x9524b4, 8), (ram, 0x9524b4, 8)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8), (ram, 0x9524b4, 8) | inferred |
| 233 | 0x3481f4 | (ram, 0x9524bc, 8) = phi((ram, 0x9524bc, 8), (ram, 0x9524bc, 8)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8), (ram, 0x9524bc, 8) | inferred |
| 234 | 0x3481f4 | (ram, 0x9524c4, 8) = phi((ram, 0x9524c4, 8), (ram, 0x9524c4, 8)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8), (ram, 0x9524c4, 8) | inferred |
| 235 | 0x3481f4 | (ram, 0x9524cc, 8) = phi((ram, 0x9524cc, 8), (ram, 0x9524cc, 8)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8), (ram, 0x9524cc, 8) | inferred |
| 236 | 0x3481f4 | (ram, 0x9524d4, 8) = phi((ram, 0x9524d4, 8), (ram, 0x9524d4, 8)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8), (ram, 0x9524d4, 8) | inferred |
| 237 | 0x3481f4 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (unique, 0x24300, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (unique, 0x24300, 4) | inferred |
| 238 | 0x3481fc | return  |  | (const, 0x0, 8) | inferred |
| 239 | 0x3481fc | (ram, 0x95249c, 8) = copy((ram, 0x95249c, 8)) | (ram, 0x95249c, 8) | (ram, 0x95249c, 8) | inferred |
| 240 | 0x3481fc | (ram, 0x9524a4, 8) = copy((ram, 0x9524a4, 8)) | (ram, 0x9524a4, 8) | (ram, 0x9524a4, 8) | inferred |
| 241 | 0x3481fc | (ram, 0x9524ac, 8) = copy((ram, 0x9524ac, 8)) | (ram, 0x9524ac, 8) | (ram, 0x9524ac, 8) | inferred |
| 242 | 0x3481fc | (ram, 0x9524b4, 8) = copy((ram, 0x9524b4, 8)) | (ram, 0x9524b4, 8) | (ram, 0x9524b4, 8) | inferred |
| 243 | 0x3481fc | (ram, 0x9524bc, 8) = copy((ram, 0x9524bc, 8)) | (ram, 0x9524bc, 8) | (ram, 0x9524bc, 8) | inferred |
| 244 | 0x3481fc | (ram, 0x9524c4, 8) = copy((ram, 0x9524c4, 8)) | (ram, 0x9524c4, 8) | (ram, 0x9524c4, 8) | inferred |
| 245 | 0x3481fc | (ram, 0x9524cc, 8) = copy((ram, 0x9524cc, 8)) | (ram, 0x9524cc, 8) | (ram, 0x9524cc, 8) | inferred |
| 246 | 0x3481fc | (ram, 0x9524d4, 8) = copy((ram, 0x9524d4, 8)) | (ram, 0x9524d4, 8) | (ram, 0x9524d4, 8) | inferred |
| 247 | 0x3481fc | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x348158\n0x348178"]
    BB1["Block 1\n0x3481ec\n0x3481f0"]
    BB2["Block 2\n0x34817c\n0x3481e8"]
    BB3["Block 3\n0x3481f4\n0x3481fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x348158 | 0x348178 | 0 | 2 |
| 1 | 0x3481ec | 0x3481f0 | 1 | 1 |
| 2 | 0x34817c | 0x3481e8 | 1 | 1 |
| 3 | 0x3481f4 | 0x3481fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x348158\n0x34817b"]
    BB1["Block 1\n0x34817c\n0x3481eb"]
    BB2["Block 2\n0x3481ec\n0x3481f3"]
    BB3["Block 3\n0x3481f4\n0x3481ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x348158 | 0x34817b | 9 |
| 1 | 0x34817c | 0x3481eb | 28 |
| 2 | 0x3481ec | 0x3481f3 | 2 |
| 3 | 0x3481f4 | 0x3481ff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | values | float * |
| parameter | with | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320130, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0x10000211, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetTextureMatrixEnabled["emu_SetTextureMatrixEnabled"]
    emu_SetTextureMatrixEnabled_caller["emu_SetTextureMatrixEnabled"]
    emu_SetTextureMatrixEnabled_caller --> emu_SetTextureMatrixEnabled
    GetCurrentTextureMatrix_callee["GetCurrentTextureMatrix"]
    emu_SetTextureMatrixEnabled -->|"call"| GetCurrentTextureMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_SetTextureMatrixEnabled` | `—` | `0x32e130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentTextureMatrix` | `—` | `0x320130` | `0x348184` | No | Yes | GetCurrentTextureMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948148` | — | — | DATA | No | Yes |
| `0x32e13c` | emu_SetTextureMatrixEnabled | — | COMPUTED_CALL | Yes | Yes |
| `0x867228` | — | — | INDIRECTION | No | Yes |
| `0x8891d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_SetTextureMatrixEnabled | — | WRITE | Yes | Yes |
