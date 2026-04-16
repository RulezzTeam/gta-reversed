# Function: `CTaskComplexSignalAtPed`

> **Qualified Name:** `CTaskComplexSignalAtPed::CTaskComplexSignalAtPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31aa90` |
| **Signature** | `void CTaskComplexSignalAtPed(CTaskComplexSignalAtPed * this, CPed * pPed, int32 initialPause, bool8 playAnimAtEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSignalAtPed` |
| **Class** | `CTaskComplexSignalAtPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31aa90` .. `0x31aa9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31aa90
 * Qualified namespace: CTaskComplexSignalAtPed
 * Class / struct (namespace): CTaskComplexSignalAtPed
 * Signature: void CTaskComplexSignalAtPed(CTaskComplexSignalAtPed * this, CPed * pPed, int32 initialPause, bool8 playAnimAtEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexSignalAtPed @ 0x72e098 | CTaskComplexSignalAtPed
 * TYPE: CTaskComplexSignalAtPed * | CTaskComplexSignalAtPed
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexSignalAtPed::CTaskComplexSignalAtPed
          (CTaskComplexSignalAtPed *this,CPed *pPed,int32 initialPause,bool8 playAnimAtEnd)

{
  CTaskComplexSignalAtPed(this,pPed,initialPause,playAnimAtEnd);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31aa9c` | **CALL** | `` | `(ram, 0x72e098, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31aa9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| playAnimAtEnd | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| initialPause | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSignalAtPed * | 1 |
| pPed | CPed * | 1 |
| playAnimAtEnd | typedef bool8 uchar | 1 |
| initialPause | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31aa90 | — |
| stmt_0 | StmtNode | call | 0x31aa9c | 0 |
| expr_1 | ExprNode | None (ram, 0x72e098, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31aa9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31aa9c | (ram, 0x72e098, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 1)) |  | (ram, 0x72e098, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31aa9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aa90\n0x31aa9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31aa90 | 0x31aa9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aa90\n0x31aa9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31aa90 | 0x31aa9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSignalAtPed * |
| parameter | pPed | CPed * |
| parameter | playAnimAtEnd | typedef bool8 uchar |
| parameter | initialPause | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72e098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexSignalAtPed["CTaskComplexSignalAtPed"]
    ComputeSignalAtPedResponse_caller["ComputeSignalAtPedResponse"]
    ComputeSignalAtPedResponse_caller --> CTaskComplexSignalAtPed
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSignalAtPed
    ComputeHandSignalResponse_caller["ComputeHandSignalResponse"]
    ComputeHandSignalResponse_caller --> CTaskComplexSignalAtPed
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSignalAtPed
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskComplexSignalAtPed
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> CTaskComplexSignalAtPed
    CTaskComplexSignalAtPed_callee["CTaskComplexSignalAtPed"]
    CTaskComplexSignalAtPed -->|"call"| CTaskComplexSignalAtPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeSignalAtPedResponse` | `CEventHandler` | `0x55874c` |
| `CreateSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e34b4` |
| `ComputeHandSignalResponse` | `CGroupEventHandler` | `0x6b1550` |
| `CreateSubTask` | `CTaskComplexInvestigateDeadPed` | `0x765390` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x72e098` | `0x31aa9c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x558778` | CEventHandler::ComputeSignalAtPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b15ac` | CGroupEventHandler::ComputeHandSignalResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e38a8` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765430` | CTaskComplexInvestigateDeadPed::CreateSubTask | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bb28` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5517b4` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskComplexSignalAtPed::CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | DATA | Yes | Yes |

## Class Context: `CTaskComplexSignalAtPed`

```mermaid
classDiagram
    class CTaskComplexSignalAtPed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        int32 m_initialPause
        bool8 m_playAnimAtEnd
        bool8 m_animsReferenced
        CTaskComplexSignalAtPed()
        ~CTaskComplexSignalAtPed()
        CTaskComplexSignalAtPed()
        virtual ~CTaskComplexSignalAtPed()
        virtual ~CTaskComplexSignalAtPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b18`
