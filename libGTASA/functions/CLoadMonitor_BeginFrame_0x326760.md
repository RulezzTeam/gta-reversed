# Function: `BeginFrame`

> **Qualified Name:** `CLoadMonitor::BeginFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326760` |
| **Signature** | `void BeginFrame(CLoadMonitor * this)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadMonitor` |
| **Class** | `CLoadMonitor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326760` .. `0x32676f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326760
 * Qualified namespace: CLoadMonitor
 * Class / struct (namespace): CLoadMonitor
 * Signature: void BeginFrame(CLoadMonitor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BeginFrame @ 0x5d7384 | CLoadMonitor
 * TYPE: CLoadMonitor * | CLoadMonitor
 */

void __thiscall CLoadMonitor::BeginFrame(CLoadMonitor *this)

{
  BeginFrame(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32676c` | **CALL** | `` | `(ram, 0x5d7384, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32676c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CLoadMonitor * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326760 | — |
| stmt_0 | StmtNode | call | 0x32676c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d7384, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32676c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32676c | (ram, 0x5d7384, 8)((register, 0x4000, 8)) |  | (ram, 0x5d7384, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32676c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326760\n0x32676c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326760 | 0x32676c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326760\n0x32676f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326760 | 0x32676f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLoadMonitor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d7384, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BeginFrame["BeginFrame"]
    Process_caller["Process"]
    Process_caller --> BeginFrame
    BeginFrame_callee["BeginFrame"]
    BeginFrame -->|"call"| BeginFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BeginFrame` | `CLoadMonitor` | `0x5d7384` | `0x32676c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6304` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CLoadMonitor::BeginFrame | CLoadMonitor | DATA | Yes | Yes |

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

