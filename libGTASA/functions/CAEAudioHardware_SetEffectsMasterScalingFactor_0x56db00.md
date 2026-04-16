# Function: `SetEffectsMasterScalingFactor`

> **Qualified Name:** `CAEAudioHardware::SetEffectsMasterScalingFactor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56db00` |
| **Signature** | `void SetEffectsMasterScalingFactor(CAEAudioHardware * this, float fScalingFactor)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x56db00` .. `0x56db07` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1490
DWARF DIE: 874ba5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetEffectsMasterScalingFactor(CAEAudioHardware * this, float fScalingFactor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56db00
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void SetEffectsMasterScalingFactor(CAEAudioHardware * this, float fScalingFactor)
 *
 * --- Related symbols (rendered in function doc) ---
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
/* AEAudioHardwarePC.cpp:1490
   DWARF DIE: 874ba5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetEffectsMasterScalingFactor(CAEAudioHardware * this, float
   fScalingFactor) */

void __thiscall
CAEAudioHardware::SetEffectsMasterScalingFactor(CAEAudioHardware *this,float fScalingFactor)

{
  this->m_fEffectsMasterScalingFactor = fScalingFactor;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56db00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x56db00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56db04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 1 | 1 | 0 |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fScalingFactor | float | 1 |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56db00 | — |
| stmt_0 | StmtNode | store | 0x56db00 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56db00 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f4, 8) | — | — |
| stmt_4 | StmtNode | return | 0x56db04 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56db00 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 1 | 0x56db00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f4, 8) | inferred |
| 2 | 0x56db04 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56db00\n0x56db04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56db00 | 0x56db04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56db00\n0x56db07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56db00 | 0x56db07 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fScalingFactor | float |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEffectsMasterScalingFactor["SetEffectsMasterScalingFactor"]
    SetEffectsMasterScalingFactor_caller["SetEffectsMasterScalingFactor"]
    SetEffectsMasterScalingFactor_caller --> SetEffectsMasterScalingFactor
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEffectsMasterScalingFactor` | `CAEAudioHardware` | `0x32f9f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948da8` | — | — | DATA | No | Yes |
| `0x32f9fc` | CAEAudioHardware::SetEffectsMasterScalingFactor | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876430` | — | — | INDIRECTION | No | Yes |
| `0x8c6d40` | — | — | DATA | No | Yes |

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

