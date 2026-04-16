# Function: `INT123_make_decode_tables`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e1918` |
| **Signature** | `void INT123_make_decode_tables(mpg123_handle * fr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x3e1918` .. `0x3e1a4f` |

## Function Metadata

**Comment:**

tabinit.c:166
DWARF DIE: 1f6e82
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e1918
 * Signature: void INT123_make_decode_tables(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: double * | double
 * TYPE: long * | long
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* tabinit.c:166
   DWARF DIE: 1f6e82
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void INT123_make_decode_tables(mpg123_handle *fr)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  double dVar8;
  double dVar9;
  long lVar10;
  
                    /* Unresolved local var: int idx@[DW_OP_consts: 0; DW_OP_stack_value]
                       Unresolved local var: int j@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: double scaleval@[???] */
  pdVar1 = &(fr->p).outscale;
  if (0.0 <= fr->lastscale) {
    pdVar1 = &fr->lastscale;
  }
  lVar6 = 0;
  uVar4 = 0;
  dVar9 = *pdVar1 * -0.5;
  do {
    iVar2 = (int)uVar4;
    if (iVar2 < 0x210) {
      lVar10 = intwinbase[lVar6];
      uVar4 = -(uVar4 >> 0x1f) & 0xfffffff800000000 | uVar4 << 3;
      *(double *)((long)fr->decwin + uVar4) = dVar9 * (double)lVar10;
      *(double *)((long)fr->decwin + uVar4 + 0x80) = dVar9 * (double)lVar10;
    }
    iVar5 = (int)lVar6;
    lVar6 = lVar6 + 1;
    iVar3 = iVar2 + -0x3ff;
    if (iVar5 % 0x20 != 0x1f) {
      iVar3 = iVar2;
    }
    dVar8 = -dVar9;
    if (iVar5 % 0x40 != 0x3f) {
      dVar8 = dVar9;
    }
    uVar4 = (ulong)(iVar3 + 0x20);
    dVar9 = dVar8;
  } while (lVar6 != 0x100);
  plVar7 = intwinbase + 0x100;
  iVar2 = 0xff;
  do {
    iVar3 = (int)uVar4;
    iVar2 = iVar2 + 1;
    if (iVar3 < 0x210) {
      lVar6 = *plVar7;
      uVar4 = -(uVar4 >> 0x1f) & 0xfffffff800000000 | uVar4 << 3;
      *(double *)((long)fr->decwin + uVar4) = dVar8 * (double)lVar6;
      *(double *)((long)fr->decwin + uVar4 + 0x80) = dVar8 * (double)lVar6;
    }
    iVar5 = iVar3 + -0x3ff;
    if (iVar2 % 0x20 != 0x1f) {
      iVar5 = iVar3;
    }
    dVar9 = -dVar8;
    if (iVar2 % 0x40 != 0x3f) {
      dVar9 = dVar8;
    }
    uVar4 = (ulong)(iVar5 + 0x20);
    plVar7 = plVar7 + -1;
    dVar8 = dVar9;
  } while (iVar2 < 0x1ff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e191c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94d8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e1920` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2 | `0x3e1928` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e1928` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000a1, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e1930` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 8), (register, 0x5000, 8)` | Floating-point less-than-or-equal |
| 5 | `0x3e1934` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3e1934` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000111, 8), (unique, 0x10000119, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3e1934` | **COPY** | `(unique, 0x10000111, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 8 | `0x3e1934` | **COPY** | `(unique, 0x10000119, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 9 | `0x3e1938` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 10 | `0x3e1940` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x3e1944` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x3e1948` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0xbfe0000000000000, 8)` | Floating-point multiplication |
| 13 | `0x3e194c` | **COPY** | `(unique, 0x10000151, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 14 | `0x3e1950` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x3e1950` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3e1950` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3e1950` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10000151, 8), (unique, 0x10000159, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3e1954` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x210, 4)` | Signed integer less-than (<) |
| 19 | `0x3e1954` | **CBRANCH** | `` | `(ram, 0x3e197c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3e1958` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 21 | `0x3e1958` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x81b400, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3e1958` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000089, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3e195c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3e195c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4870, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3e1960` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 26 | `0x3e1960` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 27 | `0x3e1960` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 28 | `0x3e1960` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 29 | `0x3e1960` | **INT_OR** | `(register, 0x4060, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 30 | `0x3e1964` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8)` | P-code operation |
| 31 | `0x3e1968` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 32 | `0x3e196c` | **INT_ADD** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (register, 0x4060, 8)` | Integer addition |
| 33 | `0x3e196c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 34 | `0x3e196c` | **CAST** | `(unique, 0x10000161, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 35 | `0x3e196c` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 36 | `0x3e1970` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x3e1970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4870, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3e1978` | **INT_ADD** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (unique, 0x100000c9, 8)` | Integer addition |
| 39 | `0x3e1978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 40 | `0x3e1978` | **INT_ADD** | `(unique, 0x100000c9, 8)` | `(register, 0x4060, 8), (const, 0x80, 8)` | Integer addition |
| 41 | `0x3e1978` | **CAST** | `(unique, 0x10000171, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 42 | `0x3e1978` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 43 | `0x3e197c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x3e1998` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (const, 0x20, 4)` | Signed integer remainder / modulo |
| 45 | `0x3e199c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xfffffc01, 4)` | Integer addition |
| 46 | `0x3e19a0` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (const, 0x40, 4)` | Signed integer remainder / modulo |
| 47 | `0x3e19a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Integer inequality comparison (!=) |
| 48 | `0x3e19a8` | **FLOAT_NEG** | `(register, 0x5020, 8)` | `(register, 0x5000, 8)` | Floating-point negation (unary minus) |
| 49 | `0x3e19ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 50 | `0x3e19b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3e19b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000109, 4), (unique, 0x1000010d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3e19b0` | **COPY** | `(unique, 0x10000109, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 53 | `0x3e19b0` | **COPY** | `(unique, 0x1000010d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 54 | `0x3e19b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 55 | `0x3e19b8` | **CBRANCH** | `` | `(ram, 0x3e19bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3e19b8` | **COPY** | `(unique, 0x10000141, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 57 | `0x3e19b8` | **COPY** | `(unique, 0x10000149, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 58 | `0x3e19bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 59 | `0x3e19bc` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10000141, 8), (unique, 0x10000149, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3e19c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x20, 4)` | Integer addition |
| 61 | `0x3e19c0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x3e19c4` | **CBRANCH** | `` | `(ram, 0x3e1950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3e19c4` | **COPY** | `(unique, 0x10000159, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 64 | `0x3e19c8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0x81b400, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3e19c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000091, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3e19cc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 67 | `0x3e19cc` | **COPY** | `(unique, 0x10000131, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 68 | `0x3e19d0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x3e19d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3e19d0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3e19d0` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10000131, 8), (unique, 0x10000139, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3e19d0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3e19d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x3e19d8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x210, 4)` | Signed integer less-than (<) |
| 75 | `0x3e19d8` | **CBRANCH** | `` | `(ram, 0x3e1a00, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3e19dc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 77 | `0x3e19e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x3e19e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4870, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3e19e4` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 80 | `0x3e19e4` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 81 | `0x3e19e4` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 82 | `0x3e19e4` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 83 | `0x3e19e4` | **INT_OR** | `(register, 0x4060, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 84 | `0x3e19e8` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8)` | P-code operation |
| 85 | `0x3e19ec` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 86 | `0x3e19f0` | **INT_ADD** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (register, 0x4060, 8)` | Integer addition |
| 87 | `0x3e19f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 88 | `0x3e19f0` | **CAST** | `(unique, 0x10000181, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 89 | `0x3e19f0` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 90 | `0x3e19f4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x3e19f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4870, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3e19fc` | **INT_ADD** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (unique, 0x100000e9, 8)` | Integer addition |
| 93 | `0x3e19fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 94 | `0x3e19fc` | **INT_ADD** | `(unique, 0x100000e9, 8)` | `(register, 0x4060, 8), (const, 0x80, 8)` | Integer addition |
| 95 | `0x3e19fc` | **CAST** | `(unique, 0x10000191, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 96 | `0x3e19fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 97 | `0x3e1a1c` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x20, 4)` | Signed integer remainder / modulo |
| 98 | `0x3e1a20` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xfffffc01, 4)` | Integer addition |
| 99 | `0x3e1a24` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x40, 4)` | Signed integer remainder / modulo |
| 100 | `0x3e1a28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Integer inequality comparison (!=) |
| 101 | `0x3e1a2c` | **FLOAT_NEG** | `(register, 0x5020, 8)` | `(register, 0x5000, 8)` | Floating-point negation (unary minus) |
| 102 | `0x3e1a30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3e1a30` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000105, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3e1a30` | **COPY** | `(unique, 0x10000101, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 105 | `0x3e1a30` | **COPY** | `(unique, 0x10000105, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 106 | `0x3e1a34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 107 | `0x3e1a38` | **CBRANCH** | `` | `(ram, 0x3e1a3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3e1a38` | **COPY** | `(unique, 0x10000121, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 109 | `0x3e1a38` | **COPY** | `(unique, 0x10000129, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 110 | `0x3e1a3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x20, 4)` | Integer addition |
| 111 | `0x3e1a3c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x3e1a3c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10000121, 8), (unique, 0x10000129, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3e1a44` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3e1a48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0x1ff, 4)` | Signed integer less-than (<) |
| 115 | `0x3e1a48` | **CBRANCH** | `` | `(ram, 0x3e19d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3e1a48` | **COPY** | `(unique, 0x10000139, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 117 | `0x3e1a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SREM | Signed integer remainder / modulo |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 224 | 451 | 227 |
| iVar3 | (unique, 0x10000109, 4) | ? | — | 451 | 757 | 306 |
| iVar3 | (unique, 0x1000010d, 4) | ? | — | 451 | 758 | 307 |
| iVar3 | (register, 0x4040, 4) | ? | — | 259 | 756 | 497 |
| uVar4 | (register, 0x4040, 8) | ? | — | 91 | 575 | 484 |
| uVar4 | (register, 0x4040, 8) | ? | — | 51 | 575 | 524 |
| uVar4 | (register, 0x4040, 8) | ? | — | 274 | 574 | 300 |
| uVar4 | (register, 0x4040, 8) | ? | — | 227 | 575 | 348 |
| uVar4 | (register, 0x4040, 8) | ? | — | 393 | 574 | 181 |
| uVar4 | (register, 0x4060, 8) | ? | — | 99 | 748 | 649 |
| uVar4 | (register, 0x4060, 8) | ? | — | 282 | 752 | 470 |
| pdVar1 | (unique, 0x3b500, 8) | ? | — | 44 | 455 | 411 |
| pdVar1 | (unique, 0x10000111, 8) | ? | — | 455 | 759 | 304 |
| pdVar1 | (unique, 0x10000119, 8) | ? | — | 455 | 760 | 305 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 253 | 704 | 451 |
| iVar2 | (register, 0x4040, 4) | ? | — | 75 | 758 | 683 |
| iVar2 | (register, 0x4050, 4) | ? | — | 253 | 704 | 451 |
| iVar2 | (register, 0x4050, 4) | ? | — | 703 | 704 | 1 |
| plVar7 | (unique, 0x23700, 8) | ? | — | 589 | 749 | 160 |
| plVar7 | (register, 0x4048, 8) | ? | — | 262 | 753 | 491 |
| plVar7 | (register, 0x4048, 8) | ? | — | 589 | 753 | 164 |
| dVar8 | (unique, 0x10000131, 8) | ? | — | 648 | 763 | 115 |
| dVar8 | (unique, 0x10000139, 8) | ? | — | 648 | 764 | 116 |
| dVar8 | (unique, 0x10000141, 8) | ? | — | 649 | 765 | 116 |
| dVar8 | (unique, 0x10000149, 8) | ? | — | 649 | 766 | 117 |
| dVar8 | (register, 0x5000, 8) | ? | — | 287 | 762 | 475 |
| dVar8 | (register, 0x5000, 8) | ? | — | 649 | 768 | 119 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 390 | 447 | 57 |
| iVar5 | (unique, 0x10000101, 4) | ? | — | 447 | 755 | 308 |
| iVar5 | (unique, 0x10000105, 4) | ? | — | 447 | 756 | 309 |
| iVar5 | (register, 0x4048, 4) | ? | — | 160 | 578 | 418 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 183 | 590 | 407 |
| lVar6 | (register, 0x4048, 8) | ? | — | 183 | 745 | 562 |
| lVar6 | (register, 0x4048, 8) | ? | — | 49 | 590 | 541 |
| lVar6 | (register, 0x5020, 8) | ? | — | 262 | 283 | 21 |
| dVar9 | (unique, 0x10000121, 8) | ? | — | 647 | 761 | 114 |
| dVar9 | (unique, 0x10000129, 8) | ? | — | 647 | 762 | 115 |
| dVar9 | (unique, 0x10000151, 8) | ? | — | 650 | 767 | 117 |
| dVar9 | (unique, 0x10000159, 8) | ? | — | 650 | 768 | 118 |
| dVar9 | (register, 0x5000, 8) | ? | — | 104 | 766 | 662 |
| dVar9 | (register, 0x5000, 8) | ? | — | 647 | 764 | 117 |
| lVar10 | (register, 0x5020, 8) | ? | — | 79 | 100 | 21 |
| fr | (register, 0x4000, 8) | ? | — | 742 | 751 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | 0x3e19b0 | INT_ADD@0x3e19c0 |
| uVar4 | (register, 0x4040, 8) | 0x3e1950 | SUBPIECE@0x3e1950, INT_LEFT@0x3e1960, INT_RIGHT@0x3e1960 |
| uVar4 | (register, 0x4040, 8) | 0x3e19d0 | SUBPIECE@0x3e19d0, INT_LEFT@0x3e19e4, INT_RIGHT@0x3e19e4 |
| pdVar1 | (unique, 0x3b500, 8) | 0x3e1934 | LOAD@0x3e1938 |
| iVar2 | (register, 0x4050, 4) | 0x3e19d0 | INT_ADD@0x3e19d4 |
| plVar7 | (register, 0x4048, 8) | 0x3e19d0 | LOAD@0x3e19dc, PTRADD@0x3e1a44 |
| dVar8 | (register, 0x5000, 8) | 0x3e19d0 | FLOAT_MULT@0x3e19ec, FLOAT_NEG@0x3e1a2c, COPY@0x3e1a38 |
| dVar8 | (register, 0x5000, 8) | 0x3e19bc | COPY@0x3e19c4, COPY@0x3e19cc |
| iVar5 | (unique, 0x3b200, 4) | 0x3e1a30 | INT_ADD@0x3e1a3c |
| lVar6 | (register, 0x4048, 8) | 0x3e1950 | PTRADD@0x3e1958, SUBPIECE@0x3e197c, INT_ADD@0x3e19ac |
| dVar9 | (register, 0x5000, 8) | 0x3e1950 | FLOAT_MULT@0x3e1968, FLOAT_NEG@0x3e19a8, COPY@0x3e19b8 |
| dVar9 | (register, 0x5000, 8) | 0x3e1a3c | COPY@0x3e1a48 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 114

## Decompiler AST

Nodes: 256 | Edges: 255

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e1918 | — |
| block_1 | BlockNode | B1 | 0x3e1934 | — |
| block_2 | BlockNode | B2 | 0x3e1934 | — |
| block_3 | BlockNode | B3 | 0x3e1950 | — |
| block_4 | BlockNode | B4 | 0x3e1958 | — |
| block_5 | BlockNode | B5 | 0x3e197c | — |
| block_6 | BlockNode | B6 | 0x3e19b0 | — |
| block_7 | BlockNode | B7 | 0x3e19b0 | — |
| block_8 | BlockNode | B8 | 0x3e19b8 | — |
| block_9 | BlockNode | B9 | 0x3e19bc | — |
| block_10 | BlockNode | B10 | 0x3e19c8 | — |
| block_11 | BlockNode | B11 | 0x3e19d0 | — |
| block_12 | BlockNode | B12 | 0x3e19dc | — |
| block_13 | BlockNode | B13 | 0x3e1a00 | — |
| block_14 | BlockNode | B14 | 0x3e1a30 | — |
| block_15 | BlockNode | B15 | 0x3e1a30 | — |
| block_16 | BlockNode | B16 | 0x3e1a38 | — |
| block_17 | BlockNode | B17 | 0x3e1a3c | — |
| block_18 | BlockNode | B18 | 0x3e1a4c | — |
| stmt_0 | StmtNode | assignment | 0x3e191c | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94d8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3e1920 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e1928 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e1928 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000a1, 8), (const, 0x130, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e1930 | 4 |
| expr_9 | ExprNode | (register, 0x100, 1) (const, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3e1934 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e1934 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000111, 8), (unique, 0x10000119, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e1934 | 7 |
| expr_15 | ExprNode | (unique, 0x10000111, 8) (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e1934 | 8 |
| expr_17 | ExprNode | (unique, 0x10000119, 8) (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3e1938 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e1940 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e1944 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e1948 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0xbfe0000000000000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e194c | 13 |
| expr_27 | ExprNode | (unique, 0x10000151, 8) (register, 0x5000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e1950 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e1950 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e1950 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e1950 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 8) (unique, 0x10000151, 8), (unique, 0x10000159, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e1954 | 18 |
| expr_37 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x210, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3e1954 | 19 |
| expr_39 | ExprNode | None (ram, 0x3e197c, 1), (unique, 0x2800, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3e1958 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e1958 | 21 |
| expr_43 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x81b400, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e1958 | 22 |
| expr_45 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x10000089, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_46 | StmtNode | load | 0x3e195c | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e195c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4870, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e1960 | 25 |
| expr_51 | ExprNode | (unique, 0x67500, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e1960 | 26 |
| expr_53 | ExprNode | (unique, 0x67600, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e1960 | 27 |
| expr_55 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e1960 | 28 |
| expr_57 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e1960 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e1964 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e1968 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e196c | 32 |
| expr_65 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000161, 8), (register, 0x4060, 8) | — | — |
| stmt_66 | StmtNode | store | 0x3e196c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5020, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e196c | 34 |
| expr_69 | ExprNode | (unique, 0x10000161, 8) (register, 0x4058, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e196c | 35 |
| expr_71 | ExprNode | (unique, 0x284b00, 8) (unique, 0x10000169, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3e1970 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e1970 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4870, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e1978 | 38 |
| expr_77 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_78 | StmtNode | store | 0x3e1978 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e1978 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4060, 8), (const, 0x80, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e1978 | 41 |
| expr_83 | ExprNode | (unique, 0x10000171, 8) (register, 0x4058, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e1978 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e197c | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e1998 | 44 |
| expr_89 | ExprNode | (unique, 0x79a00, 4) (register, 0x4048, 4), (const, 0x20, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e199c | 45 |
| expr_91 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xfffffc01, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e19a0 | 46 |
| expr_93 | ExprNode | (unique, 0x79a00, 4) (register, 0x4048, 4), (const, 0x40, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e19a4 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e19a8 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e19ac | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x3e19b0 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e19b0 | 51 |
| expr_103 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000109, 4), (unique, 0x1000010d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e19b0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000109, 4) (unique, 0x78c00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e19b0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000010d, 4) (register, 0x4040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e19b4 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (const, 0x3f, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3e19b8 | 55 |
| expr_111 | ExprNode | None (ram, 0x3e19bc, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e19b8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000141, 8) (register, 0x5020, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e19b8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000149, 8) (register, 0x5000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e19bc | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e19bc | 59 |
| expr_119 | ExprNode | (register, 0x5000, 8) (unique, 0x10000141, 8), (unique, 0x10000149, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e19c0 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x20, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e19c0 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3e19c4 | 62 |
| expr_125 | ExprNode | None (ram, 0x3e1950, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e19c4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000159, 8) (register, 0x5000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e19c8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0x81b400, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e19c8 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000091, 8), (const, 0x100, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e19cc | 66 |
| expr_133 | ExprNode | (register, 0x4050, 4) (const, 0xff, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e19cc | 67 |
| expr_135 | ExprNode | (unique, 0x10000131, 8) (register, 0x5000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e19d0 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e19d0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3e19d0 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e19d0 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 8) (unique, 0x10000131, 8), (unique, 0x10000139, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e19d0 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e19d4 | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e19d8 | 74 |
| expr_149 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x210, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x3e19d8 | 75 |
| expr_151 | ExprNode | None (ram, 0x3e1a00, 1), (unique, 0x2800, 1) | — | — |
| stmt_152 | StmtNode | load | 0x3e19dc | 76 |
| expr_153 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3e19e0 | 77 |
| expr_155 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e19e0 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4870, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e19e4 | 79 |
| expr_159 | ExprNode | (unique, 0x67500, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e19e4 | 80 |
| expr_161 | ExprNode | (unique, 0x67600, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e19e4 | 81 |
| expr_163 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e19e4 | 82 |
| expr_165 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e19e4 | 83 |
| expr_167 | ExprNode | (register, 0x4060, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e19e8 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e19ec | 85 |
| expr_171 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e19f0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (register, 0x4060, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3e19f0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5020, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e19f0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000181, 8) (register, 0x4058, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e19f0 | 89 |
| expr_179 | ExprNode | (unique, 0x284b00, 8) (unique, 0x10000189, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3e19f4 | 90 |
| expr_181 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e19f4 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4870, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e19fc | 92 |
| expr_185 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (unique, 0x100000e9, 8) | — | — |
| stmt_186 | StmtNode | store | 0x3e19fc | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3e19fc | 94 |
| expr_189 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4060, 8), (const, 0x80, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e19fc | 95 |
| expr_191 | ExprNode | (unique, 0x10000191, 8) (register, 0x4058, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e19fc | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000199, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e1a1c | 97 |
| expr_195 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (const, 0x20, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e1a20 | 98 |
| expr_197 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xfffffc01, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e1a24 | 99 |
| expr_199 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (const, 0x40, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e1a28 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e1a2c | 101 |
| expr_203 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x3e1a30 | 102 |
| expr_205 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3e1a30 | 103 |
| expr_207 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000101, 4), (unique, 0x10000105, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e1a30 | 104 |
| expr_209 | ExprNode | (unique, 0x10000101, 4) (unique, 0x78c00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e1a30 | 105 |
| expr_211 | ExprNode | (unique, 0x10000105, 4) (register, 0x4040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e1a34 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (const, 0x3f, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x3e1a38 | 107 |
| expr_215 | ExprNode | None (ram, 0x3e1a3c, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e1a38 | 108 |
| expr_217 | ExprNode | (unique, 0x10000121, 8) (register, 0x5020, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3e1a38 | 109 |
| expr_219 | ExprNode | (unique, 0x10000129, 8) (register, 0x5000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e1a3c | 110 |
| expr_221 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x20, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e1a3c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e1a3c | 112 |
| expr_225 | ExprNode | (register, 0x5000, 8) (unique, 0x10000121, 8), (unique, 0x10000129, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e1a44 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_228 | StmtNode | assignment | 0x3e1a48 | 114 |
| expr_229 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (const, 0x1ff, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x3e1a48 | 115 |
| expr_231 | ExprNode | None (ram, 0x3e19d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3e1a48 | 116 |
| expr_233 | ExprNode | (unique, 0x10000139, 8) (register, 0x5000, 8) | — | — |
| stmt_234 | StmtNode | return | 0x3e1a4c | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e191c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94d8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94d8, 8) | inferred |
| 1 | 0x3e1920 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 2 | 0x3e1928 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 3 | 0x3e1928 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x130, 8)) | (unique, 0x24100, 8) | (unique, 0x100000a1, 8), (const, 0x130, 8) | inferred |
| 4 | 0x3e1930 | (register, 0x100, 1) = float_lessequal((const, 0x0, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (const, 0x0, 8), (register, 0x5000, 8) | inferred |
| 5 | 0x3e1934 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 6 | 0x3e1934 | (unique, 0x3b500, 8) = phi((unique, 0x10000111, 8), (unique, 0x10000119, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000111, 8), (unique, 0x10000119, 8) | inferred |
| 7 | 0x3e1934 | (unique, 0x10000111, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000111, 8) | (unique, 0x24100, 8) | inferred |
| 8 | 0x3e1934 | (unique, 0x10000119, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000119, 8) | (unique, 0x24100, 8) | inferred |
| 9 | 0x3e1938 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 10 | 0x3e1940 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x3e1944 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x3e1948 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0xbfe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0xbfe0000000000000, 8) | inferred |
| 13 | 0x3e194c | (unique, 0x10000151, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000151, 8) | (register, 0x5000, 8) | inferred |
| 14 | 0x3e1950 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 15 | 0x3e1950 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 16 | 0x3e1950 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x3e1950 | (register, 0x5000, 8) = phi((unique, 0x10000151, 8), (unique, 0x10000159, 8)) | (register, 0x5000, 8) | (unique, 0x10000151, 8), (unique, 0x10000159, 8) | inferred |
| 18 | 0x3e1954 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x210, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x210, 4) | inferred |
| 19 | 0x3e1954 | if ((unique, 0x2800, 1)) goto (ram, 0x3e197c, 1) |  | (ram, 0x3e197c, 1), (unique, 0x2800, 1) | inferred |
| 20 | 0x3e1958 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 21 | 0x3e1958 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x81b400, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x81b400, 8) | inferred |
| 22 | 0x3e1958 | (unique, 0x1a6500, 8) = ptradd((unique, 0x10000089, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x1a6500, 8) | (unique, 0x10000089, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 23 | 0x3e195c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3e195c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4870, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4870, 8) | inferred |
| 25 | 0x3e1960 | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 26 | 0x3e1960 | (unique, 0x67600, 8) = int_right((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 27 | 0x3e1960 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 28 | 0x3e1960 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 29 | 0x3e1960 | (register, 0x4060, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4060, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 30 | 0x3e1964 | (register, 0x5020, 8) = int2float((register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8) | inferred |
| 31 | 0x3e1968 | (register, 0x5020, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 32 | 0x3e196c | (unique, 0x10000169, 8) = (unique, 0x10000161, 8) + (register, 0x4060, 8) | (unique, 0x10000169, 8) | (unique, 0x10000161, 8), (register, 0x4060, 8) | exact |
| 33 | 0x3e196c | *((unique, 0x284b00, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5020, 8) | exact |
| 34 | 0x3e196c | (unique, 0x10000161, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000161, 8) | (register, 0x4058, 8) | inferred |
| 35 | 0x3e196c | (unique, 0x284b00, 8) = cast((unique, 0x10000169, 8)) | (unique, 0x284b00, 8) | (unique, 0x10000169, 8) | inferred |
| 36 | 0x3e1970 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x3e1970 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4870, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4870, 8) | inferred |
| 38 | 0x3e1978 | (unique, 0x10000179, 8) = (unique, 0x10000171, 8) + (unique, 0x100000c9, 8) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (unique, 0x100000c9, 8) | exact |
| 39 | 0x3e1978 | *((unique, 0xc200, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8) | exact |
| 40 | 0x3e1978 | (unique, 0x100000c9, 8) = (register, 0x4060, 8) + (const, 0x80, 8) | (unique, 0x100000c9, 8) | (register, 0x4060, 8), (const, 0x80, 8) | exact |
| 41 | 0x3e1978 | (unique, 0x10000171, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000171, 8) | (register, 0x4058, 8) | inferred |
| 42 | 0x3e1978 | (unique, 0xc200, 8) = cast((unique, 0x10000179, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8) | inferred |
| 43 | 0x3e197c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 44 | 0x3e1998 | (unique, 0x79a00, 4) = int_srem((register, 0x4048, 4), (const, 0x20, 4)) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (const, 0x20, 4) | inferred |
| 45 | 0x3e199c | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xfffffc01, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xfffffc01, 4) | exact |
| 46 | 0x3e19a0 | (unique, 0x79a00, 4) = int_srem((register, 0x4048, 4), (const, 0x40, 4)) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (const, 0x40, 4) | inferred |
| 47 | 0x3e19a4 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 48 | 0x3e19a8 | (register, 0x5020, 8) = float_neg((register, 0x5000, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8) | inferred |
| 49 | 0x3e19ac | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 50 | 0x3e19b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x3e19b0 | (unique, 0x3b200, 4) = phi((unique, 0x10000109, 4), (unique, 0x1000010d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000109, 4), (unique, 0x1000010d, 4) | inferred |
| 52 | 0x3e19b0 | (unique, 0x10000109, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000109, 4) | (unique, 0x78c00, 4) | inferred |
| 53 | 0x3e19b0 | (unique, 0x1000010d, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000010d, 4) | (register, 0x4040, 4) | inferred |
| 54 | 0x3e19b4 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (const, 0x3f, 4) | inferred |
| 55 | 0x3e19b8 | if ((register, 0x108, 1)) goto (ram, 0x3e19bc, 1) |  | (ram, 0x3e19bc, 1), (register, 0x108, 1) | inferred |
| 56 | 0x3e19b8 | (unique, 0x10000141, 8) = copy((register, 0x5020, 8)) | (unique, 0x10000141, 8) | (register, 0x5020, 8) | inferred |
| 57 | 0x3e19b8 | (unique, 0x10000149, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000149, 8) | (register, 0x5000, 8) | inferred |
| 58 | 0x3e19bc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 59 | 0x3e19bc | (register, 0x5000, 8) = phi((unique, 0x10000141, 8), (unique, 0x10000149, 8)) | (register, 0x5000, 8) | (unique, 0x10000141, 8), (unique, 0x10000149, 8) | inferred |
| 60 | 0x3e19c0 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x20, 4) | exact |
| 61 | 0x3e19c0 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 62 | 0x3e19c4 | if ((register, 0x108, 1)) goto (ram, 0x3e1950, 1) |  | (ram, 0x3e1950, 1), (register, 0x108, 1) | inferred |
| 63 | 0x3e19c4 | (unique, 0x10000159, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000159, 8) | (register, 0x5000, 8) | inferred |
| 64 | 0x3e19c8 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0x81b400, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0x81b400, 8) | inferred |
| 65 | 0x3e19c8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000091, 8), (const, 0x100, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000091, 8), (const, 0x100, 8), (const, 0x8, 8) | inferred |
| 66 | 0x3e19cc | (register, 0x4050, 4) = copy((const, 0xff, 4)) | (register, 0x4050, 4) | (const, 0xff, 4) | inferred |
| 67 | 0x3e19cc | (unique, 0x10000131, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000131, 8) | (register, 0x5000, 8) | inferred |
| 68 | 0x3e19d0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 69 | 0x3e19d0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 70 | 0x3e19d0 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 71 | 0x3e19d0 | (register, 0x5000, 8) = phi((unique, 0x10000131, 8), (unique, 0x10000139, 8)) | (register, 0x5000, 8) | (unique, 0x10000131, 8), (unique, 0x10000139, 8) | inferred |
| 72 | 0x3e19d0 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 73 | 0x3e19d4 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 74 | 0x3e19d8 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x210, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x210, 4) | inferred |
| 75 | 0x3e19d8 | if ((unique, 0x2800, 1)) goto (ram, 0x3e1a00, 1) |  | (ram, 0x3e1a00, 1), (unique, 0x2800, 1) | inferred |
| 76 | 0x3e19dc | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 77 | 0x3e19e0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x3e19e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4870, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4870, 8) | inferred |
| 79 | 0x3e19e4 | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 80 | 0x3e19e4 | (unique, 0x67600, 8) = int_right((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 81 | 0x3e19e4 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 82 | 0x3e19e4 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 83 | 0x3e19e4 | (register, 0x4060, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4060, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 84 | 0x3e19e8 | (register, 0x5020, 8) = int2float((register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8) | inferred |
| 85 | 0x3e19ec | (register, 0x5020, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 86 | 0x3e19f0 | (unique, 0x10000189, 8) = (unique, 0x10000181, 8) + (register, 0x4060, 8) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (register, 0x4060, 8) | exact |
| 87 | 0x3e19f0 | *((unique, 0x284b00, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5020, 8) | exact |
| 88 | 0x3e19f0 | (unique, 0x10000181, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000181, 8) | (register, 0x4058, 8) | inferred |
| 89 | 0x3e19f0 | (unique, 0x284b00, 8) = cast((unique, 0x10000189, 8)) | (unique, 0x284b00, 8) | (unique, 0x10000189, 8) | inferred |
| 90 | 0x3e19f4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x3e19f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4870, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4870, 8) | inferred |
| 92 | 0x3e19fc | (unique, 0x10000199, 8) = (unique, 0x10000191, 8) + (unique, 0x100000e9, 8) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (unique, 0x100000e9, 8) | exact |
| 93 | 0x3e19fc | *((unique, 0xc200, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8) | exact |
| 94 | 0x3e19fc | (unique, 0x100000e9, 8) = (register, 0x4060, 8) + (const, 0x80, 8) | (unique, 0x100000e9, 8) | (register, 0x4060, 8), (const, 0x80, 8) | exact |
| 95 | 0x3e19fc | (unique, 0x10000191, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000191, 8) | (register, 0x4058, 8) | inferred |
| 96 | 0x3e19fc | (unique, 0xc200, 8) = cast((unique, 0x10000199, 8)) | (unique, 0xc200, 8) | (unique, 0x10000199, 8) | inferred |
| 97 | 0x3e1a1c | (unique, 0x79a00, 4) = int_srem((unique, 0x22f00, 4), (const, 0x20, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x20, 4) | inferred |
| 98 | 0x3e1a20 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xfffffc01, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xfffffc01, 4) | exact |
| 99 | 0x3e1a24 | (unique, 0x79a00, 4) = int_srem((unique, 0x22f00, 4), (const, 0x40, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x40, 4) | inferred |
| 100 | 0x3e1a28 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 101 | 0x3e1a2c | (register, 0x5020, 8) = float_neg((register, 0x5000, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8) | inferred |
| 102 | 0x3e1a30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 103 | 0x3e1a30 | (unique, 0x3b200, 4) = phi((unique, 0x10000101, 4), (unique, 0x10000105, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000101, 4), (unique, 0x10000105, 4) | inferred |
| 104 | 0x3e1a30 | (unique, 0x10000101, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000101, 4) | (unique, 0x78c00, 4) | inferred |
| 105 | 0x3e1a30 | (unique, 0x10000105, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000105, 4) | (register, 0x4040, 4) | inferred |
| 106 | 0x3e1a34 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (const, 0x3f, 4) | inferred |
| 107 | 0x3e1a38 | if ((register, 0x108, 1)) goto (ram, 0x3e1a3c, 1) |  | (ram, 0x3e1a3c, 1), (register, 0x108, 1) | inferred |
| 108 | 0x3e1a38 | (unique, 0x10000121, 8) = copy((register, 0x5020, 8)) | (unique, 0x10000121, 8) | (register, 0x5020, 8) | inferred |
| 109 | 0x3e1a38 | (unique, 0x10000129, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000129, 8) | (register, 0x5000, 8) | inferred |
| 110 | 0x3e1a3c | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x20, 4) | exact |
| 111 | 0x3e1a3c | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 112 | 0x3e1a3c | (register, 0x5000, 8) = phi((unique, 0x10000121, 8), (unique, 0x10000129, 8)) | (register, 0x5000, 8) | (unique, 0x10000121, 8), (unique, 0x10000129, 8) | inferred |
| 113 | 0x3e1a44 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 114 | 0x3e1a48 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (const, 0x1ff, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (const, 0x1ff, 4) | inferred |
| 115 | 0x3e1a48 | if ((unique, 0x2400, 1)) goto (ram, 0x3e19d0, 1) |  | (ram, 0x3e19d0, 1), (unique, 0x2400, 1) | inferred |
| 116 | 0x3e1a48 | (unique, 0x10000139, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000139, 8) | (register, 0x5000, 8) | inferred |
| 117 | 0x3e1a4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1918\n0x3e1934"]
    BB1["Block 1\n0x3e1934\n0x3e1934"]
    BB2["Block 2\n0x3e1934\n0x3e194c"]
    BB3["Block 3\n0x3e1950\n0x3e1954"]
    BB4["Block 4\n0x3e1958\n0x3e1978"]
    BB5["Block 5\n0x3e197c\n0x3e19b0"]
    BB6["Block 6\n0x3e19b0\n0x3e19b0"]
    BB7["Block 7\n0x3e19b0\n0x3e19b8"]
    BB8["Block 8\n0x3e19b8\n0x3e19b8"]
    BB9["Block 9\n0x3e19bc\n0x3e19c4"]
    BB10["Block 10\n0x3e19c8\n0x3e19cc"]
    BB11["Block 11\n0x3e19d0\n0x3e19d8"]
    BB12["Block 12\n0x3e19dc\n0x3e19fc"]
    BB13["Block 13\n0x3e1a00\n0x3e1a30"]
    BB14["Block 14\n0x3e1a30\n0x3e1a30"]
    BB15["Block 15\n0x3e1a30\n0x3e1a38"]
    BB16["Block 16\n0x3e1a38\n0x3e1a38"]
    BB17["Block 17\n0x3e1a3c\n0x3e1a48"]
    BB18["Block 18\n0x3e1a4c\n0x3e1a4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e1918 | 0x3e1934 | 0 | 2 |
| 1 | 0x3e1934 | 0x3e1934 | 1 | 1 |
| 2 | 0x3e1934 | 0x3e194c | 2 | 1 |
| 3 | 0x3e1950 | 0x3e1954 | 2 | 2 |
| 4 | 0x3e1958 | 0x3e1978 | 1 | 1 |
| 5 | 0x3e197c | 0x3e19b0 | 2 | 2 |
| 6 | 0x3e19b0 | 0x3e19b0 | 1 | 1 |
| 7 | 0x3e19b0 | 0x3e19b8 | 2 | 2 |
| 8 | 0x3e19b8 | 0x3e19b8 | 1 | 1 |
| 9 | 0x3e19bc | 0x3e19c4 | 2 | 2 |
| 10 | 0x3e19c8 | 0x3e19cc | 1 | 1 |
| 11 | 0x3e19d0 | 0x3e19d8 | 2 | 2 |
| 12 | 0x3e19dc | 0x3e19fc | 1 | 1 |
| 13 | 0x3e1a00 | 0x3e1a30 | 2 | 2 |
| 14 | 0x3e1a30 | 0x3e1a30 | 1 | 1 |
| 15 | 0x3e1a30 | 0x3e1a38 | 2 | 2 |
| 16 | 0x3e1a38 | 0x3e1a38 | 1 | 1 |
| 17 | 0x3e1a3c | 0x3e1a48 | 2 | 2 |
| 18 | 0x3e1a4c | 0x3e1a4c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1918\n0x3e194f"]
    BB1["Block 1\n0x3e1950\n0x3e1957"]
    BB2["Block 2\n0x3e1958\n0x3e197b"]
    BB3["Block 3\n0x3e197c\n0x3e19c7"]
    BB4["Block 4\n0x3e19c8\n0x3e19cf"]
    BB5["Block 5\n0x3e19d0\n0x3e19db"]
    BB6["Block 6\n0x3e19dc\n0x3e19ff"]
    BB7["Block 7\n0x3e1a00\n0x3e1a4b"]
    BB8["Block 8\n0x3e1a4c\n0x3e1a4f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e1918 | 0x3e194f | 14 |
| 1 | 0x3e1950 | 0x3e1957 | 2 |
| 2 | 0x3e1958 | 0x3e197b | 9 |
| 3 | 0x3e197c | 0x3e19c7 | 19 |
| 4 | 0x3e19c8 | 0x3e19cf | 2 |
| 5 | 0x3e19d0 | 0x3e19db | 3 |
| 6 | 0x3e19dc | 0x3e19ff | 9 |
| 7 | 0x3e1a00 | 0x3e1a4b | 19 |
| 8 | 0x3e1a4c | 0x3e1a4f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 3 | 5 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 11 | 12 |
| 11 | 13 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284b00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x284b00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    INT123_make_decode_tables["INT123_make_decode_tables"]
    INT123_set_synth_functions_caller["INT123_set_synth_functions"]
    INT123_set_synth_functions_caller --> INT123_make_decode_tables
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_set_synth_functions` | `—` | `0x3dd104` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ac10` | — | — | DATA | No | Yes |
| `0x86bd80` | — | — | INDIRECTION | No | Yes |
| `0x89c058` | — | — | DATA | No | Yes |
| `0x3dd5bc` | INT123_set_synth_functions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dd5b8` | INT123_set_synth_functions | — | DATA | No | Yes |
