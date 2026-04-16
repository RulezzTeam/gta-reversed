# Function: `SetBassEnhanceOnOff`

> **Qualified Name:** `CAERadioTrackManager::SetBassEnhanceOnOff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57f120` |
| **Signature** | `void SetBassEnhanceOnOff(CAERadioTrackManager * this, Bool8 On)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x57f120` .. `0x57f163` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:1178
DWARF DIE: 8e1db5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetBassEnhanceOnOff(CAERadioTrackManager * this, Bool8 On)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57f120
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void SetBassEnhanceOnOff(CAERadioTrackManager * this, Bool8 On)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBassSetting @ 0x31d950 | CAEAudioHardware
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AERadioTrackManager.cpp:1178
   DWARF DIE: 8e1db5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetBassEnhanceOnOff(CAERadioTrackManager * this, Bool8 On) */

void __thiscall CAERadioTrackManager::SetBassEnhanceOnOff(CAERadioTrackManager *this,Bool8 On)

{
  Int8 bassSetting;
  float fScalingFactor;
  
  this->m_bUseBassEnhance = On;
  if (this->m_nRadioStatus != 2) {
    return;
  }
  bassSetting = (this->m_ActiveSettings).BassSetting;
  fScalingFactor = (this->m_ActiveSettings).BassFactor;
                    /* Begin: inline void SetBassSetting(CAERadioTrackManager * this, Int8 Setting,
                       float BassFactor) */
  (this->m_RequestedSettings).BassSetting = bassSetting;
  (this->m_RequestedSettings).BassFactor = fScalingFactor;
  if (On != '\0') {
    CAEAudioHardware::SetBassSetting(&AEAudioHardware,bassSetting,fScalingFactor);
    return;
  }
  CAEAudioHardware::SetBassSetting(&AEAudioHardware,'\0',fScalingFactor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57f120` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x57f120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57f124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 3 | `0x57f124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x57f128` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 5 | `0x57f12c` | **CBRANCH** | `` | `(ram, 0x57f158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x57f130` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x57f130` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x57f130` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000037, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x57f134` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x57f134` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x57f134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000047, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x57f13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 13 | `0x57f13c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57f13c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000057, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x57f140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x57f140` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x57f140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x57f14c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x57f14c` | **CBRANCH** | `` | `(ram, 0x57f15c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x57f154` | **CALL** | `` | `(ram, 0x31d950, 8), (unique, 0x10000017, 8), (unique, 0x4a100, 1), (r...` | Direct function call |
| 21 | `0x57f154` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x57f154` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x57f158` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x57f160` | **CALL** | `` | `(ram, 0x31d950, 8), (unique, 0x1000001f, 8), (const, 0x0, 1), (regist...` | Direct function call |
| 25 | `0x57f160` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x57f160` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 117 | 125 | 8 |
| bassSetting | (unique, 0x4a100, 1) | ? | — | 19 | 40 | 21 |
| On | (register, 0x4008, 1) | ? | — | 5 | 37 | 32 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 22 | 44 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |
| On | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57f120 | — |
| block_1 | BlockNode | B1 | 0x57f158 | — |
| block_2 | BlockNode | B2 | 0x57f130 | — |
| block_3 | BlockNode | B3 | 0x57f15c | — |
| block_4 | BlockNode | B4 | 0x57f150 | — |
| stmt_0 | StmtNode | load | 0x57f120 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57f120 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_4 | StmtNode | store | 0x57f124 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57f124 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x57f128 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x57f12c | 5 |
| expr_11 | ExprNode | None (ram, 0x57f158, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x57f130 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x57f130 | 7 |
| expr_15 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x57f130 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000037, 8), (const, 0x26, 8) | — | — |
| stmt_18 | StmtNode | load | 0x57f134 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x57f134 | 10 |
| expr_21 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x57f134 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000047, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | store | 0x57f13c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x57f13c | 13 |
| expr_27 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57f13c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000057, 8), (const, 0x26, 8) | — | — |
| stmt_30 | StmtNode | store | 0x57f140 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57f140 | 16 |
| expr_33 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x57f140 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x57f14c | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x57f14c | 19 |
| expr_39 | ExprNode | None (ram, 0x57f15c, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | call | 0x57f154 | 20 |
| expr_41 | ExprNode | None (ram, 0x31d950, 8), (unique, 0x10000017, 8), (unique, 0x4a100, 1), (regi... | — | — |
| stmt_42 | StmtNode | return | 0x57f154 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x57f154 | 22 |
| expr_45 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_46 | StmtNode | return | 0x57f158 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x57f160 | 24 |
| expr_49 | ExprNode | None (ram, 0x31d950, 8), (unique, 0x1000001f, 8), (const, 0x0, 1), (register,... | — | — |
| stmt_50 | StmtNode | return | 0x57f160 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x57f160 | 26 |
| expr_53 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57f120 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x57f120 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 2 | 0x57f124 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 3 | 0x57f124 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x57f128 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 5 | 0x57f12c | if ((register, 0x108, 1)) goto (ram, 0x57f158, 1) |  | (ram, 0x57f158, 1), (register, 0x108, 1) | inferred |
| 6 | 0x57f130 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x57f130 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 8 | 0x57f130 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000037, 8), (const, 0x26, 8) | inferred |
| 9 | 0x57f134 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x57f134 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 11 | 0x57f134 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000047, 8), (const, 0x28, 8) | inferred |
| 12 | 0x57f13c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 13 | 0x57f13c | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 14 | 0x57f13c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000057, 8), (const, 0x26, 8) | inferred |
| 15 | 0x57f140 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 16 | 0x57f140 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 17 | 0x57f140 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x28, 8) | inferred |
| 18 | 0x57f14c | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 19 | 0x57f14c | if ((unique, 0x31500, 1)) goto (ram, 0x57f15c, 1) |  | (ram, 0x57f15c, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x57f154 | (ram, 0x31d950, 8)((unique, 0x10000017, 8), (unique, 0x4a100, 1), (register, 0x5000, 4)) |  | (ram, 0x31d950, 8), (unique, 0x10000017, 8), (unique, 0x4a100, 1), ... | inferred |
| 21 | 0x57f154 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x57f154 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 23 | 0x57f158 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x57f160 | (ram, 0x31d950, 8)((unique, 0x1000001f, 8), (const, 0x0, 1), (register, 0x5000, 4)) |  | (ram, 0x31d950, 8), (unique, 0x1000001f, 8), (const, 0x0, 1), (regi... | inferred |
| 25 | 0x57f160 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x57f160 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x57f120\n0x57f12c"]
    BB1["Block 1\n0x57f158\n0x57f158"]
    BB2["Block 2\n0x57f130\n0x57f14c"]
    BB3["Block 3\n0x57f15c\n0x57f160"]
    BB4["Block 4\n0x57f150\n0x57f154"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57f120 | 0x57f12c | 0 | 2 |
| 1 | 0x57f158 | 0x57f158 | 1 | 0 |
| 2 | 0x57f130 | 0x57f14c | 1 | 2 |
| 3 | 0x57f15c | 0x57f160 | 1 | 0 |
| 4 | 0x57f150 | 0x57f154 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x57f120\n0x57f12f"]
    BB1["Block 1\n0x57f130\n0x57f14f"]
    BB2["Block 2\n0x57f150\n0x57f157"]
    BB3["Block 3\n0x57f158\n0x57f15b"]
    BB4["Block 4\n0x57f15c\n0x57f163"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57f120 | 0x57f12f | 4 |
| 1 | 0x57f130 | 0x57f14f | 8 |
| 2 | 0x57f150 | 0x57f157 | 2 |
| 3 | 0x57f158 | 0x57f15b | 1 |
| 4 | 0x57f15c | 0x57f163 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |
| parameter | On | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d950, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d950, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBassEnhanceOnOff["SetBassEnhanceOnOff"]
    SetBassEnhanceOnOff_caller["SetBassEnhanceOnOff"]
    SetBassEnhanceOnOff_caller --> SetBassEnhanceOnOff
    SetBassSetting_callee["SetBassSetting"]
    SetBassEnhanceOnOff -->|"call"| SetBassSetting_callee
    SetBassSetting_callee["SetBassSetting"]
    SetBassEnhanceOnOff -->|"call"| SetBassSetting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBassEnhanceOnOff` | `CAERadioTrackManager` | `0x32ffb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBassSetting` | `CAEAudioHardware` | `0x31d950` | `0x57f154` | No | Yes | SetBassSetting |
| `SetBassSetting` | `CAEAudioHardware` | `0x31d950` | `0x57f160` | No | Yes | SetBassSetting |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949088` | — | — | DATA | No | Yes |
| `0x32ffbc` | CAERadioTrackManager::SetBassEnhanceOnOff | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876af8` | — | — | INDIRECTION | No | Yes |
| `0x8c8868` | — | — | DATA | No | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

