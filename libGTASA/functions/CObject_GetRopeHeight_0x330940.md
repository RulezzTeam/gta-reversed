# Function: `GetRopeHeight`

> **Qualified Name:** `CObject::GetRopeHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330940` |
| **Signature** | `float GetRopeHeight(CObject * this)` |
| **Return Type** | `float` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330940` .. `0x33094f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330940
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: float GetRopeHeight(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRopeHeight @ 0x63f1a4 | CObject
 * TYPE: CObject * | CObject
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

float __thiscall CObject::GetRopeHeight(CObject *this)

{
  float fVar1;
  
  fVar1 = GetRopeHeight(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33094c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x63f1a4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33094c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330940 | — |
| stmt_0 | StmtNode | call | 0x33094c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x63f1a4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33094c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33094c | (register, 0x5000, 4) = (ram, 0x63f1a4, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x63f1a4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33094c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330940\n0x33094c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330940 | 0x33094c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330940\n0x33094f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330940 | 0x33094f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63f1a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetRopeHeight["GetRopeHeight"]
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> GetRopeHeight
    GetRopeHeight_callee["GetRopeHeight"]
    GetRopeHeight -->|"call"| GetRopeHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRopeHeight` | `CObject` | `0x63f1a4` | `0x33094c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fd938` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CObject::GetRopeHeight | CObject | DATA | Yes | Yes |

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
