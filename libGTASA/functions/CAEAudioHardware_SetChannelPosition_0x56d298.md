# Function: `SetChannelPosition`

> **Qualified Name:** `CAEAudioHardware::SetChannelPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d298` |
| **Signature** | `void SetChannelPosition(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, CVector * pPosition, Bool8 bForceFront)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x56d298` .. `0x56d2d3` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:967
DWARF DIE: 874490
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetChannelPosition(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, CVector * pPosition, Bool8 bForceFront)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d298
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void SetChannelPosition(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, CVector * pPosition, Bool8 bForceFront)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPosition @ 0x329b50 | CAEAudioChannel
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVector * | CVector
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:967
   DWARF DIE: 874490
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetChannelPosition(CAEAudioHardware * this, Int16 ClientHandle,
   UInt16 Channel, CVector * pPosition, Bool8 bForceFront) */

void __thiscall
CAEAudioHardware::SetChannelPosition
          (CAEAudioHardware *this,Int16 ClientHandle,UInt16 Channel,CVector *pPosition,
          Bool8 bForceFront)

{
  if (((-1 < ClientHandle) && (Channel < this->m_ClientChannelAllocationList[ClientHandle])) &&
     (this->m_pPhysicalAudioChannels[(ulong)Channel + (long)ClientHandle] != (CAEAudioChannel *)0x0)
     ) {
    CAEAudioChannel::SetPosition
              (this->m_pPhysicalAudioChannels[(ulong)Channel + (long)ClientHandle],pPosition);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d29c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (register, 0x4008, 2)` | Signed integer less-than (<) |
| 1 | `0x56d29c` | **CBRANCH** | `` | `(ram, 0x56d2d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x56d2a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x56d2a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x56d2a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x56d2a8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56d2a8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x56d2b0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4010, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 8 | `0x56d2b0` | **CBRANCH** | `` | `(ram, 0x56d2d0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x56d2b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x56d2b8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 11 | `0x56d2c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x56d2c0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56d2c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (unique, 0x24100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x56d2c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x56d2c4` | **CBRANCH** | `` | `(ram, 0x56d2d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x56d2cc` | **CALL** | `` | `(ram, 0x329b50, 8), (register, 0x4000, 8), (register, 0x4018, 8)` | Direct function call |
| 17 | `0x56d2cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x56d2d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Channel | (register, 0x4010, 2) | ? | — | 35 | 38 | 3 |
| ClientHandle | (register, 0x4008, 2) | ? | — | 5 | 154 | 149 |
| bForceFront | (register, 0x4020, 1) | ? | — | — | — | — |
| pPosition | (register, 0x4018, 8) | ? | — | 59 | 59 | 0 |
| this | (register, 0x4000, 8) | ? | — | 145 | 149 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Channel | typedef UInt16 word | 1 |
| ClientHandle | typedef Int16 sword | 1 |
| bForceFront | typedef Bool8 uchar | 1 |
| pPosition | CVector * | 1 |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d298 | — |
| block_1 | BlockNode | B1 | 0x56d2a0 | — |
| block_2 | BlockNode | B2 | 0x56d2b4 | — |
| block_3 | BlockNode | B3 | 0x56d2d0 | — |
| block_4 | BlockNode | B4 | 0x56d2c8 | — |
| stmt_0 | StmtNode | assignment | 0x56d29c | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x56d29c | 1 |
| expr_3 | ExprNode | None (ram, 0x56d2d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x56d2a0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x56d2a0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_8 | StmtNode | load | 0x56d2a8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56d2a8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56d2a8 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x56d2b0 | 7 |
| expr_15 | ExprNode | (unique, 0x2000, 1) (register, 0x4010, 2), (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x56d2b0 | 8 |
| expr_17 | ExprNode | None (ram, 0x56d2d0, 1), (unique, 0x2000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x56d2b4 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x56d2b8 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | load | 0x56d2c0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56d2c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56d2c0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_28 | StmtNode | assignment | 0x56d2c4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x56d2c4 | 15 |
| expr_31 | ExprNode | None (ram, 0x56d2d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x56d2cc | 16 |
| expr_33 | ExprNode | None (ram, 0x329b50, 8), (register, 0x4000, 8), (register, 0x4018, 8) | — | — |
| stmt_34 | StmtNode | return | 0x56d2cc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x56d2d0 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d29c | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (register, 0x4008, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (register, 0x4008, 2) | inferred |
| 1 | 0x56d29c | if ((unique, 0x30c00, 1)) goto (ram, 0x56d2d0, 1) |  | (ram, 0x56d2d0, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x56d2a0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 3 | 0x56d2a0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 4 | 0x56d2a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x56d2a8 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 6 | 0x56d2a8 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 7 | 0x56d2b0 | (unique, 0x2000, 1) = int_less((register, 0x4010, 2), (unique, 0x4a500, 2)) | (unique, 0x2000, 1) | (register, 0x4010, 2), (unique, 0x4a500, 2) | inferred |
| 8 | 0x56d2b0 | if ((unique, 0x2000, 1)) goto (ram, 0x56d2d0, 1) |  | (ram, 0x56d2d0, 1), (unique, 0x2000, 1) | inferred |
| 9 | 0x56d2b4 | (register, 0x4048, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4048, 8) | (register, 0x4010, 2) | inferred |
| 10 | 0x56d2b8 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 11 | 0x56d2c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x56d2c0 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 13 | 0x56d2c0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000044, 8), (unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 14 | 0x56d2c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x56d2c4 | if ((unique, 0x31600, 1)) goto (ram, 0x56d2d0, 1) |  | (ram, 0x56d2d0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x56d2cc | (ram, 0x329b50, 8)((register, 0x4000, 8), (register, 0x4018, 8)) |  | (ram, 0x329b50, 8), (register, 0x4000, 8), (register, 0x4018, 8) | inferred |
| 17 | 0x56d2cc | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x56d2d0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x56d298\n0x56d29c"]
    BB1["Block 1\n0x56d2a0\n0x56d2b0"]
    BB2["Block 2\n0x56d2b4\n0x56d2c4"]
    BB3["Block 3\n0x56d2d0\n0x56d2d0"]
    BB4["Block 4\n0x56d2c8\n0x56d2cc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d298 | 0x56d29c | 0 | 2 |
| 1 | 0x56d2a0 | 0x56d2b0 | 1 | 2 |
| 2 | 0x56d2b4 | 0x56d2c4 | 1 | 2 |
| 3 | 0x56d2d0 | 0x56d2d0 | 3 | 0 |
| 4 | 0x56d2c8 | 0x56d2cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x56d298\n0x56d29f"]
    BB1["Block 1\n0x56d2a0\n0x56d2b3"]
    BB2["Block 2\n0x56d2b4\n0x56d2c7"]
    BB3["Block 3\n0x56d2c8\n0x56d2cf"]
    BB4["Block 4\n0x56d2d0\n0x56d2d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d298 | 0x56d29f | 2 |
| 1 | 0x56d2a0 | 0x56d2b3 | 5 |
| 2 | 0x56d2b4 | 0x56d2c7 | 5 |
| 3 | 0x56d2c8 | 0x56d2cf | 2 |
| 4 | 0x56d2d0 | 0x56d2d3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Channel | typedef UInt16 word |
| parameter | ClientHandle | typedef Int16 sword |
| parameter | bForceFront | typedef Bool8 uchar |
| parameter | pPosition | CVector * |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329b50, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetChannelPosition["SetChannelPosition"]
    SetChannelPosition_caller["SetChannelPosition"]
    SetChannelPosition_caller --> SetChannelPosition
    SetPosition_callee["SetPosition"]
    SetChannelPosition -->|"call"| SetPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetChannelPosition` | `CAEAudioHardware` | `0x31b850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPosition` | `CAEAudioChannel` | `0x329b50` | `0x56d2cc` | No | Yes | SetPosition |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ecd8` | — | — | DATA | No | Yes |
| `0x31b85c` | CAEAudioHardware::SetChannelPosition | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876368` | — | — | INDIRECTION | No | Yes |
| `0x8c6ad0` | — | — | DATA | No | Yes |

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

