# Function: `RwV2dNormalize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x382204` |
| **Signature** | `RwReal RwV2dNormalize(RwV2d * out, RwV2d * in)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x382204` .. `0x38231b` |

## Function Metadata

**Comment:**

bavector.cpp:780
DWARF DIE: 141376
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x382204
 * Signature: RwReal RwV2dNormalize(RwV2d * out, RwV2d * in)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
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
 * TYPE: float | float
 * TYPE: RwV2d * | RwV2d
 */

/* bavector.cpp:780
   DWARF DIE: 141376
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwReal RwV2dNormalize(RwV2d *out,RwV2d *in)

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
  fVar3 = in->y * in->y + fVar1 * fVar1;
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
| 0 | `0x382210` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 1 | `0x382210` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x382210` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x382210` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x382214` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x382218` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 6 | `0x38221c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 7 | `0x38221c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 8 | `0x382228` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x38222c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x38222c` | **CBRANCH** | `` | `(ram, 0x38227c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x38223c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x382244` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (register, 0x4048, 8)` | Integer addition |
| 13 | `0x382244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x382244` | **CAST** | `(unique, 0x10000070, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 15 | `0x382244` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 16 | `0x38224c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000080, 4), (const, 0x800, 4)` | Integer addition |
| 17 | `0x38224c` | **CAST** | `(unique, 0x10000080, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 18 | `0x382254` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x382258` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfff000, 8)` | Bitwise AND |
| 20 | `0x38225c` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 21 | `0x382260` | **INT_ADD** | `(unique, 0x10000084, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 22 | `0x382260` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x382260` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 24 | `0x382268` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x38226c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3fc00000, 4)` | Bitwise AND |
| 26 | `0x382270` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x24300, 4), (unique, 0x49a00, 4)` | Integer addition |
| 27 | `0x382270` | **CAST** | `(unique, 0x23d00, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| 28 | `0x382294` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x3822a4` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (unique, 0x10000048, 8)` | Integer addition |
| 30 | `0x3822a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x3822a4` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 32 | `0x3822a4` | **CAST** | `(unique, 0x10000090, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 33 | `0x3822a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 34 | `0x3822ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000a0, 4), (const, 0x800, 4)` | Integer addition |
| 35 | `0x3822ac` | **CAST** | `(unique, 0x100000a0, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 36 | `0x3822b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x3822b8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfff000, 8)` | Bitwise AND |
| 38 | `0x3822bc` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 39 | `0x3822c0` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 40 | `0x3822c0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x3822c0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 42 | `0x3822c8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x3822c8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 44 | `0x3822c8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x3fc00000, 4)` | Bitwise AND |
| 45 | `0x3822cc` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x2b900, 4), (unique, 0x49a00, 4)` | Integer addition |
| 46 | `0x3822cc` | **CAST** | `(unique, 0x23d00, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| 47 | `0x3822d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 48 | `0x3822d8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3822d8` | **MULTIEQUAL** | `(unique, 0x10000034, 4)` | `(register, 0x5100, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3822dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5000, 4)` | Store value to memory address |
| 51 | `0x3822dc` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3822dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3822dc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3822e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x3822e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3822e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 57 | `0x3822ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 58 | `0x3822ec` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3822ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3822ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3822f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000034, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 62 | `0x3822f0` | **CBRANCH** | `` | `(ram, 0x38230c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3822f8` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x3822fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x19, 4)` | Direct function call |
| 65 | `0x3822fc` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3822fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3822fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x382304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x382308` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 70 | `0x382308` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x382308` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x382308` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x382308` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x38230c` | **MULTIEQUAL** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (ram, 0x99a970, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x38230c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x382318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 77 | `0x382318` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000034, 4)` | Direct copy/assignment of a value |
| 78 | `0x382318` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 79 | `0x382318` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| local_18 | (register, 0x4000, 4) | ? | — | 226 | 534 | 308 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 534 | 534 | 0 |
| fVar3 | (register, 0x5040, 4) | ? | — | 39 | 567 | 528 |
| fVar4 | (unique, 0x23d00, 4) | ? | — | 546 | 564 | 18 |
| fVar4 | (unique, 0x10000034, 4) | ? | — | 219 | 546 | 327 |
| fVar4 | (register, 0x5100, 4) | ? | — | 455 | 546 | 91 |
| fVar1 | (register, 0x5000, 4) | ? | — | 16 | 184 | 168 |
| out | (register, 0x4000, 8) | ? | — | 556 | 558 | 2 |
| fVar2 | (unique, 0x23d00, 4) | ? | — | 430 | 569 | 139 |
| fVar2 | (register, 0x5020, 4) | ? | — | 184 | 430 | 246 |
| fVar2 | (register, 0x5020, 4) | ? | — | 46 | 430 | 384 |
| in | (register, 0x4008, 8) | ? | — | 553 | 557 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| out | RwV2d * | 1 |
| in | RwV2d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (unique, 0x10000034, 4) | 0x3822d8 | FLOAT_LESSEQUAL@0x3822f0, COPY@0x382318 |
| fVar2 | (register, 0x5020, 4) | 0x3822d8 | FLOAT_MULT@0x3822d8, FLOAT_MULT@0x3822e8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 30

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x382204 | — |
| block_1 | BlockNode | B1 | 0x382230 | — |
| block_2 | BlockNode | B2 | 0x3822d8 | — |
| block_3 | BlockNode | B3 | 0x3822f4 | — |
| block_4 | BlockNode | B4 | 0x38230c | — |
| stmt_0 | StmtNode | load | 0x382210 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_2 | StmtNode | load | 0x382210 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x382210 | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x382210 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x382214 | 4 |
| expr_9 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x382218 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38221c | 6 |
| expr_13 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38221c | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x382228 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38222c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x38222c | 10 |
| expr_21 | ExprNode | None (ram, 0x38227c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x38223c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (ram, 0x99a970, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x382244 | 12 |
| expr_25 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | load | 0x382244 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x382244 | 14 |
| expr_29 | ExprNode | (unique, 0x10000070, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x382244 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000078, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38224c | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000080, 4), (const, 0x800, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38224c | 17 |
| expr_35 | ExprNode | (unique, 0x10000080, 4) (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x382254 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x382258 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfff000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38225c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x382260 | 21 |
| expr_43 | ExprNode | (unique, 0x10000084, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | load | 0x382260 | 22 |
| expr_45 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x382260 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000084, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x382268 | 24 |
| expr_49 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38226c | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x382270 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008c, 4) (unique, 0x24300, 4), (unique, 0x49a00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x382270 | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (unique, 0x1000008c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x382294 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (ram, 0x99a970, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3822a4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (unique, 0x10000048, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3822a4 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3822a4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000048, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3822a4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000090, 8) (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3822a4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3822ac | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100000a0, 4), (const, 0x800, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3822ac | 35 |
| expr_71 | ExprNode | (unique, 0x100000a0, 4) (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3822b4 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3822b8 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfff000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3822bc | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3822c0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3822c0 | 40 |
| expr_81 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3822c0 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3822c8 | 42 |
| expr_85 | ExprNode | (unique, 0x7f00, 4) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3822c8 | 43 |
| expr_87 | ExprNode | (unique, 0x2b700, 4) (unique, 0x7f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3822c8 | 44 |
| expr_89 | ExprNode | (unique, 0x2b900, 4) (unique, 0x2b700, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3822cc | 45 |
| expr_91 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x2b900, 4), (unique, 0x49a00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3822cc | 46 |
| expr_93 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100000ac, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3822d8 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3822d8 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x23d00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3822d8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000034, 4) (register, 0x5100, 4), (unique, 0x23d00, 4) | — | — |
| stmt_100 | StmtNode | store | 0x3822dc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3822dc | 51 |
| expr_103 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0xbe, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3822dc | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbe, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3822dc | 53 |
| expr_107 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3822e0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3822e0 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3822e8 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | store | 0x3822ec | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3822ec | 58 |
| expr_117 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0xd8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3822ec | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3822ec | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3822f0 | 61 |
| expr_123 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000034, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3822f0 | 62 |
| expr_125 | ExprNode | None (ram, 0x38230c, 1), (unique, 0x2800, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3822f8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | call | 0x3822fc | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x19, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3822fc | 65 |
| expr_131 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0xe2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3822fc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0xe2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3822fc | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x382304 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x382308 | 69 |
| expr_139 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x382308 | 70 |
| expr_141 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0xed, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x382308 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0xed, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x382308 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0xed, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x382308 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xed, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x38230c | 74 |
| expr_149 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (ram, 0x99a970, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x38230c | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_152 | StmtNode | return | 0x382318 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x382318 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (unique, 0x10000034, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x382318 | 78 |
| expr_157 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x382318 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382210 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 1 | 0x382210 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x382210 | (unique, 0x10000038, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x382210 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 4 | 0x382214 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x382218 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 6 | 0x38221c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x38221c | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 8 | 0x382228 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x38222c | (unique, 0x31500, 1) = int_notequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 10 | 0x38222c | if ((unique, 0x31500, 1)) goto (ram, 0x38227c, 1) |  | (ram, 0x38227c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x38223c | (register, 0x4048, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4048, 8) | (ram, 0x99a970, 4) | inferred |
| 12 | 0x382244 | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (register, 0x4048, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (register, 0x4048, 8) | exact |
| 13 | 0x382244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x382244 | (unique, 0x10000070, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000070, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x382244 | (unique, 0xe300, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xe300, 8) | (unique, 0x10000078, 8) | inferred |
| 16 | 0x38224c | (unique, 0x22f00, 4) = (unique, 0x10000080, 4) + (const, 0x800, 4) | (unique, 0x22f00, 4) | (unique, 0x10000080, 4), (const, 0x800, 4) | exact |
| 17 | 0x38224c | (unique, 0x10000080, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000080, 4) | (register, 0x5040, 4) | inferred |
| 18 | 0x382254 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 19 | 0x382258 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfff000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfff000, 8) | inferred |
| 20 | 0x38225c | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0xa, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 21 | 0x382260 | (unique, 0x10000084, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x10000084, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 22 | 0x382260 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x382260 | (unique, 0xe300, 8) = cast((unique, 0x10000084, 8)) | (unique, 0xe300, 8) | (unique, 0x10000084, 8) | inferred |
| 24 | 0x382268 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 25 | 0x38226c | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x3fc00000, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x3fc00000, 4) | inferred |
| 26 | 0x382270 | (unique, 0x1000008c, 4) = (unique, 0x24300, 4) + (unique, 0x49a00, 4) | (unique, 0x1000008c, 4) | (unique, 0x24300, 4), (unique, 0x49a00, 4) | exact |
| 27 | 0x382270 | (unique, 0x23d00, 4) = cast((unique, 0x1000008c, 4)) | (unique, 0x23d00, 4) | (unique, 0x1000008c, 4) | inferred |
| 28 | 0x382294 | (register, 0x4048, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4048, 8) | (ram, 0x99a970, 4) | inferred |
| 29 | 0x3822a4 | (unique, 0x10000098, 8) = (unique, 0x10000090, 8) + (unique, 0x10000048, 8) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (unique, 0x10000048, 8) | exact |
| 30 | 0x3822a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x3822a4 | (unique, 0x10000048, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000048, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 32 | 0x3822a4 | (unique, 0x10000090, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000090, 8) | (ram, 0x99a358, 8) | inferred |
| 33 | 0x3822a4 | (unique, 0xc200, 8) = cast((unique, 0x10000098, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8) | inferred |
| 34 | 0x3822ac | (unique, 0x22f00, 4) = (unique, 0x100000a0, 4) + (const, 0x800, 4) | (unique, 0x22f00, 4) | (unique, 0x100000a0, 4), (const, 0x800, 4) | exact |
| 35 | 0x3822ac | (unique, 0x100000a0, 4) = cast((register, 0x5040, 4)) | (unique, 0x100000a0, 4) | (register, 0x5040, 4) | inferred |
| 36 | 0x3822b4 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 37 | 0x3822b8 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfff000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfff000, 8) | inferred |
| 38 | 0x3822bc | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0xa, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 39 | 0x3822c0 | (unique, 0x100000a4, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x100000a4, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 40 | 0x3822c0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x3822c0 | (unique, 0xe300, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a4, 8) | inferred |
| 42 | 0x3822c8 | (unique, 0x7f00, 4) = int_right((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 43 | 0x3822c8 | (unique, 0x2b700, 4) = int_xor((unique, 0x7f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x7f00, 4), (const, 0xffffffff, 4) | inferred |
| 44 | 0x3822c8 | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x3fc00000, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x3fc00000, 4) | inferred |
| 45 | 0x3822cc | (unique, 0x100000ac, 4) = (unique, 0x2b900, 4) + (unique, 0x49a00, 4) | (unique, 0x100000ac, 4) | (unique, 0x2b900, 4), (unique, 0x49a00, 4) | exact |
| 46 | 0x3822cc | (unique, 0x23d00, 4) = cast((unique, 0x100000ac, 4)) | (unique, 0x23d00, 4) | (unique, 0x100000ac, 4) | inferred |
| 47 | 0x3822d8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x3822d8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (unique, 0x23d00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x23d00, 4) | inferred |
| 49 | 0x3822d8 | (unique, 0x10000034, 4) = phi((register, 0x5100, 4), (unique, 0x23d00, 4)) | (unique, 0x10000034, 4) | (register, 0x5100, 4), (unique, 0x23d00, 4) | inferred |
| 50 | 0x3822dc | *((unique, 0x10000050, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5000, 4) | exact |
| 51 | 0x3822dc | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0xbe, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0xbe, 4) | inferred |
| 52 | 0x3822dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbe, 4) | inferred |
| 53 | 0x3822dc | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3822e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x3822e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 56 | 0x3822e8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x3822ec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 58 | 0x3822ec | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0xd8, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0xd8, 4) | inferred |
| 59 | 0x3822ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd8, 4) | inferred |
| 60 | 0x3822ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 61 | 0x3822f0 | (unique, 0x2800, 1) = float_lessequal((unique, 0x10000034, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (unique, 0x10000034, 4), (const, 0x0, 4) | inferred |
| 62 | 0x3822f0 | if ((unique, 0x2800, 1)) goto (ram, 0x38230c, 1) |  | (ram, 0x38230c, 1), (unique, 0x2800, 1) | inferred |
| 63 | 0x3822f8 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x3822fc | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x19, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x19, 4) | inferred |
| 65 | 0x3822fc | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0xe2, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0xe2, 4) | inferred |
| 66 | 0x3822fc | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0xe2, 4) | inferred |
| 67 | 0x3822fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe2, 4) | inferred |
| 68 | 0x382304 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 69 | 0x382308 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x382308 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0xed, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0xed, 4) | inferred |
| 71 | 0x382308 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0xed, 4) | inferred |
| 72 | 0x382308 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0xed, 4) | inferred |
| 73 | 0x382308 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xed, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xed, 4) | inferred |
| 74 | 0x38230c | (ram, 0x99a970, 4) = phi((ram, 0x99a970, 4), (ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (ram, 0x99a970, 4) | inferred |
| 75 | 0x38230c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 76 | 0x382318 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 77 | 0x382318 | (register, 0x5000, 4) = copy((unique, 0x10000034, 4)) | (register, 0x5000, 4) | (unique, 0x10000034, 4) | inferred |
| 78 | 0x382318 | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 79 | 0x382318 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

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
    BB0["Block 0\n0x382204\n0x38222c"]
    BB1["Block 1\n0x382230\n0x3822d4"]
    BB2["Block 2\n0x3822d8\n0x3822f0"]
    BB3["Block 3\n0x3822f4\n0x382308"]
    BB4["Block 4\n0x38230c\n0x382318"]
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
| 0 | 0x382204 | 0x38222c | 0 | 2 |
| 1 | 0x382230 | 0x3822d4 | 1 | 1 |
| 2 | 0x3822d8 | 0x3822f0 | 2 | 2 |
| 3 | 0x3822f4 | 0x382308 | 1 | 1 |
| 4 | 0x38230c | 0x382318 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x382204\n0x38222f"]
    BB1["Block 1\n0x382230\n0x38227b"]
    BB2["Block 2\n0x38227c\n0x382287"]
    BB3["Block 3\n0x382288\n0x3822d7"]
    BB4["Block 4\n0x3822d8\n0x3822f3"]
    BB5["Block 5\n0x3822f4\n0x38230b"]
    BB6["Block 6\n0x38230c\n0x38231b"]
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
| 0 | 0x382204 | 0x38222f | 11 |
| 1 | 0x382230 | 0x38227b | 19 |
| 2 | 0x38227c | 0x382287 | 3 |
| 3 | 0x382288 | 0x3822d7 | 20 |
| 4 | 0x3822d8 | 0x3822f3 | 7 |
| 5 | 0x3822f4 | 0x38230b | 6 |
| 6 | 0x38230c | 0x38231b | 4 |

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
| parameter | out | RwV2d * |
| parameter | in | RwV2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    RwV2dNormalize["RwV2dNormalize"]
    _rwerror_callee["_rwerror"]
    RwV2dNormalize -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwV2dNormalize -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x3822fc` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x382308` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8696c8` | — | — | INDIRECTION | No | Yes |
| `0x892400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwV2dNormalize | — | WRITE | Yes | Yes |
