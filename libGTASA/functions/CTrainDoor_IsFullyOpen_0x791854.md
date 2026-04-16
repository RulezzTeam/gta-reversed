# Function: `IsFullyOpen`

> **Qualified Name:** `CTrainDoor::IsFullyOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x791854` |
| **Signature** | `bool IsFullyOpen(CTrainDoor * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrainDoor` |
| **Class** | `CTrainDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x791854` .. `0x79188f` |

## Function Metadata

**Comment:**

door.cpp:398
DWARF DIE: 112c5bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsFullyOpen(CTrainDoor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x791854
 * Qualified namespace: CTrainDoor
 * Class / struct (namespace): CTrainDoor
 * Signature: bool IsFullyOpen(CTrainDoor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CTrainDoor * | CTrainDoor
 */

/* door.cpp:398
   DWARF DIE: 112c5bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsFullyOpen(CTrainDoor * this) */

bool __thiscall CTrainDoor::IsFullyOpen(CTrainDoor *this)

{
  float fVar1;
  
                    /* Begin: inline float RetTranslationWhenOpen(CTrainDoor * this) */
                    /* Begin: inline float Abs(float f) */
  fVar1 = this->fMinTrans;
  if (ABS(this->fMinTrans) <= ABS(this->fMaxTrans)) {
    fVar1 = this->fMaxTrans;
  }
  return ABS(fVar1) + -0.5 <= ABS(this->m_fTrans);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x791854` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 1 | `0x791854` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x791854` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x791854` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x791858` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x791858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79185c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 7 | `0x791860` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 8 | `0x791868` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 9 | `0x791868` | **CBRANCH** | `` | `(ram, 0x79186c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 10 | `0x791868` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 11 | `0x791868` | **COPY** | `(unique, 0x1000003f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 12 | `0x79186c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 13 | `0x79186c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000003f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x791870` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 15 | `0x791880` | **FLOAT_ADD** | `(unique, 0x1000000a, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 16 | `0x791888` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x1000000a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 17 | `0x79188c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x79188c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |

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
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x1000003b, 4) | ? | — | 160 | 193 | 33 |
| fVar1 | (unique, 0x1000003f, 4) | ? | — | 160 | 194 | 34 |
| fVar1 | (register, 0x5020, 4) | ? | — | 55 | 160 | 105 |
| this | (register, 0x4000, 8) | ? | — | 190 | 192 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrainDoor * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5020, 4) | 0x79186c | FLOAT_ABS@0x79186c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x791854 | — |
| block_1 | BlockNode | B1 | 0x791868 | — |
| block_2 | BlockNode | B2 | 0x79186c | — |
| stmt_0 | StmtNode | load | 0x791854 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_2 | StmtNode | load | 0x791854 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x791854 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x791854 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x791858 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x791858 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79185c | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x791860 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x791868 | 8 |
| expr_17 | ExprNode | (unique, 0x4100, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x791868 | 9 |
| expr_19 | ExprNode | None (ram, 0x79186c, 1), (unique, 0x4100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x791868 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x791868 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003f, 4) (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x79186c | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x79186c | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (unique, 0x1000003b, 4), (unique, 0x1000003f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x791870 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x791880 | 15 |
| expr_31 | ExprNode | (unique, 0x1000000a, 4) (register, 0x5020, 4), (const, 0xbf000000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x791888 | 16 |
| expr_33 | ExprNode | (unique, 0x5d00, 1) (unique, 0x1000000a, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | return | 0x79188c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x79188c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (unique, 0x5d00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x791854 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 1 | 0x791854 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x791854 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x791854 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x791858 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x791858 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 6 | 0x79185c | (register, 0x5060, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 7 | 0x791860 | (register, 0x5080, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4) | inferred |
| 8 | 0x791868 | (unique, 0x4100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x4100, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 9 | 0x791868 | if ((unique, 0x4100, 1)) goto (ram, 0x79186c, 1) |  | (ram, 0x79186c, 1), (unique, 0x4100, 1) | inferred |
| 10 | 0x791868 | (unique, 0x1000003b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000003b, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x791868 | (unique, 0x1000003f, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000003f, 4) | (register, 0x5040, 4) | inferred |
| 12 | 0x79186c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 13 | 0x79186c | (register, 0x5020, 4) = phi((unique, 0x1000003b, 4), (unique, 0x1000003f, 4)) | (register, 0x5020, 4) | (unique, 0x1000003b, 4), (unique, 0x1000003f, 4) | inferred |
| 14 | 0x791870 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x791880 | (unique, 0x1000000a, 4) = float_add((register, 0x5020, 4), (const, 0xbf000000, 4)) | (unique, 0x1000000a, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 16 | 0x791888 | (unique, 0x5d00, 1) = float_lessequal((unique, 0x1000000a, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (unique, 0x1000000a, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x79188c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x79188c | (register, 0x4000, 1) = copy((unique, 0x5d00, 1)) | (register, 0x4000, 1) | (unique, 0x5d00, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x791854\n0x791868"]
    BB1["Block 1\n0x791868\n0x791868"]
    BB2["Block 2\n0x79186c\n0x79188c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x791854 | 0x791868 | 0 | 2 |
| 1 | 0x791868 | 0x791868 | 1 | 1 |
| 2 | 0x79186c | 0x79188c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x791854\n0x79188f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x791854 | 0x79188f | 15 |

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
| `0x8851b8` | — | — | INDIRECTION | No | Yes |
| `0x904d40` | — | — | DATA | No | Yes |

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

