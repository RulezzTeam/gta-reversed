# Function: `_rwDataBlockMgrCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339fc0` |
| **Signature** | `RwDataBlockMgr * _rwDataBlockMgrCreate(void)` |
| **Return Type** | `RwDataBlockMgr *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x339fc0` .. `0x33a027` |

## Function Metadata

**Comment:**

datblkcb.cpp:56
DWARF DIE: 7235
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339fc0
 * Signature: RwDataBlockMgr * _rwDataBlockMgrCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RwDataBlockMgr * | RwDataBlockMgr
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* datblkcb.cpp:56
   DWARF DIE: 7235
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwDataBlockMgr * _rwDataBlockMgrCreate(void)

{
  RwDataBlockMgr *pRVar1;
  RwError local_18;
  
                    /* Unresolved local var: RwDataBlockMgr * blockMgr@[???] */
  pRVar1 = (*(dgGGlobals.memFuncs)->rwmalloc)(0x28);
  if (pRVar1 == (RwDataBlockMgr *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(-0x7fffffed,0x28);
    RwErrorSet(&local_18);
    pRVar1 = (RwDataBlockMgr *)0x0;
  }
  else {
    pRVar1->sampleNum = 0;
    pRVar1->peakLevel = 0;
    pRVar1->dataBlocksSize = 0;
    pRVar1->dataBlocksLevel = 0;
    pRVar1->dataBlocks = (RwUInt8 *)0x0;
    pRVar1->dataBlockOffsetSize = 0;
    pRVar1->numDataBlockEntries = 0;
    pRVar1->dataBlockOffsets = (RwUInt32 *)0x0;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x339fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 1 | `0x339fdc` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(ram, 0x990100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x339fe0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Indirect (virtual/computed) function call |
| 3 | `0x339fe0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x339fe4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x339fe4` | **CBRANCH** | `` | `(ram, 0x339ff8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x339fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x339fec` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x339fec` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x339fec` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x339fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x339ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x339ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x339ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x339ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x339ff0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x339ff0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x339ff0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x339ff0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x339ff0` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x339ff0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x339ff0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x339ff0` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x339ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x339ff0` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x339ff0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x339ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x339ff4` | **BRANCH** | `` | `(ram, 0x33a01c, 1)` | Unconditional jump to target address |
| 28 | `0x33a004` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x33a008` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x28, 8)` | Direct function call |
| 30 | `0x33a008` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x33a008` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x33a010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x33a014` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x33a014` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x33a014` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x33a014` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x33a018` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x33a01c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x33a01c` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x33a024` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 41 | `0x33a024` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 54 | 128 | 74 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 24 | 198 | 174 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 76 | 128 | 52 |
| local_18 | (register, 0x4000, 4) | ? | — | 64 | 164 | 100 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 164 | 164 | 0 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwDataBlockMgr * | (register, 0x4000, 8) |
| pRVar1 | RwDataBlockMgr * | (register, 0x4000, 8) |
| pRVar1 | RwDataBlockMgr * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x33a01c | RETURN@0x33a024 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x339fc0 | — |
| block_1 | BlockNode | B1 | 0x339ff8 | — |
| block_2 | BlockNode | B2 | 0x339fe8 | — |
| block_3 | BlockNode | B3 | 0x33a01c | — |
| stmt_0 | StmtNode | load | 0x339fdc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x339fdc | 1 |
| expr_3 | ExprNode | (unique, 0x10000033, 8) (ram, 0x990100, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x339fe0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x339fe0 | 3 |
| expr_7 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x339fe4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x339fe4 | 5 |
| expr_11 | ExprNode | None (ram, 0x339ff8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x339fec | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x339fec | 7 |
| expr_15 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x339fec | 8 |
| expr_17 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x339fec | 9 |
| expr_19 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | store | 0x339fec | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | store | 0x339ff0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x339ff0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x339ff0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x339ff0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x339ff0 | 15 |
| expr_31 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x54, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x339ff0 | 16 |
| expr_33 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x55, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x339ff0 | 17 |
| expr_35 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x57, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x339ff0 | 18 |
| expr_37 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x58, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x339ff0 | 19 |
| expr_39 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x339ff0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x339ff0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x339ff0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | store | 0x339ff0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x339ff0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x339ff0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_52 | StmtNode | store | 0x339ff0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x339ff4 | 27 |
| expr_55 | ExprNode | None (ram, 0x33a01c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x33a004 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x33a008 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x2... | — | — |
| stmt_60 | StmtNode | assignment | 0x33a008 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x33a008 | 31 |
| expr_63 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x33a010 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x33a014 | 33 |
| expr_67 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33a014 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x33a014 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x33a014 | 36 |
| expr_73 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x33a018 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x33a01c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33a01c | 39 |
| expr_79 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_80 | StmtNode | return | 0x33a024 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33a024 | 41 |
| expr_83 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339fdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 1 | 0x339fdc | (unique, 0x10000033, 8) = ptrsub((ram, 0x990100, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (ram, 0x990100, 8), (const, 0x0, 8) | inferred |
| 2 | 0x339fe0 | (register, 0x4000, 8) = (register, 0x4040, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 3 | 0x339fe0 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x18, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x18, 4) | inferred |
| 4 | 0x339fe4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x339fe4 | if ((unique, 0x31600, 1)) goto (ram, 0x339ff8, 1) |  | (ram, 0x339ff8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x339fec | *((unique, 0x1000006b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (const, 0x0, 4) | exact |
| 7 | 0x339fec | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x22, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x22, 4) | inferred |
| 8 | 0x339fec | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x339fec | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x339fec | *((unique, 0x10000073, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 4) | exact |
| 11 | 0x339ff0 | *((unique, 0x1000007b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 4) | exact |
| 12 | 0x339ff0 | *((unique, 0x1000004b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (const, 0x0, 8) | exact |
| 13 | 0x339ff0 | *((unique, 0x1000008b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 4) | exact |
| 14 | 0x339ff0 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 15 | 0x339ff0 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x54, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x54, 4) | inferred |
| 16 | 0x339ff0 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x55, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x55, 4) | inferred |
| 17 | 0x339ff0 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x57, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x57, 4) | inferred |
| 18 | 0x339ff0 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x58, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x58, 4) | inferred |
| 19 | 0x339ff0 | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x339ff0 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x339ff0 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x339ff0 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 23 | 0x339ff0 | *((unique, 0x10000083, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 4) | exact |
| 24 | 0x339ff0 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x339ff0 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 26 | 0x339ff0 | *((unique, 0x10000093, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 4) | exact |
| 27 | 0x339ff4 | branch((ram, 0x33a01c, 1)) |  | (ram, 0x33a01c, 1) | inferred |
| 28 | 0x33a004 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x33a008 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (const, 0x28, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x28, 8) | inferred |
| 30 | 0x33a008 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x40, 4) | inferred |
| 31 | 0x33a008 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x40, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x40, 4) | inferred |
| 32 | 0x33a010 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 33 | 0x33a014 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x33a014 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x4b, 4) | inferred |
| 35 | 0x33a014 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x4b, 4) | inferred |
| 36 | 0x33a014 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x4b, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x4b, 4) | inferred |
| 37 | 0x33a018 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x33a01c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x33a01c | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 40 | 0x33a024 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x33a024 | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x339fc0\n0x339fe4"]
    BB1["Block 1\n0x339ff8\n0x33a018"]
    BB2["Block 2\n0x339fe8\n0x339ff4"]
    BB3["Block 3\n0x33a01c\n0x33a024"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339fc0 | 0x339fe4 | 0 | 2 |
| 1 | 0x339ff8 | 0x33a018 | 1 | 1 |
| 2 | 0x339fe8 | 0x339ff4 | 1 | 1 |
| 3 | 0x33a01c | 0x33a024 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x339fc0\n0x339fe7"]
    BB1["Block 1\n0x339fe8\n0x339ff7"]
    BB2["Block 2\n0x339ff8\n0x33a01b"]
    BB3["Block 3\n0x33a01c\n0x33a027"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339fc0 | 0x339fe7 | 10 |
| 1 | 0x339fe8 | 0x339ff7 | 4 |
| 2 | 0x339ff8 | 0x33a01b | 9 |
| 3 | 0x33a01c | 0x33a027 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000006b, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| global_write | addr: (unique, 0x1000004b, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwDataBlockMgrCreate["_rwDataBlockMgrCreate"]
    None_callee[""]
    _rwDataBlockMgrCreate --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rwDataBlockMgrCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwDataBlockMgrCreate -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x339fe0` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x33a008` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x33a014` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866d48` | — | — | INDIRECTION | No | Yes |
| `0x887ec0` | — | — | DATA | No | Yes |
