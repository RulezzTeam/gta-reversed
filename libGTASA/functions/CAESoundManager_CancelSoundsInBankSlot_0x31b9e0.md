# Function: `CancelSoundsInBankSlot`

> **Qualified Name:** `CAESoundManager::CancelSoundsInBankSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b9e0` |
| **Signature** | `void CancelSoundsInBankSlot(CAESoundManager * this, Int16 BankSlotID, Bool8 Forget)` |
| **Return Type** | `void` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b9e0` .. `0x31b9ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b9e0
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: void CancelSoundsInBankSlot(CAESoundManager * this, Int16 BankSlotID, Bool8 Forget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CancelSoundsInBankSlot @ 0x584d8c | CAESoundManager
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAESoundManager * | CAESoundManager
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

void __thiscall
CAESoundManager::CancelSoundsInBankSlot(CAESoundManager *this,Int16 BankSlotID,Bool8 Forget)

{
  CancelSoundsInBankSlot(this,BankSlotID,Forget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b9ec` | **CALL** | `` | `(ram, 0x584d8c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x31b9ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Forget | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Forget | typedef Bool8 uchar | 1 |
| this | CAESoundManager * | 1 |
| BankSlotID | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b9e0 | — |
| stmt_0 | StmtNode | call | 0x31b9ec | 0 |
| expr_1 | ExprNode | None (ram, 0x584d8c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b9ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b9ec | (ram, 0x584d8c, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 1)) |  | (ram, 0x584d8c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x31b9ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b9e0\n0x31b9ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b9e0 | 0x31b9ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b9e0\n0x31b9ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b9e0 | 0x31b9ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Forget | typedef Bool8 uchar |
| parameter | this | CAESoundManager * |
| parameter | BankSlotID | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x584d8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CancelSoundsInBankSlot["CancelSoundsInBankSlot"]
    JustGotInVehicleAsDriver_caller["JustGotInVehicleAsDriver"]
    JustGotInVehicleAsDriver_caller --> CancelSoundsInBankSlot
    Reset_caller["Reset"]
    Reset_caller --> CancelSoundsInBankSlot
    HandleFootstepEvent_caller["HandleFootstepEvent"]
    HandleFootstepEvent_caller --> CancelSoundsInBankSlot
    RequestBankSlot_caller["RequestBankSlot"]
    RequestBankSlot_caller --> CancelSoundsInBankSlot
    ReportChainsawEvent_caller["ReportChainsawEvent"]
    ReportChainsawEvent_caller --> CancelSoundsInBankSlot
    ClearMissionAudio_caller["ClearMissionAudio"]
    ClearMissionAudio_caller --> CancelSoundsInBankSlot
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    CancelSoundsInBankSlot -->|"call"| CancelSoundsInBankSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JustGotInVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x58a19c` |
| `Reset` | `CAEScriptAudioEntity` | `0x580888` |
| `HandleFootstepEvent` | `CAEPedAudioEntity` | `0x5736dc` |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` |
| `ReportChainsawEvent` | `CAEWeaponAudioEntity` | `0x59901c` |
| `ClearMissionAudio` | `CAEScriptAudioEntity` | `0x580948` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x584d8c` | `0x31b9ec` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5808b0` | CAEScriptAudioEntity::Reset | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5808d8` | CAEScriptAudioEntity::Reset | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5808f4` | CAEScriptAudioEntity::Reset | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580914` | CAEScriptAudioEntity::Reset | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573994` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573a54` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573a9c` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573b1c` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573b9c` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573c1c` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580974` | CAEScriptAudioEntity::ClearMissionAudio | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5890b8` | CAEVehicleAudioEntity::RequestBankSlot | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599178` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a308` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a3bc` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a45c` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a5c8` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a620` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581a1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581ac8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAESoundManager::CancelSoundsInBankSlot | CAESoundManager | DATA | Yes | Yes |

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

