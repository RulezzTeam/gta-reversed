# Function: `SetEffectsMasterVolume`

> **Qualified Name:** `CAudioEngine::SetEffectsMasterVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b314` |
| **Signature** | `void SetEffectsMasterVolume(CAudioEngine * this, Int8 Volume)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x59b314` .. `0x59b333` |

## Function Metadata

**Comment:**

AudioEngine.cpp:446
DWARF DIE: 93cc88
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetEffectsMasterVolume(CAudioEngine * this, Int8 Volume)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b314
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void SetEffectsMasterVolume(CAudioEngine * this, Int8 Volume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEffectsMasterScalingFactor @ 0x32f9f0 | CAEAudioHardware
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AudioEngine.cpp:446
   DWARF DIE: 93cc88
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetEffectsMasterVolume(CAudioEngine * this, Int8 Volume) */

void __thiscall CAudioEngine::SetEffectsMasterVolume(CAudioEngine *this,Int8 Volume)

{
  CAEAudioHardware::SetEffectsMasterScalingFactor(&AEAudioHardware,(float)(int)Volume * 0.015625);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b324` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 1 | `0x59b328` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 2 | `0x59b32c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| 3 | `0x59b330` | **CALL** | `` | `(ram, 0x32f9f0, 8), (unique, 0x10000009, 8), (register, 0x5000, 4)` | Direct function call |
| 4 | `0x59b330` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x59b330` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Volume | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Volume | typedef Int8 char | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b314 | — |
| stmt_0 | StmtNode | assignment | 0x59b324 | 0 |
| expr_1 | ExprNode | (unique, 0x7c200, 4) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x59b328 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (unique, 0x7c200, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b32c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3c800000, 4) | — | — |
| stmt_6 | StmtNode | call | 0x59b330 | 3 |
| expr_7 | ExprNode | None (ram, 0x32f9f0, 8), (unique, 0x10000009, 8), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | return | 0x59b330 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59b330 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b324 | (unique, 0x7c200, 4) = int_sext((register, 0x4008, 1)) | (unique, 0x7c200, 4) | (register, 0x4008, 1) | inferred |
| 1 | 0x59b328 | (register, 0x5020, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5020, 4) | (unique, 0x7c200, 4) | inferred |
| 2 | 0x59b32c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3c800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3c800000, 4) | inferred |
| 3 | 0x59b330 | (ram, 0x32f9f0, 8)((unique, 0x10000009, 8), (register, 0x5000, 4)) |  | (ram, 0x32f9f0, 8), (unique, 0x10000009, 8), (register, 0x5000, 4) | inferred |
| 4 | 0x59b330 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x59b330 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b314\n0x59b330"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b314 | 0x59b330 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b314\n0x59b333"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b314 | 0x59b333 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Volume | typedef Int8 char |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f9f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEffectsMasterVolume["SetEffectsMasterVolume"]
    SetEffectsMasterVolume_caller["SetEffectsMasterVolume"]
    SetEffectsMasterVolume_caller --> SetEffectsMasterVolume
    SetEffectsMasterScalingFactor_callee["SetEffectsMasterScalingFactor"]
    SetEffectsMasterVolume -->|"call"| SetEffectsMasterScalingFactor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEffectsMasterVolume` | `CAudioEngine` | `0x32d070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEffectsMasterScalingFactor` | `CAEAudioHardware` | `0x32f9f0` | `0x59b330` | No | Yes | SetEffectsMasterScalingFactor |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9478e8` | — | — | DATA | No | Yes |
| `0x32d07c` | CAudioEngine::SetEffectsMasterVolume | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877578` | — | — | INDIRECTION | No | Yes |
| `0x8cb4b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x844000` | — | CAudioEngine::SetEffectsMasterVolume | CAudioEngine | DATA | Yes | Yes |

## Class Context: `CAudioEngine`

```mermaid
classDiagram
    class CAudioEngine {
        Bool8 m_bPlayingMissionCompleteTrack
        Bool8 m_bStoppingMissionCompleteTrack
        Int8 m_nActiveRadioStationBeforeCutscene
        undefined ?
        int m_nAudioStreamClientHandle
        SetMusicFaderScalingFactor()
        ReportMissionAudioEvent()
        ReportWeaponEvent()
        ServiceLoadingTune()
        IsAmbienceRadioActive()
    }
    note "No inheritance relations found"
```

