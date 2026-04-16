# Function: `RwV3dTransformPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38235c` |
| **Signature** | `RwV3d * RwV3dTransformPoints(RwV3d * pointsOut, RwV3d * pointsIn, RwInt32 numPoints, RwMatrix * matrix)` |
| **Return Type** | `RwV3d *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x38235c` .. `0x38239b` |

## Function Metadata

**Comment:**

bavector.cpp:1361
DWARF DIE: 141520
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38235c
 * Signature: RwV3d * RwV3dTransformPoints(RwV3d * pointsOut, RwV3d * pointsIn, RwInt32 numPoints, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwMatrix * | RwMatrix
 */

/* bavector.cpp:1361
   DWARF DIE: 141520
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwV3d * RwV3dTransformPoints(RwV3d *pointsOut,RwV3d *pointsIn,RwInt32 numPoints,RwMatrix *matrix)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: RwV3d * __pntsIn@[???]
                       Unresolved local var: RwMatrix * __matrix@[???] */
  (**(code **)((long)RwEngineInstance + (long)_ZL12vectorModule_0 + 0x18))
            (pointsOut,pointsIn,numPoints);
  return pointsOut;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x382374` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x382384` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (unique, 0x10000009, 8)` | Integer addition |
| 2 | `0x382384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x382384` | **INT_ADD** | `(unique, 0x10000009, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 4 | `0x382384` | **CAST** | `(unique, 0x10000011, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x382384` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 6 | `0x382388` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 7 | `0x382388` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x382388` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x382390` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x382398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x382398` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 12 | `0x382398` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pointsOut | (register, 0x4000, 8) | ? | — | 37 | 44 | 7 |
| pointsIn | (register, 0x4008, 8) | ? | — | 37 | 37 | 0 |
| numPoints | (register, 0x4010, 4) | ? | — | 37 | 37 | 0 |
| matrix | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pointsOut | RwV3d * | 1 |
| pointsIn | RwV3d * | 1 |
| numPoints | typedef RwInt32 sdword | 1 |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pointsOut | RwV3d * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38235c | — |
| stmt_0 | StmtNode | assignment | 0x382374 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a970, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x382384 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (unique, 0x10000009, 8) | — | — |
| stmt_4 | StmtNode | load | 0x382384 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x382384 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x382384 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x382384 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | call | 0x382388 | 6 |
| expr_13 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_14 | StmtNode | assignment | 0x382388 | 7 |
| expr_15 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x382388 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x382390 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x382398 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x382398 | 11 |
| expr_23 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x382398 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382374 | (register, 0x4048, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4048, 8) | (ram, 0x99a970, 4) | inferred |
| 1 | 0x382384 | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (unique, 0x10000009, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (unique, 0x10000009, 8) | exact |
| 2 | 0x382384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x382384 | (unique, 0x10000009, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x10000009, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 4 | 0x382384 | (unique, 0x10000011, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000011, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x382384 | (unique, 0xc200, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8) | inferred |
| 6 | 0x382388 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 7 | 0x382388 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x25, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x25, 4) | inferred |
| 8 | 0x382388 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25, 4) | inferred |
| 9 | 0x382390 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x382398 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x382398 | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 12 | 0x382398 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38235c\n0x382398"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38235c | 0x382398 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38235c\n0x38239b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38235c | 0x38239b | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pointsOut | RwV3d * |
| parameter | pointsIn | RwV3d * |
| parameter | numPoints | typedef RwInt32 sdword |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwV3dTransformPoints["RwV3dTransformPoints"]
    RwV3dTransformPoints_caller["RwV3dTransformPoints"]
    RwV3dTransformPoints_caller --> RwV3dTransformPoints
    None_callee[""]
    RwV3dTransformPoints --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwV3dTransformPoints` | `—` | `0x331990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x382388` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949d78` | — | — | DATA | No | Yes |
| `0x33199c` | RwV3dTransformPoints | — | COMPUTED_CALL | Yes | Yes |
| `0x8696d8` | — | — | INDIRECTION | No | Yes |
| `0x892440` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwV3dTransformPoints | — | WRITE | Yes | Yes |
