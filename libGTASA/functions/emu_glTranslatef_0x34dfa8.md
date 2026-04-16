# Function: `emu_glTranslatef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34dfa8` |
| **Signature** | `void emu_glTranslatef(GLfloat x, GLfloat y, GLfloat z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x34dfa8` .. `0x34dfeb` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:183
DWARF DIE: 487c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34dfa8
 * Signature: void emu_glTranslatef(GLfloat x, GLfloat y, GLfloat z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 | undefined8
 * TYPE: typedef GLfloat float | typedef GLfloat float
 * TYPE: RQMatrix * | RQMatrix
 */

/* EmuMatrices.cpp:183
   DWARF DIE: 487c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glTranslatef(GLfloat x,GLfloat y,GLfloat z)

{
  RQMatrix *pRVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
                    /* Begin: inline void Translate3D(RQMatrix * this, float x, float y, float z) */
  pRVar1 = curStack->mat + curStack->curDepth;
  uVar7 = *(undefined8 *)((long)&pRVar1->field_0 + 8);
  uVar6 = *(undefined8 *)&pRVar1->field_0;
  uVar4 = *(undefined8 *)((long)&pRVar1->field_0 + 0x18);
  uVar2 = *(undefined8 *)((long)&pRVar1->field_0 + 0x10);
  pRVar1->dirty = true;
  uVar5 = *(undefined8 *)((long)&pRVar1->field_0 + 0x28);
  uVar3 = *(undefined8 *)((long)&pRVar1->field_0 + 0x20);
  uVar9 = *(undefined8 *)((long)&pRVar1->field_0 + 0x38);
  uVar8 = *(undefined8 *)((long)&pRVar1->field_0 + 0x30);
  *(ulong *)((long)&pRVar1->field_0 + 0x38) =
       CONCAT44((float)((ulong)uVar9 >> 0x20) +
                (float)((ulong)uVar4 >> 0x20) * y + (float)((ulong)uVar7 >> 0x20) * x +
                (float)((ulong)uVar5 >> 0x20) * z,
                (float)uVar9 + (float)uVar4 * y + (float)uVar7 * x + (float)uVar5 * z);
  *(ulong *)((long)&pRVar1->field_0 + 0x30) =
       CONCAT44((float)((ulong)uVar8 >> 0x20) +
                (float)((ulong)uVar2 >> 0x20) * y + (float)((ulong)uVar6 >> 0x20) * x +
                (float)((ulong)uVar3 >> 0x20) * z,
                (float)uVar8 + (float)uVar2 * y + (float)uVar6 * x + (float)uVar3 * z);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34dfb8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x34dfb8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x34dfb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x34dfc0` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(ram, 0x952148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x34dfc0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000040, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x34dfc4` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 6 | `0x34dfc4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 7 | `0x34dfc4` | **LOAD** | `(register, 0x5088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 8 | `0x34dfc4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 9 | `0x34dfc4` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x34dfc4` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x34dfc4` | **INT_ADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x10, 8)` | Integer addition |
| 12 | `0x34dfc4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x34dfc4` | **INT_ADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x18, 8)` | Integer addition |
| 14 | `0x34dfc4` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x34dfc4` | **INT_ADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x8, 8)` | Integer addition |
| 16 | `0x34dfc4` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 17 | `0x34dfc4` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 18 | `0x34dfc4` | **CAST** | `(unique, 0x10000198, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 19 | `0x34dfc4` | **CAST** | `(unique, 0x100001a0, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 20 | `0x34dfc4` | **CAST** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 21 | `0x34dfc4` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 22 | `0x34dfc4` | **CAST** | `(unique, 0x10000008, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 23 | `0x34dfcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x34dfcc` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x34dfcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x34dfd0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 27 | `0x34dfd0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 28 | `0x34dfd0` | **FLOAT_MULT** | `(register, 0x5028, 4)` | `(register, 0x5068, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 29 | `0x34dfd0` | **FLOAT_MULT** | `(register, 0x502c, 4)` | `(register, 0x506c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 30 | `0x34dfd0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x34dfd0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000148, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x34dfd0` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x34dfd0` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x10000150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x34dfd0` | **INT_RIGHT** | `(unique, 0x10000148, 8)` | `(unique, 0x100001c0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x34dfd0` | **INT_RIGHT** | `(unique, 0x10000150, 8)` | `(unique, 0x100001c8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x34dfd0` | **CAST** | `(unique, 0x100001c0, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 37 | `0x34dfd0` | **CAST** | `(unique, 0x100001c8, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 38 | `0x34dfd4` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 39 | `0x34dfd4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 40 | `0x34dfd4` | **LOAD** | `(register, 0x50a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 41 | `0x34dfd4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 42 | `0x34dfd4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x34dfd4` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x20, 8)` | Integer addition |
| 44 | `0x34dfd4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x34dfd4` | **INT_ADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x30, 8)` | Integer addition |
| 46 | `0x34dfd4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x34dfd4` | **INT_ADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x28, 8)` | Integer addition |
| 48 | `0x34dfd4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x34dfd4` | **INT_ADD** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x38, 8)` | Integer addition |
| 50 | `0x34dfd4` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 51 | `0x34dfd4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 52 | `0x34dfd4` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 53 | `0x34dfd4` | **CAST** | `(unique, 0x10000010, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 54 | `0x34dfd4` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 55 | `0x34dfd4` | **CAST** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 56 | `0x34dfd4` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 57 | `0x34dfd4` | **CAST** | `(unique, 0x10000020, 8)` | `(unique, 0x10000208, 8)` | Type cast without changing bit representation |
| 58 | `0x34dfd8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 59 | `0x34dfd8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5084, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 60 | `0x34dfd8` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5088, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 61 | `0x34dfd8` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x508c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 62 | `0x34dfd8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 63 | `0x34dfd8` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 64 | `0x34dfd8` | **FLOAT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (register, 0x4808, 4)` | Floating-point addition |
| 65 | `0x34dfd8` | **FLOAT_ADD** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 66 | `0x34dfd8` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x34dfd8` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000158, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x34dfd8` | **SUBPIECE** | `(register, 0x5088, 4)` | `(register, 0x5088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x34dfd8` | **SUBPIECE** | `(register, 0x508c, 4)` | `(unique, 0x10000160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x34dfd8` | **INT_RIGHT** | `(unique, 0x10000158, 8)` | `(unique, 0x10000210, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x34dfd8` | **INT_RIGHT** | `(unique, 0x10000160, 8)` | `(unique, 0x10000218, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x34dfd8` | **CAST** | `(unique, 0x10000210, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 73 | `0x34dfd8` | **CAST** | `(unique, 0x10000218, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 74 | `0x34dfdc` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 75 | `0x34dfdc` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 76 | `0x34dfdc` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5068, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 77 | `0x34dfdc` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x506c, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 78 | `0x34dfdc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 79 | `0x34dfdc` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 80 | `0x34dfdc` | **FLOAT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (register, 0x4808, 4)` | Floating-point addition |
| 81 | `0x34dfdc` | **FLOAT_ADD** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 82 | `0x34dfdc` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x34dfdc` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000168, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x34dfdc` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x34dfdc` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x10000170, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x34dfdc` | **INT_RIGHT** | `(unique, 0x10000168, 8)` | `(unique, 0x10000220, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x34dfdc` | **INT_RIGHT** | `(unique, 0x10000170, 8)` | `(unique, 0x10000228, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x34dfdc` | **CAST** | `(unique, 0x10000220, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 89 | `0x34dfdc` | **CAST** | `(unique, 0x10000228, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 90 | `0x34dfe0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 91 | `0x34dfe0` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x50a4, 4), (register, 0x5024, 4)` | Floating-point addition |
| 92 | `0x34dfe0` | **FLOAT_ADD** | `(register, 0x5008, 4)` | `(register, 0x50a8, 4), (register, 0x5028, 4)` | Floating-point addition |
| 93 | `0x34dfe0` | **FLOAT_ADD** | `(register, 0x500c, 4)` | `(register, 0x50ac, 4), (register, 0x502c, 4)` | Floating-point addition |
| 94 | `0x34dfe0` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x34dfe0` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10000178, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x34dfe0` | **SUBPIECE** | `(register, 0x50a8, 4)` | `(register, 0x50a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x34dfe0` | **SUBPIECE** | `(register, 0x50ac, 4)` | `(unique, 0x10000180, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x34dfe0` | **INT_RIGHT** | `(unique, 0x10000178, 8)` | `(unique, 0x10000230, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 99 | `0x34dfe0` | **INT_RIGHT** | `(unique, 0x10000180, 8)` | `(unique, 0x10000238, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x34dfe0` | **CAST** | `(unique, 0x10000230, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 101 | `0x34dfe0` | **CAST** | `(unique, 0x10000238, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 102 | `0x34dfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000030, 8)` | Store value to memory address |
| 103 | `0x34dfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000028, 8)` | Store value to memory address |
| 104 | `0x34dfe4` | **PIECE** | `(unique, 0x10000028, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 105 | `0x34dfe4` | **PIECE** | `(unique, 0x10000030, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 106 | `0x34dfe4` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x34dfe4` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x34dfe4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x34dfe4` | **INT_ADD** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x30, 8)` | Integer addition |
| 110 | `0x34dfe4` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x34dfe4` | **INT_ADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x38, 8)` | Integer addition |
| 112 | `0x34dfe4` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 113 | `0x34dfe4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000248, 8)` | Type cast without changing bit representation |
| 114 | `0x34dfe4` | **CAST** | `(unique, 0x10000250, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 115 | `0x34dfe4` | **CAST** | `(unique, 0x10000000, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 116 | `0x34dfe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x34dfe8` | **COPY** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (register, 0x5088, 8) | ? | — | 79 | 172 | 93 |
| uVar8 | (register, 0x50a0, 8) | ? | — | 83 | 175 | 92 |
| uVar5 | (register, 0x5068, 8) | ? | — | 76 | 174 | 98 |
| uVar6 | (register, 0x5080, 8) | ? | — | 80 | 171 | 91 |
| uVar3 | (register, 0x5060, 8) | ? | — | 77 | 173 | 96 |
| uVar4 | (register, 0x5068, 8) | ? | — | 73 | 162 | 89 |
| x | (register, 0x5000, 4) | ? | — | 39 | 42 | 3 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 125 | 144 | 19 |
| y | (register, 0x5020, 4) | ? | — | 24 | 27 | 3 |
| uVar2 | (register, 0x5060, 8) | ? | — | 74 | 161 | 87 |
| z | (register, 0x5040, 4) | ? | — | 50 | 53 | 3 |
| uVar9 | (register, 0x50a8, 8) | ? | — | 82 | 176 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef GLfloat float | 1 |
| y | typedef GLfloat float | 1 |
| z | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 48

## Decompiler AST

Nodes: 238 | Edges: 237

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34dfa8 | — |
| stmt_0 | StmtNode | load | 0x34dfb8 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x34dfb8 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x34dfb8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34dfc0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000040, 8) (ram, 0x952148, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34dfc0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_10 | StmtNode | load | 0x34dfc4 | 5 |
| expr_11 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_12 | StmtNode | load | 0x34dfc4 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x34dfc4 | 7 |
| expr_15 | ExprNode | (register, 0x5088, 8) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | load | 0x34dfc4 | 8 |
| expr_17 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34dfc4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34dfc4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x34dfc4 | 11 |
| expr_23 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34dfc4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34dfc4 | 13 |
| expr_27 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34dfc4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34dfc4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34dfc4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x34dfc4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000190, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34dfc4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34dfc4 | 19 |
| expr_39 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34dfc4 | 20 |
| expr_41 | ExprNode | (unique, 0x1a1f00, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x34dfc4 | 21 |
| expr_43 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x34dfc4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000008, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x34dfcc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x34dfcc | 24 |
| expr_49 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x16, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34dfcc | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34dfd0 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34dfd0 | 27 |
| expr_55 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34dfd0 | 28 |
| expr_57 | ExprNode | (register, 0x5028, 4) (register, 0x5068, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34dfd0 | 29 |
| expr_59 | ExprNode | (register, 0x502c, 4) (register, 0x506c, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34dfd0 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34dfd0 | 31 |
| expr_63 | ExprNode | (register, 0x5064, 4) (unique, 0x10000148, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34dfd0 | 32 |
| expr_65 | ExprNode | (register, 0x5068, 4) (register, 0x5068, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34dfd0 | 33 |
| expr_67 | ExprNode | (register, 0x506c, 4) (unique, 0x10000150, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34dfd0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100001c0, 8), (const, 0x20, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34dfd0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100001c8, 8), (const, 0x20, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34dfd0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001c0, 8) (register, 0x5060, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34dfd0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001c8, 8) (register, 0x5068, 8) | — | — |
| stmt_76 | StmtNode | load | 0x34dfd4 | 38 |
| expr_77 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_78 | StmtNode | load | 0x34dfd4 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_80 | StmtNode | load | 0x34dfd4 | 40 |
| expr_81 | ExprNode | (register, 0x50a8, 8) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_82 | StmtNode | load | 0x34dfd4 | 41 |
| expr_83 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x34dfd4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x34dfd4 | 43 |
| expr_87 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x34dfd4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x34dfd4 | 45 |
| expr_91 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x34dfd4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000108, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x34dfd4 | 47 |
| expr_95 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x34dfd4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000118, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x34dfd4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x38, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x34dfd4 | 50 |
| expr_101 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x34dfd4 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34dfd4 | 52 |
| expr_105 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000108, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x34dfd4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000010, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x34dfd4 | 54 |
| expr_109 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x34dfd4 | 55 |
| expr_111 | ExprNode | (unique, 0x1a1f00, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34dfd4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000118, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x34dfd4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000208, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34dfd8 | 58 |
| expr_117 | ExprNode | (register, 0x4800, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34dfd8 | 59 |
| expr_119 | ExprNode | (register, 0x4804, 4) (register, 0x5084, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34dfd8 | 60 |
| expr_121 | ExprNode | (register, 0x4808, 4) (register, 0x5088, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34dfd8 | 61 |
| expr_123 | ExprNode | (register, 0x480c, 4) (register, 0x508c, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34dfd8 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x4800, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34dfd8 | 63 |
| expr_127 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34dfd8 | 64 |
| expr_129 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 4), (register, 0x4808, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34dfd8 | 65 |
| expr_131 | ExprNode | (register, 0x502c, 4) (register, 0x502c, 4), (register, 0x480c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34dfd8 | 66 |
| expr_133 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34dfd8 | 67 |
| expr_135 | ExprNode | (register, 0x5084, 4) (unique, 0x10000158, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34dfd8 | 68 |
| expr_137 | ExprNode | (register, 0x5088, 4) (register, 0x5088, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34dfd8 | 69 |
| expr_139 | ExprNode | (register, 0x508c, 4) (unique, 0x10000160, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34dfd8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000210, 8), (const, 0x20, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34dfd8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000218, 8), (const, 0x20, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34dfd8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000210, 8) (register, 0x5080, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x34dfd8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000218, 8) (register, 0x5088, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x34dfdc | 74 |
| expr_149 | ExprNode | (register, 0x4800, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34dfdc | 75 |
| expr_151 | ExprNode | (register, 0x4804, 4) (register, 0x5064, 4), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34dfdc | 76 |
| expr_153 | ExprNode | (register, 0x4808, 4) (register, 0x5068, 4), (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34dfdc | 77 |
| expr_155 | ExprNode | (register, 0x480c, 4) (register, 0x506c, 4), (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34dfdc | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x4800, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34dfdc | 79 |
| expr_159 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34dfdc | 80 |
| expr_161 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 4), (register, 0x4808, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34dfdc | 81 |
| expr_163 | ExprNode | (register, 0x502c, 4) (register, 0x502c, 4), (register, 0x480c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34dfdc | 82 |
| expr_165 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34dfdc | 83 |
| expr_167 | ExprNode | (register, 0x5064, 4) (unique, 0x10000168, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34dfdc | 84 |
| expr_169 | ExprNode | (register, 0x5068, 4) (register, 0x5068, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34dfdc | 85 |
| expr_171 | ExprNode | (register, 0x506c, 4) (unique, 0x10000170, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34dfdc | 86 |
| expr_173 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000220, 8), (const, 0x20, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34dfdc | 87 |
| expr_175 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000228, 8), (const, 0x20, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34dfdc | 88 |
| expr_177 | ExprNode | (unique, 0x10000220, 8) (register, 0x5060, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x34dfdc | 89 |
| expr_179 | ExprNode | (unique, 0x10000228, 8) (register, 0x5068, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x34dfe0 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34dfe0 | 91 |
| expr_183 | ExprNode | (register, 0x5004, 4) (register, 0x50a4, 4), (register, 0x5024, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34dfe0 | 92 |
| expr_185 | ExprNode | (register, 0x5008, 4) (register, 0x50a8, 4), (register, 0x5028, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34dfe0 | 93 |
| expr_187 | ExprNode | (register, 0x500c, 4) (register, 0x50ac, 4), (register, 0x502c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34dfe0 | 94 |
| expr_189 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34dfe0 | 95 |
| expr_191 | ExprNode | (register, 0x50a4, 4) (unique, 0x10000178, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x34dfe0 | 96 |
| expr_193 | ExprNode | (register, 0x50a8, 4) (register, 0x50a8, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x34dfe0 | 97 |
| expr_195 | ExprNode | (register, 0x50ac, 4) (unique, 0x10000180, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x34dfe0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000230, 8), (const, 0x20, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34dfe0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000238, 8), (const, 0x20, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34dfe0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000230, 8) (register, 0x50a0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34dfe0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000238, 8) (register, 0x50a8, 8) | — | — |
| stmt_204 | StmtNode | store | 0x34dfe4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000030, 8) | — | — |
| stmt_206 | StmtNode | store | 0x34dfe4 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000028, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x34dfe4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000028, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x34dfe4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000030, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x34dfe4 | 106 |
| expr_213 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x46, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x34dfe4 | 107 |
| expr_215 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x47, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x34dfe4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000128, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x34dfe4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x34dfe4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000138, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x34dfe4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x38, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x34dfe4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000128, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x34dfe4 | 113 |
| expr_227 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000248, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x34dfe4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000138, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x34dfe4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000258, 8) | — | — |
| stmt_232 | StmtNode | return | 0x34dfe8 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x34dfe8 | 117 |
| expr_235 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34dfb8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x34dfb8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x34dfb8 | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 3 | 0x34dfc0 | (unique, 0x10000040, 8) = ptrsub((ram, 0x952148, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (ram, 0x952148, 8), (const, 0x0, 8) | inferred |
| 4 | 0x34dfc0 | (register, 0x4040, 8) = ptradd((unique, 0x10000040, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (register, 0x4040, 8) | (unique, 0x10000040, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 5 | 0x34dfc4 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 6 | 0x34dfc4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 7 | 0x34dfc4 | (register, 0x5088, 8) = *((const, 0x1b1, 4)) | (register, 0x5088, 8) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 8 | 0x34dfc4 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 9 | 0x34dfc4 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x34dfc4 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x34dfc4 | (unique, 0x100001a8, 8) = (unique, 0x100001a0, 8) + (const, 0x10, 8) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x10, 8) | exact |
| 12 | 0x34dfc4 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x34dfc4 | (unique, 0x100001b8, 8) = (unique, 0x100001b0, 8) + (const, 0x18, 8) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x18, 8) | exact |
| 14 | 0x34dfc4 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x34dfc4 | (unique, 0x10000190, 8) = (unique, 0x10000188, 8) + (const, 0x8, 8) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x8, 8) | exact |
| 16 | 0x34dfc4 | (unique, 0x10000188, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000d0, 8) | inferred |
| 17 | 0x34dfc4 | (unique, 0x10000018, 8) = cast((unique, 0x10000190, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000190, 8) | inferred |
| 18 | 0x34dfc4 | (unique, 0x10000198, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000a8, 8) | inferred |
| 19 | 0x34dfc4 | (unique, 0x100001a0, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x100000b0, 8) | inferred |
| 20 | 0x34dfc4 | (unique, 0x1a1f00, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x100001a8, 8) | inferred |
| 21 | 0x34dfc4 | (unique, 0x100001b0, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100000c0, 8) | inferred |
| 22 | 0x34dfc4 | (unique, 0x10000008, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0x10000008, 8) | (unique, 0x100001b8, 8) | inferred |
| 23 | 0x34dfcc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 24 | 0x34dfcc | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x16, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x16, 4) | inferred |
| 25 | 0x34dfcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 26 | 0x34dfd0 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x34dfd0 | (register, 0x5024, 4) = float_mult((register, 0x5064, 4), (register, 0x5020, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x34dfd0 | (register, 0x5028, 4) = float_mult((register, 0x5068, 4), (register, 0x5020, 4)) | (register, 0x5028, 4) | (register, 0x5068, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x34dfd0 | (register, 0x502c, 4) = float_mult((register, 0x506c, 4), (register, 0x5020, 4)) | (register, 0x502c, 4) | (register, 0x506c, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x34dfd0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 31 | 0x34dfd0 | (register, 0x5064, 4) = subpiece((unique, 0x10000148, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000148, 8), (const, 0x0, 4) | inferred |
| 32 | 0x34dfd0 | (register, 0x5068, 4) = subpiece((register, 0x5068, 8), (const, 0x0, 4)) | (register, 0x5068, 4) | (register, 0x5068, 8), (const, 0x0, 4) | inferred |
| 33 | 0x34dfd0 | (register, 0x506c, 4) = subpiece((unique, 0x10000150, 8), (const, 0x0, 4)) | (register, 0x506c, 4) | (unique, 0x10000150, 8), (const, 0x0, 4) | inferred |
| 34 | 0x34dfd0 | (unique, 0x10000148, 8) = int_right((unique, 0x100001c0, 8), (const, 0x20, 4)) | (unique, 0x10000148, 8) | (unique, 0x100001c0, 8), (const, 0x20, 4) | inferred |
| 35 | 0x34dfd0 | (unique, 0x10000150, 8) = int_right((unique, 0x100001c8, 8), (const, 0x20, 4)) | (unique, 0x10000150, 8) | (unique, 0x100001c8, 8), (const, 0x20, 4) | inferred |
| 36 | 0x34dfd0 | (unique, 0x100001c0, 8) = cast((register, 0x5060, 8)) | (unique, 0x100001c0, 8) | (register, 0x5060, 8) | inferred |
| 37 | 0x34dfd0 | (unique, 0x100001c8, 8) = cast((register, 0x5068, 8)) | (unique, 0x100001c8, 8) | (register, 0x5068, 8) | inferred |
| 38 | 0x34dfd4 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 39 | 0x34dfd4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 40 | 0x34dfd4 | (register, 0x50a8, 8) = *((const, 0x1b1, 4)) | (register, 0x50a8, 8) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 41 | 0x34dfd4 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 42 | 0x34dfd4 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x34dfd4 | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (const, 0x20, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x20, 8) | exact |
| 44 | 0x34dfd4 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x34dfd4 | (unique, 0x100001f8, 8) = (unique, 0x100001f0, 8) + (const, 0x30, 8) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x30, 8) | exact |
| 46 | 0x34dfd4 | (unique, 0x10000108, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x34dfd4 | (unique, 0x100001e8, 8) = (unique, 0x100001e0, 8) + (const, 0x28, 8) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x28, 8) | exact |
| 48 | 0x34dfd4 | (unique, 0x10000118, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x34dfd4 | (unique, 0x10000208, 8) = (unique, 0x10000200, 8) + (const, 0x38, 8) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x38, 8) | exact |
| 50 | 0x34dfd4 | (unique, 0x100001d0, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100000e8, 8) | inferred |
| 51 | 0x34dfd4 | (unique, 0xef00, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d8, 8) | inferred |
| 52 | 0x34dfd4 | (unique, 0x100001e0, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000108, 8) | inferred |
| 53 | 0x34dfd4 | (unique, 0x10000010, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0x10000010, 8) | (unique, 0x100001e8, 8) | inferred |
| 54 | 0x34dfd4 | (unique, 0x100001f0, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100000f8, 8) | inferred |
| 55 | 0x34dfd4 | (unique, 0x1a1f00, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x100001f8, 8) | inferred |
| 56 | 0x34dfd4 | (unique, 0x10000200, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000118, 8) | inferred |
| 57 | 0x34dfd4 | (unique, 0x10000020, 8) = cast((unique, 0x10000208, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000208, 8) | inferred |
| 58 | 0x34dfd8 | (register, 0x4800, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x34dfd8 | (register, 0x4804, 4) = float_mult((register, 0x5084, 4), (register, 0x5000, 4)) | (register, 0x4804, 4) | (register, 0x5084, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x34dfd8 | (register, 0x4808, 4) = float_mult((register, 0x5088, 4), (register, 0x5000, 4)) | (register, 0x4808, 4) | (register, 0x5088, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x34dfd8 | (register, 0x480c, 4) = float_mult((register, 0x508c, 4), (register, 0x5000, 4)) | (register, 0x480c, 4) | (register, 0x508c, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x34dfd8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 63 | 0x34dfd8 | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 64 | 0x34dfd8 | (register, 0x5028, 4) = float_add((register, 0x5028, 4), (register, 0x4808, 4)) | (register, 0x5028, 4) | (register, 0x5028, 4), (register, 0x4808, 4) | inferred |
| 65 | 0x34dfd8 | (register, 0x502c, 4) = float_add((register, 0x502c, 4), (register, 0x480c, 4)) | (register, 0x502c, 4) | (register, 0x502c, 4), (register, 0x480c, 4) | inferred |
| 66 | 0x34dfd8 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 67 | 0x34dfd8 | (register, 0x5084, 4) = subpiece((unique, 0x10000158, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000158, 8), (const, 0x0, 4) | inferred |
| 68 | 0x34dfd8 | (register, 0x5088, 4) = subpiece((register, 0x5088, 8), (const, 0x0, 4)) | (register, 0x5088, 4) | (register, 0x5088, 8), (const, 0x0, 4) | inferred |
| 69 | 0x34dfd8 | (register, 0x508c, 4) = subpiece((unique, 0x10000160, 8), (const, 0x0, 4)) | (register, 0x508c, 4) | (unique, 0x10000160, 8), (const, 0x0, 4) | inferred |
| 70 | 0x34dfd8 | (unique, 0x10000158, 8) = int_right((unique, 0x10000210, 8), (const, 0x20, 4)) | (unique, 0x10000158, 8) | (unique, 0x10000210, 8), (const, 0x20, 4) | inferred |
| 71 | 0x34dfd8 | (unique, 0x10000160, 8) = int_right((unique, 0x10000218, 8), (const, 0x20, 4)) | (unique, 0x10000160, 8) | (unique, 0x10000218, 8), (const, 0x20, 4) | inferred |
| 72 | 0x34dfd8 | (unique, 0x10000210, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000210, 8) | (register, 0x5080, 8) | inferred |
| 73 | 0x34dfd8 | (unique, 0x10000218, 8) = cast((register, 0x5088, 8)) | (unique, 0x10000218, 8) | (register, 0x5088, 8) | inferred |
| 74 | 0x34dfdc | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x34dfdc | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (register, 0x5040, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (register, 0x5040, 4) | inferred |
| 76 | 0x34dfdc | (register, 0x4808, 4) = float_mult((register, 0x5068, 4), (register, 0x5040, 4)) | (register, 0x4808, 4) | (register, 0x5068, 4), (register, 0x5040, 4) | inferred |
| 77 | 0x34dfdc | (register, 0x480c, 4) = float_mult((register, 0x506c, 4), (register, 0x5040, 4)) | (register, 0x480c, 4) | (register, 0x506c, 4), (register, 0x5040, 4) | inferred |
| 78 | 0x34dfdc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 79 | 0x34dfdc | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 80 | 0x34dfdc | (register, 0x5028, 4) = float_add((register, 0x5028, 4), (register, 0x4808, 4)) | (register, 0x5028, 4) | (register, 0x5028, 4), (register, 0x4808, 4) | inferred |
| 81 | 0x34dfdc | (register, 0x502c, 4) = float_add((register, 0x502c, 4), (register, 0x480c, 4)) | (register, 0x502c, 4) | (register, 0x502c, 4), (register, 0x480c, 4) | inferred |
| 82 | 0x34dfdc | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 83 | 0x34dfdc | (register, 0x5064, 4) = subpiece((unique, 0x10000168, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000168, 8), (const, 0x0, 4) | inferred |
| 84 | 0x34dfdc | (register, 0x5068, 4) = subpiece((register, 0x5068, 8), (const, 0x0, 4)) | (register, 0x5068, 4) | (register, 0x5068, 8), (const, 0x0, 4) | inferred |
| 85 | 0x34dfdc | (register, 0x506c, 4) = subpiece((unique, 0x10000170, 8), (const, 0x0, 4)) | (register, 0x506c, 4) | (unique, 0x10000170, 8), (const, 0x0, 4) | inferred |
| 86 | 0x34dfdc | (unique, 0x10000168, 8) = int_right((unique, 0x10000220, 8), (const, 0x20, 4)) | (unique, 0x10000168, 8) | (unique, 0x10000220, 8), (const, 0x20, 4) | inferred |
| 87 | 0x34dfdc | (unique, 0x10000170, 8) = int_right((unique, 0x10000228, 8), (const, 0x20, 4)) | (unique, 0x10000170, 8) | (unique, 0x10000228, 8), (const, 0x20, 4) | inferred |
| 88 | 0x34dfdc | (unique, 0x10000220, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000220, 8) | (register, 0x5060, 8) | inferred |
| 89 | 0x34dfdc | (unique, 0x10000228, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000228, 8) | (register, 0x5068, 8) | inferred |
| 90 | 0x34dfe0 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 91 | 0x34dfe0 | (register, 0x5004, 4) = float_add((register, 0x50a4, 4), (register, 0x5024, 4)) | (register, 0x5004, 4) | (register, 0x50a4, 4), (register, 0x5024, 4) | inferred |
| 92 | 0x34dfe0 | (register, 0x5008, 4) = float_add((register, 0x50a8, 4), (register, 0x5028, 4)) | (register, 0x5008, 4) | (register, 0x50a8, 4), (register, 0x5028, 4) | inferred |
| 93 | 0x34dfe0 | (register, 0x500c, 4) = float_add((register, 0x50ac, 4), (register, 0x502c, 4)) | (register, 0x500c, 4) | (register, 0x50ac, 4), (register, 0x502c, 4) | inferred |
| 94 | 0x34dfe0 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 95 | 0x34dfe0 | (register, 0x50a4, 4) = subpiece((unique, 0x10000178, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x10000178, 8), (const, 0x0, 4) | inferred |
| 96 | 0x34dfe0 | (register, 0x50a8, 4) = subpiece((register, 0x50a8, 8), (const, 0x0, 4)) | (register, 0x50a8, 4) | (register, 0x50a8, 8), (const, 0x0, 4) | inferred |
| 97 | 0x34dfe0 | (register, 0x50ac, 4) = subpiece((unique, 0x10000180, 8), (const, 0x0, 4)) | (register, 0x50ac, 4) | (unique, 0x10000180, 8), (const, 0x0, 4) | inferred |
| 98 | 0x34dfe0 | (unique, 0x10000178, 8) = int_right((unique, 0x10000230, 8), (const, 0x20, 4)) | (unique, 0x10000178, 8) | (unique, 0x10000230, 8), (const, 0x20, 4) | inferred |
| 99 | 0x34dfe0 | (unique, 0x10000180, 8) = int_right((unique, 0x10000238, 8), (const, 0x20, 4)) | (unique, 0x10000180, 8) | (unique, 0x10000238, 8), (const, 0x20, 4) | inferred |
| 100 | 0x34dfe0 | (unique, 0x10000230, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000230, 8) | (register, 0x50a0, 8) | inferred |
| 101 | 0x34dfe0 | (unique, 0x10000238, 8) = cast((register, 0x50a8, 8)) | (unique, 0x10000238, 8) | (register, 0x50a8, 8) | inferred |
| 102 | 0x34dfe4 | *((unique, 0x10000000, 8)) = (unique, 0x10000030, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000030, 8) | exact |
| 103 | 0x34dfe4 | *((unique, 0xc400, 8)) = (unique, 0x10000028, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000028, 8) | exact |
| 104 | 0x34dfe4 | (unique, 0x10000028, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (unique, 0x10000028, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x34dfe4 | (unique, 0x10000030, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (unique, 0x10000030, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 106 | 0x34dfe4 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x46, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x46, 4) | inferred |
| 107 | 0x34dfe4 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x47, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x47, 4) | inferred |
| 108 | 0x34dfe4 | (unique, 0x10000128, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x34dfe4 | (unique, 0x10000248, 8) = (unique, 0x10000240, 8) + (const, 0x30, 8) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x30, 8) | exact |
| 110 | 0x34dfe4 | (unique, 0x10000138, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x34dfe4 | (unique, 0x10000258, 8) = (unique, 0x10000250, 8) + (const, 0x38, 8) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x38, 8) | exact |
| 112 | 0x34dfe4 | (unique, 0x10000240, 8) = cast((unique, 0x10000128, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000128, 8) | inferred |
| 113 | 0x34dfe4 | (unique, 0xc400, 8) = cast((unique, 0x10000248, 8)) | (unique, 0xc400, 8) | (unique, 0x10000248, 8) | inferred |
| 114 | 0x34dfe4 | (unique, 0x10000250, 8) = cast((unique, 0x10000138, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000138, 8) | inferred |
| 115 | 0x34dfe4 | (unique, 0x10000000, 8) = cast((unique, 0x10000258, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000258, 8) | inferred |
| 116 | 0x34dfe8 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x34dfe8 | (ram, 0x952148, 8) = copy((ram, 0x952148, 8)) | (ram, 0x952148, 8) | (ram, 0x952148, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34dfa8\n0x34dfe8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34dfa8 | 0x34dfe8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34dfa8\n0x34dfeb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34dfa8 | 0x34dfeb | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef GLfloat float |
| parameter | y | typedef GLfloat float |
| parameter | z | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867650` | — | — | INDIRECTION | No | Yes |
| `0x88a600` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | emu_glTranslatef | — | DATA | Yes | Yes |
