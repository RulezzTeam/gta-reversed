# Function: `RetTranslationWhenOpen`

> **Qualified Name:** `CTrainDoor::RetTranslationWhenOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x791890` |
| **Signature** | `float RetTranslationWhenOpen(CTrainDoor * this)` |
| **Return Type** | `float` |
| **Namespace** | `CTrainDoor` |
| **Class** | `CTrainDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x791890` .. `0x7918a7` |

## Function Metadata

**Comment:**

door.cpp:437
DWARF DIE: 112c691
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float RetTranslationWhenOpen(CTrainDoor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x791890
 * Qualified namespace: CTrainDoor
 * Class / struct (namespace): CTrainDoor
 * Signature: float RetTranslationWhenOpen(CTrainDoor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CTrainDoor * | CTrainDoor
 */

/* door.cpp:437
   DWARF DIE: 112c691
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float RetTranslationWhenOpen(CTrainDoor * this) */

float __thiscall CTrainDoor::RetTranslationWhenOpen(CTrainDoor *this)

{
  float fVar1;
  
                    /* Begin: inline float Abs(float f) */
  fVar1 = this->fMinTrans;
  if (ABS(this->fMinTrans) <= ABS(this->fMaxTrans)) {
    fVar1 = this->fMaxTrans;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x791890` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8)` | Load value from memory address |
| 1 | `0x791890` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x791890` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x791890` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x791894` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 5 | `0x791898` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 6 | `0x7918a0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 7 | `0x7918a0` | **CBRANCH** | `` | `(ram, 0x7918a4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7918a0` | **COPY** | `(unique, 0x1000001a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x7918a0` | **COPY** | `(unique, 0x1000001e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10 | `0x7918a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 11 | `0x7918a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000001a, 4), (unique, 0x1000001e, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x1000001a, 4) | ? | — | 55 | 74 | 19 |
| fVar1 | (unique, 0x1000001e, 4) | ? | — | 55 | 75 | 20 |
| fVar1 | (register, 0x5000, 4) | ? | — | 50 | 55 | 5 |
| this | (register, 0x4000, 8) | ? | — | 72 | 73 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrainDoor * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x7918a4 | RETURN@0x7918a4 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x791890 | — |
| block_1 | BlockNode | B1 | 0x7918a0 | — |
| block_2 | BlockNode | B2 | 0x7918a4 | — |
| stmt_0 | StmtNode | load | 0x791890 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000000a, 8) | — | — |
| stmt_2 | StmtNode | load | 0x791890 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x791890 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x791890 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x791894 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x791898 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7918a0 | 6 |
| expr_13 | ExprNode | (unique, 0x4100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7918a0 | 7 |
| expr_15 | ExprNode | None (ram, 0x7918a4, 1), (unique, 0x4100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7918a0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001a, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7918a0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001e, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | return | 0x7918a4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7918a4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001a, 4), (unique, 0x1000001e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x791890 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000000a, 8) | exact |
| 1 | 0x791890 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x791890 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x791890 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x791894 | (register, 0x5040, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x791898 | (register, 0x5060, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 6 | 0x7918a0 | (unique, 0x4100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x4100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 7 | 0x7918a0 | if ((unique, 0x4100, 1)) goto (ram, 0x7918a4, 1) |  | (ram, 0x7918a4, 1), (unique, 0x4100, 1) | inferred |
| 8 | 0x7918a0 | (unique, 0x1000001a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000001a, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x7918a0 | (unique, 0x1000001e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000001e, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x7918a4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 11 | 0x7918a4 | (register, 0x5000, 4) = phi((unique, 0x1000001a, 4), (unique, 0x1000001e, 4)) | (register, 0x5000, 4) | (unique, 0x1000001a, 4), (unique, 0x1000001e, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x791890\n0x7918a0"]
    BB1["Block 1\n0x7918a0\n0x7918a0"]
    BB2["Block 2\n0x7918a4\n0x7918a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x791890 | 0x7918a0 | 0 | 2 |
| 1 | 0x7918a0 | 0x7918a0 | 1 | 1 |
| 2 | 0x7918a4 | 0x7918a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x791890\n0x7918a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x791890 | 0x7918a7 | 6 |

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
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8851c0` | — | — | INDIRECTION | No | Yes |
| `0x904d58` | — | — | DATA | No | Yes |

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

