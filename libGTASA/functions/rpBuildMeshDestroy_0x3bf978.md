# Function: `_rpBuildMeshDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bf978` |
| **Signature** | `RwBool _rpBuildMeshDestroy(RpBuildMesh * mesh)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x3bf978` .. `0x3bf9d7` |

## Function Metadata

**Comment:**

bamesh.cpp:303
DWARF DIE: 1becb6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bf978
 * Signature: RwBool _rpBuildMeshDestroy(RpBuildMesh * mesh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RpBuildMesh * | RpBuildMesh
 */

/* bamesh.cpp:303
   DWARF DIE: 1becb6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpBuildMeshDestroy(RpBuildMesh *mesh)

{
  if (mesh->meshTriangles != (RpBuildMeshTriangle *)0x0) {
    (**(code **)((long)RwEngineInstance + 0x250))();
    mesh->meshTriangles = (RpBuildMeshTriangle *)0x0;
  }
  (**(code **)((long)RwEngineInstance + 0x270))(_ZL10MeshStatic_0,mesh);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bf988` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3bf988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bf98c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3bf98c` | **CBRANCH** | `` | `(ram, 0x3bf9a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3bf99c` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x250, 8)` | Integer addition |
| 5 | `0x3bf99c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3bf99c` | **CAST** | `(unique, 0x10000023, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x3bf99c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 8 | `0x3bf9a0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x3bf9a0` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3bf9a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3bf9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x3bf9a4` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3bf9a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3bf9a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3bf9a8` | **MULTIEQUAL** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3bf9a8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3bf9c0` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x270, 8)` | Integer addition |
| 18 | `0x3bf9c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x3bf9c0` | **CAST** | `(unique, 0x10000033, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x3bf9c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 21 | `0x3bf9c4` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x99b1b0, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x3bf9c4` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3bf9c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3bf9d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x3bf9d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 26 | `0x3bf9d4` | **COPY** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8)` | Direct copy/assignment of a value |
| 27 | `0x3bf9d4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mesh | (register, 0x4000, 8) | ? | — | 47 | 117 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mesh | RpBuildMesh * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bf978 | — |
| block_1 | BlockNode | B1 | 0x3bf990 | — |
| block_2 | BlockNode | B2 | 0x3bf9a8 | — |
| stmt_0 | StmtNode | load | 0x3bf988 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bf988 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bf98c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3bf98c | 3 |
| expr_7 | ExprNode | None (ram, 0x3bf9a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bf99c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x250, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3bf99c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bf99c | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bf99c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3bf9a0 | 8 |
| expr_17 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bf9a0 | 9 |
| expr_19 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bf9a0 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | store | 0x3bf9a4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bf9a4 | 12 |
| expr_25 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x21, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bf9a4 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bf9a4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bf9a8 | 15 |
| expr_31 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bf9a8 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bf9c0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x270, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3bf9c0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bf9c0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000033, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bf9c0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3bf9c4 | 21 |
| expr_43 | ExprNode | None (register, 0x4040, 8), (ram, 0x99b1b0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bf9c4 | 22 |
| expr_45 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x2f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bf9c4 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_48 | StmtNode | return | 0x3bf9d4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bf9d4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bf9d4 | 26 |
| expr_53 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bf9d4 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bf988 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3bf988 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x3bf98c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3bf98c | if ((unique, 0x31600, 1)) goto (ram, 0x3bf9a8, 1) |  | (ram, 0x3bf9a8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3bf99c | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (const, 0x250, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x250, 8) | exact |
| 5 | 0x3bf99c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3bf99c | (unique, 0x10000023, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000023, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x3bf99c | (unique, 0xc200, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8) | inferred |
| 8 | 0x3bf9a0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 9 | 0x3bf9a0 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x1e, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x1e, 4) | inferred |
| 10 | 0x3bf9a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e, 4) | inferred |
| 11 | 0x3bf9a4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x3bf9a4 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x21, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x21, 4) | inferred |
| 13 | 0x3bf9a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 14 | 0x3bf9a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x3bf9a8 | (ram, 0x99b1b0, 8) = phi((ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (ram, 0x99b1b0, 8) | inferred |
| 16 | 0x3bf9a8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 17 | 0x3bf9c0 | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (const, 0x270, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x270, 8) | exact |
| 18 | 0x3bf9c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x3bf9c0 | (unique, 0x10000033, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000033, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x3bf9c0 | (unique, 0xc200, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8) | inferred |
| 21 | 0x3bf9c4 | (register, 0x4040, 8)((ram, 0x99b1b0, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (ram, 0x99b1b0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x3bf9c4 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x2f, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x2f, 4) | inferred |
| 23 | 0x3bf9c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 24 | 0x3bf9d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x3bf9d4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 26 | 0x3bf9d4 | (ram, 0x99b1b0, 8) = copy((ram, 0x99b1b0, 8)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8) | inferred |
| 27 | 0x3bf9d4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf978\n0x3bf98c"]
    BB1["Block 1\n0x3bf990\n0x3bf9a4"]
    BB2["Block 2\n0x3bf9a8\n0x3bf9d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bf978 | 0x3bf98c | 0 | 2 |
| 1 | 0x3bf990 | 0x3bf9a4 | 1 | 1 |
| 2 | 0x3bf9a8 | 0x3bf9d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf978\n0x3bf98f"]
    BB1["Block 1\n0x3bf990\n0x3bf9a7"]
    BB2["Block 2\n0x3bf9a8\n0x3bf9d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bf978 | 0x3bf98f | 6 |
| 1 | 0x3bf990 | 0x3bf9a7 | 6 |
| 2 | 0x3bf9a8 | 0x3bf9d7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mesh | RpBuildMesh * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpBuildMeshDestroy["_rpBuildMeshDestroy"]
    _rpBuildMeshDestroy_caller["_rpBuildMeshDestroy"]
    _rpBuildMeshDestroy_caller --> _rpBuildMeshDestroy
    None_callee[""]
    _rpBuildMeshDestroy --->|"indirect"| None_callee
    None_callee[""]
    _rpBuildMeshDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpBuildMeshDestroy` | `—` | `0x328a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bf9a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bf9c4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9455e0` | — | — | DATA | No | Yes |
| `0x328a6c` | _rpBuildMeshDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x86b178` | — | — | INDIRECTION | No | Yes |
| `0x899028` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpBuildMeshDestroy | — | WRITE | Yes | Yes |
