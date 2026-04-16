# Function: `SetChannelFlags`

> **Qualified Name:** `CAEAudioHardware::SetChannelFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56dac8` |
| **Signature** | `void SetChannelFlags(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, Int16 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x56dac8` .. `0x56daf7` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1472
DWARF DIE: 874b1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetChannelFlags(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, Int16 flags)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56dac8
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void SetChannelFlags(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, Int16 flags)
 *
 * --- Related symbols (rendered in function doc) ---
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
/* AEAudioHardwarePC.cpp:1472
   DWARF DIE: 874b1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetChannelFlags(CAEAudioHardware * this, Int16 ClientHandle,
   UInt16 Channel, Int16 flags) */

void __thiscall
CAEAudioHardware::SetChannelFlags
          (CAEAudioHardware *this,Int16 ClientHandle,UInt16 Channel,Int16 flags)

{
  if ((-1 < ClientHandle) && (Channel < this->m_ClientChannelAllocationList[ClientHandle])) {
    this->m_nRequestedChannelSoundFlagsList[(ulong)Channel + (long)ClientHandle] = flags;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56dacc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (register, 0x4008, 2)` | Signed integer less-than (<) |
| 1 | `0x56dacc` | **CBRANCH** | `` | `(ram, 0x56daf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x56dad0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x56dad0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x56dad8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x56dad8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56dad8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x56dae0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4010, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 8 | `0x56dae0` | **CBRANCH** | `` | `(ram, 0x56daf4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x56dae4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x56dae8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 11 | `0x56daf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2)` | Store value to memory address |
| 12 | `0x56daf0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56daf0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003a, 8), (unique, 0x24100, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x56daf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| Channel | (register, 0x4010, 2) | ? | — | 35 | 38 | 3 |
| ClientHandle | (register, 0x4008, 2) | ? | — | 5 | 134 | 129 |
| this | (register, 0x4000, 8) | ? | — | 125 | 129 | 4 |
| flags | (register, 0x4018, 2) | ? | — | 56 | 56 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Channel | typedef UInt16 word | 1 |
| ClientHandle | typedef Int16 sword | 1 |
| this | CAEAudioHardware * | 1 |
| flags | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56dac8 | — |
| block_1 | BlockNode | B1 | 0x56dad0 | — |
| block_2 | BlockNode | B2 | 0x56dae4 | — |
| block_3 | BlockNode | B3 | 0x56daf4 | — |
| stmt_0 | StmtNode | assignment | 0x56dacc | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x56dacc | 1 |
| expr_3 | ExprNode | None (ram, 0x56daf4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x56dad0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x56dad0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_8 | StmtNode | load | 0x56dad8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56dad8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56dad8 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x56dae0 | 7 |
| expr_15 | ExprNode | (unique, 0x2000, 1) (register, 0x4010, 2), (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x56dae0 | 8 |
| expr_17 | ExprNode | None (ram, 0x56daf4, 1), (unique, 0x2000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x56dae4 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x56dae8 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | store | 0x56daf0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x56daf0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56daf0 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003a, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_28 | StmtNode | return | 0x56daf4 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56dacc | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (register, 0x4008, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (register, 0x4008, 2) | inferred |
| 1 | 0x56dacc | if ((unique, 0x30c00, 1)) goto (ram, 0x56daf4, 1) |  | (ram, 0x56daf4, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x56dad0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 3 | 0x56dad0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 4 | 0x56dad8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x56dad8 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 6 | 0x56dad8 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 7 | 0x56dae0 | (unique, 0x2000, 1) = int_less((register, 0x4010, 2), (unique, 0x4a500, 2)) | (unique, 0x2000, 1) | (register, 0x4010, 2), (unique, 0x4a500, 2) | inferred |
| 8 | 0x56dae0 | if ((unique, 0x2000, 1)) goto (ram, 0x56daf4, 1) |  | (ram, 0x56daf4, 1), (unique, 0x2000, 1) | inferred |
| 9 | 0x56dae4 | (register, 0x4048, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4048, 8) | (register, 0x4010, 2) | inferred |
| 10 | 0x56dae8 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 11 | 0x56daf0 | *((unique, 0xbe00, 8)) = (register, 0x4018, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | exact |
| 12 | 0x56daf0 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 13 | 0x56daf0 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000003a, 8), (unique, 0x24100, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003a, 8), (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 14 | 0x56daf4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56dac8\n0x56dacc"]
    BB1["Block 1\n0x56dad0\n0x56dae0"]
    BB2["Block 2\n0x56dae4\n0x56daf0"]
    BB3["Block 3\n0x56daf4\n0x56daf4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56dac8 | 0x56dacc | 0 | 2 |
| 1 | 0x56dad0 | 0x56dae0 | 1 | 2 |
| 2 | 0x56dae4 | 0x56daf0 | 1 | 1 |
| 3 | 0x56daf4 | 0x56daf4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56dac8\n0x56dacf"]
    BB1["Block 1\n0x56dad0\n0x56dae3"]
    BB2["Block 2\n0x56dae4\n0x56daf3"]
    BB3["Block 3\n0x56daf4\n0x56daf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56dac8 | 0x56dacf | 2 |
| 1 | 0x56dad0 | 0x56dae3 | 5 |
| 2 | 0x56dae4 | 0x56daf3 | 4 |
| 3 | 0x56daf4 | 0x56daf7 | 1 |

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
| parameter | Channel | typedef UInt16 word |
| parameter | ClientHandle | typedef Int16 sword |
| parameter | this | CAEAudioHardware * |
| parameter | flags | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetChannelFlags["SetChannelFlags"]
    SetChannelFlags_caller["SetChannelFlags"]
    SetChannelFlags_caller --> SetChannelFlags
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetChannelFlags` | `CAEAudioHardware` | `0x32dd30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947f48` | — | — | DATA | No | Yes |
| `0x32dd3c` | CAEAudioHardware::SetChannelFlags | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876420` | — | — | INDIRECTION | No | Yes |
| `0x8c6d10` | — | — | DATA | No | Yes |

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

