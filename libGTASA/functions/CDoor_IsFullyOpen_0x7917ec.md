# Function: `IsFullyOpen`

> **Qualified Name:** `CDoor::IsFullyOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7917ec` |
| **Signature** | `bool IsFullyOpen(CDoor * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CDoor` |
| **Class** | `CDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x7917ec` .. `0x791817` |

## Function Metadata

**Comment:**

door.cpp:359
DWARF DIE: 112c23b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsFullyOpen(CDoor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7917ec
 * Qualified namespace: CDoor
 * Class / struct (namespace): CDoor
 * Signature: bool IsFullyOpen(CDoor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CDoor * | CDoor
 */

/* door.cpp:359
   DWARF DIE: 112c23b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsFullyOpen(CDoor * this) */

bool __thiscall CDoor::IsFullyOpen(CDoor *this)

{
  return ABS(this->m_fOpenAngle) + -0.5 <= ABS(this->m_fAngle);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7917ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 1 | `0x7917ec` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7917f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7917f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7917f8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 5 | `0x7917fc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 6 | `0x791808` | **FLOAT_ADD** | `(unique, 0x10000004, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 7 | `0x791810` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x10000004, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 8 | `0x791814` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x791814` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 104 | 105 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDoor * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7917ec | — |
| stmt_0 | StmtNode | load | 0x7917ec | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7917ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7917f0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7917f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7917f8 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7917fc | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x791808 | 6 |
| expr_13 | ExprNode | (unique, 0x10000004, 4) (register, 0x5020, 4), (const, 0xbf000000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x791810 | 7 |
| expr_15 | ExprNode | (unique, 0x5d00, 1) (unique, 0x10000004, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | return | 0x791814 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x791814 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (unique, 0x5d00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7917ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 1 | 0x7917ec | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7917f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7917f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x7917f8 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 5 | 0x7917fc | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x791808 | (unique, 0x10000004, 4) = float_add((register, 0x5020, 4), (const, 0xbf000000, 4)) | (unique, 0x10000004, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 7 | 0x791810 | (unique, 0x5d00, 1) = float_lessequal((unique, 0x10000004, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (unique, 0x10000004, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x791814 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x791814 | (register, 0x4000, 1) = copy((unique, 0x5d00, 1)) | (register, 0x4000, 1) | (unique, 0x5d00, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7917ec\n0x791814"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7917ec | 0x791814 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7917ec\n0x791817"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7917ec | 0x791817 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDoor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsFullyOpen["IsFullyOpen"]
    IsFullyOpen_caller["IsFullyOpen"]
    IsFullyOpen_caller --> IsFullyOpen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsFullyOpen` | `CDoor` | `0x31cc40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f6d0` | — | — | DATA | No | Yes |
| `0x31cc4c` | CDoor::IsFullyOpen | CDoor | COMPUTED_CALL | Yes | Yes |
| `0x8851a0` | — | — | INDIRECTION | No | Yes |
| `0x904cf8` | — | — | DATA | No | Yes |

## Class Context: `CDoor`

```mermaid
classDiagram
    class CDoor {
        float m_fOpenAngle
        float m_fClosedAngle
        uint16 m_nDirn
        uint8 m_nAxis
        uint8 m_nDoorState
        ProcessImpact()
        IsFullyOpen()
        IsClosed()
        Process()
        GetAngleOpenRatio()
    }
    note "No inheritance relations found"
```

