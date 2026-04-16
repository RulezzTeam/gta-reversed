# Function: `CObject`

> **Qualified Name:** `CObject::CObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b828` |
| **Signature** | `void CObject(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x63b828` .. `0x63b867` |

## Function Metadata

**Comment:**

Object.cpp:87
DWARF DIE: ba24be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CObject(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63b828
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void CObject(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPhysical @ 0x32c1c0 | CPhysical
 * CALLEE: Init @ 0x63b868 | CObject
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:87
   DWARF DIE: ba24be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CObject(CObject * this) */

void __thiscall CObject::CObject(CObject *this)

{
  CPhysical::CPhysical(&this->super_CPhysical);
  this->m_pRelatedDummy = (CDummyObject *)0x0;
  (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CObject_009303b0;
  Init(this);
  this->ObjectCreatedBy = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63b838` | **CALL** | `` | `(ram, 0x32c1c0, 8), (unique, 0x1000004a, 8)` | Direct function call |
| 1 | `0x63b838` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x63b848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x63b848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63b850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x10000052, 8)` | Store value to memory address |
| 5 | `0x63b850` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9303b0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63b850` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63b850` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63b850` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63b850` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63b850` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 11 | `0x63b854` | **CALL** | `` | `(ram, 0x63b868, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x63b858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x63b858` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x63b864` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 36 | 84 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63b828 | — |
| stmt_0 | StmtNode | call | 0x63b838 | 0 |
| expr_1 | ExprNode | None (ram, 0x32c1c0, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63b838 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x63b848 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63b848 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x63b850 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x10000052, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63b850 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9303b0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63b850 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63b850 | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63b850 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63b850 | 9 |
| expr_19 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63b850 | 10 |
| expr_21 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000012, 8) | — | — |
| stmt_22 | StmtNode | call | 0x63b854 | 11 |
| expr_23 | ExprNode | None (ram, 0x63b868, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x63b858 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x63b858 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x63b864 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63b838 | (ram, 0x32c1c0, 8)((unique, 0x1000004a, 8)) |  | (ram, 0x32c1c0, 8), (unique, 0x1000004a, 8) | inferred |
| 1 | 0x63b838 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x63b848 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x63b848 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 4 | 0x63b850 | *((unique, 0x10000042, 8)) = (unique, 0x10000052, 8) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x10000052, 8) | exact |
| 5 | 0x63b850 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9303b0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9303b0, 8) | inferred |
| 6 | 0x63b850 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x63b850 | (unique, 0x10000032, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63b850 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 9 | 0x63b850 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x63b850 | (unique, 0x10000052, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000012, 8) | inferred |
| 11 | 0x63b854 | (ram, 0x63b868, 8)((register, 0x4000, 8)) |  | (ram, 0x63b868, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x63b858 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 13 | 0x63b858 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 14 | 0x63b864 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63b828\n0x63b864"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b828 | 0x63b864 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63b828\n0x63b867"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63b828 | 0x63b867 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c1c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| call_arg | callee: (ram, 0x63b868, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CObject["CObject"]
    CObject_caller["CObject"]
    CObject_caller --> CObject
    CObject_caller["CObject"]
    CObject_caller --> CObject
    CPhysical_callee["CPhysical"]
    CObject -->|"call"| CPhysical_callee
    Init_callee["Init"]
    CObject -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CObject` | `CObject` | `0x322180` |
| `CObject` | `CObject` | `0x31d3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPhysical` | `CPhysical` | `0x32c1c0` | `0x63b838` | No | Yes | CPhysical |
| `Init` | `CObject` | `0x63b868` | `0x63b854` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa80` | — | — | DATA | No | Yes |
| `0x942170` | — | — | DATA | No | Yes |
| `0x31d3ac` | CObject::CObject | CObject | COMPUTED_CALL | Yes | Yes |
| `0x32218c` | CObject::CObject | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ad08` | — | — | INDIRECTION | No | Yes |
| `0x8d9e90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CObject::CObject | CObject | WRITE | Yes | Yes |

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
