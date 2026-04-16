# Function: `SetBassSetting`

> **Qualified Name:** `CAERadioTrackManager::SetBassSetting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57f164` |
| **Signature** | `void SetBassSetting(CAERadioTrackManager * this, Int8 Setting, float BassFactor)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x57f164` .. `0x57f18f` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:1188
DWARF DIE: 8e1e0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetBassSetting(CAERadioTrackManager * this, Int8 Setting, float BassFactor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57f164
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void SetBassSetting(CAERadioTrackManager * this, Int8 Setting, float BassFactor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBassSetting @ 0x31d950 | CAEAudioHardware
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AERadioTrackManager.cpp:1188
   DWARF DIE: 8e1e0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetBassSetting(CAERadioTrackManager * this, Int8 Setting, float
   BassFactor) */

void __thiscall
CAERadioTrackManager::SetBassSetting(CAERadioTrackManager *this,Int8 Setting,float BassFactor)

{
  Bool8 BVar1;
  
  BVar1 = this->m_bUseBassEnhance;
  (this->m_RequestedSettings).BassSetting = Setting;
  (this->m_ActiveSettings).BassSetting = Setting;
  (this->m_RequestedSettings).BassFactor = BassFactor;
  (this->m_ActiveSettings).BassFactor = BassFactor;
  if (BVar1 != '\0') {
    CAEAudioHardware::SetBassSetting(&AEAudioHardware,Setting,BassFactor);
    return;
  }
  CAEAudioHardware::SetBassSetting(&AEAudioHardware,'\0',BassFactor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57f164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x57f164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57f168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 3 | `0x57f168` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x57f168` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002b, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x57f16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 6 | `0x57f16c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x57f16c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003b, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x57f170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 9 | `0x57f170` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x57f170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x57f174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 12 | `0x57f174` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x57f174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57f180` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x57f180` | **CBRANCH** | `` | `(ram, 0x57f188, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x57f184` | **CALL** | `` | `(ram, 0x31d950, 8), (unique, 0x10000013, 8), (register, 0x4008, 1), (...` | Direct function call |
| 17 | `0x57f184` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x57f184` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x57f18c` | **CALL** | `` | `(ram, 0x31d950, 8), (unique, 0x1000001b, 8), (const, 0x0, 1), (regist...` | Direct function call |
| 20 | `0x57f18c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x57f18c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 54 | 61 | 7 |
| BVar1 | (unique, 0x4a100, 1) | ? | — | 1 | 16 | 15 |
| BassFactor | (register, 0x5000, 4) | ? | — | 10 | 22 | 12 |
| Setting | (register, 0x4008, 1) | ? | — | 5 | 18 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |
| BassFactor | float | 1 |
| Setting | typedef Int8 char | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57f164 | — |
| block_1 | BlockNode | B1 | 0x57f188 | — |
| block_2 | BlockNode | B2 | 0x57f184 | — |
| stmt_0 | StmtNode | load | 0x57f164 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57f164 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | store | 0x57f168 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57f168 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x57f168 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002b, 8), (const, 0x26, 8) | — | — |
| stmt_10 | StmtNode | store | 0x57f16c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x57f16c | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x57f16c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003b, 8), (const, 0x26, 8) | — | — |
| stmt_16 | StmtNode | store | 0x57f170 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x57f170 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x57f170 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004b, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | store | 0x57f174 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x57f174 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x57f174 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57f180 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x57f180 | 15 |
| expr_31 | ExprNode | None (ram, 0x57f188, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x57f184 | 16 |
| expr_33 | ExprNode | None (ram, 0x31d950, 8), (unique, 0x10000013, 8), (register, 0x4008, 1), (reg... | — | — |
| stmt_34 | StmtNode | return | 0x57f184 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x57f184 | 18 |
| expr_37 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_38 | StmtNode | call | 0x57f18c | 19 |
| expr_39 | ExprNode | None (ram, 0x31d950, 8), (unique, 0x1000001b, 8), (const, 0x0, 1), (register,... | — | — |
| stmt_40 | StmtNode | return | 0x57f18c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x57f18c | 21 |
| expr_43 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57f164 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x57f164 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x57f168 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 3 | 0x57f168 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 4 | 0x57f168 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002b, 8), (const, 0x26, 8) | inferred |
| 5 | 0x57f16c | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 6 | 0x57f16c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 7 | 0x57f16c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003b, 8), (const, 0x26, 8) | inferred |
| 8 | 0x57f170 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 9 | 0x57f170 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 10 | 0x57f170 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004b, 8), (const, 0x28, 8) | inferred |
| 11 | 0x57f174 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 12 | 0x57f174 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 13 | 0x57f174 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8), (const, 0x28, 8) | inferred |
| 14 | 0x57f180 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x57f180 | if ((unique, 0x31500, 1)) goto (ram, 0x57f188, 1) |  | (ram, 0x57f188, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x57f184 | (ram, 0x31d950, 8)((unique, 0x10000013, 8), (register, 0x4008, 1), (register, 0x5000, 4)) |  | (ram, 0x31d950, 8), (unique, 0x10000013, 8), (register, 0x4008, 1),... | inferred |
| 17 | 0x57f184 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x57f184 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 19 | 0x57f18c | (ram, 0x31d950, 8)((unique, 0x1000001b, 8), (const, 0x0, 1), (register, 0x5000, 4)) |  | (ram, 0x31d950, 8), (unique, 0x1000001b, 8), (const, 0x0, 1), (regi... | inferred |
| 20 | 0x57f18c | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x57f18c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x57f164\n0x57f180"]
    BB1["Block 1\n0x57f188\n0x57f18c"]
    BB2["Block 2\n0x57f184\n0x57f184"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57f164 | 0x57f180 | 0 | 2 |
| 1 | 0x57f188 | 0x57f18c | 1 | 0 |
| 2 | 0x57f184 | 0x57f184 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x57f164\n0x57f183"]
    BB1["Block 1\n0x57f184\n0x57f187"]
    BB2["Block 2\n0x57f188\n0x57f18f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57f164 | 0x57f183 | 8 |
| 1 | 0x57f184 | 0x57f187 | 1 |
| 2 | 0x57f188 | 0x57f18f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |
| parameter | BassFactor | float |
| parameter | Setting | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d950, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d950, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBassSetting["SetBassSetting"]
    SetBassSetting_caller["SetBassSetting"]
    SetBassSetting_caller --> SetBassSetting
    SetBassSetting_callee["SetBassSetting"]
    SetBassSetting -->|"call"| SetBassSetting_callee
    SetBassSetting_callee["SetBassSetting"]
    SetBassSetting -->|"call"| SetBassSetting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBassSetting` | `CAERadioTrackManager` | `0x3190a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBassSetting` | `CAEAudioHardware` | `0x31d950` | `0x57f184` | No | Yes | SetBassSetting |
| `SetBassSetting` | `CAEAudioHardware` | `0x31d950` | `0x57f18c` | No | Yes | SetBassSetting |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d900` | — | — | DATA | No | Yes |
| `0x3190ac` | CAERadioTrackManager::SetBassSetting | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876b00` | — | — | INDIRECTION | No | Yes |
| `0x8c8880` | — | — | DATA | No | Yes |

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

