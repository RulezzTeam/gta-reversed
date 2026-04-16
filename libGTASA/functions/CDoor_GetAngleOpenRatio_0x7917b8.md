# Function: `GetAngleOpenRatio`

> **Qualified Name:** `CDoor::GetAngleOpenRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7917b8` |
| **Signature** | `float GetAngleOpenRatio(CDoor * this)` |
| **Return Type** | `float` |
| **Namespace** | `CDoor` |
| **Class** | `CDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7917b8` .. `0x7917d7` |

## Function Metadata

**Comment:**

door.cpp:300
DWARF DIE: 112c170
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetAngleOpenRatio(CDoor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7917b8
 * Qualified namespace: CDoor
 * Class / struct (namespace): CDoor
 * Signature: float GetAngleOpenRatio(CDoor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CDoor * | CDoor
 */

/* door.cpp:300
   DWARF DIE: 112c170
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetAngleOpenRatio(CDoor * this) */

float __thiscall CDoor::GetAngleOpenRatio(CDoor *this)

{
  if (this->m_fOpenAngle != 0.0) {
    return this->m_fAngle / this->m_fOpenAngle;
  }
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7917b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000005, 8)` | Load value from memory address |
| 1 | `0x7917b8` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7917bc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 3 | `0x7917c0` | **CBRANCH** | `` | `(ram, 0x7917d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7917c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7917c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7917c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 7 | `0x7917cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 8 | `0x7917d0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x7917d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 51 | 52 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDoor * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7917b8 | — |
| block_1 | BlockNode | B1 | 0x7917d0 | — |
| block_2 | BlockNode | B2 | 0x7917c4 | — |
| stmt_0 | StmtNode | load | 0x7917b8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000005, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7917b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7917bc | 2 |
| expr_5 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7917c0 | 3 |
| expr_7 | ExprNode | None (ram, 0x7917d0, 1), (register, 0x101, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7917c4 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7917c4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7917c8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | return | 0x7917cc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7917d0 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | return | 0x7917d4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7917b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000005, 8) | exact |
| 1 | 0x7917b8 | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7917bc | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x7917c0 | if ((register, 0x101, 1)) goto (ram, 0x7917d0, 1) |  | (ram, 0x7917d0, 1), (register, 0x101, 1) | inferred |
| 4 | 0x7917c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7917c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 6 | 0x7917c8 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x7917cc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 8 | 0x7917d0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x7917d4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7917b8\n0x7917c0"]
    BB1["Block 1\n0x7917d0\n0x7917d4"]
    BB2["Block 2\n0x7917c4\n0x7917cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7917b8 | 0x7917c0 | 0 | 2 |
| 1 | 0x7917d0 | 0x7917d4 | 1 | 0 |
| 2 | 0x7917c4 | 0x7917cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7917b8\n0x7917c3"]
    BB1["Block 1\n0x7917c4\n0x7917cf"]
    BB2["Block 2\n0x7917d0\n0x7917d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7917b8 | 0x7917c3 | 3 |
| 1 | 0x7917c4 | 0x7917cf | 3 |
| 2 | 0x7917d0 | 0x7917d7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDoor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAngleOpenRatio["GetAngleOpenRatio"]
    GetAngleOpenRatio_caller["GetAngleOpenRatio"]
    GetAngleOpenRatio_caller --> GetAngleOpenRatio
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAngleOpenRatio` | `CDoor` | `0x32bec0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947010` | — | — | DATA | No | Yes |
| `0x32becc` | CDoor::GetAngleOpenRatio | CDoor | COMPUTED_CALL | Yes | Yes |
| `0x885190` | — | — | INDIRECTION | No | Yes |
| `0x904cc8` | — | — | DATA | No | Yes |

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

