# Function: `ResumeAllSounds`

> **Qualified Name:** `CAEAudioHardware::ResumeAllSounds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56dbb8` |
| **Signature** | `void ResumeAllSounds(CAEAudioHardware * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x56dbb8` .. `0x56dbc7` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1570
DWARF DIE: 874dd5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ResumeAllSounds(CAEAudioHardware * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56dbb8
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void ResumeAllSounds(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RescaleChannelVolumes @ 0x56cc48 | CAEAudioHardware
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:1570
   DWARF DIE: 874dd5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ResumeAllSounds(CAEAudioHardware * this) */

void __thiscall CAEAudioHardware::ResumeAllSounds(CAEAudioHardware *this)

{
  if (this->m_bInitialised != '\0') {
    RescaleChannelVolumes(this);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56dbb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8)` | Load value from memory address |
| 1 | `0x56dbb8` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56dbbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x56dbbc` | **CBRANCH** | `` | `(ram, 0x56dbc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56dbc0` | **CALL** | `` | `(ram, 0x56cc48, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x56dbc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x56dbc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 5 | 16 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56dbb8 | — |
| block_1 | BlockNode | B1 | 0x56dbc4 | — |
| block_2 | BlockNode | B2 | 0x56dbc0 | — |
| stmt_0 | StmtNode | load | 0x56dbb8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000000a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56dbb8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56dbbc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x56dbbc | 3 |
| expr_7 | ExprNode | None (ram, 0x56dbc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x56dbc0 | 4 |
| expr_9 | ExprNode | None (ram, 0x56cc48, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x56dbc0 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x56dbc4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56dbb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000000a, 8) | exact |
| 1 | 0x56dbb8 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x56dbbc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x56dbbc | if ((unique, 0x31500, 1)) goto (ram, 0x56dbc4, 1) |  | (ram, 0x56dbc4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x56dbc0 | (ram, 0x56cc48, 8)((register, 0x4000, 8)) |  | (ram, 0x56cc48, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x56dbc0 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x56dbc4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56dbb8\n0x56dbbc"]
    BB1["Block 1\n0x56dbc4\n0x56dbc4"]
    BB2["Block 2\n0x56dbc0\n0x56dbc0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56dbb8 | 0x56dbbc | 0 | 2 |
| 1 | 0x56dbc4 | 0x56dbc4 | 1 | 0 |
| 2 | 0x56dbc0 | 0x56dbc0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56dbb8\n0x56dbbf"]
    BB1["Block 1\n0x56dbc0\n0x56dbc3"]
    BB2["Block 2\n0x56dbc4\n0x56dbc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56dbb8 | 0x56dbbf | 2 |
| 1 | 0x56dbc0 | 0x56dbc3 | 1 |
| 2 | 0x56dbc4 | 0x56dbc7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56cc48, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResumeAllSounds["ResumeAllSounds"]
    ResumeAllSounds_caller["ResumeAllSounds"]
    ResumeAllSounds_caller --> ResumeAllSounds
    RescaleChannelVolumes_callee["RescaleChannelVolumes"]
    ResumeAllSounds -->|"call"| RescaleChannelVolumes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResumeAllSounds` | `CAEAudioHardware` | `0x32c2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RescaleChannelVolumes` | `CAEAudioHardware` | `0x56cc48` | `0x56dbc0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947210` | — | — | DATA | No | Yes |
| `0x32c2cc` | CAEAudioHardware::ResumeAllSounds | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876490` | — | — | INDIRECTION | No | Yes |
| `0x8c6e68` | — | — | DATA | No | Yes |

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

