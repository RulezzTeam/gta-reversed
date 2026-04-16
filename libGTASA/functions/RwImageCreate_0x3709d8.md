# Function: `RwImageCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3709d8` |
| **Signature** | `RwImage * RwImageCreate(RwInt32 width, RwInt32 height, RwInt32 depth)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x3709d8` .. `0x370a4f` |

## Function Metadata

**Comment:**

baimage.cpp:462
DWARF DIE: e2b9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3709d8
 * Signature: RwImage * RwImageCreate(RwInt32 width, RwInt32 height, RwInt32 depth)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwImage * | RwImage
 */

/* baimage.cpp:462
   DWARF DIE: e2b9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RwImageCreate(RwInt32 width,RwInt32 height,RwInt32 depth)

{
  RwImage *object;
  
                    /* Unresolved local var: RwImage * image@[???] */
  object = (RwImage *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11imageModule_0));
  if (object != (RwImage *)0x0) {
    object->flags = 0;
    object->width = width;
    object->height = height;
    object->depth = depth;
    object->cpPixels = (RwUInt8 *)0x0;
    object->palette = (RwRGBA *)0x0;
    _rwPluginRegistryInitObject(&imageTKList,object);
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3709f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x370a08` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x370a08` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x370a08` | **CAST** | `(unique, 0x1000004b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x370a08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 5 | `0x370a0c` | **INT_ADD** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (register, 0x4048, 8)` | Integer addition |
| 6 | `0x370a0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x370a0c` | **CAST** | `(unique, 0x1000005b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x370a0c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 9 | `0x370a14` | **CALLIND** | `(unique, 0x1000006b, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x370a14` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x370a14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x370a14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 13 | `0x370a1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x370a1c` | **CBRANCH** | `` | `(ram, 0x370a3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x370a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x370a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x370a2c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x370a2c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x370a2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x370a2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x370a2c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x370a2c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x370a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 24 | `0x370a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 25 | `0x370a30` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x370a30` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x370a30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x370a30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x370a30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x370a30` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x370a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x370a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x370a34` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x370a34` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x370a34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x370a34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x370a34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x370a34` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x370a38` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x10000013, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x370a38` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x370a38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x370a38` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x95a660, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x370a3c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 44 | `0x370a3c` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x370a3c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x370a4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 47 | `0x370a4c` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 48 | `0x370a4c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| width | (register, 0x4000, 4) | ? | — | 66 | 66 | 0 |
| height | (register, 0x4008, 4) | ? | — | 70 | 70 | 0 |
| depth | (register, 0x4010, 4) | ? | — | 72 | 72 | 0 |
| object | (register, 0x4000, 8) | ? | — | 49 | 218 | 169 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | typedef RwInt32 sdword | 1 |
| height | typedef RwInt32 sdword | 1 |
| depth | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3709d8 | — |
| block_1 | BlockNode | B1 | 0x370a20 | — |
| block_2 | BlockNode | B2 | 0x370a3c | — |
| stmt_0 | StmtNode | assignment | 0x3709f4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x370a08 | 1 |
| expr_3 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x370a08 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x370a08 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x370a08 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000053, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x370a0c | 5 |
| expr_11 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x370a0c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x370a0c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x370a0c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000063, 8) | — | — |
| stmt_18 | StmtNode | call | 0x370a14 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x370a14 | 10 |
| expr_21 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x370a14 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x370a14 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x370a1c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x370a1c | 14 |
| expr_29 | ExprNode | None (ram, 0x370a3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | store | 0x370a2c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001b, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x370a2c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x370a2c | 17 |
| expr_35 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x370a2c | 18 |
| expr_37 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x370a2c | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x370a2c | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x370a2c | 21 |
| expr_43 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x370a2c | 22 |
| expr_45 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x370a30 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | store | 0x370a30 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x370a30 | 25 |
| expr_51 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x370a30 | 26 |
| expr_53 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x370a30 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x370a30 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x370a30 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x370a30 | 30 |
| expr_61 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | store | 0x370a34 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x370a34 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x370a34 | 33 |
| expr_67 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x4e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x370a34 | 34 |
| expr_69 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x370a34 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x370a34 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x370a34 | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x370a34 | 38 |
| expr_77 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | call | 0x370a38 | 39 |
| expr_79 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x10000013, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x370a38 | 40 |
| expr_81 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x52, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x370a38 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x52, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x370a38 | 42 |
| expr_85 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x95a660, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x370a3c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x370a3c | 44 |
| expr_89 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x370a3c | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_92 | StmtNode | return | 0x370a4c | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x370a4c | 47 |
| expr_95 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x370a4c | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3709f4 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 1 | 0x370a08 | (unique, 0x10000053, 8) = (unique, 0x1000004b, 8) + (const, 0x268, 8) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x268, 8) | exact |
| 2 | 0x370a08 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x370a08 | (unique, 0x1000004b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000004b, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x370a08 | (unique, 0xc200, 8) = cast((unique, 0x10000053, 8)) | (unique, 0xc200, 8) | (unique, 0x10000053, 8) | inferred |
| 5 | 0x370a0c | (unique, 0x10000063, 8) = (unique, 0x1000005b, 8) + (register, 0x4048, 8) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (register, 0x4048, 8) | exact |
| 6 | 0x370a0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x370a0c | (unique, 0x1000005b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000005b, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x370a0c | (unique, 0xe300, 8) = cast((unique, 0x10000063, 8)) | (unique, 0xe300, 8) | (unique, 0x10000063, 8) | inferred |
| 9 | 0x370a14 | (unique, 0x1000006b, 8) = (register, 0x4050, 8)((register, 0x4040, 8)) | (unique, 0x1000006b, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x370a14 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x2f, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x2f, 4) | inferred |
| 11 | 0x370a14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x370a14 | (register, 0x4000, 8) = cast((unique, 0x1000006b, 8)) | (register, 0x4000, 8) | (unique, 0x1000006b, 8) | inferred |
| 13 | 0x370a1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x370a1c | if ((unique, 0x31600, 1)) goto (ram, 0x370a3c, 1) |  | (ram, 0x370a3c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x370a2c | *((unique, 0x1000001b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000001b, 8), (const, 0x0, 4) | exact |
| 16 | 0x370a2c | *((unique, 0x73e00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | exact |
| 17 | 0x370a2c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x40, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x40, 4) | inferred |
| 18 | 0x370a2c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x42, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x42, 4) | inferred |
| 19 | 0x370a2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x40, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x40, 4) | inferred |
| 20 | 0x370a2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 21 | 0x370a2c | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x370a2c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 23 | 0x370a30 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 24 | 0x370a30 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 25 | 0x370a30 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x46, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x46, 4) | inferred |
| 26 | 0x370a30 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x48, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x48, 4) | inferred |
| 27 | 0x370a30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46, 4) | inferred |
| 28 | 0x370a30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x48, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x48, 4) | inferred |
| 29 | 0x370a30 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x370a30 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 31 | 0x370a34 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 32 | 0x370a34 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 33 | 0x370a34 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x4e, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x4e, 4) | inferred |
| 34 | 0x370a34 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x50, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x50, 4) | inferred |
| 35 | 0x370a34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4e, 4) | inferred |
| 36 | 0x370a34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 37 | 0x370a34 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 38 | 0x370a34 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x370a38 | (ram, 0x32ece0, 8)((unique, 0x10000013, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x10000013, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x370a38 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x52, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x52, 4) | inferred |
| 41 | 0x370a38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x52, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x52, 4) | inferred |
| 42 | 0x370a38 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x95a660, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x95a660, 8) | inferred |
| 43 | 0x370a3c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x370a3c | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 45 | 0x370a3c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 46 | 0x370a4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x370a4c | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 48 | 0x370a4c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3709d8\n0x370a1c"]
    BB1["Block 1\n0x370a20\n0x370a38"]
    BB2["Block 2\n0x370a3c\n0x370a4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3709d8 | 0x370a1c | 0 | 2 |
| 1 | 0x370a20 | 0x370a38 | 1 | 1 |
| 2 | 0x370a3c | 0x370a4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3709d8\n0x370a1f"]
    BB1["Block 1\n0x370a20\n0x370a3b"]
    BB2["Block 2\n0x370a3c\n0x370a4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3709d8 | 0x370a1f | 18 |
| 1 | 0x370a20 | 0x370a3b | 7 |
| 2 | 0x370a3c | 0x370a4f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | typedef RwInt32 sdword |
| parameter | height | typedef RwInt32 sdword |
| parameter | depth | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x1000001b, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageCreate["RwImageCreate"]
    RwImageCreate_caller["RwImageCreate"]
    RwImageCreate_caller --> RwImageCreate
    None_callee[""]
    RwImageCreate --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RwImageCreate -->|"call"| _rwPluginRegistryInitObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageCreate` | `—` | `0x3193a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x370a14` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x370a38` | No | Yes | _rwPluginRegistryInitObject |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da80` | — | — | DATA | No | Yes |
| `0x3193ac` | RwImageCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x868b08` | — | — | INDIRECTION | No | Yes |
| `0x88f630` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwImageCreate | — | WRITE | Yes | Yes |
