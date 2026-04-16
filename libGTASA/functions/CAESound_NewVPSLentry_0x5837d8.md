# Function: `NewVPSLentry`

> **Qualified Name:** `CAESound::NewVPSLentry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5837d8` |
| **Signature** | `void NewVPSLentry(CAESound * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x5837d8` .. `0x583847` |

## Function Metadata

**Comment:**

AESoundManager.cpp:274
DWARF DIE: 8f4f7e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void NewVPSLentry(CAESound * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5837d8
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void NewVPSLentry(CAESound * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSoundHeadroom @ 0x329c60 | CAEAudioHardware
 * CALLEE: GetRandomNumberInRange @ 0x329920 | CAEAudioUtility
 * TYPE: float | float
 * TYPE: CAESound * | CAESound
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AESoundManager.cpp:274
   DWARF DIE: 8f4f7e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void NewVPSLentry(CAESound * this) */

void __thiscall CAESound::NewVPSLentry(CAESound *this)

{
  float fVar1;
  float Max;
  float fVar2;
  
                    /* Begin: inline void SetCurrentlyInUse(CAESound * this, Bool16 ciu) */
  this->m_bCurrentlyInUse = 1;
  this->m_bAudioHardwareAware = 0;
  this->m_bPhysicallyPlaying = 0;
  this->m_bRequestedStopped = 0;
  fVar1 = CAEAudioHardware::GetSoundHeadroom(&AEAudioHardware,this->m_SoundID,this->m_BankSlotID);
                    /* Begin: inline void CalculateFrequency(CAESound * this) */
  fVar2 = this->m_RelativeFrequency;
  Max = this->m_FrequencyVariance;
  this->m_fHeadroom = fVar1;
  if ((0.0 < Max) && (Max < fVar2)) {
    fVar1 = CAEAudioUtility::GetRandomNumberInRange(-Max,Max);
    fVar2 = fVar2 + fVar1;
  }
  this->m_RelativePlaybackFrequency = fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5837f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x1, 2)` | Store value to memory address |
| 1 | `0x5837f0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5837f0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x66, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5837f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 2)` | Store value to memory address |
| 4 | `0x5837f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 5 | `0x5837f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5837f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 7 | `0x5837f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x583800` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 9 | `0x583800` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x583804` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x583804` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x58380c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x329c60, 8), (unique, 0x10000021, 8), (unique, 0x4a500, 2), (u...` | Direct function call |
| 13 | `0x58380c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x583810` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x583810` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x583810` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x583810` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x583814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 19 | `0x583814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x58381c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 21 | `0x58381c` | **CBRANCH** | `` | `(ram, 0x583834, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x583820` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 23 | `0x583824` | **CBRANCH** | `` | `(ram, 0x583834, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x583828` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 25 | `0x58382c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x329920, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 26 | `0x583830` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 27 | `0x583834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 28 | `0x583834` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x583834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x583844` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5100, 4) | ? | — | 97 | 231 | 134 |
| fVar2 | (register, 0x5100, 4) | ? | — | 41 | 242 | 201 |
| fVar2 | (register, 0x5100, 4) | ? | — | 91 | 231 | 140 |
| Max | (register, 0x5020, 4) | ? | — | 47 | 242 | 195 |
| fVar1 | (register, 0x5000, 4) | ? | — | 39 | 53 | 14 |
| fVar1 | (register, 0x5000, 4) | ? | — | 90 | 91 | 1 |
| this | (register, 0x4000, 8) | ? | — | 266 | 275 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5100, 4) | 0x583834 | STORE@0x583834 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 28

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5837d8 | — |
| block_1 | BlockNode | B1 | 0x583820 | — |
| block_2 | BlockNode | B2 | 0x583828 | — |
| block_3 | BlockNode | B3 | 0x583834 | — |
| stmt_0 | StmtNode | store | 0x5837f0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x1, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5837f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5837f0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x66, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5837f0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | store | 0x5837f4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5837f4 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5837f8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5837f8 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_16 | StmtNode | load | 0x583800 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x583800 | 9 |
| expr_19 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x583804 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x583804 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | call | 0x58380c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (ram, 0x329c60, 8), (unique, 0x10000021, 8), (unique, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x58380c | 13 |
| expr_27 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_28 | StmtNode | load | 0x583810 | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x583810 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x583810 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x583810 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x583814 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x583814 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x58381c | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x58381c | 21 |
| expr_43 | ExprNode | None (ram, 0x583834, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x583820 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x583824 | 23 |
| expr_47 | ExprNode | None (ram, 0x583834, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x583828 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | call | 0x58382c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (ram, 0x329920, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x583830 | 26 |
| expr_53 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | store | 0x583834 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x583834 | 28 |
| expr_57 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_58 | StmtNode | assignment | 0x583834 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_60 | StmtNode | return | 0x583844 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5837f0 | *((unique, 0x10000071, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x1, 2) | exact |
| 1 | 0x5837f0 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x5837f0 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x66, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x66, 8) | inferred |
| 3 | 0x5837f0 | *((unique, 0x10000079, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 2) | exact |
| 4 | 0x5837f4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 5 | 0x5837f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 6 | 0x5837f8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 7 | 0x5837f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 8 | 0x583800 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 9 | 0x583800 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x583804 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x583804 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 12 | 0x58380c | (register, 0x5000, 4) = (ram, 0x329c60, 8)((unique, 0x10000021, 8), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x5000, 4) | (ram, 0x329c60, 8), (unique, 0x10000021, 8), (unique, 0x4a500, 2), ... | inferred |
| 13 | 0x58380c | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 14 | 0x583810 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x583810 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x583810 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x583810 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x583814 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 19 | 0x583814 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 20 | 0x58381c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x58381c | if ((unique, 0x2b00, 1)) goto (ram, 0x583834, 1) |  | (ram, 0x583834, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x583820 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 23 | 0x583824 | if ((register, 0x100, 1)) goto (ram, 0x583834, 1) |  | (ram, 0x583834, 1), (register, 0x100, 1) | inferred |
| 24 | 0x583828 | (register, 0x5000, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 25 | 0x58382c | (register, 0x5000, 4) = (ram, 0x329920, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x329920, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x583830 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x583834 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 28 | 0x583834 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 29 | 0x583834 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 30 | 0x583844 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5837d8\n0x58381c"]
    BB1["Block 1\n0x583820\n0x583824"]
    BB2["Block 2\n0x583828\n0x583830"]
    BB3["Block 3\n0x583834\n0x583844"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5837d8 | 0x58381c | 0 | 2 |
| 1 | 0x583820 | 0x583824 | 1 | 2 |
| 2 | 0x583828 | 0x583830 | 1 | 1 |
| 3 | 0x583834 | 0x583844 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5837d8\n0x58381f"]
    BB1["Block 1\n0x583820\n0x583827"]
    BB2["Block 2\n0x583828\n0x583833"]
    BB3["Block 3\n0x583834\n0x583847"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5837d8 | 0x58381f | 18 |
| 1 | 0x583820 | 0x583827 | 2 |
| 2 | 0x583828 | 0x583833 | 3 |
| 3 | 0x583834 | 0x583847 | 5 |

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
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x329c60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329920, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NewVPSLentry["NewVPSLentry"]
    GetSoundHeadroom_callee["GetSoundHeadroom"]
    NewVPSLentry -->|"call"| GetSoundHeadroom_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    NewVPSLentry -->|"call"| GetRandomNumberInRange_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSoundHeadroom` | `CAEAudioHardware` | `0x329c60` | `0x58380c` | No | Yes | GetSoundHeadroom |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x329920` | `0x58382c` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876ca0` | — | — | INDIRECTION | No | Yes |
| `0x8c8f50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAESound::NewVPSLentry | CAESound | WRITE | Yes | Yes |

## Class Context: `CAESound`

```mermaid
classDiagram
    class CAESound {
        Int16 m_BankSlotID
        Int16 m_SoundID
        CAEAudioEntity * m_pAudioEntity
        CEntity * m_pPhysicalEntity
        tAudioEvent m_AudioEvent
        StopSound()
        StopSoundAndForget()
        SetIndividualEnvironment()
        SetPosition()
        ~CAESound()
    }
    note "No inheritance relations found"
```

