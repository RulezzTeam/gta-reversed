# Function: `IsInUse`

> **Qualified Name:** `CTrainDoor::IsInUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7918a8` |
| **Signature** | `bool IsInUse(CTrainDoor * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrainDoor` |
| **Class** | `CTrainDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7918a8` .. `0x7918cf` |

## Function Metadata

**Comment:**

door.cpp:410
DWARF DIE: 112c6ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsInUse(CTrainDoor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7918a8
 * Qualified namespace: CTrainDoor
 * Class / struct (namespace): CTrainDoor
 * Signature: bool IsInUse(CTrainDoor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTrainDoor * | CTrainDoor
 * TYPE: float | float
 */

/* door.cpp:410
   DWARF DIE: 112c6ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsInUse(CTrainDoor * this) */

bool __thiscall CTrainDoor::IsInUse(CTrainDoor *this)

{
  float fVar1;
  
  fVar1 = this->m_fPrevTrans;
  this->m_fPrevTrans = this->m_fTrans;
  return 0.002 < ABS(fVar1 - this->m_fTrans);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7918a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x7918a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x7918a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7918a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7918b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 5 | `0x7918b8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 6 | `0x7918c0` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3b03126f, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 7 | `0x7918c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 8 | `0x7918c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7918cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x7918cc` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 70 | 72 | 2 |
| fVar1 | (register, 0x5020, 4) | ? | — | 7 | 19 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrainDoor * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7918a8 | — |
| stmt_0 | StmtNode | load | 0x7918a8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7918a8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7918a8 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7918a8 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7918b4 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7918b8 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7918c0 | 6 |
| expr_13 | ExprNode | (unique, 0x5a00, 1) (const, 0x3b03126f, 4), (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | store | 0x7918c4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7918c4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | return | 0x7918cc | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7918cc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (unique, 0x5a00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7918a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x7918a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x7918a8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 3 | 0x7918a8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x7918b4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x7918b8 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 6 | 0x7918c0 | (unique, 0x5a00, 1) = float_less((const, 0x3b03126f, 4), (register, 0x5020, 4)) | (unique, 0x5a00, 1) | (const, 0x3b03126f, 4), (register, 0x5020, 4) | inferred |
| 7 | 0x7918c4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 8 | 0x7918c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x7918cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x7918cc | (register, 0x4000, 1) = copy((unique, 0x5a00, 1)) | (register, 0x4000, 1) | (unique, 0x5a00, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7918a8\n0x7918cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7918a8 | 0x7918cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7918a8\n0x7918cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7918a8 | 0x7918cf | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrainDoor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8851c8` | — | — | INDIRECTION | No | Yes |
| `0x904d70` | — | — | DATA | No | Yes |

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

