# Function: `LivesInThisNonOverlapSector`

> **Qualified Name:** `CEntity::LivesInThisNonOverlapSector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cdc14` |
| **Signature** | `bool LivesInThisNonOverlapSector(CEntity * this, Int32 x, Int32 y)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x5cdc14` .. `0x5cdc8f` |

## Function Metadata

**Comment:**

Entity.cpp:1810
DWARF DIE: 9b66b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LivesInThisNonOverlapSector(CEntity * this, Int32 x, Int32 y)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cdc14
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: bool LivesInThisNonOverlapSector(CEntity * this, Int32 x, Int32 y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CEntity * | CEntity
 */

/* Entity.cpp:1810
   DWARF DIE: 9b66b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LivesInThisNonOverlapSector(CEntity * this, Int32 x, Int32 y) */

bool __thiscall CEntity::LivesInThisNonOverlapSector(CEntity *this,Int32 x,Int32 y)

{
  float extraout_s0;
  float in_s1;
  float in_s2;
  float in_s3;
  
                    /* Unresolved local var: CRect rect@[???]
                       Unresolved local var: int32 nMiddleX@[???]
                       Unresolved local var: int32 nMiddleY@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nRight@[???]
                       Unresolved local var: int32 nTop@[???] */
  (*(this->super_CPlaceable)._vptr_CPlaceable[10])();
  return (int)(((extraout_s0 + in_s2) * 0.5) / 50.0 + 60.0) == x &&
         (int)(((in_s3 + in_s1) * 0.5) / 50.0 + 60.0) == y;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cdc20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 1 | `0x5cdc20` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cdc20` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5cdc2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x5cdc2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5cdc30` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x5cdc30` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5cdc30` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5cdc30` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5cdc30` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5cdc40` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 11 | `0x5cdc48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 12 | `0x5cdc50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 13 | `0x5cdc54` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 14 | `0x5cdc58` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 15 | `0x5cdc5c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 16 | `0x5cdc60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 17 | `0x5cdc64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 18 | `0x5cdc68` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 19 | `0x5cdc6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 20 | `0x5cdc70` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 21 | `0x5cdc7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 22 | `0x5cdc84` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 23 | `0x5cdc8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x5cdc8c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_s2 | (register, 0x5040, 4) | ? | — | 47 | 187 | 140 |
| in_s2 | (register, 0x5040, 4) | ? | — | 187 | 187 | 0 |
| in_s1 | (register, 0x5020, 4) | ? | — | 36 | 182 | 146 |
| in_s1 | (register, 0x5020, 4) | ? | — | 182 | 182 | 0 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 47 | 177 | 130 |
| x | (register, 0x4008, 4) | ? | — | 93 | 93 | 0 |
| in_s3 | (register, 0x5060, 4) | ? | — | 36 | 192 | 156 |
| in_s3 | (register, 0x5060, 4) | ? | — | 192 | 192 | 0 |
| this | (register, 0x4000, 8) | ? | — | 218 | 218 | 0 |
| y | (register, 0x4010, 4) | ? | — | 111 | 111 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef Int32 sdword | 1 |
| this | CEntity * | 1 |
| y | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 14

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cdc14 | — |
| stmt_0 | StmtNode | load | 0x5cdc20 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cdc20 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cdc20 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5cdc2c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cdc2c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5cdc30 | 5 |
| expr_11 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cdc30 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cdc30 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cdc30 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x1b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cdc30 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x1b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5cdc40 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cdc48 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cdc50 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cdc54 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cdc58 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cdc5c | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5cdc60 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cdc64 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cdc68 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cdc6c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cdc70 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cdc7c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5cdc84 | 22 |
| expr_45 | ExprNode | (unique, 0x24900, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | return | 0x5cdc8c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cdc8c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cdc20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 1 | 0x5cdc20 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5cdc20 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5cdc2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x5cdc2c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 5 | 0x5cdc30 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 6 | 0x5cdc30 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x1b, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x1b, 4) | inferred |
| 7 | 0x5cdc30 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x1b, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x1b, 4) | inferred |
| 8 | 0x5cdc30 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x1b, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x1b, 4) | inferred |
| 9 | 0x5cdc30 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x1b, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x1b, 4) | inferred |
| 10 | 0x5cdc40 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x5cdc48 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 12 | 0x5cdc50 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 13 | 0x5cdc54 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 14 | 0x5cdc58 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 15 | 0x5cdc5c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 16 | 0x5cdc60 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 17 | 0x5cdc64 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 18 | 0x5cdc68 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x5cdc6c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 20 | 0x5cdc70 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 21 | 0x5cdc7c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4010, 4) | inferred |
| 22 | 0x5cdc84 | (unique, 0x24900, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x24900, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 23 | 0x5cdc8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x5cdc8c | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5cdc14\n0x5cdc8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cdc14 | 0x5cdc8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5cdc14\n0x5cdc8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cdc14 | 0x5cdc8f | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef Int32 sdword |
| parameter | this | CEntity * |
| parameter | y | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LivesInThisNonOverlapSector["LivesInThisNonOverlapSector"]
    LivesInThisNonOverlapSector_caller["LivesInThisNonOverlapSector"]
    LivesInThisNonOverlapSector_caller --> LivesInThisNonOverlapSector
    None_callee[""]
    LivesInThisNonOverlapSector --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LivesInThisNonOverlapSector` | `CEntity` | `0x31ad30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5cdc30` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e748` | — | — | DATA | No | Yes |
| `0x31ad3c` | CEntity::LivesInThisNonOverlapSector | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x878378` | — | — | INDIRECTION | No | Yes |
| `0x8ceee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntity::LivesInThisNonOverlapSector | CEntity | WRITE | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
