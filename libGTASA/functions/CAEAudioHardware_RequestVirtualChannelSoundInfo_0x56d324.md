# Function: `RequestVirtualChannelSoundInfo`

> **Qualified Name:** `CAEAudioHardware::RequestVirtualChannelSoundInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d324` |
| **Signature** | `void RequestVirtualChannelSoundInfo(CAEAudioHardware * this, UInt16 VirtualChannel, UInt16 SoundID, UInt16 BankSlotID)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x56d324` .. `0x56d33f` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1231
DWARF DIE: 8745ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RequestVirtualChannelSoundInfo(CAEAudioHardware * this, UInt16 VirtualChannel, UInt16 SoundID, UInt16 BankSlotID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d324
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void RequestVirtualChannelSoundInfo(CAEAudioHardware * this, UInt16 VirtualChannel, UInt16 SoundID, UInt16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:1231
   DWARF DIE: 8745ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RequestVirtualChannelSoundInfo(CAEAudioHardware * this, UInt16
   VirtualChannel, UInt16 SoundID, UInt16 BankSlotID) */

void __thiscall
CAEAudioHardware::RequestVirtualChannelSoundInfo
          (CAEAudioHardware *this,UInt16 VirtualChannel,UInt16 SoundID,UInt16 BankSlotID)

{
  if (VirtualChannel < 300) {
    (this->m_VirtualChannelSettings).BankSlotIDs[VirtualChannel] = BankSlotID;
    (this->m_VirtualChannelSettings).SoundIDs[VirtualChannel] = SoundID;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d324` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x56d324` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x56d32c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 2), (const, 0x12c, 2)` | Unsigned integer less-than (<) |
| 3 | `0x56d32c` | **CBRANCH** | `` | `(ram, 0x56d33c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56d334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2)` | Store value to memory address |
| 5 | `0x56d334` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56d334` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56d334` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000055, 8), (register, 0x4008, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x56d338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 9 | `0x56d338` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x56d338` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000045, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56d338` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000006d, 8), (register, 0x4008, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x56d33c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 74 | 77 | 3 |
| VirtualChannel | (register, 0x4008, 2) | ? | — | 13 | 72 | 59 |
| BankSlotID | (register, 0x4018, 2) | ? | — | 27 | 27 | 0 |
| SoundID | (register, 0x4010, 2) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |
| VirtualChannel | typedef UInt16 word | 1 |
| BankSlotID | typedef UInt16 word | 1 |
| SoundID | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d324 | — |
| block_1 | BlockNode | B1 | 0x56d330 | — |
| block_2 | BlockNode | B2 | 0x56d33c | — |
| stmt_0 | StmtNode | assignment | 0x56d324 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x56d324 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x56d32c | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 2), (const, 0x12c, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x56d32c | 3 |
| expr_7 | ExprNode | None (ram, 0x56d33c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | store | 0x56d334 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x56d334 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56d334 | 6 |
| expr_13 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56d334 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000055, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | store | 0x56d338 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x56d338 | 9 |
| expr_19 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56d338 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000045, 8), (const, 0x258, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56d338 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000006d, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | return | 0x56d33c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d324 | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x56d324 | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 2 | 0x56d32c | (unique, 0x1d00, 1) = int_less((register, 0x4008, 2), (const, 0x12c, 2)) | (unique, 0x1d00, 1) | (register, 0x4008, 2), (const, 0x12c, 2) | inferred |
| 3 | 0x56d32c | if ((unique, 0x1d00, 1)) goto (ram, 0x56d33c, 1) |  | (ram, 0x56d33c, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x56d334 | *((unique, 0xbe00, 8)) = (register, 0x4018, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | exact |
| 5 | 0x56d334 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 6 | 0x56d334 | (unique, 0x10000055, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x56d334 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000055, 8), (register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000055, 8), (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 8 | 0x56d338 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 9 | 0x56d338 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 10 | 0x56d338 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x258, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000045, 8), (const, 0x258, 8) | inferred |
| 11 | 0x56d338 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000006d, 8), (register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000006d, 8), (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 12 | 0x56d33c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56d324\n0x56d32c"]
    BB1["Block 1\n0x56d330\n0x56d338"]
    BB2["Block 2\n0x56d33c\n0x56d33c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d324 | 0x56d32c | 0 | 2 |
| 1 | 0x56d330 | 0x56d338 | 1 | 1 |
| 2 | 0x56d33c | 0x56d33c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56d324\n0x56d32f"]
    BB1["Block 1\n0x56d330\n0x56d33b"]
    BB2["Block 2\n0x56d33c\n0x56d33f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d324 | 0x56d32f | 3 |
| 1 | 0x56d330 | 0x56d33b | 3 |
| 2 | 0x56d33c | 0x56d33f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |
| parameter | VirtualChannel | typedef UInt16 word |
| parameter | BankSlotID | typedef UInt16 word |
| parameter | SoundID | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestVirtualChannelSoundInfo["RequestVirtualChannelSoundInfo"]
    RequestVirtualChannelSoundInfo_caller["RequestVirtualChannelSoundInfo"]
    RequestVirtualChannelSoundInfo_caller --> RequestVirtualChannelSoundInfo
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestVirtualChannelSoundInfo` | `CAEAudioHardware` | `0x32b980` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d70` | — | — | DATA | No | Yes |
| `0x32b98c` | CAEAudioHardware::RequestVirtualChannelSoundInfo | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876398` | — | — | INDIRECTION | No | Yes |
| `0x8c6b60` | — | — | DATA | No | Yes |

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

