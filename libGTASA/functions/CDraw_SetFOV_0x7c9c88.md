# Function: `SetFOV`

> **Qualified Name:** `CDraw::SetFOV`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c9c88` |
| **Signature** | `void SetFOV(float fFOV, bool isCinematic)` |
| **Return Type** | `void` |
| **Namespace** | `CDraw` |
| **Class** | `CDraw` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7c9c88` .. `0x7c9cc7` |

## Function Metadata

**Comment:**

Draw.cpp:31
DWARF DIE: 122203e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c9c88
 * Qualified namespace: CDraw
 * Class / struct (namespace): CDraw
 * Signature: void SetFOV(float fFOV, bool isCinematic)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* Draw.cpp:31
   DWARF DIE: 122203e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CDraw::SetFOV(float fFOV,bool isCinematic)

{
  ms_fFOV = ((ms_fAspectRatio + -1.3333334) * 11.0) / 0.44444 + fFOV;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c9cac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xdc7f00, 4), (const, 0xbfaaaaab, 4)` | Floating-point addition |
| 1 | `0x7c9cb4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41300000, 4)` | Floating-point multiplication |
| 2 | `0x7c9cb8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3ee38da4, 4)` | Floating-point division |
| 3 | `0x7c9cbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4 | `0x7c9cc0` | **COPY** | `(ram, 0x98e6bc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 5 | `0x7c9cc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x7c9cc4` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 7 | `0x7c9cc4` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| isCinematic | (register, 0x4000, 1) | ? | — | — | — | — |
| fFOV | (register, 0x5000, 4) | ? | — | 46 | 46 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| isCinematic | bool | 1 |
| fFOV | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c9c88 | — |
| stmt_0 | StmtNode | assignment | 0x7c9cac | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (ram, 0xdc7f00, 4), (const, 0xbfaaaaab, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c9cb4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x41300000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c9cb8 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3ee38da4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c9cbc | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c9cc0 | 4 |
| expr_9 | ExprNode | (ram, 0x98e6bc, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | return | 0x7c9cc4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c9cc4 | 6 |
| expr_13 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c9cc4 | 7 |
| expr_15 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c9cac | (register, 0x5020, 4) = float_add((ram, 0xdc7f00, 4), (const, 0xbfaaaaab, 4)) | (register, 0x5020, 4) | (ram, 0xdc7f00, 4), (const, 0xbfaaaaab, 4) | inferred |
| 1 | 0x7c9cb4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x41300000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41300000, 4) | inferred |
| 2 | 0x7c9cb8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x3ee38da4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3ee38da4, 4) | inferred |
| 3 | 0x7c9cbc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x7c9cc0 | (ram, 0x98e6bc, 4) = copy((register, 0x5000, 4)) | (ram, 0x98e6bc, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x7c9cc4 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x7c9cc4 | (ram, 0x98e6bc, 4) = copy((ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4) | inferred |
| 7 | 0x7c9cc4 | (ram, 0xdc7f00, 4) = copy((ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9c88\n0x7c9cc4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c9c88 | 0x7c9cc4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9c88\n0x7c9cc7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c9c88 | 0x7c9cc7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | isCinematic | bool |
| parameter | fFOV | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFOV["SetFOV"]
    SetFOV_caller["SetFOV"]
    SetFOV_caller --> SetFOV
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFOV` | `CDraw` | `0x32afd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946898` | — | — | DATA | No | Yes |
| `0x32afdc` | CDraw::SetFOV | CDraw | COMPUTED_CALL | Yes | Yes |
| `0x886260` | — | — | INDIRECTION | No | Yes |
| `0x909838` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CDraw::SetFOV | CDraw | DATA | Yes | Yes |

## Class Context: `CDraw`

```mermaid
classDiagram
    class CDraw {
        undefined ?
        CalculateAspectRatio()
        SetFOV()
        SetFOV()
        CalculateAspectRatio()
    }
    note "No inheritance relations found"
```

