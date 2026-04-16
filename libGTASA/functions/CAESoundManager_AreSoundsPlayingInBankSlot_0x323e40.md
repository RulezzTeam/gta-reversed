# Function: `AreSoundsPlayingInBankSlot`

> **Qualified Name:** `CAESoundManager::AreSoundsPlayingInBankSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323e40` |
| **Signature** | `Int16 AreSoundsPlayingInBankSlot(CAESoundManager * this, Int16 BankSlotID)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323e40` .. `0x323e4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323e40
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: Int16 AreSoundsPlayingInBankSlot(CAESoundManager * this, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreSoundsPlayingInBankSlot @ 0x584b2c | CAESoundManager
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAESoundManager * | CAESoundManager
 */

Int16 __thiscall CAESoundManager::AreSoundsPlayingInBankSlot(CAESoundManager *this,Int16 BankSlotID)

{
  Int16 IVar1;
  
  IVar1 = AreSoundsPlayingInBankSlot(this,BankSlotID);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323e4c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x584b2c, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x323e4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x323e4c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BankSlotID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 2) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BankSlotID | typedef Int16 sword | 1 |
| this | CAESoundManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323e40 | — |
| stmt_0 | StmtNode | call | 0x323e4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x584b2c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x323e4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x323e4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323e4c | (register, 0x4000, 2) = (ram, 0x584b2c, 8)((register, 0x4000, 8), (register, 0x4008, 2)) | (register, 0x4000, 2) | (ram, 0x584b2c, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x323e4c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x323e4c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323e40\n0x323e4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323e40 | 0x323e4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323e40\n0x323e4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323e40 | 0x323e4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | this | CAESoundManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x584b2c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AreSoundsPlayingInBankSlot["AreSoundsPlayingInBankSlot"]
    JustGotInVehicleAsDriver_caller["JustGotInVehicleAsDriver"]
    JustGotInVehicleAsDriver_caller --> AreSoundsPlayingInBankSlot
    HandleFootstepEvent_caller["HandleFootstepEvent"]
    HandleFootstepEvent_caller --> AreSoundsPlayingInBankSlot
    IsMissionAudioSampleFinished_caller["IsMissionAudioSampleFinished"]
    IsMissionAudioSampleFinished_caller --> AreSoundsPlayingInBankSlot
    PreloadMissionAudio_caller["PreloadMissionAudio"]
    PreloadMissionAudio_caller --> AreSoundsPlayingInBankSlot
    ReportChainsawEvent_caller["ReportChainsawEvent"]
    ReportChainsawEvent_caller --> AreSoundsPlayingInBankSlot
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AreSoundsPlayingInBankSlot
    AreSoundsPlayingInBankSlot_callee["AreSoundsPlayingInBankSlot"]
    AreSoundsPlayingInBankSlot -->|"call"| AreSoundsPlayingInBankSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JustGotInVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x58a19c` |
| `HandleFootstepEvent` | `CAEPedAudioEntity` | `0x5736dc` |
| `IsMissionAudioSampleFinished` | `CAEScriptAudioEntity` | `0x5812c4` |
| `PreloadMissionAudio` | `CAEScriptAudioEntity` | `0x5811c4` |
| `ReportChainsawEvent` | `CAEWeaponAudioEntity` | `0x59901c` |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x571088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x584b2c` | `0x323e4c` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573970` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573a30` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573a78` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573af8` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573b78` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573bf8` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581204` | CAEScriptAudioEntity::PreloadMissionAudio | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5812f4` | CAEScriptAudioEntity::IsMissionAudioSampleFinished | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59915c` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571ae8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a2ec` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a3a0` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a440` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a5ac` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a604` | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581a00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAESoundManager::AreSoundsPlayingInBankSlot | CAESoundManager | DATA | Yes | Yes |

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

