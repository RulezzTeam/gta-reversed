# Function: `CTaskComplexPolicePursuit`

> **Qualified Name:** `CTaskComplexPolicePursuit::CTaskComplexPolicePursuit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329140` |
| **Signature** | `void CTaskComplexPolicePursuit(CTaskComplexPolicePursuit * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPolicePursuit` |
| **Class** | `CTaskComplexPolicePursuit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329140` .. `0x32914f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329140
 * Qualified namespace: CTaskComplexPolicePursuit
 * Class / struct (namespace): CTaskComplexPolicePursuit
 * Signature: void CTaskComplexPolicePursuit(CTaskComplexPolicePursuit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexPolicePursuit @ 0x759dfc | CTaskComplexPolicePursuit
 * TYPE: CTaskComplexPolicePursuit * | CTaskComplexPolicePursuit
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexPolicePursuit::CTaskComplexPolicePursuit(CTaskComplexPolicePursuit *this)

{
  CTaskComplexPolicePursuit(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32914c` | **CALL** | `` | `(ram, 0x759dfc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32914c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexPolicePursuit * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329140 | — |
| stmt_0 | StmtNode | call | 0x32914c | 0 |
| expr_1 | ExprNode | None (ram, 0x759dfc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32914c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32914c | (ram, 0x759dfc, 8)((register, 0x4000, 8)) |  | (ram, 0x759dfc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32914c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329140\n0x32914c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329140 | 0x32914c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329140\n0x32914f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329140 | 0x32914f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPolicePursuit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x759dfc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexPolicePursuit["CTaskComplexPolicePursuit"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexPolicePursuit
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexPolicePursuit
    ComputePlayerWantedLevelResponse_caller["ComputePlayerWantedLevelResponse"]
    ComputePlayerWantedLevelResponse_caller --> CTaskComplexPolicePursuit
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskComplexPolicePursuit
    CTaskComplexPolicePursuit_callee["CTaskComplexPolicePursuit"]
    CTaskComplexPolicePursuit -->|"call"| CTaskComplexPolicePursuit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexWanderCop` | `0x73a240` |
| `ControlSubTask` | `CTaskComplexWanderCop` | `0x73a4d8` |
| `ComputePlayerWantedLevelResponse` | `CEventHandler` | `0x558884` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexPolicePursuit` | `CTaskComplexPolicePursuit` | `0x759dfc` | `0x32914c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5588a0` | CEventHandler::ComputePlayerWantedLevelResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a2f4` | CTaskComplexWanderCop::CreateFirstSubTask | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a5fc` | CTaskComplexWanderCop::ControlSubTask | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551668` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplexPolicePursuit::CTaskComplexPolicePursuit | CTaskComplexPolicePursuit | DATA | Yes | Yes |

## Class Context: `CTaskComplexPolicePursuit`

```mermaid
classDiagram
    class CTaskComplexPolicePursuit {
        CTaskComplex super_CTaskComplex
        uint8:1 m_bRoadBlockCop
        uint8:1 m_bPlayerInCullZone
        uint8:1 m_bCouldJoinPursuit
        CPed * m_pCopPed
        CTaskComplexPolicePursuit()
        CTaskComplexPolicePursuit()
        virtual ~CTaskComplexPolicePursuit()
        ClearPursuit()
        virtual ~CTaskComplexPolicePursuit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ae50`
