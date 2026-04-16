# Function: `CreateRwObject`

> **Qualified Name:** `CObject::CreateRwObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c74c` |
| **Signature** | `void CreateRwObject(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x63c74c` .. `0x63c74f` |

## Function Metadata

**Comment:**

Object.cpp:502
DWARF DIE: ba6110
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CreateRwObject(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63c74c
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void CreateRwObject(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateRwObject @ 0x5cb298 | CEntity
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:502
   DWARF DIE: ba6110
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CreateRwObject(CObject * this) */

void __thiscall CObject::CreateRwObject(CObject *this)

{
  CEntity::CreateRwObject((CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326e5c` | **CALL** | `` | `(ram, 0x5cb298, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x326e5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x326e5c` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326e50 | — |
| stmt_0 | StmtNode | call | 0x326e5c | 0 |
| expr_1 | ExprNode | None (ram, 0x5cb298, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326e5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x326e5c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326e5c | (ram, 0x5cb298, 8)((unique, 0x10000009, 8)) |  | (ram, 0x5cb298, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x326e5c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x326e5c | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326e50\n0x63c74c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326e50 | 0x63c74c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63c74c\n0x63c74f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63c74c | 0x63c74f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cb298, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateRwObject["CreateRwObject"]
    CreateRwObject_callee["CreateRwObject"]
    CreateRwObject -->|"call"| CreateRwObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateRwObject` | `CEntity` | `0x5cb298` | `0x326e5c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ad78` | — | — | INDIRECTION | No | Yes |
| `0x8da068` | — | — | DATA | No | Yes |
| `0x930320` | — | — | DATA | No | Yes |
| `0x9303f0` | — | — | DATA | No | Yes |
| `0x9304c0` | — | — | DATA | No | Yes |
| `0x930f50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x326e50` | CEntity::CreateRwObject | CObject::CreateRwObject | CObject | UNCONDITIONAL_JUMP | No | Yes |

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
