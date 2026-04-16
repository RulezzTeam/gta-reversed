# Function: `CanBeTargetted`

> **Qualified Name:** `CObject::CanBeTargetted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63eea4` |
| **Signature** | `Bool8 CanBeTargetted(CObject * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x63eea4` .. `0x63eeaf` |

## Function Metadata

**Comment:**

Object.cpp:2409
DWARF DIE: bac7cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 CanBeTargetted(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63eea4
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: Bool8 CanBeTargetted(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2409
   DWARF DIE: bac7cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 CanBeTargetted(CObject * this) */

Bool8 __thiscall CObject::CanBeTargetted(CObject *this)

{
  return (byte)((uint)this->m_nObjectFlags >> 9) & 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63eea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x63eea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63eea8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000012, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x63eea8` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000008, 1)` | Direct copy/assignment of a value |
| 4 | `0x63eea8` | **INT_AND** | `(unique, 0x10000008, 1)` | `(unique, 0x10000006, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x63eea8` | **CAST** | `(unique, 0x10000012, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 6 | `0x63eeac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x63eeac` | **SUBPIECE** | `(unique, 0x10000006, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63eea4 | — |
| stmt_0 | StmtNode | load | 0x63eea4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63eea4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63eea8 | 2 |
| expr_5 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000012, 4), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x63eea8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (unique, 0x10000008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x63eea8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 1) (unique, 0x10000006, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x63eea8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 4) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | return | 0x63eeac | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x63eeac | 7 |
| expr_15 | ExprNode | (unique, 0x10000006, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63eea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x63eea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 2 | 0x63eea8 | (unique, 0x81900, 4) = int_right((unique, 0x10000012, 4), (const, 0x9, 4)) | (unique, 0x81900, 4) | (unique, 0x10000012, 4), (const, 0x9, 4) | inferred |
| 3 | 0x63eea8 | (register, 0x4000, 1) = copy((unique, 0x10000008, 1)) | (register, 0x4000, 1) | (unique, 0x10000008, 1) | inferred |
| 4 | 0x63eea8 | (unique, 0x10000008, 1) = int_and((unique, 0x10000006, 1), (const, 0x1, 1)) | (unique, 0x10000008, 1) | (unique, 0x10000006, 1), (const, 0x1, 1) | inferred |
| 5 | 0x63eea8 | (unique, 0x10000012, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000012, 4) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x63eeac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x63eeac | (unique, 0x10000006, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000006, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63eea4\n0x63eeac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63eea4 | 0x63eeac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63eea4\n0x63eeaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63eea4 | 0x63eeaf | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanBeTargetted["CanBeTargetted"]
    CanBeTargetted_caller["CanBeTargetted"]
    CanBeTargetted_caller --> CanBeTargetted
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanBeTargetted` | `CObject` | `0x32a3a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946280` | — | — | DATA | No | Yes |
| `0x32a3ac` | CObject::CanBeTargetted | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ae20` | — | — | INDIRECTION | No | Yes |
| `0x8da360` | — | — | DATA | No | Yes |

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
