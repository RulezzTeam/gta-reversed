# Function: `RwV3dTransformVectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3823dc` |
| **Signature** | `RwV3d * RwV3dTransformVectors(RwV3d * vectorsOut, RwV3d * vectorsIn, RwInt32 numPoints, RwMatrix * matrix)` |
| **Return Type** | `RwV3d *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3823dc` .. `0x38241b` |

## Function Metadata

**Comment:**

bavector.cpp:1440
DWARF DIE: 14162a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3823dc
 * Signature: RwV3d * RwV3dTransformVectors(RwV3d * vectorsOut, RwV3d * vectorsIn, RwInt32 numPoints, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwMatrix * | RwMatrix
 */

/* bavector.cpp:1440
   DWARF DIE: 14162a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwV3d * RwV3dTransformVectors(RwV3d *vectorsOut,RwV3d *vectorsIn,RwInt32 numPoints,RwMatrix *matrix)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: RwV3d * __vecsIn@[???]
                       Unresolved local var: RwMatrix * __matrix@[???] */
  (**(code **)((long)RwEngineInstance + (long)_ZL12vectorModule_0 + 0x28))
            (vectorsOut,vectorsIn,numPoints);
  return vectorsOut;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3823f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x382404` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (unique, 0x10000009, 8)` | Integer addition |
| 2 | `0x382404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x382404` | **INT_ADD** | `(unique, 0x10000009, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x382404` | **CAST** | `(unique, 0x10000011, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x382404` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 6 | `0x382408` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 7 | `0x382408` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x382408` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x382410` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x382418` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x382418` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 12 | `0x382418` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| vectorsOut | (register, 0x4000, 8) | ? | — | 37 | 44 | 7 |
| vectorsIn | (register, 0x4008, 8) | ? | — | 37 | 37 | 0 |
| numPoints | (register, 0x4010, 4) | ? | — | 37 | 37 | 0 |
| matrix | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vectorsOut | RwV3d * | 1 |
| vectorsIn | RwV3d * | 1 |
| numPoints | typedef RwInt32 sdword | 1 |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| vectorsOut | RwV3d * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3823dc | — |
| stmt_0 | StmtNode | assignment | 0x3823f4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a970, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x382404 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (unique, 0x10000009, 8) | — | — |
| stmt_4 | StmtNode | load | 0x382404 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x382404 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x382404 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x382404 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | call | 0x382408 | 6 |
| expr_13 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_14 | StmtNode | assignment | 0x382408 | 7 |
| expr_15 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x382408 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x382410 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x382418 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x382418 | 11 |
| expr_23 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x382418 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3823f4 | (register, 0x4048, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4048, 8) | (ram, 0x99a970, 4) | inferred |
| 1 | 0x382404 | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (unique, 0x10000009, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (unique, 0x10000009, 8) | exact |
| 2 | 0x382404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x382404 | (unique, 0x10000009, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x10000009, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 4 | 0x382404 | (unique, 0x10000011, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000011, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x382404 | (unique, 0xc200, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8) | inferred |
| 6 | 0x382408 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 7 | 0x382408 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x25, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x25, 4) | inferred |
| 8 | 0x382408 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25, 4) | inferred |
| 9 | 0x382410 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x382418 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x382418 | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 12 | 0x382418 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3823dc\n0x382418"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3823dc | 0x382418 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3823dc\n0x38241b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3823dc | 0x38241b | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vectorsOut | RwV3d * |
| parameter | vectorsIn | RwV3d * |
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
    RwV3dTransformVectors["RwV3dTransformVectors"]
    RwV3dTransformVectors_caller["RwV3dTransformVectors"]
    RwV3dTransformVectors_caller --> RwV3dTransformVectors
    None_callee[""]
    RwV3dTransformVectors --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwV3dTransformVectors` | `—` | `0x31b2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x382408` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea10` | — | — | DATA | No | Yes |
| `0x31b2cc` | RwV3dTransformVectors | — | COMPUTED_CALL | Yes | Yes |
| `0x8696e8` | — | — | INDIRECTION | No | Yes |
| `0x892480` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwV3dTransformVectors | — | WRITE | Yes | Yes |
