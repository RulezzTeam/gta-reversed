# Function: `SkinGeometryDestructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35d9d4` |
| **Signature** | `void * SkinGeometryDestructor(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x35d9d4` .. `0x35da57` |

## Function Metadata

**Comment:**

rpskin.cpp:668
DWARF DIE: 937bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35d9d4
 * Signature: void * SkinGeometryDestructor(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkinDeinitialize @ 0x323070 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
 * TYPE: void * | void
 */

/* rpskin.cpp:668
   DWARF DIE: 937bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * SkinGeometryDestructor(void *object,RwInt32 offset,RwInt32 size)

{
  long lVar1;
  
                    /* Unresolved local var: RpSkin * skin@[???]
                       Unresolved local var: RpGeometry * geometry@[???] */
  lVar1 = *(long *)((long)object + (long)_rpSkinGlobals.geometryOffset);
  if (lVar1 != 0) {
    _rpSkinDeinitialize(object);
                    /* Begin: inline RpSkin * RpSkinDestroy(RpSkin * skin) */
    if (*(long *)(lVar1 + 0x60) != 0) {
      (**(code **)((long)RwEngineInstance + 0x250))();
    }
    (**(code **)((long)RwEngineInstance + 0x270))(_rpSkinGlobals.freeList,lVar1);
    *(undefined8 *)((long)object + (long)_rpSkinGlobals.geometryOffset) = 0;
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35d9f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35d9f4` | **INT_ADD** | `(unique, 0x10000025, 8)` | `(unique, 0x1000001d, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x35d9f4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x35d9f4` | **CAST** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x35d9f4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 5 | `0x35d9f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x35d9f8` | **CBRANCH** | `` | `(ram, 0x35da44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x35da00` | **CALL** | `` | `(ram, 0x323070, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x35da00` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x35da00` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x35da00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x35da04` | **INT_ADD** | `(unique, 0x1000002d, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Integer addition |
| 12 | `0x35da04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x35da04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 14 | `0x35da08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x35da08` | **CBRANCH** | `` | `(ram, 0x35da20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x35da18` | **INT_ADD** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000035, 8), (const, 0x250, 8)` | Integer addition |
| 17 | `0x35da18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x35da18` | **CAST** | `(unique, 0x10000035, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 19 | `0x35da18` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 20 | `0x35da1c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x35da1c` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x35da1c` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x35da1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x35da20` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x35da20` | **MULTIEQUAL** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (ram, 0x9947c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x35da20` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x35da34` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x270, 8)` | Integer addition |
| 28 | `0x35da34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x35da34` | **CAST** | `(unique, 0x10000045, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 30 | `0x35da34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 31 | `0x35da38` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9947c0, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x35da38` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x35da38` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x35da38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x35da3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x35da40` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (register, 0x4040, 8)` | Integer addition |
| 37 | `0x35da40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x35da40` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x35da40` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x35da40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x35da40` | **CAST** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x35da40` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 43 | `0x35da44` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 44 | `0x35da44` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x35da44` | **MULTIEQUAL** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (ram, 0x9947c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x35da44` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x35da54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 48 | `0x35da54` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 49 | `0x35da54` | **COPY** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8)` | Direct copy/assignment of a value |
| 50 | `0x35da54` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| lVar1 | (register, 0x40a0, 8) | ? | — | 33 | 65 | 32 |
| object | (register, 0x4000, 8) | ? | — | 38 | 217 | 179 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |
| object | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35d9d4 | — |
| block_1 | BlockNode | B1 | 0x35d9fc | — |
| block_2 | BlockNode | B2 | 0x35da0c | — |
| block_3 | BlockNode | B3 | 0x35da20 | — |
| block_4 | BlockNode | B4 | 0x35da44 | — |
| stmt_0 | StmtNode | assignment | 0x35d9f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9947a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35d9f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000025, 8) (unique, 0x1000001d, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x35d9f4 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35d9f4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35d9f4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000025, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35d9f8 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x35d9f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x35da44, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x35da00 | 7 |
| expr_15 | ExprNode | None (ram, 0x323070, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35da00 | 8 |
| expr_17 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35da00 | 9 |
| expr_19 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35da00 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35da04 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002d, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | load | 0x35da04 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35da04 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35da08 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x35da08 | 15 |
| expr_31 | ExprNode | None (ram, 0x35da20, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x35da18 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000035, 8), (const, 0x250, 8) | — | — |
| stmt_34 | StmtNode | load | 0x35da18 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35da18 | 18 |
| expr_37 | ExprNode | (unique, 0x10000035, 8) (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35da18 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_40 | StmtNode | call | 0x35da1c | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35da1c | 21 |
| expr_43 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x34, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35da1c | 22 |
| expr_45 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x34, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35da1c | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35da20 | 24 |
| expr_49 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35da20 | 25 |
| expr_51 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35da20 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35da34 | 27 |
| expr_55 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x270, 8) | — | — |
| stmt_56 | StmtNode | load | 0x35da34 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35da34 | 29 |
| expr_59 | ExprNode | (unique, 0x10000045, 8) (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35da34 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_62 | StmtNode | call | 0x35da38 | 31 |
| expr_63 | ExprNode | None (register, 0x4040, 8), (ram, 0x9947c0, 8), (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35da38 | 32 |
| expr_65 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x41, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35da38 | 33 |
| expr_67 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35da38 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35da3c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (ram, 0x9947a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35da40 | 36 |
| expr_73 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | store | 0x35da40 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35da40 | 38 |
| expr_77 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x4b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35da40 | 39 |
| expr_79 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x4b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35da40 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35da40 | 41 |
| expr_83 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35da40 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35da44 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35da44 | 44 |
| expr_89 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x35da44 | 45 |
| expr_91 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35da44 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_94 | StmtNode | return | 0x35da54 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35da54 | 48 |
| expr_97 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35da54 | 49 |
| expr_99 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35da54 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35d9f0 | (register, 0x4040, 8) = int_sext((ram, 0x9947a0, 4)) | (register, 0x4040, 8) | (ram, 0x9947a0, 4) | inferred |
| 1 | 0x35d9f4 | (unique, 0x10000025, 8) = (unique, 0x1000001d, 8) + (register, 0x4040, 8) | (unique, 0x10000025, 8) | (unique, 0x1000001d, 8), (register, 0x4040, 8) | exact |
| 2 | 0x35d9f4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x35d9f4 | (unique, 0x1000001d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x35d9f4 | (unique, 0xe300, 8) = cast((unique, 0x10000025, 8)) | (unique, 0xe300, 8) | (unique, 0x10000025, 8) | inferred |
| 5 | 0x35d9f8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x35d9f8 | if ((unique, 0x31600, 1)) goto (ram, 0x35da44, 1) |  | (ram, 0x35da44, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x35da00 | (ram, 0x323070, 8)((register, 0x4000, 8)) |  | (ram, 0x323070, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x35da00 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x26, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x26, 4) | inferred |
| 9 | 0x35da00 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x26, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x26, 4) | inferred |
| 10 | 0x35da00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 11 | 0x35da04 | (unique, 0x1000002d, 8) = (register, 0x40a0, 8) + (const, 0x60, 8) | (unique, 0x1000002d, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | exact |
| 12 | 0x35da04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x35da04 | (unique, 0xc200, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002d, 8) | inferred |
| 14 | 0x35da08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x35da08 | if ((unique, 0x31600, 1)) goto (ram, 0x35da20, 1) |  | (ram, 0x35da20, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x35da18 | (unique, 0x1000003d, 8) = (unique, 0x10000035, 8) + (const, 0x250, 8) | (unique, 0x1000003d, 8) | (unique, 0x10000035, 8), (const, 0x250, 8) | exact |
| 17 | 0x35da18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x35da18 | (unique, 0x10000035, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000035, 8) | (ram, 0x99a358, 8) | inferred |
| 19 | 0x35da18 | (unique, 0xc200, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003d, 8) | inferred |
| 20 | 0x35da1c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 21 | 0x35da1c | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x34, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x34, 4) | inferred |
| 22 | 0x35da1c | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x34, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x34, 4) | inferred |
| 23 | 0x35da1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 24 | 0x35da20 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 25 | 0x35da20 | (ram, 0x9947c0, 8) = phi((ram, 0x9947c0, 8), (ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | inferred |
| 26 | 0x35da20 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 27 | 0x35da34 | (unique, 0x1000004d, 8) = (unique, 0x10000045, 8) + (const, 0x270, 8) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x270, 8) | exact |
| 28 | 0x35da34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x35da34 | (unique, 0x10000045, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000045, 8) | (ram, 0x99a358, 8) | inferred |
| 30 | 0x35da34 | (unique, 0xc200, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8) | inferred |
| 31 | 0x35da38 | (register, 0x4040, 8)((ram, 0x9947c0, 8), (register, 0x40a0, 8)) |  | (register, 0x4040, 8), (ram, 0x9947c0, 8), (register, 0x40a0, 8) | inferred |
| 32 | 0x35da38 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x41, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x41, 4) | inferred |
| 33 | 0x35da38 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x41, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x41, 4) | inferred |
| 34 | 0x35da38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 35 | 0x35da3c | (register, 0x4040, 8) = int_sext((ram, 0x9947a0, 4)) | (register, 0x4040, 8) | (ram, 0x9947a0, 4) | inferred |
| 36 | 0x35da40 | (unique, 0x1000005d, 8) = (unique, 0x10000055, 8) + (register, 0x4040, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (register, 0x4040, 8) | exact |
| 37 | 0x35da40 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 38 | 0x35da40 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x4b, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x4b, 4) | inferred |
| 39 | 0x35da40 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x4b, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x4b, 4) | inferred |
| 40 | 0x35da40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 41 | 0x35da40 | (unique, 0x10000055, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x35da40 | (unique, 0xe300, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005d, 8) | inferred |
| 43 | 0x35da44 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x35da44 | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 45 | 0x35da44 | (ram, 0x9947c0, 8) = phi((ram, 0x9947c0, 8), (ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | inferred |
| 46 | 0x35da44 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 47 | 0x35da54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x35da54 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 49 | 0x35da54 | (ram, 0x9947c0, 8) = copy((ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8) | inferred |
| 50 | 0x35da54 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x35d9d4\n0x35d9f8"]
    BB1["Block 1\n0x35d9fc\n0x35da08"]
    BB2["Block 2\n0x35da0c\n0x35da1c"]
    BB3["Block 3\n0x35da20\n0x35da40"]
    BB4["Block 4\n0x35da44\n0x35da54"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35d9d4 | 0x35d9f8 | 0 | 2 |
| 1 | 0x35d9fc | 0x35da08 | 1 | 2 |
| 2 | 0x35da0c | 0x35da1c | 1 | 1 |
| 3 | 0x35da20 | 0x35da40 | 2 | 1 |
| 4 | 0x35da44 | 0x35da54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x35d9d4\n0x35d9fb"]
    BB1["Block 1\n0x35d9fc\n0x35da0b"]
    BB2["Block 2\n0x35da0c\n0x35da1f"]
    BB3["Block 3\n0x35da20\n0x35da43"]
    BB4["Block 4\n0x35da44\n0x35da57"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35d9d4 | 0x35d9fb | 10 |
| 1 | 0x35d9fc | 0x35da0b | 4 |
| 2 | 0x35da0c | 0x35da1f | 5 |
| 3 | 0x35da20 | 0x35da43 | 9 |
| 4 | 0x35da44 | 0x35da57 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323070, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SkinGeometryDestructor["SkinGeometryDestructor"]
    _rpSkinDeinitialize_callee["_rpSkinDeinitialize"]
    SkinGeometryDestructor -->|"call"| _rpSkinDeinitialize_callee
    None_callee[""]
    SkinGeometryDestructor --->|"indirect"| None_callee
    None_callee[""]
    SkinGeometryDestructor --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkinDeinitialize` | `—` | `0x323070` | `0x35da00` | No | Yes | _rpSkinDeinitialize |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35da1c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35da38` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868020` | — | — | INDIRECTION | No | Yes |
| `0x88cb90` | — | — | DATA | No | Yes |
| `0x35d4a8` | RpSkinPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | SkinGeometryDestructor | — | WRITE | Yes | Yes |
