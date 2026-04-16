# Function: `CanThrowEntity`

> **Qualified Name:** `CTaskSimpleHoldEntity::CanThrowEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75f9c0` |
| **Signature** | `bool CanThrowEntity(CTaskSimpleHoldEntity * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x75f9c0` .. `0x75f9ef` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1150
DWARF DIE: 1066649
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanThrowEntity(CTaskSimpleHoldEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75f9c0
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: bool CanThrowEntity(CTaskSimpleHoldEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 */

/* TaskSecondary.cpp:1150
   DWARF DIE: 1066649
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanThrowEntity(CTaskSimpleHoldEntity * this) */

bool __thiscall CTaskSimpleHoldEntity::CanThrowEntity(CTaskSimpleHoldEntity *this)

{
  if (((this->m_pHoldEntity != (CEntity *)0x0) && (this->m_nOrientateFlags == '\x10')) &&
     (this->m_nBoneId == '\x06')) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75f9c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75f9c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75f9c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x75f9c4` | **CBRANCH** | `` | `(ram, 0x75f9e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x75f9c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x75f9c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75f9cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 7 | `0x75f9d0` | **CBRANCH** | `` | `(ram, 0x75f9e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x75f9d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x75f9d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75f9d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 11 | `0x75f9dc` | **CBRANCH** | `` | `(ram, 0x75f9e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x75f9e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x75f9e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x75f9ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x75f9ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 69 | 71 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleHoldEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75f9c0 | — |
| block_1 | BlockNode | B1 | 0x75f9c8 | — |
| block_2 | BlockNode | B2 | 0x75f9d4 | — |
| block_3 | BlockNode | B3 | 0x75f9e8 | — |
| block_4 | BlockNode | B4 | 0x75f9e0 | — |
| stmt_0 | StmtNode | load | 0x75f9c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75f9c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75f9c4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x75f9c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x75f9e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x75f9c8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75f9c8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75f9cc | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x75f9d0 | 7 |
| expr_15 | ExprNode | None (ram, 0x75f9e8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x75f9d4 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75f9d4 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75f9d8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x75f9dc | 11 |
| expr_23 | ExprNode | None (ram, 0x75f9e8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | return | 0x75f9e4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x75f9e4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | return | 0x75f9ec | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x75f9ec | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75f9c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75f9c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x75f9c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x75f9c4 | if ((unique, 0x31600, 1)) goto (ram, 0x75f9e8, 1) |  | (ram, 0x75f9e8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x75f9c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x75f9c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 6 | 0x75f9cc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 7 | 0x75f9d0 | if ((register, 0x108, 1)) goto (ram, 0x75f9e8, 1) |  | (ram, 0x75f9e8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x75f9d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x75f9d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x75f9d8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 11 | 0x75f9dc | if ((register, 0x108, 1)) goto (ram, 0x75f9e8, 1) |  | (ram, 0x75f9e8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x75f9e4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x75f9e4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x75f9ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x75f9ec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x75f9c0\n0x75f9c4"]
    BB1["Block 1\n0x75f9c8\n0x75f9d0"]
    BB2["Block 2\n0x75f9d4\n0x75f9dc"]
    BB3["Block 3\n0x75f9e8\n0x75f9ec"]
    BB4["Block 4\n0x75f9e0\n0x75f9e4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75f9c0 | 0x75f9c4 | 0 | 2 |
| 1 | 0x75f9c8 | 0x75f9d0 | 1 | 2 |
| 2 | 0x75f9d4 | 0x75f9dc | 1 | 2 |
| 3 | 0x75f9e8 | 0x75f9ec | 3 | 0 |
| 4 | 0x75f9e0 | 0x75f9e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x75f9c0\n0x75f9c7"]
    BB1["Block 1\n0x75f9c8\n0x75f9d3"]
    BB2["Block 2\n0x75f9d4\n0x75f9df"]
    BB3["Block 3\n0x75f9e0\n0x75f9e7"]
    BB4["Block 4\n0x75f9e8\n0x75f9ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75f9c0 | 0x75f9c7 | 2 |
| 1 | 0x75f9c8 | 0x75f9d3 | 3 |
| 2 | 0x75f9d4 | 0x75f9df | 3 |
| 3 | 0x75f9e0 | 0x75f9e7 | 2 |
| 4 | 0x75f9e8 | 0x75f9ef | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleHoldEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanThrowEntity["CanThrowEntity"]
    CanThrowEntity_caller["CanThrowEntity"]
    CanThrowEntity_caller --> CanThrowEntity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanThrowEntity` | `CTaskSimpleHoldEntity` | `0x319da0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93df80` | — | — | DATA | No | Yes |
| `0x319dac` | CTaskSimpleHoldEntity::CanThrowEntity | CTaskSimpleHoldEntity | COMPUTED_CALL | Yes | Yes |
| `0x883fa8` | — | — | INDIRECTION | No | Yes |
| `0x9000c0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`
