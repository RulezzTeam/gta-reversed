# Function: `SetChannelFrequencyScalingFactor`

> **Qualified Name:** `CAEAudioHardware::SetChannelFrequencyScalingFactor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d2d4` |
| **Signature** | `void SetChannelFrequencyScalingFactor(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, float fScalingFactor)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x56d2d4` .. `0x56d303` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:985
DWARF DIE: 8744f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetChannelFrequencyScalingFactor(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, float fScalingFactor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d2d4
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void SetChannelFrequencyScalingFactor(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, float fScalingFactor)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:985
   DWARF DIE: 8744f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetChannelFrequencyScalingFactor(CAEAudioHardware * this, Int16
   ClientHandle, UInt16 Channel, float fScalingFactor) */

void __thiscall
CAEAudioHardware::SetChannelFrequencyScalingFactor
          (CAEAudioHardware *this,Int16 ClientHandle,UInt16 Channel,float fScalingFactor)

{
  if ((-1 < ClientHandle) && (Channel < this->m_ClientChannelAllocationList[ClientHandle])) {
    this->m_fRequestedChannelFrequencyScalingFactors[(ulong)Channel + (long)ClientHandle] =
         fScalingFactor;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d2d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (register, 0x4008, 2)` | Signed integer less-than (<) |
| 1 | `0x56d2d8` | **CBRANCH** | `` | `(ram, 0x56d300, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x56d2dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x56d2dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x56d2e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x56d2e4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56d2e4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x56d2ec` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4010, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 8 | `0x56d2ec` | **CBRANCH** | `` | `(ram, 0x56d300, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x56d2f0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x56d2f4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 11 | `0x56d2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 12 | `0x56d2fc` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56d2fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000003a, 8), (unique, 0x24100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x56d300` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 117 | 121 | 4 |
| Channel | (register, 0x4010, 2) | ? | — | 35 | 38 | 3 |
| ClientHandle | (register, 0x4008, 2) | ? | — | 5 | 126 | 121 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 55 | 55 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |
| Channel | typedef UInt16 word | 1 |
| ClientHandle | typedef Int16 sword | 1 |
| fScalingFactor | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d2d4 | — |
| block_1 | BlockNode | B1 | 0x56d2dc | — |
| block_2 | BlockNode | B2 | 0x56d2f0 | — |
| block_3 | BlockNode | B3 | 0x56d300 | — |
| stmt_0 | StmtNode | assignment | 0x56d2d8 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x56d2d8 | 1 |
| expr_3 | ExprNode | None (ram, 0x56d300, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x56d2dc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x56d2dc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_8 | StmtNode | load | 0x56d2e4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56d2e4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56d2e4 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x56d2ec | 7 |
| expr_15 | ExprNode | (unique, 0x2000, 1) (register, 0x4010, 2), (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x56d2ec | 8 |
| expr_17 | ExprNode | None (ram, 0x56d300, 1), (unique, 0x2000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x56d2f0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x56d2f4 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | store | 0x56d2fc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x56d2fc | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56d2fc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003a, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_28 | StmtNode | return | 0x56d300 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d2d8 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (register, 0x4008, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (register, 0x4008, 2) | inferred |
| 1 | 0x56d2d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x56d300, 1) |  | (ram, 0x56d300, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x56d2dc | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 3 | 0x56d2dc | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 4 | 0x56d2e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x56d2e4 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 6 | 0x56d2e4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 7 | 0x56d2ec | (unique, 0x2000, 1) = int_less((register, 0x4010, 2), (unique, 0x4a500, 2)) | (unique, 0x2000, 1) | (register, 0x4010, 2), (unique, 0x4a500, 2) | inferred |
| 8 | 0x56d2ec | if ((unique, 0x2000, 1)) goto (ram, 0x56d300, 1) |  | (ram, 0x56d300, 1), (unique, 0x2000, 1) | inferred |
| 9 | 0x56d2f0 | (register, 0x4048, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4048, 8) | (register, 0x4010, 2) | inferred |
| 10 | 0x56d2f4 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 11 | 0x56d2fc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 12 | 0x56d2fc | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 13 | 0x56d2fc | (unique, 0xc000, 8) = ptradd((unique, 0x1000003a, 8), (unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003a, 8), (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 14 | 0x56d300 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56d2d4\n0x56d2d8"]
    BB1["Block 1\n0x56d2dc\n0x56d2ec"]
    BB2["Block 2\n0x56d2f0\n0x56d2fc"]
    BB3["Block 3\n0x56d300\n0x56d300"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d2d4 | 0x56d2d8 | 0 | 2 |
| 1 | 0x56d2dc | 0x56d2ec | 1 | 2 |
| 2 | 0x56d2f0 | 0x56d2fc | 1 | 1 |
| 3 | 0x56d300 | 0x56d300 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56d2d4\n0x56d2db"]
    BB1["Block 1\n0x56d2dc\n0x56d2ef"]
    BB2["Block 2\n0x56d2f0\n0x56d2ff"]
    BB3["Block 3\n0x56d300\n0x56d303"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d2d4 | 0x56d2db | 2 |
| 1 | 0x56d2dc | 0x56d2ef | 5 |
| 2 | 0x56d2f0 | 0x56d2ff | 4 |
| 3 | 0x56d300 | 0x56d303 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |
| parameter | Channel | typedef UInt16 word |
| parameter | ClientHandle | typedef Int16 sword |
| parameter | fScalingFactor | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetChannelFrequencyScalingFactor["SetChannelFrequencyScalingFactor"]
    SetChannelFrequencyScalingFactor_caller["SetChannelFrequencyScalingFactor"]
    SetChannelFrequencyScalingFactor_caller --> SetChannelFrequencyScalingFactor
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetChannelFrequencyScalingFactor` | `CAEAudioHardware` | `0x32e110` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948138` | — | — | DATA | No | Yes |
| `0x32e11c` | CAEAudioHardware::SetChannelFrequencyScalingFactor | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876370` | — | — | INDIRECTION | No | Yes |
| `0x8c6ae8` | — | — | DATA | No | Yes |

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

