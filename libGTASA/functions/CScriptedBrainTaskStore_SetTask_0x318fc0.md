# Function: `SetTask`

> **Qualified Name:** `CScriptedBrainTaskStore::SetTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x318fc0` |
| **Signature** | `CTask * SetTask(CPed * pPed, CTask * pTask)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CScriptedBrainTaskStore` |
| **Class** | `CScriptedBrainTaskStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x318fc0` .. `0x318fcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x318fc0
 * Qualified namespace: CScriptedBrainTaskStore
 * Class / struct (namespace): CScriptedBrainTaskStore
 * Signature: CTask * SetTask(CPed * pPed, CTask * pTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTask @ 0x6f94a0 | CScriptedBrainTaskStore
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTask * CScriptedBrainTaskStore::SetTask(CPed *pPed,CTask *pTask)

{
  CTask *pCVar1;
  
  pCVar1 = SetTask(pPed,pTask);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x318fcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6f94a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x318fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pTask | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pTask | CTask * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPed | CPed * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x318fc0 | — |
| stmt_0 | StmtNode | call | 0x318fcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6f94a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x318fcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x318fcc | (register, 0x4000, 8) = (ram, 0x6f94a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6f94a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x318fcc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318fc0\n0x318fcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x318fc0 | 0x318fcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318fc0\n0x318fcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x318fc0 | 0x318fcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pTask | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f94a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetTask["SetTask"]
    ShutdownThisScript_caller["ShutdownThisScript"]
    ShutdownThisScript_caller --> SetTask
    GivePedScriptedTask_caller["GivePedScriptedTask"]
    GivePedScriptedTask_caller --> SetTask
    SetTask_callee["SetTask"]
    SetTask -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutdownThisScript` | `CRunningScript` | `0x4f3734` |
| `GivePedScriptedTask` | `CRunningScript` | `0x4f41b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTask` | `CScriptedBrainTaskStore` | `0x6f94a0` | `0x318fcc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f4304` | CRunningScript::GivePedScriptedTask | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f383c` | CRunningScript::ShutdownThisScript | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CScriptedBrainTaskStore::SetTask | CScriptedBrainTaskStore | DATA | Yes | Yes |

## Class Context: `CScriptedBrainTaskStore`

```mermaid
classDiagram
    class CScriptedBrainTaskStore {
        undefined ?
        SetTask()
        GetTask()
        Clear()
        SetTask()
        GetTask()
    }
    note "No inheritance relations found"
```

