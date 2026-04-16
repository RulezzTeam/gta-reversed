# Function: `SetChannelVolume`

> **Qualified Name:** `CAEAudioHardware::SetChannelVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d204` |
| **Signature** | `void SetChannelVolume(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, float fVolume, Bool8 bInvertPhase)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x56d204` .. `0x56d233` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:908
DWARF DIE: 874319
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetChannelVolume(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, float fVolume, Bool8 bInvertPhase)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d204
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void SetChannelVolume(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, float fVolume, Bool8 bInvertPhase)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:908
   DWARF DIE: 874319
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetChannelVolume(CAEAudioHardware * this, Int16 ClientHandle,
   UInt16 Channel, float fVolume, Bool8 bInvertPhase) */

void __thiscall
CAEAudioHardware::SetChannelVolume
          (CAEAudioHardware *this,Int16 ClientHandle,UInt16 Channel,float fVolume,Bool8 bInvertPhase
          )

{
  if ((-1 < ClientHandle) && (Channel < this->m_ClientChannelAllocationList[ClientHandle])) {
    this->m_fRequestedChannelVolumeList[(ulong)Channel + (long)ClientHandle] = fVolume;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d208` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (register, 0x4008, 2)` | Signed integer less-than (<) |
| 1 | `0x56d208` | **CBRANCH** | `` | `(ram, 0x56d230, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x56d20c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x56d20c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x56d214` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x56d214` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56d214` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x56d21c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4010, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 8 | `0x56d21c` | **CBRANCH** | `` | `(ram, 0x56d230, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x56d220` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x56d224` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 11 | `0x56d22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 12 | `0x56d22c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56d22c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000003a, 8), (unique, 0x24100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x56d230` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bInvertPhase | (register, 0x4018, 1) | ? | — | — | — | — |
| fVolume | (register, 0x5000, 4) | ? | — | 55 | 55 | 0 |
| Channel | (register, 0x4010, 2) | ? | — | 35 | 38 | 3 |
| ClientHandle | (register, 0x4008, 2) | ? | — | 5 | 128 | 123 |
| this | (register, 0x4000, 8) | ? | — | 119 | 123 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bInvertPhase | typedef Bool8 uchar | 1 |
| fVolume | float | 1 |
| Channel | typedef UInt16 word | 1 |
| ClientHandle | typedef Int16 sword | 1 |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d204 | — |
| block_1 | BlockNode | B1 | 0x56d20c | — |
| block_2 | BlockNode | B2 | 0x56d220 | — |
| block_3 | BlockNode | B3 | 0x56d230 | — |
| stmt_0 | StmtNode | assignment | 0x56d208 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x56d208 | 1 |
| expr_3 | ExprNode | None (ram, 0x56d230, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x56d20c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x56d20c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_8 | StmtNode | load | 0x56d214 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56d214 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56d214 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x56d21c | 7 |
| expr_15 | ExprNode | (unique, 0x2000, 1) (register, 0x4010, 2), (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x56d21c | 8 |
| expr_17 | ExprNode | None (ram, 0x56d230, 1), (unique, 0x2000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x56d220 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x56d224 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | store | 0x56d22c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x56d22c | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56d22c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003a, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_28 | StmtNode | return | 0x56d230 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d208 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (register, 0x4008, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (register, 0x4008, 2) | inferred |
| 1 | 0x56d208 | if ((unique, 0x30c00, 1)) goto (ram, 0x56d230, 1) |  | (ram, 0x56d230, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x56d20c | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 3 | 0x56d20c | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 4 | 0x56d214 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x56d214 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 6 | 0x56d214 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 7 | 0x56d21c | (unique, 0x2000, 1) = int_less((register, 0x4010, 2), (unique, 0x4a500, 2)) | (unique, 0x2000, 1) | (register, 0x4010, 2), (unique, 0x4a500, 2) | inferred |
| 8 | 0x56d21c | if ((unique, 0x2000, 1)) goto (ram, 0x56d230, 1) |  | (ram, 0x56d230, 1), (unique, 0x2000, 1) | inferred |
| 9 | 0x56d220 | (register, 0x4048, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4048, 8) | (register, 0x4010, 2) | inferred |
| 10 | 0x56d224 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 11 | 0x56d22c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 12 | 0x56d22c | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 13 | 0x56d22c | (unique, 0xc000, 8) = ptradd((unique, 0x1000003a, 8), (unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003a, 8), (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 14 | 0x56d230 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56d204\n0x56d208"]
    BB1["Block 1\n0x56d20c\n0x56d21c"]
    BB2["Block 2\n0x56d220\n0x56d22c"]
    BB3["Block 3\n0x56d230\n0x56d230"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d204 | 0x56d208 | 0 | 2 |
| 1 | 0x56d20c | 0x56d21c | 1 | 2 |
| 2 | 0x56d220 | 0x56d22c | 1 | 1 |
| 3 | 0x56d230 | 0x56d230 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56d204\n0x56d20b"]
    BB1["Block 1\n0x56d20c\n0x56d21f"]
    BB2["Block 2\n0x56d220\n0x56d22f"]
    BB3["Block 3\n0x56d230\n0x56d233"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d204 | 0x56d20b | 2 |
| 1 | 0x56d20c | 0x56d21f | 5 |
| 2 | 0x56d220 | 0x56d22f | 4 |
| 3 | 0x56d230 | 0x56d233 | 1 |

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
| parameter | bInvertPhase | typedef Bool8 uchar |
| parameter | fVolume | float |
| parameter | Channel | typedef UInt16 word |
| parameter | ClientHandle | typedef Int16 sword |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetChannelVolume["SetChannelVolume"]
    SetChannelVolume_caller["SetChannelVolume"]
    SetChannelVolume_caller --> SetChannelVolume
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetChannelVolume` | `CAEAudioHardware` | `0x31b920` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed40` | — | — | DATA | No | Yes |
| `0x31b92c` | CAEAudioHardware::SetChannelVolume | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876340` | — | — | INDIRECTION | No | Yes |
| `0x8c6a58` | — | — | DATA | No | Yes |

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

