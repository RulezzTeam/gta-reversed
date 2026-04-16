# Function: `CancelSoundsOfThisEventPlayingForThisEntity`

> **Qualified Name:** `CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320c10` |
| **Signature** | `void CancelSoundsOfThisEventPlayingForThisEntity(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320c10` .. `0x320c1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320c10
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: void CancelSoundsOfThisEventPlayingForThisEntity(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CancelSoundsOfThisEventPlayingForThisEntity @ 0x584c48 | CAESoundManager
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAESoundManager * | CAESoundManager
 */

void __thiscall
CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntity
          (CAESoundManager *this,Int16 nAudioEvent,CAEAudioEntity *pAudioEntity)

{
  CancelSoundsOfThisEventPlayingForThisEntity(this,nAudioEvent,pAudioEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320c1c` | **CALL** | `` | `(ram, 0x584c48, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x320c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAudioEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| nAudioEvent | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAudioEntity | CAEAudioEntity * | 1 |
| nAudioEvent | typedef Int16 sword | 1 |
| this | CAESoundManager * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320c10 | — |
| stmt_0 | StmtNode | call | 0x320c1c | 0 |
| expr_1 | ExprNode | None (ram, 0x584c48, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320c1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320c1c | (ram, 0x584c48, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 8)) |  | (ram, 0x584c48, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x320c1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320c10\n0x320c1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320c10 | 0x320c1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320c10\n0x320c1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320c10 | 0x320c1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAudioEntity | CAEAudioEntity * |
| parameter | nAudioEvent | typedef Int16 sword |
| parameter | this | CAESoundManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x584c48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CancelSoundsOfThisEventPlayingForThisEntity["CancelSoundsOfThisEventPlayingForThisEntity"]
    Reset_caller["Reset"]
    Reset_caller --> CancelSoundsOfThisEventPlayingForThisEntity
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> CancelSoundsOfThisEventPlayingForThisEntity
    CancelSoundsOfThisEventPlayingForThisEntity_callee["CancelSoundsOfThisEventPlayingForThisEntity"]
    CancelSoundsOfThisEventPlayingForThisEntity -->|"call"| CancelSoundsOfThisEventPlayingForThisEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAEFrontendAudioEntity` | `0x571038` |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x571088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CancelSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x584c48` | `0x320c1c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57105c` | CAEFrontendAudioEntity::Reset | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572304` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582bd0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582c04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581ec0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582a7c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582104` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582298` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582b4c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntity | CAESoundManager | DATA | Yes | Yes |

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

