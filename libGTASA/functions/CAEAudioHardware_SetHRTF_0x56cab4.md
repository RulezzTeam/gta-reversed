# Function: `SetHRTF`

> **Qualified Name:** `CAEAudioHardware::SetHRTF`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56cab4` |
| **Signature** | `void SetHRTF(CAEAudioHardware * this, int value)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x56cab4` .. `0x56cac3` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:428
DWARF DIE: 873c5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetHRTF(CAEAudioHardware * this, int value)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56cab4
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void SetHRTF(CAEAudioHardware * this, int value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AudioSetHRTF @ 0x329480 | (global)
 * TYPE: int | int
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:428
   DWARF DIE: 873c5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetHRTF(CAEAudioHardware * this, int value) */

void __thiscall CAEAudioHardware::SetHRTF(CAEAudioHardware *this,int value)

{
  if (this->alDevice != (ALCdevice *)0x0) {
    AudioSetHRTF(this->alDevice,value);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56cab4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56cab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56cab8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x56cab8` | **CBRANCH** | `` | `(ram, 0x56cac0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56cabc` | **CALL** | `` | `(ram, 0x329480, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 5 | `0x56cabc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x56cac0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| value | (register, 0x4008, 4) | ? | — | 4 | 4 | 0 |
| this | (register, 0x4000, 8) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | int | 1 |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56cab4 | — |
| block_1 | BlockNode | B1 | 0x56cac0 | — |
| block_2 | BlockNode | B2 | 0x56cabc | — |
| stmt_0 | StmtNode | load | 0x56cab4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56cab4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb88, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56cab8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x56cab8 | 3 |
| expr_7 | ExprNode | None (ram, 0x56cac0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x56cabc | 4 |
| expr_9 | ExprNode | None (ram, 0x329480, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | return | 0x56cabc | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x56cac0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56cab4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56cab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 2 | 0x56cab8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56cab8 | if ((unique, 0x31600, 1)) goto (ram, 0x56cac0, 1) |  | (ram, 0x56cac0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x56cabc | (ram, 0x329480, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x329480, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 5 | 0x56cabc | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x56cac0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56cab4\n0x56cab8"]
    BB1["Block 1\n0x56cac0\n0x56cac0"]
    BB2["Block 2\n0x56cabc\n0x56cabc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56cab4 | 0x56cab8 | 0 | 2 |
| 1 | 0x56cac0 | 0x56cac0 | 1 | 0 |
| 2 | 0x56cabc | 0x56cabc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56cab4\n0x56cabb"]
    BB1["Block 1\n0x56cabc\n0x56cabf"]
    BB2["Block 2\n0x56cac0\n0x56cac3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56cab4 | 0x56cabb | 2 |
| 1 | 0x56cabc | 0x56cabf | 1 |
| 2 | 0x56cac0 | 0x56cac3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | int |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329480, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetHRTF["SetHRTF"]
    SetHRTF_caller["SetHRTF"]
    SetHRTF_caller --> SetHRTF
    AudioSetHRTF_callee["AudioSetHRTF"]
    SetHRTF -->|"call"| AudioSetHRTF_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetHRTF` | `CAEAudioHardware` | `0x327b50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AudioSetHRTF` | `—` | `0x329480` | `0x56cabc` | No | Yes | AudioSetHRTF |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e58` | — | — | DATA | No | Yes |
| `0x327b5c` | CAEAudioHardware::SetHRTF | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876300` | — | — | INDIRECTION | No | Yes |
| `0x8c6938` | — | — | DATA | No | Yes |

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

