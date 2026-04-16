# Function: `CancelSoundsOfThisEventPlayingForThisEntityAndPhysical`

> **Qualified Name:** `CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntityAndPhysical`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320a50` |
| **Signature** | `void CancelSoundsOfThisEventPlayingForThisEntityAndPhysical(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity, CPhysical * pPhysical)` |
| **Return Type** | `void` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320a50` .. `0x320a5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320a50
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: void CancelSoundsOfThisEventPlayingForThisEntityAndPhysical(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity, CPhysical * pPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CancelSoundsOfThisEventPlayingForThisEntityAndPhysical @ 0x584cdc | CAESoundManager
 * TYPE: CAESoundManager * | CAESoundManager
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntityAndPhysical
          (CAESoundManager *this,Int16 nAudioEvent,CAEAudioEntity *pAudioEntity,CPhysical *pPhysical
          )

{
  CancelSoundsOfThisEventPlayingForThisEntityAndPhysical(this,nAudioEvent,pAudioEntity,pPhysical);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320a5c` | **CALL** | `` | `(ram, 0x584cdc, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x320a5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pAudioEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| nAudioEvent | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| pPhysical | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESoundManager * | 1 |
| pAudioEntity | CAEAudioEntity * | 1 |
| nAudioEvent | typedef Int16 sword | 1 |
| pPhysical | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320a50 | — |
| stmt_0 | StmtNode | call | 0x320a5c | 0 |
| expr_1 | ExprNode | None (ram, 0x584cdc, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320a5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320a5c | (ram, 0x584cdc, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x584cdc, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x320a5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320a50\n0x320a5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320a50 | 0x320a5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320a50\n0x320a5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320a50 | 0x320a5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESoundManager * |
| parameter | pAudioEntity | CAEAudioEntity * |
| parameter | nAudioEvent | typedef Int16 sword |
| parameter | pPhysical | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x584cdc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CancelSoundsOfThisEventPlayingForThisEntityAndPhysical["CancelSoundsOfThisEventPlayingForThisEntityAndPhysical"]
    CancelSoundsOfThisEventPlayingForThisEntityAndPhysical_callee["CancelSoundsOfThisEventPlayingForThisEntityAndPhysical"]
    CancelSoundsOfThisEventPlayingForThisEntityAndPhysical -->|"call"| CancelSoundsOfThisEventPlayingForThisEntityAndPhysical_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CancelSoundsOfThisEventPlayingForThisEntityAndPhysical` | `CAESoundManager` | `0x584cdc` | `0x320a5c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x581aa8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5826d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581f88` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582320` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntityAndPhysical | CAESoundManager | DATA | Yes | Yes |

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

