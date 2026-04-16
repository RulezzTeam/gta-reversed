# Function: `Service`

> **Qualified Name:** `CAESoundManager::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320760` |
| **Signature** | `void Service(CAESoundManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320760` .. `0x32076f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320760
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: void Service(CAESoundManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Service @ 0x583e18 | CAESoundManager
 * TYPE: CAESoundManager * | CAESoundManager
 */

void __thiscall CAESoundManager::Service(CAESoundManager *this)

{
  Service(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32076c` | **CALL** | `` | `(ram, 0x583e18, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32076c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAESoundManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320760 | — |
| stmt_0 | StmtNode | call | 0x32076c | 0 |
| expr_1 | ExprNode | None (ram, 0x583e18, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32076c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32076c | (ram, 0x583e18, 8)((register, 0x4000, 8)) |  | (ram, 0x583e18, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32076c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320760\n0x32076c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320760 | 0x32076c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320760\n0x32076f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320760 | 0x32076f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESoundManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x583e18, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Reset_caller["Reset"]
    Reset_caller --> Service
    Service_caller["Service"]
    Service_caller --> Service
    ResetSoundEffects_caller["ResetSoundEffects"]
    ResetSoundEffects_caller --> Service
    StartLoadingTune_caller["StartLoadingTune"]
    StartLoadingTune_caller --> Service
    ServiceLoadingTune_caller["ServiceLoadingTune"]
    ServiceLoadingTune_caller --> Service
    Service_callee["Service"]
    Service -->|"call"| Service_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAudioEngine` | `0x59ae1c` |
| `Service` | `CAudioEngine` | `0x59a900` |
| `ResetSoundEffects` | `CAudioEngine` | `0x59b0c0` |
| `StartLoadingTune` | `CAudioEngine` | `0x59bae8` |
| `ServiceLoadingTune` | `CAudioEngine` | `0x59ab14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Service` | `CAESoundManager` | `0x583e18` | `0x32076c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59aac0` | CAudioEngine::Service | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ae3c` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59af78` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b0e4` | CAudioEngine::ResetSoundEffects | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b144` | CAudioEngine::ResetSoundEffects | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ab68` | CAudioEngine::ServiceLoadingTune | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bb10` | CAudioEngine::StartLoadingTune | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAESoundManager::Service | CAESoundManager | DATA | Yes | Yes |

## Class Context: `CAESoundManager`

```mermaid
classDiagram
    class CAESoundManager {
        UInt16 m_AllocatedPhysicalChannels
        Int16 m_AudioHardwareHandle
        CAESound[300] m_VirtuallyPlayingSoundList
        CAEPhysicallyPlayingSound * m_PhysicallyPlayingSoundList
        Int16 * m_ChannelPosition
        CancelSoundsInBankSlot()
        AreSoundsOfThisEventPlayingForThisEntityAndPhysical()
        Service()
        Terminate()
        CancelSoundsOfThisEventPlayingForThisEntityAndPhysical()
    }
    note "No inheritance relations found"
```

