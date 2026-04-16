# Function: `StartTrackPlayback`

> **Qualified Name:** `CAEAudioHardware::StartTrackPlayback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d3a4` |
| **Signature** | `void StartTrackPlayback(CAEAudioHardware * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x56d3a4` .. `0x56d3c3` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1287
DWARF DIE: 874833
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StartTrackPlayback(CAEAudioHardware * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d3a4
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void StartTrackPlayback(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:1287
   DWARF DIE: 874833
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StartTrackPlayback(CAEAudioHardware * this) */

void __thiscall CAEAudioHardware::StartTrackPlayback(CAEAudioHardware *this)

{
                    /* WARNING: Could not recover jumptable at 0x0056d3c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(this->m_pStreamingChannel->super_CAEAudioChannel)._vptr_CAEAudioChannel[6])
            (0x3f800000,this->m_pStreamingChannel,0,(ulong)(byte)this->m_cTrackFlags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d3a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56d3a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb98, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56d3a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x56d3a8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000031, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x56d3a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd94, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56d3a8` | **CAST** | `(unique, 0x10000031, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 6 | `0x56d3b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 7 | `0x56d3b4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56d3b4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56d3bc` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x56d3bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x56d3c0` | **CALLIND** | `` | `(register, 0x4018, 8), (const, 0x3f800000, 4), (register, 0x4040, 8),...` | Indirect (virtual/computed) function call |
| 12 | `0x56d3c0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 38 | 39 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d3a4 | — |
| stmt_0 | StmtNode | load | 0x56d3a4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56d3a4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb98, 8) | — | — |
| stmt_4 | StmtNode | load | 0x56d3a8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56d3a8 | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (unique, 0x10000031, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56d3a8 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd94, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56d3a8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000031, 1) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | load | 0x56d3b4 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56d3b4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000019, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56d3b4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x56d3bc | 9 |
| expr_19 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56d3bc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x56d3c0 | 11 |
| expr_23 | ExprNode | None (register, 0x4018, 8), (const, 0x3f800000, 4), (register, 0x4040, 8), (c... | — | — |
| stmt_24 | StmtNode | return | 0x56d3c0 | 12 |
| expr_25 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d3a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56d3a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb98, 8) | inferred |
| 2 | 0x56d3a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x56d3a8 | (register, 0x4010, 8) = int_zext((unique, 0x10000031, 1)) | (register, 0x4010, 8) | (unique, 0x10000031, 1) | inferred |
| 4 | 0x56d3a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd94, 8) | inferred |
| 5 | 0x56d3a8 | (unique, 0x10000031, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000031, 1) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x56d3b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 7 | 0x56d3b4 | (unique, 0x10000019, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x56d3b4 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56d3bc | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x56d3bc | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 11 | 0x56d3c0 | (register, 0x4018, 8)((const, 0x3f800000, 4), (register, 0x4040, 8), (const, 0x0, 8), (register, 0x4010, 8)) |  | (register, 0x4018, 8), (const, 0x3f800000, 4), (register, 0x4040, 8... | inferred |
| 12 | 0x56d3c0 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d3a4\n0x56d3c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d3a4 | 0x56d3c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d3a4\n0x56d3c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d3a4 | 0x56d3c3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    StartTrackPlayback["StartTrackPlayback"]
    StartTrackPlayback_caller["StartTrackPlayback"]
    StartTrackPlayback_caller --> StartTrackPlayback
    None_callee[""]
    StartTrackPlayback --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartTrackPlayback` | `CAEAudioHardware` | `0x324c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x56d3c0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9436c0` | — | — | DATA | No | Yes |
| `0x324c2c` | CAEAudioHardware::StartTrackPlayback | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x8763d0` | — | — | INDIRECTION | No | Yes |
| `0x8c6c08` | — | — | DATA | No | Yes |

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

