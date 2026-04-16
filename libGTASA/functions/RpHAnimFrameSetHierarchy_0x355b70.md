# Function: `RpHAnimFrameSetHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x355b70` |
| **Signature** | `RwBool RpHAnimFrameSetHierarchy(RwFrame * frame, RpHAnimHierarchy * hierarchy)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x355b70` .. `0x355b9f` |

## Function Metadata

**Comment:**

rphanim.cpp:1495
DWARF DIE: 6ef44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x355b70
 * Signature: RwBool RpHAnimFrameSetHierarchy(RwFrame * frame, RpHAnimHierarchy * hierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 */

/* rphanim.cpp:1495
   DWARF DIE: 6ef44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RpHAnimFrameSetHierarchy(RwFrame *frame,RpHAnimHierarchy *hierarchy)

{
  RwInt32 RVar1;
  long lVar2;
  
                    /* Unresolved local var: RpHAnimFrameExtension * frameExt@[???] */
  RVar1 = RpHAnimAtomicGlobals.engineOffset;
  lVar2 = *(long *)((long)&(frame->object).parent + (long)RpHAnimAtomicGlobals.engineOffset);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x20) = 0;
  }
  *(RpHAnimHierarchy **)((long)&(frame->object).parent + (long)RVar1) = hierarchy;
  if (hierarchy != (RpHAnimHierarchy *)0x0) {
    hierarchy->parentFrame = frame;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x355b70` | **COPY** | `(unique, 0x1000006a, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |
| 1 | `0x355b78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9944b0, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x355b78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000006a, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x355b80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x355b80` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x355b80` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x355b80` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(unique, 0x1000006e, 8), (register, 0x4040, 8)` | Integer addition |
| 7 | `0x355b80` | **CAST** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 8 | `0x355b80` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 9 | `0x355b84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x355b84` | **CBRANCH** | `` | `(ram, 0x355b8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x355b88` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 12 | `0x355b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x355b88` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x355b88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 15 | `0x355b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 16 | `0x355b8c` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x355b8c` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x355b8c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x355b8c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x355b8c` | **INT_ADD** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000086, 8), (register, 0x4040, 8)` | Integer addition |
| 21 | `0x355b8c` | **CAST** | `(unique, 0x10000086, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 22 | `0x355b8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 23 | `0x355b90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x355b90` | **CBRANCH** | `` | `(ram, 0x355b98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x355b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 26 | `0x355b94` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x355b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x355b98` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x355b9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x355b9c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 31 | `0x355b9c` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | ? | — | 14 | 17 | 3 |
| RVar1 | (unique, 0x1000006a, 4) | ? | — | 44 | 56 | 12 |
| frame | (register, 0x4000, 8) | ? | — | 25 | 47 | 22 |
| hierarchy | (register, 0x4008, 8) | ? | — | 21 | 49 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |
| hierarchy | RpHAnimHierarchy * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x355b70 | — |
| block_1 | BlockNode | B1 | 0x355b88 | — |
| block_2 | BlockNode | B2 | 0x355b8c | — |
| block_3 | BlockNode | B3 | 0x355b94 | — |
| block_4 | BlockNode | B4 | 0x355b98 | — |
| stmt_0 | StmtNode | assignment | 0x355b70 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006a, 4) (ram, 0x9944b0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x355b78 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0x9944b0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x355b78 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006a, 4) | — | — |
| stmt_6 | StmtNode | load | 0x355b80 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x355b80 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x355b80 | 5 |
| expr_11 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x355b80 | 6 |
| expr_13 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000006e, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x355b80 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000042, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x355b80 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000076, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x355b84 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x355b84 | 10 |
| expr_21 | ExprNode | None (ram, 0x355b8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x355b88 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x355b88 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x355b88 | 13 |
| expr_27 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x13, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x355b88 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_30 | StmtNode | store | 0x355b8c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x355b8c | 16 |
| expr_33 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x15, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x355b8c | 17 |
| expr_35 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x355b8c | 18 |
| expr_37 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x355b8c | 19 |
| expr_39 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x355b8c | 20 |
| expr_41 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000086, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x355b8c | 21 |
| expr_43 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x355b8c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x355b90 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x355b90 | 24 |
| expr_49 | ExprNode | None (ram, 0x355b98, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | store | 0x355b94 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x355b94 | 26 |
| expr_53 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x19, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x355b94 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x355b98 | 28 |
| expr_57 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_58 | StmtNode | return | 0x355b9c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x355b9c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x355b9c | 31 |
| expr_63 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x355b70 | (unique, 0x1000006a, 4) = copy((ram, 0x9944b0, 4)) | (unique, 0x1000006a, 4) | (ram, 0x9944b0, 4) | inferred |
| 1 | 0x355b78 | (register, 0x4040, 8) = int_sext((ram, 0x9944b0, 4)) | (register, 0x4040, 8) | (ram, 0x9944b0, 4) | inferred |
| 2 | 0x355b78 | (register, 0x4040, 8) = int_sext((unique, 0x1000006a, 4)) | (register, 0x4040, 8) | (unique, 0x1000006a, 4) | inferred |
| 3 | 0x355b80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x355b80 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x355b80 | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 6 | 0x355b80 | (unique, 0x10000076, 8) = (unique, 0x1000006e, 8) + (register, 0x4040, 8) | (unique, 0x10000076, 8) | (unique, 0x1000006e, 8), (register, 0x4040, 8) | exact |
| 7 | 0x355b80 | (unique, 0x1000006e, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000042, 8) | inferred |
| 8 | 0x355b80 | (unique, 0xc200, 8) = cast((unique, 0x10000076, 8)) | (unique, 0xc200, 8) | (unique, 0x10000076, 8) | inferred |
| 9 | 0x355b84 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x355b84 | if ((unique, 0x31600, 1)) goto (ram, 0x355b8c, 1) |  | (ram, 0x355b8c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x355b88 | (unique, 0x1000007e, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x1000007e, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 12 | 0x355b88 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x355b88 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x13, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x13, 4) | inferred |
| 14 | 0x355b88 | (unique, 0xc200, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8) | inferred |
| 15 | 0x355b8c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 16 | 0x355b8c | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x15, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x15, 4) | inferred |
| 17 | 0x355b8c | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 18 | 0x355b8c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x355b8c | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 20 | 0x355b8c | (unique, 0x1000008e, 8) = (unique, 0x10000086, 8) + (register, 0x4040, 8) | (unique, 0x1000008e, 8) | (unique, 0x10000086, 8), (register, 0x4040, 8) | exact |
| 21 | 0x355b8c | (unique, 0x10000086, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000005a, 8) | inferred |
| 22 | 0x355b8c | (unique, 0xc200, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8) | inferred |
| 23 | 0x355b90 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x355b90 | if ((unique, 0x31600, 1)) goto (ram, 0x355b98, 1) |  | (ram, 0x355b98, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x355b94 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 26 | 0x355b94 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x19, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x19, 4) | inferred |
| 27 | 0x355b94 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 28 | 0x355b98 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 29 | 0x355b9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x355b9c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 31 | 0x355b9c | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x355b70\n0x355b84"]
    BB1["Block 1\n0x355b88\n0x355b88"]
    BB2["Block 2\n0x355b8c\n0x355b90"]
    BB3["Block 3\n0x355b94\n0x355b94"]
    BB4["Block 4\n0x355b98\n0x355b9c"]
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
| 0 | 0x355b70 | 0x355b84 | 0 | 2 |
| 1 | 0x355b88 | 0x355b88 | 1 | 1 |
| 2 | 0x355b8c | 0x355b90 | 2 | 2 |
| 3 | 0x355b94 | 0x355b94 | 1 | 1 |
| 4 | 0x355b98 | 0x355b9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x355b70\n0x355b87"]
    BB1["Block 1\n0x355b88\n0x355b8b"]
    BB2["Block 2\n0x355b8c\n0x355b93"]
    BB3["Block 3\n0x355b94\n0x355b97"]
    BB4["Block 4\n0x355b98\n0x355b9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x355b70 | 0x355b87 | 6 |
| 1 | 0x355b88 | 0x355b8b | 1 |
| 2 | 0x355b8c | 0x355b93 | 2 |
| 3 | 0x355b94 | 0x355b97 | 1 |
| 4 | 0x355b98 | 0x355b9f | 2 |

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
| parameter | frame | RwFrame * |
| parameter | hierarchy | RpHAnimHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpHAnimFrameSetHierarchy["RpHAnimFrameSetHierarchy"]
    RpHAnimFrameSetHierarchy_caller["RpHAnimFrameSetHierarchy"]
    RpHAnimFrameSetHierarchy_caller --> RpHAnimFrameSetHierarchy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpHAnimFrameSetHierarchy` | `—` | `0x32e640` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9483d0` | — | — | DATA | No | Yes |
| `0x32e64c` | RpHAnimFrameSetHierarchy | — | COMPUTED_CALL | Yes | Yes |
| `0x867aa0` | — | — | INDIRECTION | No | Yes |
| `0x88b630` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | RpHAnimFrameSetHierarchy | — | DATA | Yes | Yes |
