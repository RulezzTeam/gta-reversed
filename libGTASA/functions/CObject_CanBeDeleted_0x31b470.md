# Function: `CanBeDeleted`

> **Qualified Name:** `CObject::CanBeDeleted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b470` |
| **Signature** | `Bool8 CanBeDeleted(CObject * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b470` .. `0x31b47f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b470
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: Bool8 CanBeDeleted(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanBeDeleted @ 0x63c750 | CObject
 * TYPE: CObject * | CObject
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

Bool8 __thiscall CObject::CanBeDeleted(CObject *this)

{
  Bool8 BVar1;
  
  BVar1 = CanBeDeleted(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b47c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x63c750, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31b47c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b470 | — |
| stmt_0 | StmtNode | call | 0x31b47c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x63c750, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b47c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b47c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b47c | (register, 0x4000, 1) = (ram, 0x63c750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x63c750, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b47c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31b47c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b470\n0x31b47c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b470 | 0x31b47c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b470\n0x31b47f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b470 | 0x31b47f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63c750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanBeDeleted["CanBeDeleted"]
    ClearSpaceForRoadBlockObject_caller["ClearSpaceForRoadBlockObject"]
    ClearSpaceForRoadBlockObject_caller --> CanBeDeleted
    ManageObject_caller["ManageObject"]
    ManageObject_caller --> CanBeDeleted
    RequestSpecialModel_caller["RequestSpecialModel"]
    RequestSpecialModel_caller --> CanBeDeleted
    CanBeDeleted_callee["CanBeDeleted"]
    CanBeDeleted -->|"call"| CanBeDeleted_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearSpaceForRoadBlockObject` | `CRoadBlocks` | `0x4ef280` |
| `ManageObject` | `CPopulation` | `0x6cd398` |
| `RequestSpecialModel` | `CStreaming` | `0x499154` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanBeDeleted` | `CObject` | `0x63c750` | `0x31b47c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4992f4` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef368` | CRoadBlocks::ClearSpaceForRoadBlockObject | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd3ac` | CPopulation::ManageObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CObject::CanBeDeleted | CObject | DATA | Yes | Yes |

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
