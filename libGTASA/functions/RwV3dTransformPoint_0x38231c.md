# Function: `RwV3dTransformPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38231c` |
| **Signature** | `RwV3d * RwV3dTransformPoint(RwV3d * pointOut, RwV3d * pointIn, RwMatrix * matrix)` |
| **Return Type** | `RwV3d *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x38231c` .. `0x38235b` |

## Function Metadata

**Comment:**

bavector.cpp:1319
DWARF DIE: 1414a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38231c
 * Signature: RwV3d * RwV3dTransformPoint(RwV3d * pointOut, RwV3d * pointIn, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwMatrix * | RwMatrix
 */

/* bavector.cpp:1319
   DWARF DIE: 1414a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwV3d * RwV3dTransformPoint(RwV3d *pointOut,RwV3d *pointIn,RwMatrix *matrix)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: RwV3d * __pntsIn@[???]
                       Unresolved local var: RwMatrix * __matrix@[???] */
  (**(code **)((long)RwEngineInstance + (long)_ZL12vectorModule_0 + 0x10))();
  return pointOut;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x382334` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a970, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x382344` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (unique, 0x10000009, 8)` | Integer addition |
| 2 | `0x382344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x382344` | **INT_ADD** | `(unique, 0x10000009, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 4 | `0x382344` | **CAST** | `(unique, 0x10000011, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x382344` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 6 | `0x382348` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x382348` | **INDIRECT** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x382348` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x382350` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x382358` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x382358` | **COPY** | `(ram, 0x99a970, 4)` | `(ram, 0x99a970, 4)` | Direct copy/assignment of a value |
| 12 | `0x382358` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| pointOut | (register, 0x4000, 8) | ? | — | 44 | 44 | 0 |
| pointIn | (register, 0x4008, 8) | ? | — | — | — | — |
| matrix | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pointOut | RwV3d * | 1 |
| pointIn | RwV3d * | 1 |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pointOut | RwV3d * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38231c | — |
| stmt_0 | StmtNode | assignment | 0x382334 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a970, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x382344 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (unique, 0x10000009, 8) | — | — |
| stmt_4 | StmtNode | load | 0x382344 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x382344 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x382344 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x382344 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | call | 0x382348 | 6 |
| expr_13 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x382348 | 7 |
| expr_15 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x382348 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x382350 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x382358 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x382358 | 11 |
| expr_23 | ExprNode | (ram, 0x99a970, 4) (ram, 0x99a970, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x382358 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382334 | (register, 0x4048, 8) = int_sext((ram, 0x99a970, 4)) | (register, 0x4048, 8) | (ram, 0x99a970, 4) | inferred |
| 1 | 0x382344 | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (unique, 0x10000009, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (unique, 0x10000009, 8) | exact |
| 2 | 0x382344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x382344 | (unique, 0x10000009, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000009, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 4 | 0x382344 | (unique, 0x10000011, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000011, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x382344 | (unique, 0xc200, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8) | inferred |
| 6 | 0x382348 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 7 | 0x382348 | (ram, 0x99a970, 4) = indirect((ram, 0x99a970, 4), (const, 0x25, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4), (const, 0x25, 4) | inferred |
| 8 | 0x382348 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25, 4) | inferred |
| 9 | 0x382350 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x382358 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x382358 | (ram, 0x99a970, 4) = copy((ram, 0x99a970, 4)) | (ram, 0x99a970, 4) | (ram, 0x99a970, 4) | inferred |
| 12 | 0x382358 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38231c\n0x382358"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38231c | 0x382358 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38231c\n0x38235b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38231c | 0x38235b | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pointOut | RwV3d * |
| parameter | pointIn | RwV3d * |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwV3dTransformPoint["RwV3dTransformPoint"]
    RwV3dTransformPoint_caller["RwV3dTransformPoint"]
    RwV3dTransformPoint_caller --> RwV3dTransformPoint
    None_callee[""]
    RwV3dTransformPoint --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwV3dTransformPoint` | `—` | `0x32be00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x382348` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946fb0` | — | — | DATA | No | Yes |
| `0x32be0c` | RwV3dTransformPoint | — | COMPUTED_CALL | Yes | Yes |
| `0x8696d0` | — | — | INDIRECTION | No | Yes |
| `0x892420` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwV3dTransformPoint | — | WRITE | Yes | Yes |
