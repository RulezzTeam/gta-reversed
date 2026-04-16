# Function: `IsClosed`

> **Qualified Name:** `CTrainDoor::IsClosed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x791818` |
| **Signature** | `bool IsClosed(CTrainDoor * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrainDoor` |
| **Class** | `CTrainDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x791818` .. `0x79183b` |

## Function Metadata

**Comment:**

door.cpp:386
DWARF DIE: 112c4b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsClosed(CTrainDoor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x791818
 * Qualified namespace: CTrainDoor
 * Class / struct (namespace): CTrainDoor
 * Signature: bool IsClosed(CTrainDoor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTrainDoor * | CTrainDoor
 * TYPE: float | float
 */

/* door.cpp:386
   DWARF DIE: 112c4b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsClosed(CTrainDoor * this) */

bool __thiscall CTrainDoor::IsClosed(CTrainDoor *this)

{
  float fVar1;
  
                    /* Begin: inline float RetTranslationWhenClosed(CTrainDoor * this) */
                    /* Begin: inline float Abs(float f) */
  fVar1 = this->fMaxTrans;
  if (ABS(this->fMinTrans) <= ABS(this->fMaxTrans)) {
    fVar1 = this->fMinTrans;
  }
  return this->m_fTrans == fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x791818` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 1 | `0x791818` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x791818` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x791818` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79181c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x79181c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x791820` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 7 | `0x791824` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 8 | `0x79182c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 9 | `0x79182c` | **CBRANCH** | `` | `(ram, 0x791830, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 10 | `0x79182c` | **COPY** | `(unique, 0x10000028, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 11 | `0x79182c` | **COPY** | `(unique, 0x1000002c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 12 | `0x791830` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000028, 4), (unique, 0x1000002c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x791830` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 14 | `0x791838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x791838` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x101, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 104 | 106 | 2 |
| fVar1 | (unique, 0x10000028, 4) | ? | — | 79 | 107 | 28 |
| fVar1 | (unique, 0x1000002c, 4) | ? | — | 79 | 108 | 29 |
| fVar1 | (register, 0x5000, 4) | ? | — | 79 | 94 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrainDoor * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x791830 | FLOAT_EQUAL@0x791830 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x791818 | — |
| block_1 | BlockNode | B1 | 0x79182c | — |
| block_2 | BlockNode | B2 | 0x791830 | — |
| stmt_0 | StmtNode | load | 0x791818 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_2 | StmtNode | load | 0x791818 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x791818 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x791818 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x79181c | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79181c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x791820 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x791824 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x79182c | 8 |
| expr_17 | ExprNode | (unique, 0x4100, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x79182c | 9 |
| expr_19 | ExprNode | None (ram, 0x791830, 1), (unique, 0x4100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x79182c | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x79182c | 11 |
| expr_23 | ExprNode | (unique, 0x1000002c, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x791830 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (unique, 0x10000028, 4), (unique, 0x1000002c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x791830 | 13 |
| expr_27 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | return | 0x791838 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x791838 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x101, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x791818 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 1 | 0x791818 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x791818 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x791818 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x79181c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x79181c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 6 | 0x791820 | (register, 0x5060, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x791824 | (register, 0x5080, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4) | inferred |
| 8 | 0x79182c | (unique, 0x4100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x4100, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 9 | 0x79182c | if ((unique, 0x4100, 1)) goto (ram, 0x791830, 1) |  | (ram, 0x791830, 1), (unique, 0x4100, 1) | inferred |
| 10 | 0x79182c | (unique, 0x10000028, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000028, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x79182c | (unique, 0x1000002c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000002c, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x791830 | (register, 0x5000, 4) = phi((unique, 0x10000028, 4), (unique, 0x1000002c, 4)) | (register, 0x5000, 4) | (unique, 0x10000028, 4), (unique, 0x1000002c, 4) | inferred |
| 13 | 0x791830 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x791838 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x791838 | (register, 0x4000, 1) = copy((register, 0x101, 1)) | (register, 0x4000, 1) | (register, 0x101, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x791818\n0x79182c"]
    BB1["Block 1\n0x79182c\n0x79182c"]
    BB2["Block 2\n0x791830\n0x791838"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x791818 | 0x79182c | 0 | 2 |
| 1 | 0x79182c | 0x79182c | 1 | 1 |
| 2 | 0x791830 | 0x791838 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x791818\n0x79183b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x791818 | 0x79183b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrainDoor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8851a8` | — | — | INDIRECTION | No | Yes |
| `0x904d10` | — | — | DATA | No | Yes |

## Class Context: `CTrainDoor`

```mermaid
classDiagram
    class CTrainDoor {
        float fMaxTrans
        float fMinTrans
        bool bPositive
        UInt8 m_nDoorState
        uint8 nAxes
        IsClosed()
        RetTranslationWhenClosed()
        IsFullyOpen()
        RetTranslationWhenOpen()
        IsInUse()
    }
    note "No inheritance relations found"
```

