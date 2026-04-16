# Function: `GetTask`

> **Qualified Name:** `CScriptedBrainTaskStore::GetTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328490` |
| **Signature** | `CTask * GetTask(CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CScriptedBrainTaskStore` |
| **Class** | `CScriptedBrainTaskStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328490` .. `0x32849f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328490
 * Qualified namespace: CScriptedBrainTaskStore
 * Class / struct (namespace): CScriptedBrainTaskStore
 * Signature: CTask * GetTask(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTask @ 0x6f955c | CScriptedBrainTaskStore
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTask * CScriptedBrainTaskStore::GetTask(CPed *pPed)

{
  CTask *pCVar1;
  
  pCVar1 = GetTask(pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32849c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6f955c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32849c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| pPed | CPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328490 | — |
| stmt_0 | StmtNode | call | 0x32849c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6f955c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32849c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32849c | (register, 0x4000, 8) = (ram, 0x6f955c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6f955c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32849c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328490\n0x32849c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328490 | 0x32849c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328490\n0x32849f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328490 | 0x32849f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f955c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTask["GetTask"]
    Process_caller["Process"]
    Process_caller --> GetTask
    GetTask_callee["GetTask"]
    GetTask -->|"call"| GetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedScriptedTaskRecord` | `0x6c0080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTask` | `CScriptedBrainTaskStore` | `0x6f955c` | `0x32849c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0194` | CPedScriptedTaskRecord::Process | CPedScriptedTaskRecord | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CScriptedBrainTaskStore::GetTask | CScriptedBrainTaskStore | DATA | Yes | Yes |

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

