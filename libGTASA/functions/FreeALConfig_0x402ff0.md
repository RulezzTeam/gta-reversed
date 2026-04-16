# Function: `FreeALConfig`

| Property | Value |
| -------- | ----- |
| **Address** | `0x402ff0` |
| **Signature** | `void FreeALConfig(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x402ff0` .. `0x4030d7` |

## Function Metadata

**Comment:**

alcConfig.c:260
DWARF DIE: 216b3e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x402ff0
 * Signature: void FreeALConfig(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: ConfigEntry * | ConfigEntry
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* alcConfig.c:260
   DWARF DIE: 216b3e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FreeALConfig(void)

{
  ConfigEntry *__ptr;
  uint uVar1;
  uint uVar2;
  
                    /* Unresolved local var: uint i@[???] */
  if (cfgCount != 0) {
    uVar1 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint j@[???] */
      __ptr = cfgBlocks[uVar1].entries;
      if (cfgBlocks[uVar1].entryCount != 0) {
        uVar2 = 0;
        do {
          free(__ptr[uVar2].key);
          free(cfgBlocks[uVar1].entries[uVar2].value);
          uVar2 = uVar2 + 1;
          __ptr = cfgBlocks[uVar1].entries;
        } while (uVar2 < cfgBlocks[uVar1].entryCount);
      }
      free(__ptr);
      free(cfgBlocks[uVar1].name);
      uVar1 = uVar1 + 1;
    } while (uVar1 < cfgCount);
  }
  free(cfgBlocks);
  cfgBlocks = (ConfigBlock *)0x0;
  cfgCount = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403010` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b41f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x403010` | **CBRANCH** | `` | `(ram, 0x4030ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x403014` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x403020` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x403020` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x403020` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x403024` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x403024` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x403024` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x403024` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x403028` | **INT_ZEXT** | `(unique, 0x10000057, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x403028` | **INT_ZEXT** | `(unique, 0x1000005f, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x40302c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x40302c` | **PTRADD** | `(unique, 0x10000067, 8)` | `(ram, 0x9b41f0, 8), (unique, 0x10000057, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x40302c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x403030` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x403030` | **PTRADD** | `(unique, 0x10000077, 8)` | `(ram, 0x9b41f0, 8), (unique, 0x1000005f, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x403030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x403034` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x403034` | **CBRANCH** | `` | `(ram, 0x403088, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x403038` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x40303c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x40303c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x40303c` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x40303c` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x40303c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x40303c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x403044` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 28 | `0x403044` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x403044` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x403048` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x403048` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x403048` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x40305c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x40305c` | **PTRADD** | `(unique, 0x1000009f, 8)` | `(ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x40305c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x403064` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x403064` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x403064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x403068` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x403068` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x403068` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x403070` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x403078` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x403078` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x403078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x40307c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x40307c` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x40307c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x403080` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 50 | `0x403084` | **CBRANCH** | `` | `(ram, 0x40303c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x403088` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x403088` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x403088` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x403088` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x403088` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x403088` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x403094` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8)` | Load value from memory address |
| 58 | `0x403094` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x403094` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x403098` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 61 | `0x403098` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x403098` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4030a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x4030a4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x9b41f8, 4)` | Unsigned integer less-than (<) |
| 65 | `0x4030a8` | **CBRANCH** | `` | `(ram, 0x403020, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4030ac` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4030ac` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4030b4` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b41f0, 8)` | Direct function call |
| 69 | `0x4030b4` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4030b4` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4030b8` | **COPY** | `(ram, 0x9b41f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 72 | `0x4030bc` | **COPY** | `(ram, 0x9b41f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x4030d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x4030d4` | **COPY** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8)` | Direct copy/assignment of a value |
| 75 | `0x4030d4` | **COPY** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 152 | 445 | 293 |
| uVar1 | (register, 0x4040, 4) | ? | — | 152 | 586 | 434 |
| uVar1 | (register, 0x4040, 4) | ? | — | 444 | 445 | 1 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 107 | 449 | 342 |
| uVar2 | (register, 0x40b8, 4) | ? | — | 107 | 588 | 481 |
| uVar2 | (register, 0x40b8, 4) | ? | — | 448 | 449 | 1 |
| __ptr | (register, 0x4000, 8) | ? | — | 369 | 567 | 198 |
| __ptr | (register, 0x4000, 8) | ? | — | 135 | 368 | 233 |
| __ptr | (register, 0x4000, 8) | ? | — | 57 | 369 | 312 |
| __ptr | (register, 0x4000, 8) | ? | — | 122 | 369 | 247 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | 0x403020 | INT_ZEXT@0x403028, INT_ZEXT@0x403028, INT_ZEXT@0x403024, INT_ZEXT@0x403024, INT_ZEXT@0x... |
| uVar2 | (register, 0x40b8, 4) | 0x40303c | INT_ZEXT@0x40303c, INT_ZEXT@0x40303c, INT_ADD@0x403070 |
| __ptr | (register, 0x4000, 8) | 0x40303c | PTRADD@0x403044 |
| __ptr | (register, 0x4000, 8) | 0x403088 | CALL@0x403088 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 32

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x402ff0 | — |
| block_1 | BlockNode | B1 | 0x403014 | — |
| block_2 | BlockNode | B2 | 0x403020 | — |
| block_3 | BlockNode | B3 | 0x403038 | — |
| block_4 | BlockNode | B4 | 0x40303c | — |
| block_5 | BlockNode | B5 | 0x403088 | — |
| block_6 | BlockNode | B6 | 0x4030ac | — |
| stmt_0 | StmtNode | assignment | 0x403010 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b41f8, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x403010 | 1 |
| expr_3 | ExprNode | None (ram, 0x4030ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x403014 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x403020 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x403020 | 4 |
| expr_9 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x403020 | 5 |
| expr_11 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x403024 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x403024 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x403024 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x403024 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x403028 | 10 |
| expr_21 | ExprNode | (unique, 0x10000057, 8) (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x403028 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | load | 0x40302c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x40302c | 13 |
| expr_27 | ExprNode | (unique, 0x10000067, 8) (ram, 0x9b41f0, 8), (unique, 0x10000057, 8), (const, ... | — | — |
| stmt_28 | StmtNode | assignment | 0x40302c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | load | 0x403030 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x403030 | 16 |
| expr_33 | ExprNode | (unique, 0x10000077, 8) (ram, 0x9b41f0, 8), (unique, 0x1000005f, 8), (const, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x403030 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x403034 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x403034 | 19 |
| expr_39 | ExprNode | None (ram, 0x403088, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x403038 | 20 |
| expr_41 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x40303c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x40303c | 22 |
| expr_45 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x40303c | 23 |
| expr_47 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x40303c | 24 |
| expr_49 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x40303c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x40303c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 4) | — | — |
| stmt_54 | StmtNode | load | 0x403044 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x403044 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | assignment | 0x403044 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008f, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x403048 | 30 |
| expr_61 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x403048 | 31 |
| expr_63 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x46, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x403048 | 32 |
| expr_65 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x46, 4) | — | — |
| stmt_66 | StmtNode | load | 0x40305c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x40305c | 34 |
| expr_69 | ExprNode | (unique, 0x1000009f, 8) (ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x40305c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x403064 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x403064 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4040, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_76 | StmtNode | assignment | 0x403064 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x403068 | 39 |
| expr_79 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x403068 | 40 |
| expr_81 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x403068 | 41 |
| expr_83 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x65, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x403070 | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | load | 0x403078 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x403078 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d7, 8) (ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_90 | StmtNode | assignment | 0x403078 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d7, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | load | 0x40307c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x40307c | 47 |
| expr_95 | ExprNode | (unique, 0x100000e7, 8) (ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | assignment | 0x40307c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e7, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x403080 | 49 |
| expr_99 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x403084 | 50 |
| expr_101 | ExprNode | None (ram, 0x40303c, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | call | 0x403088 | 51 |
| expr_103 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x403088 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x403088 | 53 |
| expr_107 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x87, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x403088 | 54 |
| expr_109 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x403088 | 55 |
| expr_111 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x87, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x403088 | 56 |
| expr_113 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_114 | StmtNode | load | 0x403094 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000ff, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x403094 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x403094 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ff, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | call | 0x403098 | 60 |
| expr_121 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x403098 | 61 |
| expr_123 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x91, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x403098 | 62 |
| expr_125 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x91, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4030a0 | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4030a4 | 64 |
| expr_129 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4030a8 | 65 |
| expr_131 | ExprNode | None (ram, 0x403020, 1), (register, 0x105, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4030ac | 66 |
| expr_133 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4030ac | 67 |
| expr_135 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_136 | StmtNode | call | 0x4030b4 | 68 |
| expr_137 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4030b4 | 69 |
| expr_139 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0xab, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4030b4 | 70 |
| expr_141 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0xab, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4030b8 | 71 |
| expr_143 | ExprNode | (ram, 0x9b41f0, 8) (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4030bc | 72 |
| expr_145 | ExprNode | (ram, 0x9b41f8, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | return | 0x4030d4 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4030d4 | 74 |
| expr_149 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4030d4 | 75 |
| expr_151 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x403010 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b41f8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9b41f8, 4), (const, 0x0, 4) | inferred |
| 1 | 0x403010 | if ((unique, 0x31500, 1)) goto (ram, 0x4030ac, 1) |  | (ram, 0x4030ac, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x403014 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x403020 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 4 | 0x403020 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 5 | 0x403020 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 6 | 0x403024 | (register, 0x40b0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40b0, 8) | (register, 0x4040, 4) | inferred |
| 7 | 0x403024 | (register, 0x40b0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40b0, 8) | (register, 0x4040, 4) | inferred |
| 8 | 0x403024 | (register, 0x40b0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40b0, 8) | (register, 0x4040, 4) | inferred |
| 9 | 0x403024 | (register, 0x40b0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40b0, 8) | (register, 0x4040, 4) | inferred |
| 10 | 0x403028 | (unique, 0x10000057, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x10000057, 8) | (register, 0x4040, 4) | inferred |
| 11 | 0x403028 | (unique, 0x1000005f, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x1000005f, 8) | (register, 0x4040, 4) | inferred |
| 12 | 0x40302c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x40302c | (unique, 0x10000067, 8) = ptradd((ram, 0x9b41f0, 8), (unique, 0x10000057, 8), (const, 0x18, 8)) | (unique, 0x10000067, 8) | (ram, 0x9b41f0, 8), (unique, 0x10000057, 8), (const, 0x18, 8) | inferred |
| 14 | 0x40302c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x10, 8) | inferred |
| 15 | 0x403030 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x403030 | (unique, 0x10000077, 8) = ptradd((ram, 0x9b41f0, 8), (unique, 0x1000005f, 8), (const, 0x18, 8)) | (unique, 0x10000077, 8) | (ram, 0x9b41f0, 8), (unique, 0x1000005f, 8), (const, 0x18, 8) | inferred |
| 17 | 0x403030 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 18 | 0x403034 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x403034 | if ((unique, 0x31500, 1)) goto (ram, 0x403088, 1) |  | (ram, 0x403088, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x403038 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x40303c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x40303c | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 23 | 0x40303c | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 24 | 0x40303c | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 25 | 0x40303c | (register, 0x4040, 8) = int_zext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 26 | 0x40303c | (register, 0x4040, 8) = int_zext((register, 0x40b8, 4)) | (register, 0x4040, 8) | (register, 0x40b8, 4) | inferred |
| 27 | 0x403044 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 28 | 0x403044 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 29 | 0x403044 | (unique, 0x1000008f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 30 | 0x403048 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x403048 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x46, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x46, 4) | inferred |
| 32 | 0x403048 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x46, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x46, 4) | inferred |
| 33 | 0x40305c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x40305c | (unique, 0x1000009f, 8) = ptradd((ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x1000009f, 8) | (ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 35 | 0x40305c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x8, 8) | inferred |
| 36 | 0x403064 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x403064 | (unique, 0x100000b7, 8) = ptradd((register, 0x4040, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100000b7, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 38 | 0x403064 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8), (const, 0x8, 8) | inferred |
| 39 | 0x403068 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x403068 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x65, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x65, 4) | inferred |
| 41 | 0x403068 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x65, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x65, 4) | inferred |
| 42 | 0x403070 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 43 | 0x403078 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x403078 | (unique, 0x100000d7, 8) = ptradd((ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x100000d7, 8) | (ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 45 | 0x403078 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d7, 8), (const, 0x10, 8) | inferred |
| 46 | 0x40307c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x40307c | (unique, 0x100000e7, 8) = ptradd((ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x100000e7, 8) | (ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 48 | 0x40307c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e7, 8), (const, 0x8, 8) | inferred |
| 49 | 0x403080 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 50 | 0x403084 | if ((register, 0x105, 1)) goto (ram, 0x40303c, 1) |  | (ram, 0x40303c, 1), (register, 0x105, 1) | inferred |
| 51 | 0x403088 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x403088 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x403088 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x87, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x87, 4) | inferred |
| 54 | 0x403088 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 55 | 0x403088 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x87, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x87, 4) | inferred |
| 56 | 0x403088 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 57 | 0x403094 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000ff, 8) | exact |
| 58 | 0x403094 | (unique, 0xe300, 8) = ptradd((ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (ram, 0x9b41f0, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 59 | 0x403094 | (unique, 0x100000ff, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 60 | 0x403098 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x403098 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x91, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x91, 4) | inferred |
| 62 | 0x403098 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x91, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x91, 4) | inferred |
| 63 | 0x4030a0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 64 | 0x4030a4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x9b41f8, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x9b41f8, 4) | inferred |
| 65 | 0x4030a8 | if ((register, 0x105, 1)) goto (ram, 0x403020, 1) |  | (ram, 0x403020, 1), (register, 0x105, 1) | inferred |
| 66 | 0x4030ac | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 67 | 0x4030ac | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 68 | 0x4030b4 | (ram, 0x32dd10, 8)((ram, 0x9b41f0, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b41f0, 8) | inferred |
| 69 | 0x4030b4 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0xab, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0xab, 4) | inferred |
| 70 | 0x4030b4 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0xab, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0xab, 4) | inferred |
| 71 | 0x4030b8 | (ram, 0x9b41f0, 8) = copy((const, 0x0, 8)) | (ram, 0x9b41f0, 8) | (const, 0x0, 8) | inferred |
| 72 | 0x4030bc | (ram, 0x9b41f8, 4) = copy((const, 0x0, 4)) | (ram, 0x9b41f8, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x4030d4 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x4030d4 | (ram, 0x9b41f0, 8) = copy((ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8) | inferred |
| 75 | 0x4030d4 | (ram, 0x9b41f8, 4) = copy((ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x402ff0\n0x403010"]
    BB1["Block 1\n0x403014\n0x40301c"]
    BB2["Block 2\n0x403020\n0x403034"]
    BB3["Block 3\n0x403038\n0x403038"]
    BB4["Block 4\n0x40303c\n0x403084"]
    BB5["Block 5\n0x403088\n0x4030a8"]
    BB6["Block 6\n0x4030ac\n0x4030d4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402ff0 | 0x403010 | 0 | 2 |
| 1 | 0x403014 | 0x40301c | 1 | 1 |
| 2 | 0x403020 | 0x403034 | 2 | 2 |
| 3 | 0x403038 | 0x403038 | 1 | 1 |
| 4 | 0x40303c | 0x403084 | 2 | 2 |
| 5 | 0x403088 | 0x4030a8 | 2 | 2 |
| 6 | 0x4030ac | 0x4030d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x402ff0\n0x403013"]
    BB1["Block 1\n0x403014\n0x40301f"]
    BB2["Block 2\n0x403020\n0x403037"]
    BB3["Block 3\n0x403038\n0x40303b"]
    BB4["Block 4\n0x40303c\n0x403087"]
    BB5["Block 5\n0x403088\n0x4030ab"]
    BB6["Block 6\n0x4030ac\n0x4030d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x402ff0 | 0x403013 | 9 |
| 1 | 0x403014 | 0x40301f | 3 |
| 2 | 0x403020 | 0x403037 | 6 |
| 3 | 0x403038 | 0x40303b | 1 |
| 4 | 0x40303c | 0x403087 | 19 |
| 5 | 0x403088 | 0x4030ab | 9 |
| 6 | 0x4030ac | 0x4030d7 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FreeALConfig["FreeALConfig"]
    free_callee["free"]
    FreeALConfig -->|"call"| free_callee
    free_callee["free"]
    FreeALConfig -->|"call"| free_callee
    free_callee["free"]
    FreeALConfig -->|"call"| free_callee
    free_callee["free"]
    FreeALConfig -->|"call"| free_callee
    free_callee["free"]
    FreeALConfig -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x403048` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x403068` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x403088` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x403098` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4030b4` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c520` | — | — | INDIRECTION | No | Yes |
| `0x89e160` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | FreeALConfig | — | WRITE | Yes | Yes |
