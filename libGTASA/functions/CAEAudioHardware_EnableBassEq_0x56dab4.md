# Function: `EnableBassEq`

> **Qualified Name:** `CAEAudioHardware::EnableBassEq`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56dab4` |
| **Signature** | `void EnableBassEq(CAEAudioHardware * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x56dab4` .. `0x56dac7` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1465
DWARF DIE: 874af6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void EnableBassEq(CAEAudioHardware * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56dab4
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void EnableBassEq(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBassEQ @ 0x31feb0 | CAEStreamingChannel
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:1465
   DWARF DIE: 874af6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void EnableBassEq(CAEAudioHardware * this) */

void __thiscall CAEAudioHardware::EnableBassEq(CAEAudioHardware *this)

{
  CAEStreamingChannel::SetBassEQ
            (this->m_pStreamingChannel,(Int8)this->m_nBassSetting,this->m_fBassFactor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56dab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56dab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb98, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56dab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x56dab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56dabc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x56dabc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb74, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56dac4` | **CALL** | `` | `(ram, 0x31feb0, 8), (register, 0x4040, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 7 | `0x56dac4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x56dac4` | **SUBPIECE** | `(register, 0x4008, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 26 | 28 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56dab4 | — |
| stmt_0 | StmtNode | load | 0x56dab4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56dab4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb98, 8) | — | — |
| stmt_4 | StmtNode | load | 0x56dab8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56dab8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb70, 8) | — | — |
| stmt_8 | StmtNode | load | 0x56dabc | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56dabc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb74, 8) | — | — |
| stmt_12 | StmtNode | call | 0x56dac4 | 6 |
| expr_13 | ExprNode | None (ram, 0x31feb0, 8), (register, 0x4040, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_14 | StmtNode | return | 0x56dac4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56dac4 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56dab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56dab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb98, 8) | inferred |
| 2 | 0x56dab8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x56dab8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb70, 8) | inferred |
| 4 | 0x56dabc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x56dabc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb74, 8) | inferred |
| 6 | 0x56dac4 | (ram, 0x31feb0, 8)((register, 0x4040, 8), (register, 0x4008, 1), (register, 0x5000, 4)) |  | (ram, 0x31feb0, 8), (register, 0x4040, 8), (register, 0x4008, 1), (... | inferred |
| 7 | 0x56dac4 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x56dac4 | (register, 0x4008, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56dab4\n0x56dac4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56dab4 | 0x56dac4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56dab4\n0x56dac7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56dab4 | 0x56dac7 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31feb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnableBassEq["EnableBassEq"]
    SetBassEQ_callee["SetBassEQ"]
    EnableBassEq -->|"call"| SetBassEQ_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBassEQ` | `CAEStreamingChannel` | `0x31feb0` | `0x56dac4` | No | Yes | SetBassEQ |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876418` | — | — | INDIRECTION | No | Yes |
| `0x8c6cf8` | — | — | DATA | No | Yes |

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

