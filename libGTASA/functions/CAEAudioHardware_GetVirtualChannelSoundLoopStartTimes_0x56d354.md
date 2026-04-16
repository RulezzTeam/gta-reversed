# Function: `GetVirtualChannelSoundLoopStartTimes`

> **Qualified Name:** `CAEAudioHardware::GetVirtualChannelSoundLoopStartTimes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d354` |
| **Signature** | `void GetVirtualChannelSoundLoopStartTimes(CAEAudioHardware * this, Int16 * pSoundLoopStartTimes)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x56d354` .. `0x56d367` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1255
DWARF DIE: 874687
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetVirtualChannelSoundLoopStartTimes(CAEAudioHardware * this, Int16 * pSoundLoopStartTimes)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d354
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void GetVirtualChannelSoundLoopStartTimes(CAEAudioHardware * this, Int16 * pSoundLoopStartTimes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: Int16 * | Int16
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:1255
   DWARF DIE: 874687
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetVirtualChannelSoundLoopStartTimes(CAEAudioHardware * this,
   Int16 * pSoundLoopStartTimes) */

void __thiscall
CAEAudioHardware::GetVirtualChannelSoundLoopStartTimes
          (CAEAudioHardware *this,Int16 *pSoundLoopStartTimes)

{
  memcpy(pSoundLoopStartTimes,this->m_VirtualChannelLoopTimes,600);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6c0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56d364` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2 | `0x56d364` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSoundLoopStartTimes | (register, 0x4008, 8) | ? | — | 10 | 10 | 0 |
| this | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSoundLoopStartTimes | Int16 * | 1 |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d354 | — |
| stmt_0 | StmtNode | assignment | 0x56d354 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x6c0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x56d364 | 1 |
| expr_3 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_4 | StmtNode | return | 0x56d364 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d354 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x6c0, 8) | inferred |
| 1 | 0x56d364 | (ram, 0x31bd80, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x258, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 2 | 0x56d364 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d354\n0x56d364"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d354 | 0x56d364 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d354\n0x56d367"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d354 | 0x56d367 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSoundLoopStartTimes | Int16 * |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetVirtualChannelSoundLoopStartTimes["GetVirtualChannelSoundLoopStartTimes"]
    GetVirtualChannelSoundLoopStartTimes_caller["GetVirtualChannelSoundLoopStartTimes"]
    GetVirtualChannelSoundLoopStartTimes_caller --> GetVirtualChannelSoundLoopStartTimes
    memcpy_callee["memcpy"]
    GetVirtualChannelSoundLoopStartTimes -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVirtualChannelSoundLoopStartTimes` | `CAEAudioHardware` | `0x32a9e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x56d364` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9465a0` | — | — | DATA | No | Yes |
| `0x32a9ec` | CAEAudioHardware::GetVirtualChannelSoundLoopStartTimes | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x8763a8` | — | — | INDIRECTION | No | Yes |
| `0x8c6b90` | — | — | DATA | No | Yes |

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

