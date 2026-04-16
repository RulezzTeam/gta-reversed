# Function: `SetRelatedDummy`

> **Qualified Name:** `CObject::SetRelatedDummy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c77c` |
| **Signature** | `void SetRelatedDummy(CObject * this, CDummyObject * pDummy)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x63c77c` .. `0x63c78f` |

## Function Metadata

**Comment:**

Object.cpp:574
DWARF DIE: ba615e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetRelatedDummy(CObject * this, CDummyObject * pDummy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63c77c
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void SetRelatedDummy(CObject * this, CDummyObject * pDummy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CObject * | CObject
 * TYPE: CDummyObject * | CDummyObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:574
   DWARF DIE: ba615e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetRelatedDummy(CObject * this, CDummyObject * pDummy) */

void __thiscall CObject::SetRelatedDummy(CObject *this,CDummyObject *pDummy)

{
  this->m_pRelatedDummy = pDummy;
  CEntity::RegisterReference((CEntity *)pDummy,(CEntity **)&this->m_pRelatedDummy);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63c77c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63c780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 2 | `0x63c780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63c78c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000019, 8), (unique, 0x10000021, 8)` | Direct function call |
| 4 | `0x63c78c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x63c78c` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x63c78c` | **CAST** | `(unique, 0x10000021, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 22 | 23 | 1 |
| pDummy | (register, 0x4008, 8) | ? | — | 8 | 24 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |
| pDummy | CDummyObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63c77c | — |
| stmt_0 | StmtNode | assignment | 0x63c77c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_2 | StmtNode | store | 0x63c780 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63c780 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x63c78c | 3 |
| expr_7 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000019, 8), (unique, 0x10000021, 8) | — | — |
| stmt_8 | StmtNode | return | 0x63c78c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63c78c | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63c78c | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (unique, 0x23700, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63c77c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 1 | 0x63c780 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 2 | 0x63c780 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 3 | 0x63c78c | (ram, 0x325aa0, 8)((unique, 0x10000019, 8), (unique, 0x10000021, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000019, 8), (unique, 0x10000021, 8) | inferred |
| 4 | 0x63c78c | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x63c78c | (unique, 0x10000019, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x63c78c | (unique, 0x10000021, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000021, 8) | (unique, 0x23700, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63c77c\n0x63c78c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c77c | 0x63c78c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63c77c\n0x63c78f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63c77c | 0x63c78f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |
| parameter | pDummy | CDummyObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRelatedDummy["SetRelatedDummy"]
    SetRelatedDummy_caller["SetRelatedDummy"]
    SetRelatedDummy_caller --> SetRelatedDummy
    RegisterReference_callee["RegisterReference"]
    SetRelatedDummy -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRelatedDummy` | `CObject` | `0x330d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x63c78c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949730` | — | — | DATA | No | Yes |
| `0x330d0c` | CObject::SetRelatedDummy | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ad88` | — | — | INDIRECTION | No | Yes |
| `0x8da098` | — | — | DATA | No | Yes |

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
