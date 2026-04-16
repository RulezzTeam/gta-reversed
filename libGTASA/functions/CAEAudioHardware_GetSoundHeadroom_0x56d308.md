# Function: `GetSoundHeadroom`

> **Qualified Name:** `CAEAudioHardware::GetSoundHeadroom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d308` |
| **Signature** | `float GetSoundHeadroom(CAEAudioHardware * this, UInt16 SoundID, Int16 BankSlotID)` |
| **Return Type** | `float` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x56d308` .. `0x56d30f` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1216
DWARF DIE: 87456f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetSoundHeadroom(CAEAudioHardware * this, UInt16 SoundID, Int16 BankSlotID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d308
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: float GetSoundHeadroom(CAEAudioHardware * this, UInt16 SoundID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSoundHeadroom @ 0x31cce0 | CAEMP3BankLoader
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:1216
   DWARF DIE: 87456f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetSoundHeadroom(CAEAudioHardware * this, UInt16 SoundID, Int16
   BankSlotID) */

float __thiscall
CAEAudioHardware::GetSoundHeadroom(CAEAudioHardware *this,UInt16 SoundID,Int16 BankSlotID)

{
  float fVar1;
  
  fVar1 = CAEMP3BankLoader::GetSoundHeadroom(this->m_pBankLoader,SoundID,BankSlotID);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d308` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56d308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb78, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56d30c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31cce0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 3 | `0x56d30c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SoundID | (register, 0x4008, 2) | ? | — | 2 | 2 | 0 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 2 | 2 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 2 | 3 | 1 |
| this | (register, 0x4000, 8) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SoundID | typedef UInt16 word | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| this | CAEAudioHardware * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d308 | — |
| stmt_0 | StmtNode | load | 0x56d308 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56d308 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb78, 8) | — | — |
| stmt_4 | StmtNode | call | 0x56d30c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31cce0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | return | 0x56d30c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d308 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56d308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb78, 8) | inferred |
| 2 | 0x56d30c | (register, 0x5000, 4) = (ram, 0x31cce0, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2)) | (register, 0x5000, 4) | (ram, 0x31cce0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 3 | 0x56d30c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d308\n0x56d30c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d308 | 0x56d30c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d308\n0x56d30f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d308 | 0x56d30f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SoundID | typedef UInt16 word |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cce0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetSoundHeadroom["GetSoundHeadroom"]
    GetSoundHeadroom_caller["GetSoundHeadroom"]
    GetSoundHeadroom_caller --> GetSoundHeadroom
    GetSoundHeadroom_callee["GetSoundHeadroom"]
    GetSoundHeadroom -->|"call"| GetSoundHeadroom_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSoundHeadroom` | `CAEAudioHardware` | `0x329c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSoundHeadroom` | `CAEMP3BankLoader` | `0x31cce0` | `0x56d30c` | No | Yes | GetSoundHeadroom |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ee0` | — | — | DATA | No | Yes |
| `0x329c6c` | CAEAudioHardware::GetSoundHeadroom | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876380` | — | — | INDIRECTION | No | Yes |
| `0x8c6b18` | — | — | DATA | No | Yes |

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

