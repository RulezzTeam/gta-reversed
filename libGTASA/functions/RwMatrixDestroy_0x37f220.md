# Function: `RwMatrixDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37f220` |
| **Signature** | `RwBool RwMatrixDestroy(RwMatrix * matrix)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x37f220` .. `0x37f25f` |

## Function Metadata

**Comment:**

bamatrix.cpp:1737
DWARF DIE: 12fb00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37f220
 * Signature: RwBool RwMatrixDestroy(RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RwMatrix * | RwMatrix
 */

/* bamatrix.cpp:1737
   DWARF DIE: 12fb00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwMatrixDestroy(RwMatrix *matrix)

{
  (**(code **)((long)RwEngineInstance + 0x270))
            (*(undefined8 *)((long)RwEngineInstance + (long)_ZL12matrixModule_0),matrix);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37f234` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a870, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x37f23c` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x270, 8)` | Integer addition |
| 2 | `0x37f23c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x37f23c` | **CAST** | `(unique, 0x10000009, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x37f23c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 5 | `0x37f240` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (register, 0x4048, 8)` | Integer addition |
| 6 | `0x37f240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x37f240` | **CAST** | `(unique, 0x10000019, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x37f240` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 9 | `0x37f250` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x37f250` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x37f250` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x37f25c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x37f25c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 14 | `0x37f25c` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 15 | `0x37f25c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | ? | — | 28 | 28 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37f220 | — |
| stmt_0 | StmtNode | assignment | 0x37f234 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a870, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37f23c | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x270, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37f23c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37f23c | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37f23c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37f240 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x37f240 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37f240 | 7 |
| expr_15 | ExprNode | (unique, 0x10000019, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37f240 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000021, 8) | — | — |
| stmt_18 | StmtNode | call | 0x37f250 | 9 |
| expr_19 | ExprNode | None (register, 0x4050, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37f250 | 10 |
| expr_21 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x1c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37f250 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1c, 4) | — | — |
| stmt_24 | StmtNode | return | 0x37f25c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37f25c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37f25c | 14 |
| expr_29 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37f25c | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37f234 | (register, 0x4048, 8) = int_sext((ram, 0x99a870, 4)) | (register, 0x4048, 8) | (ram, 0x99a870, 4) | inferred |
| 1 | 0x37f23c | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x270, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x270, 8) | exact |
| 2 | 0x37f23c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x37f23c | (unique, 0x10000009, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000009, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x37f23c | (unique, 0xc200, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8) | inferred |
| 5 | 0x37f240 | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (register, 0x4048, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (register, 0x4048, 8) | exact |
| 6 | 0x37f240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x37f240 | (unique, 0x10000019, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000019, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x37f240 | (unique, 0xe300, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xe300, 8) | (unique, 0x10000021, 8) | inferred |
| 9 | 0x37f250 | (register, 0x4050, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x37f250 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x1c, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x1c, 4) | inferred |
| 11 | 0x37f250 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c, 4) | inferred |
| 12 | 0x37f25c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x37f25c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 14 | 0x37f25c | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 15 | 0x37f25c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37f220\n0x37f25c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37f220 | 0x37f25c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37f220\n0x37f25f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37f220 | 0x37f25f | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixDestroy["RwMatrixDestroy"]
    RwMatrixDestroy_caller["RwMatrixDestroy"]
    RwMatrixDestroy_caller --> RwMatrixDestroy
    None_callee[""]
    RwMatrixDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMatrixDestroy` | `—` | `0x31e4c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x37f250` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940310` | — | — | DATA | No | Yes |
| `0x31e4cc` | RwMatrixDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x8694a8` | — | — | INDIRECTION | No | Yes |
| `0x891bd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | RwMatrixDestroy | — | WRITE | Yes | Yes |
