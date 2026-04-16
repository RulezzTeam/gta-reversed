# Function: `AreSoundsOfThisEventPlayingForThisEntityAndPhysical`

> **Qualified Name:** `CAESoundManager::AreSoundsOfThisEventPlayingForThisEntityAndPhysical`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cd50` |
| **Signature** | `Int16 AreSoundsOfThisEventPlayingForThisEntityAndPhysical(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity, CPhysical * pPhysical)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cd50` .. `0x31cd5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cd50
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: Int16 AreSoundsOfThisEventPlayingForThisEntityAndPhysical(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity, CPhysical * pPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreSoundsOfThisEventPlayingForThisEntityAndPhysical @ 0x584bdc | CAESoundManager
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPhysical * | CPhysical
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: CAESoundManager * | CAESoundManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

Int16 __thiscall
CAESoundManager::AreSoundsOfThisEventPlayingForThisEntityAndPhysical
          (CAESoundManager *this,Int16 nAudioEvent,CAEAudioEntity *pAudioEntity,CPhysical *pPhysical
          )

{
  Int16 IVar1;
  
  IVar1 = AreSoundsOfThisEventPlayingForThisEntityAndPhysical
                    (this,nAudioEvent,pAudioEntity,pPhysical);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cd5c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x584bdc, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x31cd5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x31cd5c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nAudioEvent | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| pPhysical | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pAudioEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 2) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAudioEvent | typedef Int16 sword | 1 |
| pPhysical | CPhysical * | 1 |
| pAudioEntity | CAEAudioEntity * | 1 |
| this | CAESoundManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cd50 | — |
| stmt_0 | StmtNode | call | 0x31cd5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x584bdc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31cd5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x31cd5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cd5c | (register, 0x4000, 2) = (ram, 0x584bdc, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 2) | (ram, 0x584bdc, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x31cd5c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x31cd5c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cd50\n0x31cd5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cd50 | 0x31cd5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cd50\n0x31cd5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cd50 | 0x31cd5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAudioEvent | typedef Int16 sword |
| parameter | pPhysical | CPhysical * |
| parameter | pAudioEntity | CAEAudioEntity * |
| parameter | this | CAESoundManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x584bdc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AreSoundsOfThisEventPlayingForThisEntityAndPhysical["AreSoundsOfThisEventPlayingForThisEntityAndPhysical"]
    HandleSwimWake_caller["HandleSwimWake"]
    HandleSwimWake_caller --> AreSoundsOfThisEventPlayingForThisEntityAndPhysical
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> AreSoundsOfThisEventPlayingForThisEntityAndPhysical
    AreSoundsOfThisEventPlayingForThisEntityAndPhysical_callee["AreSoundsOfThisEventPlayingForThisEntityAndPhysical"]
    AreSoundsOfThisEventPlayingForThisEntityAndPhysical -->|"call"| AreSoundsOfThisEventPlayingForThisEntityAndPhysical_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleSwimWake` | `CAEPedAudioEntity` | `0x574bc8` |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x56f4e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreSoundsOfThisEventPlayingForThisEntityAndPhysical` | `CAESoundManager` | `0x584bdc` | `0x31cd5c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56f5f0` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f610` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f630` | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574bf0` | CAEPedAudioEntity::HandleSwimWake | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581834` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581a60` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAESoundManager::AreSoundsOfThisEventPlayingForThisEntityAndPhysical | CAESoundManager | DATA | Yes | Yes |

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

