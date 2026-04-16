# Function: `DisableBassEq`

> **Qualified Name:** `CAEAudioHardware::DisableBassEq`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56daa4` |
| **Signature** | `void DisableBassEq(CAEAudioHardware * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x56daa4` .. `0x56dab3` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1458
DWARF DIE: 874ace
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DisableBassEq(CAEAudioHardware * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56daa4
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void DisableBassEq(CAEAudioHardware * this)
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
/* AEAudioHardwarePC.cpp:1458
   DWARF DIE: 874ace
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DisableBassEq(CAEAudioHardware * this) */

void __thiscall CAEAudioHardware::DisableBassEq(CAEAudioHardware *this)

{
  CAEStreamingChannel::SetBassEQ(this->m_pStreamingChannel,'\0',0.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56daa4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56daa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb98, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56dab0` | **CALL** | `` | `(ram, 0x31feb0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 3 | `0x56dab0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 23 | 23 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56daa4 | — |
| stmt_0 | StmtNode | load | 0x56daa4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56daa4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb98, 8) | — | — |
| stmt_4 | StmtNode | call | 0x56dab0 | 2 |
| expr_5 | ExprNode | None (ram, 0x31feb0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | return | 0x56dab0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56daa4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56daa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb98, 8) | inferred |
| 2 | 0x56dab0 | (ram, 0x31feb0, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x31feb0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 3 | 0x56dab0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56daa4\n0x56dab0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56daa4 | 0x56dab0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56daa4\n0x56dab3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56daa4 | 0x56dab3 | 4 |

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
    DisableBassEq["DisableBassEq"]
    DisableBassEq_caller["DisableBassEq"]
    DisableBassEq_caller --> DisableBassEq
    SetBassEQ_callee["SetBassEQ"]
    DisableBassEq -->|"call"| SetBassEQ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisableBassEq` | `CAEAudioHardware` | `0x325350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBassEQ` | `CAEStreamingChannel` | `0x31feb0` | `0x56dab0` | No | Yes | SetBassEQ |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a58` | — | — | DATA | No | Yes |
| `0x32535c` | CAEAudioHardware::DisableBassEq | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876410` | — | — | INDIRECTION | No | Yes |
| `0x8c6ce0` | — | — | DATA | No | Yes |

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

