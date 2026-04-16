# Function: `_rwOpenGLSetStandards`

| Property | Value |
| -------- | ----- |
| **Address** | `0x342ccc` |
| **Signature** | `void _rwOpenGLSetStandards(RwStandardFunc * funcs, RwInt32 numFuncs)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x342ccc` .. `0x342d73` |

## Function Metadata

**Comment:**

bastdogl.cpp:109
DWARF DIE: 22431
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x342ccc
 * Signature: void _rwOpenGLSetStandards(RwStandardFunc * funcs, RwInt32 numFuncs)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwStandardFunc * | RwStandardFunc
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
 * TYPE: int | int
 */

/* bastdogl.cpp:109
   DWARF DIE: 22431
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwOpenGLSetStandards(RwStandardFunc *funcs,RwInt32 numFuncs)

{
  int iVar1;
  long lVar2;
  long lVar3;
  RwStandardFunc *pp_Var4;
  
                    /* Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwInt32 numStandards@[???]
                       Unresolved local var: RwStandard * standards@[???] */
  if (0 < numFuncs) {
    if ((uint)numFuncs < 4) {
      lVar3 = 0;
    }
    else {
      lVar3 = (ulong)(uint)numFuncs - (ulong)(numFuncs & 3U);
      if (lVar3 != 0) {
        pp_Var4 = funcs + 2;
        lVar2 = lVar3;
        do {
          pp_Var4[-1] = OpenGLNullStandard;
          pp_Var4[-2] = OpenGLNullStandard;
          pp_Var4[1] = OpenGLNullStandard;
          *pp_Var4 = OpenGLNullStandard;
          lVar2 = lVar2 + -4;
          pp_Var4 = pp_Var4 + 4;
        } while (lVar2 != 0);
        if ((numFuncs & 3U) == 0) goto LAB_00342d38;
      }
    }
    lVar2 = (ulong)(uint)numFuncs - lVar3;
    pp_Var4 = funcs + lVar3;
    do {
      lVar2 = lVar2 + -1;
      *pp_Var4 = OpenGLNullStandard;
      pp_Var4 = pp_Var4 + 1;
    } while (lVar2 != 0);
  }
LAB_00342d38:
  lVar3 = 0;
  do {
    iVar1 = *(int *)((long)&StandardFuncs[0].nStandard + lVar3);
    if ((iVar1 < numFuncs) && (-1 < iVar1)) {
      funcs[iVar1] = *(RwStandardFunc *)((long)&StandardFuncs[0].fpStandard + lVar3);
    }
    lVar3 = lVar3 + 0x10;
  } while ((int)lVar3 != 0x1b0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x342cd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 1 | `0x342cd0` | **CBRANCH** | `` | `(ram, 0x342d38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x342cd4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000010c, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 3 | `0x342cd4` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 4 | `0x342cd8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000110, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x342cd8` | **CAST** | `(unique, 0x10000110, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 6 | `0x342cdc` | **CBRANCH** | `` | `(ram, 0x342ce8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x342ce0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x342ce4` | **BRANCH** | `` | `(ram, 0x342d1c, 1)` | Unconditional jump to target address |
| 9 | `0x342ce8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Bitwise AND |
| 10 | `0x342ce8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x342cec` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 12 | `0x342cf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x342cf0` | **CBRANCH** | `` | `(ram, 0x342d1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x342cfc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x342d04` | **COPY** | `(unique, 0x10000104, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 16 | `0x342d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000044, 8)` | Store value to memory address |
| 17 | `0x342d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000004c, 8)` | Store value to memory address |
| 18 | `0x342d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x10000054, 8)` | Store value to memory address |
| 19 | `0x342d08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x1000005c, 8)` | Store value to memory address |
| 20 | `0x342d08` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x342d08` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000104, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x342d08` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x342d74, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x342d08` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x342d74, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x342d08` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x342d74, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x342d08` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x342d74, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x342d08` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x342d08` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x342d08` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x342d0c` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 30 | `0x342d10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x342d14` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x342d14` | **CBRANCH** | `` | `(ram, 0x342d08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x342d18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x342d18` | **CBRANCH** | `` | `(ram, 0x342d38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x342d1c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x342d1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x342d20` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 38 | `0x342d28` | **COPY** | `(unique, 0x100000f4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 39 | `0x342d2c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 40 | `0x342d2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x342d2c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100000f4, 8), (unique, 0x100000fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x342d30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x10000064, 8)` | Store value to memory address |
| 43 | `0x342d30` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0x342d74, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x342d30` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x342d34` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x342d34` | **CBRANCH** | `` | `(ram, 0x342d2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x342d34` | **COPY** | `(unique, 0x100000fc, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 48 | `0x342d3c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x342d44` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x342d44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x342d44` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x921f20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x342d44` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x342d44` | **INT_ADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (register, 0x4040, 8)` | Integer addition |
| 54 | `0x342d44` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 55 | `0x342d44` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 56 | `0x342d4c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 57 | `0x342d4c` | **CBRANCH** | `` | `(ram, 0x342d64, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 58 | `0x342d50` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 59 | `0x342d50` | **CBRANCH** | `` | `(ram, 0x342d64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x342d58` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x342d58` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0x921f20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x342d58` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x342d58` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (register, 0x4040, 8)` | Integer addition |
| 64 | `0x342d58` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 65 | `0x342d58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 66 | `0x342d5c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x342d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8)` | Store value to memory address |
| 68 | `0x342d60` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x342d64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 70 | `0x342d68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1b0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x342d68` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x342d6c` | **CBRANCH** | `` | `(ram, 0x342d44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x342d70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| funcs | (register, 0x4000, 8) | ? | — | 324 | 334 | 10 |
| numFuncs | (register, 0x4008, 4) | ? | — | 10 | 342 | 332 |
| pp_Var4 | (unique, 0x23700, 8) | ? | — | 287 | 324 | 37 |
| pp_Var4 | (unique, 0x23700, 8) | ? | — | 287 | 328 | 41 |
| pp_Var4 | (unique, 0x100000f4, 8) | ? | — | 284 | 338 | 54 |
| pp_Var4 | (unique, 0x100000fc, 8) | ? | — | 284 | 339 | 55 |
| pp_Var4 | (register, 0x4050, 8) | ? | — | 47 | 330 | 283 |
| pp_Var4 | (register, 0x4058, 8) | ? | — | 164 | 328 | 164 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 100 | 270 | 170 |
| lVar3 | (register, 0x4040, 8) | ? | — | 100 | 337 | 237 |
| lVar3 | (register, 0x4040, 8) | ? | — | 51 | 270 | 219 |
| lVar3 | (register, 0x4048, 8) | ? | — | 34 | 329 | 295 |
| lVar3 | (register, 0x4048, 8) | ? | — | 24 | 274 | 250 |
| lVar3 | (register, 0x4048, 8) | ? | — | 120 | 340 | 220 |
| lVar2 | (unique, 0x10000104, 8) | ? | — | 291 | 340 | 49 |
| lVar2 | (register, 0x4040, 8) | ? | — | 43 | 272 | 229 |
| lVar2 | (register, 0x4040, 8) | ? | — | 34 | 272 | 238 |
| lVar2 | (register, 0x4040, 8) | ? | — | 43 | 272 | 229 |
| lVar2 | (register, 0x4060, 8) | ? | — | 147 | 291 | 144 |
| lVar2 | (register, 0x4060, 8) | ? | — | 147 | 291 | 144 |
| iVar1 | (unique, 0x49a00, 4) | ? | — | 63 | 90 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| funcs | RwStandardFunc * | 1 |
| numFuncs | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pp_Var4 | (register, 0x4050, 8) | 0x342d2c | PTRADD@0x342d30, STORE@0x342d30 |
| pp_Var4 | (register, 0x4058, 8) | 0x342d08 | PTRADD@0x342d08, PTRADD@0x342d08, PTRADD@0x342d08, STORE@0x342d08, PTRADD@0x342d10 |
| lVar3 | (register, 0x4040, 8) | 0x342d44 | INT_ADD@0x342d44, INT_ADD@0x342d58, INT_ADD@0x342d64 |
| lVar3 | (register, 0x4048, 8) | 0x342d1c | PTRADD@0x342d1c, INT_SUB@0x342d20 |
| lVar2 | (register, 0x4040, 8) | 0x342d2c | INT_ADD@0x342d2c |
| lVar2 | (register, 0x4060, 8) | 0x342d08 | INT_ADD@0x342d0c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 62

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x342ccc | — |
| block_1 | BlockNode | B1 | 0x342cd4 | — |
| block_2 | BlockNode | B2 | 0x342ce8 | — |
| block_3 | BlockNode | B3 | 0x342cf4 | — |
| block_4 | BlockNode | B4 | 0x342d08 | — |
| block_5 | BlockNode | B5 | 0x342d18 | — |
| block_6 | BlockNode | B6 | 0x342ce0 | — |
| block_7 | BlockNode | B7 | 0x342d1c | — |
| block_8 | BlockNode | B8 | 0x342d2c | — |
| block_9 | BlockNode | B9 | 0x342d38 | — |
| block_10 | BlockNode | B10 | 0x342d44 | — |
| block_11 | BlockNode | B11 | 0x342d50 | — |
| block_12 | BlockNode | B12 | 0x342d54 | — |
| block_13 | BlockNode | B13 | 0x342d64 | — |
| block_14 | BlockNode | B14 | 0x342d70 | — |
| stmt_0 | StmtNode | assignment | 0x342cd0 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x342cd0 | 1 |
| expr_3 | ExprNode | None (ram, 0x342d38, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x342cd4 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (unique, 0x1000010c, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x342cd4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000010c, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x342cd8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000110, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x342cd8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000110, 4) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x342cdc | 6 |
| expr_13 | ExprNode | None (ram, 0x342ce8, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x342ce0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x342ce4 | 8 |
| expr_17 | ExprNode | None (ram, 0x342d1c, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x342ce8 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x342ce8 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x342cec | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x342cf0 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x342cf0 | 13 |
| expr_27 | ExprNode | None (ram, 0x342d1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x342cfc | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x342d04 | 15 |
| expr_31 | ExprNode | (unique, 0x10000104, 8) (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | store | 0x342d08 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000044, 8) | — | — |
| stmt_34 | StmtNode | store | 0x342d08 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x342d08 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x10000054, 8) | — | — |
| stmt_38 | StmtNode | store | 0x342d08 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x342d08 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x342d08 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (unique, 0x10000104, 8), (register, 0x4060, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x342d08 | 22 |
| expr_45 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x342d74, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x342d08 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x342d74, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x342d08 | 24 |
| expr_49 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x342d74, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x342d08 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x342d74, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x342d08 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_54 | StmtNode | assignment | 0x342d08 | 27 |
| expr_55 | ExprNode | (unique, 0x10000000, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_56 | StmtNode | assignment | 0x342d08 | 28 |
| expr_57 | ExprNode | (unique, 0x10000008, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x342d0c | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x342d10 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x342d14 | 31 |
| expr_63 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x342d14 | 32 |
| expr_65 | ExprNode | None (ram, 0x342d08, 1), (unique, 0x31400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x342d18 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x342d18 | 34 |
| expr_69 | ExprNode | None (ram, 0x342d38, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x342d1c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_72 | StmtNode | assignment | 0x342d1c | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x342d20 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x342d28 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x24100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x342d2c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x342d2c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x342d2c | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x100000f4, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_84 | StmtNode | store | 0x342d30 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x10000064, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x342d30 | 43 |
| expr_87 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0x342d74, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x342d30 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x342d34 | 45 |
| expr_91 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x342d34 | 46 |
| expr_93 | ExprNode | None (ram, 0x342d2c, 1), (unique, 0x31400, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x342d34 | 47 |
| expr_95 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4050, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x342d3c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x342d44 | 49 |
| expr_99 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x342d44 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x342d44 | 51 |
| expr_103 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x921f20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x342d44 | 52 |
| expr_105 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x342d44 | 53 |
| expr_107 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x342d44 | 54 |
| expr_109 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x342d44 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x342d4c | 56 |
| expr_113 | ExprNode | (unique, 0x2200, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x342d4c | 57 |
| expr_115 | ExprNode | None (ram, 0x342d64, 1), (unique, 0x2200, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x342d50 | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x49a00, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x342d50 | 59 |
| expr_119 | ExprNode | None (ram, 0x342d64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | load | 0x342d58 | 60 |
| expr_121 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x342d58 | 61 |
| expr_123 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0x921f20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x342d58 | 62 |
| expr_125 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x342d58 | 63 |
| expr_127 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x342d58 | 64 |
| expr_129 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x342d58 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x342d5c | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_134 | StmtNode | store | 0x342d60 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x342d60 | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_138 | StmtNode | assignment | 0x342d64 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x342d68 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1b0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x342d68 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x342d6c | 72 |
| expr_145 | ExprNode | None (ram, 0x342d44, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | return | 0x342d70 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x342cd0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x342cd0 | if ((unique, 0x2400, 1)) goto (ram, 0x342d38, 1) |  | (ram, 0x342d38, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x342cd4 | (register, 0x105, 1) = int_less((unique, 0x1000010c, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x1000010c, 4), (const, 0x4, 4) | inferred |
| 3 | 0x342cd4 | (unique, 0x1000010c, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000010c, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x342cd8 | (register, 0x4040, 8) = int_zext((unique, 0x10000110, 4)) | (register, 0x4040, 8) | (unique, 0x10000110, 4) | inferred |
| 5 | 0x342cd8 | (unique, 0x10000110, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000110, 4) | (register, 0x4008, 4) | inferred |
| 6 | 0x342cdc | if ((register, 0x105, 1)) goto (ram, 0x342ce8, 1) |  | (ram, 0x342ce8, 1), (register, 0x105, 1) | inferred |
| 7 | 0x342ce0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x342ce4 | branch((ram, 0x342d1c, 1)) |  | (ram, 0x342d1c, 1) | inferred |
| 9 | 0x342ce8 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 10 | 0x342ce8 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 11 | 0x342cec | (register, 0x4048, 8) = (register, 0x4040, 8) - (register, 0x4050, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 12 | 0x342cf0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x342cf0 | if ((unique, 0x31600, 1)) goto (ram, 0x342d1c, 1) |  | (ram, 0x342d1c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x342cfc | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 15 | 0x342d04 | (unique, 0x10000104, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000104, 8) | (register, 0x4048, 8) | inferred |
| 16 | 0x342d08 | *((unique, 0x10000000, 8)) = (unique, 0x10000044, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (unique, 0x10000044, 8) | exact |
| 17 | 0x342d08 | *((unique, 0xef00, 8)) = (unique, 0x1000004c, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000004c, 8) | exact |
| 18 | 0x342d08 | *((unique, 0x10000008, 8)) = (unique, 0x10000054, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x10000054, 8) | exact |
| 19 | 0x342d08 | *((register, 0x4058, 8)) = (unique, 0x1000005c, 8) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x1000005c, 8) | exact |
| 20 | 0x342d08 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x342d08 | (register, 0x4060, 8) = phi((unique, 0x10000104, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x10000104, 8), (register, 0x4060, 8) | inferred |
| 22 | 0x342d08 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x342d74, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x342d74, 8) | inferred |
| 23 | 0x342d08 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x342d74, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x342d74, 8) | inferred |
| 24 | 0x342d08 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x342d74, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x342d74, 8) | inferred |
| 25 | 0x342d08 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x342d74, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x342d74, 8) | inferred |
| 26 | 0x342d08 | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 27 | 0x342d08 | (unique, 0x10000000, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 28 | 0x342d08 | (unique, 0x10000008, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 29 | 0x342d0c | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 30 | 0x342d10 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 31 | 0x342d14 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 32 | 0x342d14 | if ((unique, 0x31400, 1)) goto (ram, 0x342d08, 1) |  | (ram, 0x342d08, 1), (unique, 0x31400, 1) | inferred |
| 33 | 0x342d18 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 34 | 0x342d18 | if ((unique, 0x31500, 1)) goto (ram, 0x342d38, 1) |  | (ram, 0x342d38, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x342d1c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 36 | 0x342d1c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 37 | 0x342d20 | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x4048, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 38 | 0x342d28 | (unique, 0x100000f4, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100000f4, 8) | (unique, 0x24100, 8) | inferred |
| 39 | 0x342d2c | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 40 | 0x342d2c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 41 | 0x342d2c | (register, 0x4050, 8) = phi((unique, 0x100000f4, 8), (unique, 0x100000fc, 8)) | (register, 0x4050, 8) | (unique, 0x100000f4, 8), (unique, 0x100000fc, 8) | inferred |
| 42 | 0x342d30 | *((register, 0x4050, 8)) = (unique, 0x10000064, 8) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x10000064, 8) | exact |
| 43 | 0x342d30 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0x342d74, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0x342d74, 8) | inferred |
| 44 | 0x342d30 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 45 | 0x342d34 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x342d34 | if ((unique, 0x31400, 1)) goto (ram, 0x342d2c, 1) |  | (ram, 0x342d2c, 1), (unique, 0x31400, 1) | inferred |
| 47 | 0x342d34 | (unique, 0x100000fc, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000fc, 8) | (register, 0x4050, 8) | inferred |
| 48 | 0x342d3c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x342d44 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x342d44 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x342d44 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x921f20, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x921f20, 8) | inferred |
| 52 | 0x342d44 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 53 | 0x342d44 | (unique, 0x1000011c, 8) = (unique, 0x10000114, 8) + (register, 0x4040, 8) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (register, 0x4040, 8) | exact |
| 54 | 0x342d44 | (unique, 0x10000114, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000bc, 8) | inferred |
| 55 | 0x342d44 | (unique, 0xe300, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011c, 8) | inferred |
| 56 | 0x342d4c | (unique, 0x2200, 1) = int_sless((unique, 0x49a00, 4), (register, 0x4008, 4)) | (unique, 0x2200, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 57 | 0x342d4c | if ((unique, 0x2200, 1)) goto (ram, 0x342d64, 1) |  | (ram, 0x342d64, 1), (unique, 0x2200, 1) | inferred |
| 58 | 0x342d50 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x49a00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x49a00, 4) | inferred |
| 59 | 0x342d50 | if ((unique, 0x30c00, 1)) goto (ram, 0x342d64, 1) |  | (ram, 0x342d64, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x342d58 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x342d58 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0x921f20, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0x921f20, 8) | inferred |
| 62 | 0x342d58 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 63 | 0x342d58 | (unique, 0x1000012c, 8) = (unique, 0x10000124, 8) + (register, 0x4040, 8) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (register, 0x4040, 8) | exact |
| 64 | 0x342d58 | (unique, 0x10000124, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000e4, 8) | inferred |
| 65 | 0x342d58 | (unique, 0xc200, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012c, 8) | inferred |
| 66 | 0x342d5c | (register, 0x4050, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 67 | 0x342d60 | *((unique, 0xe300, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | exact |
| 68 | 0x342d60 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 69 | 0x342d64 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 70 | 0x342d68 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1b0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1b0, 4) | inferred |
| 71 | 0x342d68 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 72 | 0x342d6c | if ((register, 0x108, 1)) goto (ram, 0x342d44, 1) |  | (ram, 0x342d44, 1), (register, 0x108, 1) | inferred |
| 73 | 0x342d70 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x342ccc\n0x342cd0"]
    BB1["Block 1\n0x342cd4\n0x342cdc"]
    BB2["Block 2\n0x342ce8\n0x342cf0"]
    BB3["Block 3\n0x342cf4\n0x342d04"]
    BB4["Block 4\n0x342d08\n0x342d14"]
    BB5["Block 5\n0x342d18\n0x342d18"]
    BB6["Block 6\n0x342ce0\n0x342ce4"]
    BB7["Block 7\n0x342d1c\n0x342d28"]
    BB8["Block 8\n0x342d2c\n0x342d34"]
    BB9["Block 9\n0x342d38\n0x342d40"]
    BB10["Block 10\n0x342d44\n0x342d4c"]
    BB11["Block 11\n0x342d50\n0x342d50"]
    BB12["Block 12\n0x342d54\n0x342d60"]
    BB13["Block 13\n0x342d64\n0x342d6c"]
    BB14["Block 14\n0x342d70\n0x342d70"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x342ccc | 0x342cd0 | 0 | 2 |
| 1 | 0x342cd4 | 0x342cdc | 1 | 2 |
| 2 | 0x342ce8 | 0x342cf0 | 1 | 2 |
| 3 | 0x342cf4 | 0x342d04 | 1 | 1 |
| 4 | 0x342d08 | 0x342d14 | 2 | 2 |
| 5 | 0x342d18 | 0x342d18 | 1 | 2 |
| 6 | 0x342ce0 | 0x342ce4 | 1 | 1 |
| 7 | 0x342d1c | 0x342d28 | 3 | 1 |
| 8 | 0x342d2c | 0x342d34 | 2 | 2 |
| 9 | 0x342d38 | 0x342d40 | 3 | 1 |
| 10 | 0x342d44 | 0x342d4c | 2 | 2 |
| 11 | 0x342d50 | 0x342d50 | 1 | 2 |
| 12 | 0x342d54 | 0x342d60 | 1 | 1 |
| 13 | 0x342d64 | 0x342d6c | 3 | 2 |
| 14 | 0x342d70 | 0x342d70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x342ccc\n0x342cd3"]
    BB1["Block 1\n0x342cd4\n0x342cdf"]
    BB2["Block 2\n0x342ce0\n0x342ce7"]
    BB3["Block 3\n0x342ce8\n0x342cf3"]
    BB4["Block 4\n0x342cf4\n0x342d07"]
    BB5["Block 5\n0x342d08\n0x342d17"]
    BB6["Block 6\n0x342d18\n0x342d1b"]
    BB7["Block 7\n0x342d1c\n0x342d2b"]
    BB8["Block 8\n0x342d2c\n0x342d37"]
    BB9["Block 9\n0x342d38\n0x342d43"]
    BB10["Block 10\n0x342d44\n0x342d4f"]
    BB11["Block 11\n0x342d50\n0x342d53"]
    BB12["Block 12\n0x342d54\n0x342d63"]
    BB13["Block 13\n0x342d64\n0x342d6f"]
    BB14["Block 14\n0x342d70\n0x342d73"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x342ccc | 0x342cd3 | 2 |
| 1 | 0x342cd4 | 0x342cdf | 3 |
| 2 | 0x342ce0 | 0x342ce7 | 2 |
| 3 | 0x342ce8 | 0x342cf3 | 3 |
| 4 | 0x342cf4 | 0x342d07 | 5 |
| 5 | 0x342d08 | 0x342d17 | 4 |
| 6 | 0x342d18 | 0x342d1b | 1 |
| 7 | 0x342d1c | 0x342d2b | 4 |
| 8 | 0x342d2c | 0x342d37 | 3 |
| 9 | 0x342d38 | 0x342d43 | 3 |
| 10 | 0x342d44 | 0x342d4f | 3 |
| 11 | 0x342d50 | 0x342d53 | 1 |
| 12 | 0x342d54 | 0x342d63 | 4 |
| 13 | 0x342d64 | 0x342d6f | 3 |
| 14 | 0x342d70 | 0x342d73 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 1 | 7 |
| 7 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | funcs | RwStandardFunc * |
| parameter | numFuncs | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLSetStandards["_rwOpenGLSetStandards"]
    _rwOpenGLSetStandards_caller["_rwOpenGLSetStandards"]
    _rwOpenGLSetStandards_caller --> _rwOpenGLSetStandards
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSetStandards` | `—` | `0x32c880` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9474f0` | — | — | DATA | No | Yes |
| `0x32c88c` | _rwOpenGLSetStandards | — | COMPUTED_CALL | Yes | Yes |
| `0x867058` | — | — | INDIRECTION | No | Yes |
| `0x888af8` | — | — | DATA | No | Yes |
