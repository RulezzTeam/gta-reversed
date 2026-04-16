# Function: `GetSoundBankLoadingStatus`

> **Qualified Name:** `CAEAudioHardware::GetSoundBankLoadingStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d250` |
| **Signature** | `UInt8 GetSoundBankLoadingStatus(CAEAudioHardware * this, UInt16 BankID, Int16 BankSlotID)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x56d250` .. `0x56d257` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:944
DWARF DIE: 874404
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: UInt8 GetSoundBankLoadingStatus(CAEAudioHardware * this, UInt16 BankID, Int16 BankSlotID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d250
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: UInt8 GetSoundBankLoadingStatus(CAEAudioHardware * this, UInt16 BankID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSoundBankLoadingStatus @ 0x32b430 | CAEMP3BankLoader
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:944
   DWARF DIE: 874404
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: UInt8 GetSoundBankLoadingStatus(CAEAudioHardware * this, UInt16 BankID,
   Int16 BankSlotID) */

UInt8 __thiscall
CAEAudioHardware::GetSoundBankLoadingStatus(CAEAudioHardware *this,UInt16 BankID,Int16 BankSlotID)

{
  UInt8 UVar1;
  
  UVar1 = CAEMP3BankLoader::GetSoundBankLoadingStatus(this->m_pBankLoader,BankID,BankSlotID);
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d250` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56d250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb78, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56d254` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b430, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 3 | `0x56d254` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x56d254` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (register, 0x4000, 1) | ? | — | 2 | 9 | 7 |
| this | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 2 | 2 | 0 |
| BankID | (register, 0x4008, 2) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| BankID | typedef UInt16 word | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d250 | — |
| stmt_0 | StmtNode | load | 0x56d250 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56d250 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb78, 8) | — | — |
| stmt_4 | StmtNode | call | 0x56d254 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x32b430, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | return | 0x56d254 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56d254 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d250 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56d250 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb78, 8) | inferred |
| 2 | 0x56d254 | (register, 0x4000, 1) = (ram, 0x32b430, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x32b430, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 3 | 0x56d254 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x56d254 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d250\n0x56d254"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d250 | 0x56d254 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d250\n0x56d257"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d250 | 0x56d257 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | BankID | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b430, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSoundBankLoadingStatus["GetSoundBankLoadingStatus"]
    GetSoundBankLoadingStatus_caller["GetSoundBankLoadingStatus"]
    GetSoundBankLoadingStatus_caller --> GetSoundBankLoadingStatus
    GetSoundBankLoadingStatus_callee["GetSoundBankLoadingStatus"]
    GetSoundBankLoadingStatus -->|"call"| GetSoundBankLoadingStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSoundBankLoadingStatus` | `CAEAudioHardware` | `0x32e270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSoundBankLoadingStatus` | `CAEMP3BankLoader` | `0x32b430` | `0x56d254` | No | Yes | GetSoundBankLoadingStatus |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9481e8` | — | — | DATA | No | Yes |
| `0x32e27c` | CAEAudioHardware::GetSoundBankLoadingStatus | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876358` | — | — | INDIRECTION | No | Yes |
| `0x8c6aa0` | — | — | DATA | No | Yes |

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

