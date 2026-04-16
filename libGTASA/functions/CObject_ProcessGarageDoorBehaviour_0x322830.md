# Function: `ProcessGarageDoorBehaviour`

> **Qualified Name:** `CObject::ProcessGarageDoorBehaviour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322830` |
| **Signature** | `void ProcessGarageDoorBehaviour(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322830` .. `0x32283f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322830
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void ProcessGarageDoorBehaviour(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessGarageDoorBehaviour @ 0x4da994 | CObject
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CObject::ProcessGarageDoorBehaviour(CObject *this)

{
  ProcessGarageDoorBehaviour(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32283c` | **CALL** | `` | `(ram, 0x4da994, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32283c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322830 | — |
| stmt_0 | StmtNode | call | 0x32283c | 0 |
| expr_1 | ExprNode | None (ram, 0x4da994, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32283c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32283c | (ram, 0x4da994, 8)((register, 0x4000, 8)) |  | (ram, 0x4da994, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32283c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322830\n0x32283c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322830 | 0x32283c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322830\n0x32283f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322830 | 0x32283f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4da994, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessGarageDoorBehaviour["ProcessGarageDoorBehaviour"]
    ProcessControlLogic_caller["ProcessControlLogic"]
    ProcessControlLogic_caller --> ProcessGarageDoorBehaviour
    ProcessGarageDoorBehaviour_callee["ProcessGarageDoorBehaviour"]
    ProcessGarageDoorBehaviour -->|"call"| ProcessGarageDoorBehaviour_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControlLogic` | `CObject` | `0x63d434` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessGarageDoorBehaviour` | `CObject` | `0x4da994` | `0x32283c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63d624` | CObject::ProcessControlLogic | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CObject::ProcessGarageDoorBehaviour | CObject | DATA | Yes | Yes |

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
