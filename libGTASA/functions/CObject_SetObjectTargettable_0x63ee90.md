# Function: `SetObjectTargettable`

> **Qualified Name:** `CObject::SetObjectTargettable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63ee90` |
| **Signature** | `void SetObjectTargettable(CObject * this, Bool8 bTargettable)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x63ee90` .. `0x63eea3` |

## Function Metadata

**Comment:**

Object.cpp:2403
DWARF DIE: bac799
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetObjectTargettable(CObject * this, Bool8 bTargettable)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63ee90
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void SetObjectTargettable(CObject * this, Bool8 bTargettable)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2403
   DWARF DIE: bac799
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetObjectTargettable(CObject * this, Bool8 bTargettable) */

void __thiscall CObject::SetObjectTargettable(CObject *this,Bool8 bTargettable)

{
  this->m_nObjectFlags =
       (CObjectFlags)
       ((uint)this->m_nObjectFlags & 0xfffffc00 |
       (uint)this->m_nObjectFlags & 0x1ff | (bTargettable & 1) << 9);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63ee90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x63ee90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63ee94` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise AND |
| 3 | `0x63ee94` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x63ee98` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x9, 4)` | Left bit shift |
| 5 | `0x63ee98` | **INT_AND** | `(unique, 0x28600, 4)` | `(unique, 0x10000024, 4), (const, 0xfffffc00, 4)` | Bitwise AND |
| 6 | `0x63ee98` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000004, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 7 | `0x63ee98` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 8 | `0x63ee98` | **INT_AND** | `(unique, 0x10000004, 4)` | `(unique, 0x10000028, 4), (const, 0x1ff, 4)` | Bitwise AND |
| 9 | `0x63ee98` | **CAST** | `(unique, 0x10000024, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 10 | `0x63ee98` | **CAST** | `(unique, 0x10000028, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 11 | `0x63ee9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000002c, 4)` | Store value to memory address |
| 12 | `0x63ee9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x63ee9c` | **CAST** | `(unique, 0x1000002c, 4)` | `(unique, 0x28800, 4)` | Type cast without changing bit representation |
| 14 | `0x63eea0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bTargettable | (register, 0x4008, 1) | ? | — | 28 | 28 | 0 |
| this | (register, 0x4000, 8) | ? | — | 40 | 41 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bTargettable | typedef Bool8 uchar | 1 |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63ee90 | — |
| stmt_0 | StmtNode | load | 0x63ee90 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63ee90 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63ee94 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x63ee94 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x63ee98 | 4 |
| expr_9 | ExprNode | (unique, 0x28200, 4) (unique, 0x24300, 4), (const, 0x9, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x63ee98 | 5 |
| expr_11 | ExprNode | (unique, 0x28600, 4) (unique, 0x10000024, 4), (const, 0xfffffc00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x63ee98 | 6 |
| expr_13 | ExprNode | (unique, 0x28700, 4) (unique, 0x10000004, 4), (unique, 0x28200, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x63ee98 | 7 |
| expr_15 | ExprNode | (unique, 0x28800, 4) (unique, 0x28600, 4), (unique, 0x28700, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63ee98 | 8 |
| expr_17 | ExprNode | (unique, 0x10000004, 4) (unique, 0x10000028, 4), (const, 0x1ff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63ee98 | 9 |
| expr_19 | ExprNode | (unique, 0x10000024, 4) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63ee98 | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 4) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x63ee9c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000002c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x63ee9c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63ee9c | 13 |
| expr_27 | ExprNode | (unique, 0x1000002c, 4) (unique, 0x28800, 4) | — | — |
| stmt_28 | StmtNode | return | 0x63eea0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63ee90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x63ee90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 2 | 0x63ee94 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 3 | 0x63ee94 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 4 | 0x63ee98 | (unique, 0x28200, 4) = int_left((unique, 0x24300, 4), (const, 0x9, 4)) | (unique, 0x28200, 4) | (unique, 0x24300, 4), (const, 0x9, 4) | inferred |
| 5 | 0x63ee98 | (unique, 0x28600, 4) = int_and((unique, 0x10000024, 4), (const, 0xfffffc00, 4)) | (unique, 0x28600, 4) | (unique, 0x10000024, 4), (const, 0xfffffc00, 4) | inferred |
| 6 | 0x63ee98 | (unique, 0x28700, 4) = int_or((unique, 0x10000004, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x10000004, 4), (unique, 0x28200, 4) | inferred |
| 7 | 0x63ee98 | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 8 | 0x63ee98 | (unique, 0x10000004, 4) = int_and((unique, 0x10000028, 4), (const, 0x1ff, 4)) | (unique, 0x10000004, 4) | (unique, 0x10000028, 4), (const, 0x1ff, 4) | inferred |
| 9 | 0x63ee98 | (unique, 0x10000024, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000024, 4) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x63ee98 | (unique, 0x10000028, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000028, 4) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x63ee9c | *((unique, 0xc000, 8)) = (unique, 0x1000002c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000002c, 4) | exact |
| 12 | 0x63ee9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 13 | 0x63ee9c | (unique, 0x1000002c, 4) = cast((unique, 0x28800, 4)) | (unique, 0x1000002c, 4) | (unique, 0x28800, 4) | inferred |
| 14 | 0x63eea0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63ee90\n0x63eea0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63ee90 | 0x63eea0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63ee90\n0x63eea3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63ee90 | 0x63eea3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bTargettable | typedef Bool8 uchar |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetObjectTargettable["SetObjectTargettable"]
    SetObjectTargettable_caller["SetObjectTargettable"]
    SetObjectTargettable_caller --> SetObjectTargettable
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetObjectTargettable` | `CObject` | `0x32b870` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ce8` | — | — | DATA | No | Yes |
| `0x32b87c` | CObject::SetObjectTargettable | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ae18` | — | — | INDIRECTION | No | Yes |
| `0x8da348` | — | — | DATA | No | Yes |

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
