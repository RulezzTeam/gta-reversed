# Function: `EndTimer`

> **Qualified Name:** `CLoadMonitor::EndTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ce20` |
| **Signature** | `void EndTimer(CLoadMonitor * this, ELoadType type)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadMonitor` |
| **Class** | `CLoadMonitor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ce20` .. `0x31ce2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ce20
 * Qualified namespace: CLoadMonitor
 * Class / struct (namespace): CLoadMonitor
 * Signature: void EndTimer(CLoadMonitor * this, ELoadType type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EndTimer @ 0x5d73c4 | CLoadMonitor
 * TYPE: ELoadType | ELoadType
 * TYPE: CLoadMonitor * | CLoadMonitor
 */

/* WARNING: Enum "ELoadType": Some values do not have unique names */

void __thiscall CLoadMonitor::EndTimer(CLoadMonitor *this,ELoadType type)

{
  EndTimer(this,type);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ce2c` | **CALL** | `` | `(ram, 0x5d73c4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31ce2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | ELoadType | 1 |
| this | CLoadMonitor * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ce20 | — |
| stmt_0 | StmtNode | call | 0x31ce2c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d73c4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31ce2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ce2c | (ram, 0x5d73c4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x5d73c4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31ce2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ce20\n0x31ce2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ce20 | 0x31ce2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ce20\n0x31ce2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ce20 | 0x31ce2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | ELoadType |
| parameter | this | CLoadMonitor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d73c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EndTimer["EndTimer"]
    ProcessFirst_caller["ProcessFirst"]
    ProcessFirst_caller --> EndTimer
    Process_caller["Process"]
    Process_caller --> EndTimer
    ProcessAfterPreRender_caller["ProcessAfterPreRender"]
    ProcessAfterPreRender_caller --> EndTimer
    ProcessAfterProcCol_caller["ProcessAfterProcCol"]
    ProcessAfterProcCol_caller --> EndTimer
    Process_caller["Process"]
    Process_caller --> EndTimer
    EndTimer_callee["EndTimer"]
    EndTimer -->|"call"| EndTimer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessFirst` | `CPedIntelligence` | `0x6bd5d0` |
| `Process` | `CPedIntelligence` | `0x6bd87c` |
| `ProcessAfterPreRender` | `CPedIntelligence` | `0x6bdc18` |
| `ProcessAfterProcCol` | `CPedIntelligence` | `0x6bdb00` |
| `Process` | `CWorld` | `0x60be40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EndTimer` | `CLoadMonitor` | `0x5d73c4` | `0x31ce2c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60c564` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bde54` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd6e4` | CPedIntelligence::ProcessFirst | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd910` | CPedIntelligence::Process | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdc14` | CPedIntelligence::ProcessAfterProcCol | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CLoadMonitor::EndTimer | CLoadMonitor | DATA | Yes | Yes |

## Class Context: `CLoadMonitor`

```mermaid
classDiagram
    class CLoadMonitor {
        uint32 m_bInFrame
        uint32 m_bUseLoadMonitor
        uint32 m_bForceProcLevel
        ELoadMonitorDisplay m_DisplayType
        UInt32 m_VarConsoleDisplayType
        EndTimer()
        StartTimer()
        BeginFrame()
        EndFrame()
        CLoadMonitor()
    }
    note "No inheritance relations found"
```

