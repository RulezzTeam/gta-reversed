# Function: `IsAmbienceRadioActive`

> **Qualified Name:** `CAEAmbienceTrackManager::IsAmbienceRadioActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3227d0` |
| **Signature** | `Bool8 IsAmbienceRadioActive(CAEAmbienceTrackManager * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEAmbienceTrackManager` |
| **Class** | `CAEAmbienceTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3227d0` .. `0x3227df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3227d0
 * Qualified namespace: CAEAmbienceTrackManager
 * Class / struct (namespace): CAEAmbienceTrackManager
 * Signature: Bool8 IsAmbienceRadioActive(CAEAmbienceTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAmbienceRadioActive @ 0x56bc74 | CAEAmbienceTrackManager
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEAmbienceTrackManager * | CAEAmbienceTrackManager
 */

Bool8 __thiscall CAEAmbienceTrackManager::IsAmbienceRadioActive(CAEAmbienceTrackManager *this)

{
  Bool8 BVar1;
  
  BVar1 = IsAmbienceRadioActive(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3227dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x56bc74, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3227dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3227dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAmbienceTrackManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3227d0 | — |
| stmt_0 | StmtNode | call | 0x3227dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x56bc74, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3227dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3227dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3227dc | (register, 0x4000, 1) = (ram, 0x56bc74, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x56bc74, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3227dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3227dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3227d0\n0x3227dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3227d0 | 0x3227dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3227d0\n0x3227df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3227d0 | 0x3227df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAmbienceTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56bc74, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsAmbienceRadioActive["IsAmbienceRadioActive"]
    IsAmbienceRadioActive_caller["IsAmbienceRadioActive"]
    IsAmbienceRadioActive_caller --> IsAmbienceRadioActive
    IsAmbienceRadioActive_callee["IsAmbienceRadioActive"]
    IsAmbienceRadioActive -->|"call"| IsAmbienceRadioActive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsAmbienceRadioActive` | `CAudioEngine` | `0x59ba20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAmbienceRadioActive` | `CAEAmbienceTrackManager` | `0x56bc74` | `0x3227dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba28` | CAudioEngine::IsAmbienceRadioActive | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAEAmbienceTrackManager::IsAmbienceRadioActive | CAEAmbienceTrackManager | DATA | Yes | Yes |

## Class Context: `CAEAmbienceTrackManager`

```mermaid
classDiagram
    class CAEAmbienceTrackManager {
        Bool8 m_bOverrideRadio
        Bool8 m_bLastAmbienceOverrodeRadio
        Bool8 m_bStartAmbienceAtBeginning
        Int8 m_nAmbienceRadioStation
        int m_nHardwareClientHandle
        Service()
        Reset()
        StopSpecialMissionAmbienceTrack()
        IsAmbienceRadioActive()
        PlaySpecialMissionAmbienceTrack()
    }
    note "No inheritance relations found"
```

