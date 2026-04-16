# Function: `SetBassSetting`

> **Qualified Name:** `CAEAudioHardware::SetBassSetting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56da8c` |
| **Signature** | `void SetBassSetting(CAEAudioHardware * this, Int8 bassSetting, float fScalingFactor)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x56da8c` .. `0x56daa3` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1446
DWARF DIE: 874a8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetBassSetting(CAEAudioHardware * this, Int8 bassSetting, float fScalingFactor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56da8c
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void SetBassSetting(CAEAudioHardware * this, Int8 bassSetting, float fScalingFactor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBassEQ @ 0x31feb0 | CAEStreamingChannel
 * TYPE: float | float
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:1446
   DWARF DIE: 874a8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetBassSetting(CAEAudioHardware * this, Int8 bassSetting, float
   fScalingFactor) */

void __thiscall
CAEAudioHardware::SetBassSetting(CAEAudioHardware *this,Int8 bassSetting,float fScalingFactor)

{
  this->m_nBassSetting = (int)bassSetting;
  this->m_fBassFactor = fScalingFactor;
  CAEStreamingChannel::SetBassEQ(this->m_pStreamingChannel,bassSetting,fScalingFactor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56da8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56da8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb98, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56da90` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x56da94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7c200, 4)` | Store value to memory address |
| 4 | `0x56da94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56da98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6 | `0x56da98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb74, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56daa0` | **CALL** | `` | `(ram, 0x31feb0, 8), (register, 0x4040, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 8 | `0x56daa0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 8 | 10 | 2 |
| bassSetting | (register, 0x4008, 1) | ? | — | 3 | 10 | 7 |
| this | (register, 0x4000, 8) | ? | — | 29 | 31 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fScalingFactor | float | 1 |
| bassSetting | typedef Int8 char | 1 |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56da8c | — |
| stmt_0 | StmtNode | load | 0x56da8c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56da8c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb98, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56da90 | 2 |
| expr_5 | ExprNode | (unique, 0x7c200, 4) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | store | 0x56da94 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7c200, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x56da94 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb70, 8) | — | — |
| stmt_10 | StmtNode | store | 0x56da98 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56da98 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb74, 8) | — | — |
| stmt_14 | StmtNode | call | 0x56daa0 | 7 |
| expr_15 | ExprNode | None (ram, 0x31feb0, 8), (register, 0x4040, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_16 | StmtNode | return | 0x56daa0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56da8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56da8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb98, 8) | inferred |
| 2 | 0x56da90 | (unique, 0x7c200, 4) = int_sext((register, 0x4008, 1)) | (unique, 0x7c200, 4) | (register, 0x4008, 1) | inferred |
| 3 | 0x56da94 | *((unique, 0xc000, 8)) = (unique, 0x7c200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7c200, 4) | exact |
| 4 | 0x56da94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb70, 8) | inferred |
| 5 | 0x56da98 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 6 | 0x56da98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb74, 8) | inferred |
| 7 | 0x56daa0 | (ram, 0x31feb0, 8)((register, 0x4040, 8), (register, 0x4008, 1), (register, 0x5000, 4)) |  | (ram, 0x31feb0, 8), (register, 0x4040, 8), (register, 0x4008, 1), (... | inferred |
| 8 | 0x56daa0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56da8c\n0x56daa0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56da8c | 0x56daa0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56da8c\n0x56daa3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56da8c | 0x56daa3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fScalingFactor | float |
| parameter | bassSetting | typedef Int8 char |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31feb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBassSetting["SetBassSetting"]
    SetBassSetting_caller["SetBassSetting"]
    SetBassSetting_caller --> SetBassSetting
    SetBassEQ_callee["SetBassEQ"]
    SetBassSetting -->|"call"| SetBassEQ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBassSetting` | `CAEAudioHardware` | `0x31d950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBassEQ` | `CAEStreamingChannel` | `0x31feb0` | `0x56daa0` | No | Yes | SetBassEQ |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd58` | — | — | DATA | No | Yes |
| `0x31d95c` | CAEAudioHardware::SetBassSetting | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876408` | — | — | INDIRECTION | No | Yes |
| `0x8c6cc8` | — | — | DATA | No | Yes |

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

