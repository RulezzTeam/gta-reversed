# Function: `DisableEffectsLoading`

> **Qualified Name:** `CAEAudioHardware::DisableEffectsLoading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d318` |
| **Signature** | `void DisableEffectsLoading(CAEAudioHardware * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x56d318` .. `0x56d323` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1226
DWARF DIE: 8745d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DisableEffectsLoading(CAEAudioHardware * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d318
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void DisableEffectsLoading(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:1226
   DWARF DIE: 8745d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DisableEffectsLoading(CAEAudioHardware * this) */

void __thiscall CAEAudioHardware::DisableEffectsLoading(CAEAudioHardware *this)

{
  this->m_bEffectsLoadingDisabled = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1 | `0x56d31c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56d320` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d318 | — |
| stmt_0 | StmtNode | store | 0x56d31c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x56d31c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | return | 0x56d320 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d31c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 1 | 0x56d31c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 2 | 0x56d320 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d318\n0x56d320"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d318 | 0x56d320 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d318\n0x56d323"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d318 | 0x56d323 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisableEffectsLoading["DisableEffectsLoading"]
    DisableEffectsLoading_caller["DisableEffectsLoading"]
    DisableEffectsLoading_caller --> DisableEffectsLoading
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisableEffectsLoading` | `CAEAudioHardware` | `0x32cc90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9476f8` | — | — | DATA | No | Yes |
| `0x32cc9c` | CAEAudioHardware::DisableEffectsLoading | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876390` | — | — | INDIRECTION | No | Yes |
| `0x8c6b48` | — | — | DATA | No | Yes |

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

