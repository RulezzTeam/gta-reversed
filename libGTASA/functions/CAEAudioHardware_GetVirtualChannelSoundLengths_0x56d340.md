# Function: `GetVirtualChannelSoundLengths`

> **Qualified Name:** `CAEAudioHardware::GetVirtualChannelSoundLengths`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d340` |
| **Signature** | `void GetVirtualChannelSoundLengths(CAEAudioHardware * this, Int16 * pSoundLengths)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x56d340` .. `0x56d353` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1247
DWARF DIE: 87464f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetVirtualChannelSoundLengths(CAEAudioHardware * this, Int16 * pSoundLengths)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d340
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void GetVirtualChannelSoundLengths(CAEAudioHardware * this, Int16 * pSoundLengths)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: Int16 * | Int16
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:1247
   DWARF DIE: 87464f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetVirtualChannelSoundLengths(CAEAudioHardware * this, Int16 *
   pSoundLengths) */

void __thiscall
CAEAudioHardware::GetVirtualChannelSoundLengths(CAEAudioHardware *this,Int16 *pSoundLengths)

{
  memcpy(pSoundLengths,this->m_VirtualChannelSoundLengths,600);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x918, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56d350` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2 | `0x56d350` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |
| pSoundLengths | (register, 0x4008, 8) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |
| pSoundLengths | Int16 * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d340 | — |
| stmt_0 | StmtNode | assignment | 0x56d340 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x918, 8) | — | — |
| stmt_2 | StmtNode | call | 0x56d350 | 1 |
| expr_3 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_4 | StmtNode | return | 0x56d350 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d340 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x918, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x918, 8) | inferred |
| 1 | 0x56d350 | (ram, 0x31bd80, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x258, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 2 | 0x56d350 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d340\n0x56d350"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d340 | 0x56d350 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d340\n0x56d353"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d340 | 0x56d353 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |
| parameter | pSoundLengths | Int16 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetVirtualChannelSoundLengths["GetVirtualChannelSoundLengths"]
    GetVirtualChannelSoundLengths_caller["GetVirtualChannelSoundLengths"]
    GetVirtualChannelSoundLengths_caller --> GetVirtualChannelSoundLengths
    memcpy_callee["memcpy"]
    GetVirtualChannelSoundLengths -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVirtualChannelSoundLengths` | `CAEAudioHardware` | `0x31a3e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x56d350` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e2a0` | — | — | DATA | No | Yes |
| `0x31a3ec` | CAEAudioHardware::GetVirtualChannelSoundLengths | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x8763a0` | — | — | INDIRECTION | No | Yes |
| `0x8c6b78` | — | — | DATA | No | Yes |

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

