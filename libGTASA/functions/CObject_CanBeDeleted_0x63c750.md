# Function: `CanBeDeleted`

> **Qualified Name:** `CObject::CanBeDeleted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c750` |
| **Signature** | `Bool8 CanBeDeleted(CObject * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x63c750` .. `0x63c77b` |

## Function Metadata

**Comment:**

Object.cpp:535
DWARF DIE: ba6137
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 CanBeDeleted(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63c750
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: Bool8 CanBeDeleted(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CObject * | CObject
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:535
   DWARF DIE: ba6137
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 CanBeDeleted(CObject * this) */

Bool8 __thiscall CObject::CanBeDeleted(CObject *this)

{
  uint uVar1;
  
  uVar1 = this->ObjectCreatedBy - 2;
  if (uVar1 < 5) {
    return (Bool8)(0x100L >> (((ulong)(uVar1 & 0xff) & 7) << 3));
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63c750` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x63c750` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63c754` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 3 | `0x63c754` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x63c75c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 5 | `0x63c75c` | **CBRANCH** | `` | `(ram, 0x63c774, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x63c760` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 7 | `0x63c760` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x63c76c` | **INT_LEFT** | `(unique, 0x50700, 8)` | `(unique, 0x10000010, 8), (const, 0x3, 8)` | Left bit shift |
| 9 | `0x63c76c` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(const, 0x100, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 10 | `0x63c76c` | **INT_AND** | `(unique, 0x10000010, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 11 | `0x63c770` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x63c770` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x63c778` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x63c778` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 42 | 42 | 0 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 3 | 18 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63c750 | — |
| block_1 | BlockNode | B1 | 0x63c774 | — |
| block_2 | BlockNode | B2 | 0x63c760 | — |
| stmt_0 | StmtNode | load | 0x63c750 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63c750 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63c754 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x63c754 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x63c75c | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x63c75c | 5 |
| expr_11 | ExprNode | None (ram, 0x63c774, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x63c760 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x63c760 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63c76c | 8 |
| expr_17 | ExprNode | (unique, 0x50700, 8) (unique, 0x10000010, 8), (const, 0x3, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63c76c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x100, 8), (unique, 0x50700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63c76c | 10 |
| expr_21 | ExprNode | (unique, 0x10000010, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_22 | StmtNode | return | 0x63c770 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x63c770 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | return | 0x63c778 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x63c778 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63c750 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x63c750 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 2 | 0x63c754 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 3 | 0x63c754 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x63c75c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 5 | 0x63c75c | if ((unique, 0x1d00, 1)) goto (ram, 0x63c774, 1) |  | (ram, 0x63c774, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x63c760 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xff, 4) | inferred |
| 7 | 0x63c760 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 8 | 0x63c76c | (unique, 0x50700, 8) = int_left((unique, 0x10000010, 8), (const, 0x3, 8)) | (unique, 0x50700, 8) | (unique, 0x10000010, 8), (const, 0x3, 8) | inferred |
| 9 | 0x63c76c | (register, 0x4000, 8) = int_right((const, 0x100, 8), (unique, 0x50700, 8)) | (register, 0x4000, 8) | (const, 0x100, 8), (unique, 0x50700, 8) | inferred |
| 10 | 0x63c76c | (unique, 0x10000010, 8) = int_and((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0x10000010, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 11 | 0x63c770 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x63c770 | (register, 0x4000, 1) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x63c778 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x63c778 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x63c750\n0x63c75c"]
    BB1["Block 1\n0x63c774\n0x63c778"]
    BB2["Block 2\n0x63c760\n0x63c770"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c750 | 0x63c75c | 0 | 2 |
| 1 | 0x63c774 | 0x63c778 | 1 | 0 |
| 2 | 0x63c760 | 0x63c770 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x63c750\n0x63c75f"]
    BB1["Block 1\n0x63c760\n0x63c773"]
    BB2["Block 2\n0x63c774\n0x63c77b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63c750 | 0x63c75f | 4 |
| 1 | 0x63c760 | 0x63c773 | 5 |
| 2 | 0x63c774 | 0x63c77b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanBeDeleted["CanBeDeleted"]
    CanBeDeleted_caller["CanBeDeleted"]
    CanBeDeleted_caller --> CanBeDeleted
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanBeDeleted` | `CObject` | `0x31b470` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eae8` | — | — | DATA | No | Yes |
| `0x31b47c` | CObject::CanBeDeleted | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ad80` | — | — | INDIRECTION | No | Yes |
| `0x8da080` | — | — | DATA | No | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
