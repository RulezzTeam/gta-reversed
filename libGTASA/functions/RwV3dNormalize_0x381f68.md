# Function: `RwV3dNormalize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x381f68` |
| **Signature** | `RwReal RwV3dNormalize(RwV3d * out, RwV3d * in)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x381f68` .. `0x382093` |

## Function Metadata

**Comment:**

bavector.cpp:595
DWARF DIE: 141116
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x381f68
 * Signature: RwReal RwV3dNormalize(RwV3d * out, RwV3d * in)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: float | float
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 */

/* bavector.cpp:595
   DWARF DIE: 141116
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwReal RwV3dNormalize(RwV3d *out,RwV3d *in)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  RwError local_18;
  
                    /* Unresolved local var: RwReal length@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwReal length2@[???]
                       Unresolved local var: RwReal recip@[???] */
  fVar1 = in->x;
  fVar4 = 0.0;
  fVar3 = in->y * in->y + fVar1 * fVar1 + in->z * in->z;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwReal _tmp@[???]
                       Begin: inline RwReal _rwSqrt(RwReal num)
                       Unresolved local var: RwSplitBits result@[???] */
  fVar2 = 0.0;
  if (fVar3 != 0.0) {
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: RwSplitBits * SqrtTab@[???] */
    fVar4 = (float)(((int)fVar3 + 0x800U >> 1 & 0x3fc00000) +
                   *(int *)(*(long *)((long)RwEngineInstance + (long)_ZL12vectorModule_0) +
                           (((ulong)((int)fVar3 + 0x800U) & 0xfff000) >> 10)));
                    /* Begin: lexical_block_0_0_1_0
                       Unresolved local var: RwSplitBits * InvSqrtTab@[???] */
    fVar2 = (float)((((int)fVar3 + 0x800U >> 1 ^ 0xffffffff) & 0x3fc00000) +
                   *(int *)(*(long *)((long)RwEngineInstance + (long)_ZL12vectorModule_0 + 8) +
                           (((ulong)((int)fVar3 + 0x800U) & 0xfff000) >> 10)));
  }
  out->x = fVar2 * fVar1;
  out->y = fVar2 * in->y;
  out->z = fVar2 * in->z;
  if (fVar4 <= 0.0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(0x19);
    RwErrorSet(&local_18);
  }
  return fVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x381f74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 1 | `0x381f74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x381f74` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x381f74` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x381f78` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x381f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x381f7c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x381f80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 8 | `0x381f84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 9 | `0x381f84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 10 | `0x381f88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 11 | `0x381f88` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 12 | `0x381f94` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x381f98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x381f98` | **CBRANCH** | `` | `(ram, 0x381fe8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x381fa8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x381fb0` | **INT_ADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (register, 0x4048, 8)` | Integer addition |
| 17 | `0x381fb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x381fb0` | **CAST** | `(unique, 0x10000088, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 19 | `0x381fb0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 20 | `0x381fb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000098, 4), (const, 0x800, 4)` | Integer addition |
| 21 | `0x381fb8` | **CAST** | `(unique, 0x10000098, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 22 | `0x381fc0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x381fc4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfff000, 8)` | Bitwise AND |
| 24 | `0x381fc8` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 25 | `0x381fcc` | **INT_ADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 26 | `0x381fcc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x381fcc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 28 | `0x381fd4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x381fd8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3fc00000, 4)` | Bitwise AND |
| 30 | `0x381fdc` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x24300, 4), (unique, 0x49a00, 4)` | Integer addition |
| 31 | `0x381fdc` | **CAST** | `(unique, 0x23d00, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| 32 | `0x382000` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x382010` | **INT_ADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (unique, 0x10000050, 8)` | Integer addition |
| 34 | `0x382010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x382010` | **INT_ADD** | `(unique, 0x10000050, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 36 | `0x382010` | **CAST** | `(unique, 0x100000a8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 37 | `0x382010` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 38 | `0x382018` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000b8, 4), (const, 0x800, 4)` | Integer addition |
| 39 | `0x382018` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 40 | `0x382020` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x382024` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfff000, 8)` | Bitwise AND |
| 42 | `0x382028` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 43 | `0x38202c` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 44 | `0x38202c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x38202c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 46 | `0x382034` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x382034` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 48 | `0x382034` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x3fc00000, 4)` | Bitwise AND |
| 49 | `0x382038` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x2b900, 4), (unique, 0x49a00, 4)` | Integer addition |
| 50 | `0x382038` | **CAST** | `(unique, 0x23d00, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| 51 | `0x382044` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 52 | `0x382044` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x382044` | **MULTIEQUAL** | `(unique, 0x10000034, 4)` | `(register, 0x5100, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x382048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x382048` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x382048` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x382048` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x38204c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x38204c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x382054` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 61 | `0x382058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 62 | `0x382058` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x382058` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x382058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x38205c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x38205c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x382060` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 68 | `0x382064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 69 | `0x382064` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x382064` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x382064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x382068` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000034, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 73 | `0x382068` | **CBRANCH** | `` | `(ram, 0x382084, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 74 | `0x382070` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x382074` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x19, 4)` | Direct function call |
| 76 | `0x382074` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x382074` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x382074` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x38207c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x382080` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 81 | `0x382080` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x382080` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x382080` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x382080` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x382084` | **MULTIEQUAL** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (ram, 0x99a970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x382084` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x382090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 88 | `0x382090` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000034, 4)` | Direct copy/assignment of a value |
| 89 | `0x382090` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 90 | `0x382090` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| out | (register, 0x4000, 8) | ? | — | 606 | 610 | 4 |
| in | (register, 0x4008, 8) | ? | — | 602 | 609 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 16 | 192 | 176 |
| local_18 | (register, 0x4000, 4) | ? | — | 247 | 582 | 335 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 582 | 582 | 0 |
| fVar2 | (unique, 0x23d00, 4) | ? | — | 461 | 621 | 160 |
| fVar2 | (register, 0x5020, 4) | ? | — | 192 | 461 | 269 |
| fVar2 | (register, 0x5020, 4) | ? | — | 54 | 461 | 407 |
| fVar3 | (register, 0x5040, 4) | ? | — | 47 | 619 | 572 |
| fVar4 | (unique, 0x23d00, 4) | ? | — | 594 | 616 | 22 |
| fVar4 | (unique, 0x10000034, 4) | ? | — | 240 | 594 | 354 |
| fVar4 | (register, 0x5100, 4) | ? | — | 498 | 594 | 96 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| out | RwV3d * | 1 |
| in | RwV3d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | 0x382044 | FLOAT_MULT@0x382044, FLOAT_MULT@0x382054, FLOAT_MULT@0x382060 |
| fVar4 | (unique, 0x10000034, 4) | 0x382044 | FLOAT_LESSEQUAL@0x382068, COPY@0x382090 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 34

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x381f68 | — |
| block_1 | BlockNode | B1 | 0x381f9c | — |
| block_2 | BlockNode | B2 | 0x382044 | — |
| block_3 | BlockNode | B3 | 0x38206c | — |
| block_4 | BlockNode | B4 | 0x382084 | — |
| stmt_0 | StmtNode | load | 0x381f74 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_2 | StmtNode | load | 0x381f74 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x381f74 | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x381f74 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x381f78 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x381f78 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x381f7c | 6 |
| expr_13 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x381f80 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x381f84 | 8 |
| expr_17 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x381f84 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x381f88 | 10 |
| expr_21 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x381f88 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x381f94 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x381f98 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x381f98 | 14 |
| expr_29 | ExprNode | None (ram, 0x381fe8, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x381fa8 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (ram, 0x99a970, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x381fb0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | load | 0x381fb0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x381fb0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000088, 8) (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x381fb0 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x381fb8 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000098, 4), (const, 0x800, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x381fb8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000098, 4) (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x381fc0 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x381fc4 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfff000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x381fc8 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x381fcc | 25 |
| expr_51 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | load | 0x381fcc | 26 |
| expr_53 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x381fcc | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x381fd4 | 28 |
| expr_57 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x381fd8 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x381fdc | 30 |
| expr_61 | ExprNode | (unique, 0x100000a4, 4) (unique, 0x24300, 4), (unique, 0x49a00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x381fdc | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100000a4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x382000 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (ram, 0x99a970, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x382010 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (unique, 0x10000050, 8) | — | — |
| stmt_68 | StmtNode | load | 0x382010 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x382010 | 35 |
| expr_71 | ExprNode | (unique, 0x10000050, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x382010 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x382010 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x382018 | 38 |
| expr_77 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100000b8, 4), (const, 0x800, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x382018 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b8, 4) (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x382020 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x382024 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfff000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x382028 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x38202c | 43 |
| expr_87 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_88 | StmtNode | load | 0x38202c | 44 |
| expr_89 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x38202c | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x382034 | 46 |
| expr_93 | ExprNode | (unique, 0x7f00, 4) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x382034 | 47 |
| expr_95 | ExprNode | (unique, 0x2b700, 4) (unique, 0x7f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x382034 | 48 |
| expr_97 | ExprNode | (unique, 0x2b900, 4) (unique, 0x2b700, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x382038 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x2b900, 4), (unique, 0x49a00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x382038 | 50 |
| expr_101 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100000c4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x382044 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x382044 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x23d00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x382044 | 53 |
| expr_107 | ExprNode | (unique, 0x10000034, 4) (register, 0x5100, 4), (unique, 0x23d00, 4) | — | — |
| stmt_108 | StmtNode | store | 0x382048 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x382048 | 55 |
| expr_111 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0xc6, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x382048 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc6, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x382048 | 57 |
| expr_115 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x38204c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x38204c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x382054 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | store | 0x382058 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x382058 | 62 |
| expr_125 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0xe0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x382058 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x382058 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x38205c | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x38205c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x382060 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | store | 0x382064 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x382064 | 69 |
| expr_139 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0xed, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x382064 | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xed, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x382064 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x382068 | 72 |
| expr_145 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000034, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x382068 | 73 |
| expr_147 | ExprNode | None (ram, 0x382084, 1), (unique, 0x2800, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x382070 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | call | 0x382074 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x19, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x382074 | 76 |
| expr_153 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0xf7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x382074 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0xf7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x382074 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x38207c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x382080 | 80 |
| expr_161 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x382080 | 81 |
| expr_163 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x102, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x382080 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x102, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x382080 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x102, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x382080 | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x102, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x382084 | 85 |
| expr_171 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (ram, 0x99a970, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x382084 | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_174 | StmtNode | return | 0x382090 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x382090 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (unique, 0x10000034, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x382090 | 89 |
| expr_179 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x382090 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x381f74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 1 | 0x381f74 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x381f74 | (unique, 0x10000038, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x381f74 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 4 | 0x381f78 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x381f78 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 6 | 0x381f7c | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x381f80 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x381f84 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x381f84 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 10 | 0x381f88 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x381f88 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 12 | 0x381f94 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x381f98 | (unique, 0x31500, 1) = int_notequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 14 | 0x381f98 | if ((unique, 0x31500, 1)) goto (ram, 0x381fe8, 1) |  | (ram, 0x381fe8, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x381fa8 | (register, 0x4048, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4048, 8) | (ram, 0x99a970, 4) | inferred |
| 16 | 0x381fb0 | (unique, 0x10000090, 8) = (unique, 0x10000088, 8) + (register, 0x4048, 8) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (register, 0x4048, 8) | exact |
| 17 | 0x381fb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x381fb0 | (unique, 0x10000088, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000088, 8) | (ram, 0x99a358, 8) | inferred |
| 19 | 0x381fb0 | (unique, 0xe300, 8) = cast((unique, 0x10000090, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8) | inferred |
| 20 | 0x381fb8 | (unique, 0x22f00, 4) = (unique, 0x10000098, 4) + (const, 0x800, 4) | (unique, 0x22f00, 4) | (unique, 0x10000098, 4), (const, 0x800, 4) | exact |
| 21 | 0x381fb8 | (unique, 0x10000098, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000098, 4) | (register, 0x5040, 4) | inferred |
| 22 | 0x381fc0 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 23 | 0x381fc4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfff000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfff000, 8) | inferred |
| 24 | 0x381fc8 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0xa, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 25 | 0x381fcc | (unique, 0x1000009c, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x1000009c, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 26 | 0x381fcc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x381fcc | (unique, 0xe300, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009c, 8) | inferred |
| 28 | 0x381fd4 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 29 | 0x381fd8 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x3fc00000, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x3fc00000, 4) | inferred |
| 30 | 0x381fdc | (unique, 0x100000a4, 4) = (unique, 0x24300, 4) + (unique, 0x49a00, 4) | (unique, 0x100000a4, 4) | (unique, 0x24300, 4), (unique, 0x49a00, 4) | exact |
| 31 | 0x381fdc | (unique, 0x23d00, 4) = cast((unique, 0x100000a4, 4)) | (unique, 0x23d00, 4) | (unique, 0x100000a4, 4) | inferred |
| 32 | 0x382000 | (register, 0x4048, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4048, 8) | (ram, 0x99a970, 4) | inferred |
| 33 | 0x382010 | (unique, 0x100000b0, 8) = (unique, 0x100000a8, 8) + (unique, 0x10000050, 8) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (unique, 0x10000050, 8) | exact |
| 34 | 0x382010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x382010 | (unique, 0x10000050, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000050, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 36 | 0x382010 | (unique, 0x100000a8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a8, 8) | (ram, 0x99a358, 8) | inferred |
| 37 | 0x382010 | (unique, 0xc200, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b0, 8) | inferred |
| 38 | 0x382018 | (unique, 0x22f00, 4) = (unique, 0x100000b8, 4) + (const, 0x800, 4) | (unique, 0x22f00, 4) | (unique, 0x100000b8, 4), (const, 0x800, 4) | exact |
| 39 | 0x382018 | (unique, 0x100000b8, 4) = cast((register, 0x5040, 4)) | (unique, 0x100000b8, 4) | (register, 0x5040, 4) | inferred |
| 40 | 0x382020 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 41 | 0x382024 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfff000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfff000, 8) | inferred |
| 42 | 0x382028 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0xa, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 43 | 0x38202c | (unique, 0x100000bc, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x100000bc, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 44 | 0x38202c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x38202c | (unique, 0xe300, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bc, 8) | inferred |
| 46 | 0x382034 | (unique, 0x7f00, 4) = int_right((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 47 | 0x382034 | (unique, 0x2b700, 4) = int_xor((unique, 0x7f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x7f00, 4), (const, 0xffffffff, 4) | inferred |
| 48 | 0x382034 | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x3fc00000, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x3fc00000, 4) | inferred |
| 49 | 0x382038 | (unique, 0x100000c4, 4) = (unique, 0x2b900, 4) + (unique, 0x49a00, 4) | (unique, 0x100000c4, 4) | (unique, 0x2b900, 4), (unique, 0x49a00, 4) | exact |
| 50 | 0x382038 | (unique, 0x23d00, 4) = cast((unique, 0x100000c4, 4)) | (unique, 0x23d00, 4) | (unique, 0x100000c4, 4) | inferred |
| 51 | 0x382044 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x382044 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (unique, 0x23d00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x23d00, 4) | inferred |
| 53 | 0x382044 | (unique, 0x10000034, 4) = phi((register, 0x5100, 4), (unique, 0x23d00, 4)) | (unique, 0x10000034, 4) | (register, 0x5100, 4), (unique, 0x23d00, 4) | inferred |
| 54 | 0x382048 | *((unique, 0x10000058, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x5000, 4) | exact |
| 55 | 0x382048 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0xc6, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0xc6, 4) | inferred |
| 56 | 0x382048 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc6, 4) | inferred |
| 57 | 0x382048 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x38204c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x38204c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 60 | 0x382054 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x382058 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 62 | 0x382058 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0xe0, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0xe0, 4) | inferred |
| 63 | 0x382058 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe0, 4) | inferred |
| 64 | 0x382058 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 65 | 0x38205c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x38205c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 67 | 0x382060 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x382064 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 69 | 0x382064 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0xed, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0xed, 4) | inferred |
| 70 | 0x382064 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xed, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xed, 4) | inferred |
| 71 | 0x382064 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 72 | 0x382068 | (unique, 0x2800, 1) = float_lessequal((unique, 0x10000034, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (unique, 0x10000034, 4), (const, 0x0, 4) | inferred |
| 73 | 0x382068 | if ((unique, 0x2800, 1)) goto (ram, 0x382084, 1) |  | (ram, 0x382084, 1), (unique, 0x2800, 1) | inferred |
| 74 | 0x382070 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x382074 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x19, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x19, 4) | inferred |
| 76 | 0x382074 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0xf7, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0xf7, 4) | inferred |
| 77 | 0x382074 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0xf7, 4) | inferred |
| 78 | 0x382074 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf7, 4) | inferred |
| 79 | 0x38207c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 80 | 0x382080 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x382080 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x102, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x102, 4) | inferred |
| 82 | 0x382080 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x102, 4) | inferred |
| 83 | 0x382080 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x102, 4) | inferred |
| 84 | 0x382080 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x102, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x102, 4) | inferred |
| 85 | 0x382084 | (ram, 0x99a970, 4) = phi((ram, 0x99a970, 4), (ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (ram, 0x99a970, 4) | inferred |
| 86 | 0x382084 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 87 | 0x382090 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 88 | 0x382090 | (register, 0x5000, 4) = copy((unique, 0x10000034, 4)) | (register, 0x5000, 4) | (unique, 0x10000034, 4) | inferred |
| 89 | 0x382090 | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 90 | 0x382090 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x381f68\n0x381f98"]
    BB1["Block 1\n0x381f9c\n0x382040"]
    BB2["Block 2\n0x382044\n0x382068"]
    BB3["Block 3\n0x38206c\n0x382080"]
    BB4["Block 4\n0x382084\n0x382090"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x381f68 | 0x381f98 | 0 | 2 |
| 1 | 0x381f9c | 0x382040 | 1 | 1 |
| 2 | 0x382044 | 0x382068 | 2 | 2 |
| 3 | 0x38206c | 0x382080 | 1 | 1 |
| 4 | 0x382084 | 0x382090 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x381f68\n0x381f9b"]
    BB1["Block 1\n0x381f9c\n0x381fe7"]
    BB2["Block 2\n0x381fe8\n0x381ff3"]
    BB3["Block 3\n0x381ff4\n0x382043"]
    BB4["Block 4\n0x382044\n0x38206b"]
    BB5["Block 5\n0x38206c\n0x382083"]
    BB6["Block 6\n0x382084\n0x382093"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x381f68 | 0x381f9b | 13 |
| 1 | 0x381f9c | 0x381fe7 | 19 |
| 2 | 0x381fe8 | 0x381ff3 | 3 |
| 3 | 0x381ff4 | 0x382043 | 20 |
| 4 | 0x382044 | 0x38206b | 10 |
| 5 | 0x38206c | 0x382083 | 6 |
| 6 | 0x382084 | 0x382093 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | out | RwV3d * |
| parameter | in | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    RwV3dNormalize["RwV3dNormalize"]
    RwV3dNormalize_caller["RwV3dNormalize"]
    RwV3dNormalize_caller --> RwV3dNormalize
    _rwerror_callee["_rwerror"]
    RwV3dNormalize -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwV3dNormalize -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwV3dNormalize` | `—` | `0x32e070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x382074` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x382080` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9480e8` | — | — | DATA | No | Yes |
| `0x32e07c` | RwV3dNormalize | — | COMPUTED_CALL | Yes | Yes |
| `0x8696a8` | — | — | INDIRECTION | No | Yes |
| `0x892398` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwV3dNormalize | — | WRITE | Yes | Yes |
