# Function: `PauseManually`

> **Qualified Name:** `CAESoundManager::PauseManually`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329310` |
| **Signature** | `void PauseManually(CAESoundManager * this, Bool8 On)` |
| **Return Type** | `void` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329310` .. `0x32931f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329310
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: void PauseManually(CAESoundManager * this, Bool8 On)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PauseManually @ 0x583e0c | CAESoundManager
 * TYPE: CAESoundManager * | CAESoundManager
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

void __thiscall CAESoundManager::PauseManually(CAESoundManager *this,Bool8 On)

{
  PauseManually(this,On);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32931c` | **CALL** | `` | `(ram, 0x583e0c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32931c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| On | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESoundManager * | 1 |
| On | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329310 | — |
| stmt_0 | StmtNode | call | 0x32931c | 0 |
| expr_1 | ExprNode | None (ram, 0x583e0c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32931c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32931c | (ram, 0x583e0c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x583e0c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32931c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329310\n0x32931c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329310 | 0x32931c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329310\n0x32931f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329310 | 0x32931f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESoundManager * |
| parameter | On | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x583e0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PauseManually["PauseManually"]
    Reset_caller["Reset"]
    Reset_caller --> PauseManually
    ResetSoundEffects_caller["ResetSoundEffects"]
    ResetSoundEffects_caller --> PauseManually
    Restart_caller["Restart"]
    Restart_caller --> PauseManually
    PauseManually_callee["PauseManually"]
    PauseManually -->|"call"| PauseManually_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAudioEngine` | `0x59ae1c` |
| `ResetSoundEffects` | `CAudioEngine` | `0x59b0c0` |
| `Restart` | `CAudioEngine` | `0x59b170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PauseManually` | `CAESoundManager` | `0x583e0c` | `0x32931c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59af84` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b160` | CAudioEngine::ResetSoundEffects | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b17c` | CAudioEngine::Restart | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAESoundManager::PauseManually | CAESoundManager | DATA | Yes | Yes |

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

