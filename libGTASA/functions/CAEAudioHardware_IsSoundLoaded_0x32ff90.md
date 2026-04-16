# Function: `IsSoundLoaded`

> **Qualified Name:** `CAEAudioHardware::IsSoundLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ff90` |
| **Signature** | `Bool8 IsSoundLoaded(CAEAudioHardware * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ff90` .. `0x32ff9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ff90
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: Bool8 IsSoundLoaded(CAEAudioHardware * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundLoaded @ 0x56d37c | CAEAudioHardware
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

Bool8 __thiscall
CAEAudioHardware::IsSoundLoaded
          (CAEAudioHardware *this,UInt16 BankID,UInt16 SoundID,Int16 BankSlotID)

{
  Bool8 BVar1;
  
  BVar1 = IsSoundLoaded(this,BankID,SoundID,BankSlotID);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ff9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x56d37c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32ff9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32ff9c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BankID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BankSlotID | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 24 | 13 |
| SoundID | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BankID | typedef UInt16 word | 1 |
| this | CAEAudioHardware * | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| SoundID | typedef UInt16 word | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ff90 | — |
| stmt_0 | StmtNode | call | 0x32ff9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x56d37c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ff9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ff9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ff9c | (register, 0x4000, 1) = (ram, 0x56d37c, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 2)) | (register, 0x4000, 1) | (ram, 0x56d37c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32ff9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32ff9c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ff90\n0x32ff9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ff90 | 0x32ff9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ff90\n0x32ff9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ff90 | 0x32ff9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BankID | typedef UInt16 word |
| parameter | this | CAEAudioHardware * |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | SoundID | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56d37c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSoundLoaded["IsSoundLoaded"]
    LoadSlots_caller["LoadSlots"]
    LoadSlots_caller --> IsSoundLoaded
    Service_caller["Service"]
    Service_caller --> IsSoundLoaded
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> IsSoundLoaded
    IsSoundLoaded_callee["IsSoundLoaded"]
    IsSoundLoaded -->|"call"| IsSoundLoaded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadSlots` | `CAEPoliceScannerAudioEntity` | `0x57ad0c` |
| `Service` | `CAEPedSpeechAudioEntity` | `0x577198` |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x571088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundLoaded` | `CAEAudioHardware` | `0x56d37c` | `0x32ff9c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5771ec` | CAEPedSpeechAudioEntity::Service | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57add0` | CAEPoliceScannerAudioEntity::LoadSlots | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5721dc` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572204` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAEAudioHardware::IsSoundLoaded | CAEAudioHardware | DATA | Yes | Yes |

## Class Context: `CAEAudioHardware`

```mermaid
classDiagram
    class CAEAudioHardware {
        Bool8 m_bInitialised
        Bool8 m_bEffectsLoadingDisabled
        Bool8 m_bLoudestFrontendSoundWasSmoothDucking
        Bool8 m_bLoudestOverallSoundWasSmoothDucking
        Bool8 m_bHardwareMixing
        SetMusicMasterScalingFactor()
        SetMusicFaderScalingFactor()
        Service()
        IsSoundBankLoaded()
        PlaySound()
    }
    note "No inheritance relations found"
```

