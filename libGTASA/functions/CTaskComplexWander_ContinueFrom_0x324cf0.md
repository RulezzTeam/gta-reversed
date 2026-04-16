# Function: `ContinueFrom`

> **Qualified Name:** `CTaskComplexWander::ContinueFrom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324cf0` |
| **Signature** | `void ContinueFrom(CTaskComplexWander * this, CTaskComplexWander * taskWander)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324cf0` .. `0x324cff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324cf0
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: void ContinueFrom(CTaskComplexWander * this, CTaskComplexWander * taskWander)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ContinueFrom @ 0x736c88 | CTaskComplexWander
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 */

void __thiscall
CTaskComplexWander::ContinueFrom(CTaskComplexWander *this,CTaskComplexWander *taskWander)

{
  ContinueFrom(this,taskWander);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324cfc` | **CALL** | `` | `(ram, 0x736c88, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x324cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| taskWander | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWander * | 1 |
| taskWander | CTaskComplexWander * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324cf0 | — |
| stmt_0 | StmtNode | call | 0x324cfc | 0 |
| expr_1 | ExprNode | None (ram, 0x736c88, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324cfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324cfc | (ram, 0x736c88, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x736c88, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x324cfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324cf0\n0x324cfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324cf0 | 0x324cfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324cf0\n0x324cff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324cf0 | 0x324cff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWander * |
| parameter | taskWander | CTaskComplexWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x736c88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ContinueFrom["ContinueFrom"]
    SetDefaultTaskWanderDir_caller["SetDefaultTaskWanderDir"]
    SetDefaultTaskWanderDir_caller --> ContinueFrom
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ContinueFrom
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> ContinueFrom
    ContinueFrom_callee["ContinueFrom"]
    ContinueFrom -->|"call"| ContinueFrom_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDefaultTaskWanderDir` | `CTaskComplexSmartFleePoint` | `0x7261f0` |
| `ControlSubTask` | `CTaskComplexSmartFleePoint` | `0x726520` |
| `CreateSubTask` | `CTaskComplexSmartFleePoint` | `0x72627c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ContinueFrom` | `CTaskComplexWander` | `0x736c88` | `0x324cfc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x726378` | CTaskComplexSmartFleePoint::CreateSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726728` | CTaskComplexSmartFleePoint::ControlSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726234` | CTaskComplexSmartFleePoint::SetDefaultTaskWanderDir | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskComplexWander::ContinueFrom | CTaskComplexWander | DATA | Yes | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
