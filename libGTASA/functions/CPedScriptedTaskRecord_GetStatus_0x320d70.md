# Function: `GetStatus`

> **Qualified Name:** `CPedScriptedTaskRecord::GetStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320d70` |
| **Signature** | `int GetStatus(CPed * pPed)` |
| **Return Type** | `int` |
| **Namespace** | `CPedScriptedTaskRecord` |
| **Class** | `CPedScriptedTaskRecord` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320d70` .. `0x320d7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320d70
 * Qualified namespace: CPedScriptedTaskRecord
 * Class / struct (namespace): CPedScriptedTaskRecord
 * Signature: int GetStatus(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStatus @ 0x6c0254 | CPedScriptedTaskRecord
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int CPedScriptedTaskRecord::GetStatus(CPed *pPed)

{
  int iVar1;
  
  iVar1 = GetStatus(pPed);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320d7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6c0254, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x320d7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x320d7c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320d70 | — |
| stmt_0 | StmtNode | call | 0x320d7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6c0254, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320d7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x320d7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320d7c | (register, 0x4000, 4) = (ram, 0x6c0254, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x6c0254, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x320d7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x320d7c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d70\n0x320d7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320d70 | 0x320d7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d70\n0x320d7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320d70 | 0x320d7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c0254, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetStatus["GetStatus"]
    IsScanPermitted_caller["IsScanPermitted"]
    IsScanPermitted_caller --> GetStatus
    GetStatus_callee["GetStatus"]
    GetStatus -->|"call"| GetStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsScanPermitted` | `CPedAcquaintanceScanner` | `0x6b7ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStatus` | `CPedScriptedTaskRecord` | `0x6c0254` | `0x320d7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b7fa0` | CPedAcquaintanceScanner::IsScanPermitted | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPedScriptedTaskRecord::GetStatus | CPedScriptedTaskRecord | DATA | Yes | Yes |

## Class Context: `CPedScriptedTaskRecord`

```mermaid
classDiagram
    class CPedScriptedTaskRecord {
        undefined ?
        GetVacantSlot()
        GetStatus()
        Process()
        GetStatus()
        GetRecordAssociatedWithEvent()
    }
    note "No inheritance relations found"
```

