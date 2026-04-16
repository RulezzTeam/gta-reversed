# Function: `PauseOpenAL`

> **Qualified Name:** `CAEAudioHardware::PauseOpenAL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56cac4` |
| **Signature** | `void PauseOpenAL(CAEAudioHardware * this, int value)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x56cac4` .. `0x56cad3` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:435
DWARF DIE: 873c92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PauseOpenAL(CAEAudioHardware * this, int value)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56cac4
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void PauseOpenAL(CAEAudioHardware * this, int value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PauseOpenSLES @ 0x32c660 | (global)
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: int | int
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:435
   DWARF DIE: 873c92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PauseOpenAL(CAEAudioHardware * this, int value) */

void __thiscall CAEAudioHardware::PauseOpenAL(CAEAudioHardware *this,int value)

{
  if (this->alDevice != (ALCdevice *)0x0) {
    PauseOpenSLES(this->alDevice,value);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56cac4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56cac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56cac8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x56cac8` | **CBRANCH** | `` | `(ram, 0x56cad0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56cacc` | **CALL** | `` | `(ram, 0x32c660, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 5 | `0x56cacc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x56cad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 18 | 18 | 0 |
| value | (register, 0x4008, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |
| value | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56cac4 | — |
| block_1 | BlockNode | B1 | 0x56cad0 | — |
| block_2 | BlockNode | B2 | 0x56cacc | — |
| stmt_0 | StmtNode | load | 0x56cac4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56cac4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb88, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56cac8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x56cac8 | 3 |
| expr_7 | ExprNode | None (ram, 0x56cad0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x56cacc | 4 |
| expr_9 | ExprNode | None (ram, 0x32c660, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | return | 0x56cacc | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x56cad0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56cac4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56cac4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 2 | 0x56cac8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56cac8 | if ((unique, 0x31600, 1)) goto (ram, 0x56cad0, 1) |  | (ram, 0x56cad0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x56cacc | (ram, 0x32c660, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x32c660, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 5 | 0x56cacc | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x56cad0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56cac4\n0x56cac8"]
    BB1["Block 1\n0x56cad0\n0x56cad0"]
    BB2["Block 2\n0x56cacc\n0x56cacc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56cac4 | 0x56cac8 | 0 | 2 |
| 1 | 0x56cad0 | 0x56cad0 | 1 | 0 |
| 2 | 0x56cacc | 0x56cacc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56cac4\n0x56cacb"]
    BB1["Block 1\n0x56cacc\n0x56cacf"]
    BB2["Block 2\n0x56cad0\n0x56cad3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56cac4 | 0x56cacb | 2 |
| 1 | 0x56cacc | 0x56cacf | 1 |
| 2 | 0x56cad0 | 0x56cad3 | 1 |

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
| parameter | value | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c660, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PauseOpenAL["PauseOpenAL"]
    PauseOpenAL_caller["PauseOpenAL"]
    PauseOpenAL_caller --> PauseOpenAL
    PauseOpenSLES_callee["PauseOpenSLES"]
    PauseOpenAL -->|"call"| PauseOpenSLES_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PauseOpenAL` | `CAEAudioHardware` | `0x32dd00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PauseOpenSLES` | `—` | `0x32c660` | `0x56cacc` | No | Yes | PauseOpenSLES |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947f30` | — | — | DATA | No | Yes |
| `0x32dd0c` | CAEAudioHardware::PauseOpenAL | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876308` | — | — | INDIRECTION | No | Yes |
| `0x8c6950` | — | — | DATA | No | Yes |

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

