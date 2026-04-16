# Function: `PlayerAboutToExitVehicleAsDriver`

> **Qualified Name:** `CAEVehicleAudioEntity::PlayerAboutToExitVehicleAsDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x589dc8` |
| **Signature** | `void PlayerAboutToExitVehicleAsDriver(CAEVehicleAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x589dc8` .. `0x589e2b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:4343
DWARF DIE: 913c64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayerAboutToExitVehicleAsDriver(CAEVehicleAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x589dc8
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void PlayerAboutToExitVehicleAsDriver(CAEVehicleAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopRadio @ 0x31c370 | CAudioEngine
 * TYPE: char | char
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:4343
   DWARF DIE: 913c64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayerAboutToExitVehicleAsDriver(CAEVehicleAudioEntity * this) */

void __thiscall CAEVehicleAudioEntity::PlayerAboutToExitVehicleAsDriver(CAEVehicleAudioEntity *this)

{
  char cVar1;
  
  this->m_bPlayerDriverAboutToExit = '\x01';
  if (this->m_bPlayerDriven != '\0') {
                    /* Begin: inline void TurnOffRadioForVehicle(CAEVehicleAudioEntity * this) */
    cVar1 = (this->m_VehicleAudioSetting).RadioType;
    if (((cVar1 == '\0') || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
      CAudioEngine::StopRadio(&AudioEngine,&this->m_VehicleAudioSetting,'\0');
    }
    s_pPlayerAttachedForRadio = (CPlayerPed *)0x0;
    s_pVehicleAudioSettingsForRadio = (tVehicleAudioSettings *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x589dc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x589dc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x589dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 3 | `0x589dd0` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x589dd0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x589dd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x589dd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x589dd4` | **CBRANCH** | `` | `(ram, 0x589e28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x589de0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x589de0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x589de0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002b, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x589de4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x589de8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x589de8` | **CBRANCH** | `` | `(ram, 0x589dfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x589dec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 15 | `0x589df0` | **CBRANCH** | `` | `(ram, 0x589dfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x589df4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 17 | `0x589df8` | **CBRANCH** | `` | `(ram, 0x589e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x589e08` | **CALL** | `` | `(ram, 0x31c370, 8), (unique, 0x10000013, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 19 | `0x589e08` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x589e08` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x589e08` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x589e1c` | **COPY** | `(ram, 0xcb6430, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x589e20` | **COPY** | `(ram, 0xcb6418, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x589e28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x589e28` | **COPY** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |
| 26 | `0x589e28` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x589e28` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 28 | `0x589e28` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 17 | 44 | 27 |
| this | (register, 0x4000, 8) | ? | — | 200 | 204 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x589dc8 | — |
| block_1 | BlockNode | B1 | 0x589dd8 | — |
| block_2 | BlockNode | B2 | 0x589dec | — |
| block_3 | BlockNode | B3 | 0x589df4 | — |
| block_4 | BlockNode | B4 | 0x589dfc | — |
| block_5 | BlockNode | B5 | 0x589e0c | — |
| block_6 | BlockNode | B6 | 0x589e28 | — |
| stmt_0 | StmtNode | load | 0x589dc8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x589dc8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_4 | StmtNode | store | 0x589dd0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x589dd0 | 3 |
| expr_7 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x6, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x589dd0 | 4 |
| expr_9 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x589dd0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbb, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x589dd4 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x589dd4 | 7 |
| expr_15 | ExprNode | None (ram, 0x589e28, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x589de0 | 8 |
| expr_17 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x589de0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x589de0 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002b, 8), (const, 0x1b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x589de4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x589de8 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x589de8 | 13 |
| expr_27 | ExprNode | None (ram, 0x589dfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x589dec | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x589df0 | 15 |
| expr_31 | ExprNode | None (ram, 0x589dfc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x589df4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x3, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x589df8 | 17 |
| expr_35 | ExprNode | None (ram, 0x589e0c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x589e08 | 18 |
| expr_37 | ExprNode | None (ram, 0x31c370, 8), (unique, 0x10000013, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x589e08 | 19 |
| expr_39 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x39, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x589e08 | 20 |
| expr_41 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x589e08 | 21 |
| expr_43 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x589e1c | 22 |
| expr_45 | ExprNode | (ram, 0xcb6430, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x589e20 | 23 |
| expr_47 | ExprNode | (ram, 0xcb6418, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x589e28 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x589e28 | 25 |
| expr_51 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x589e28 | 26 |
| expr_53 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x589e28 | 27 |
| expr_55 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x589e28 | 28 |
| expr_57 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x589dc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x589dc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 2 | 0x589dd0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 3 | 0x589dd0 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x6, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x6, 4) | inferred |
| 4 | 0x589dd0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x6, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x6, 4) | inferred |
| 5 | 0x589dd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 6 | 0x589dd4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x589dd4 | if ((unique, 0x31500, 1)) goto (ram, 0x589e28, 1) |  | (ram, 0x589e28, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x589de0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x589de0 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 10 | 0x589de0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002b, 8), (const, 0x1b, 8) | inferred |
| 11 | 0x589de4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 12 | 0x589de8 | (unique, 0x31500, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 13 | 0x589de8 | if ((unique, 0x31500, 1)) goto (ram, 0x589dfc, 1) |  | (ram, 0x589dfc, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x589dec | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 15 | 0x589df0 | if ((register, 0x108, 1)) goto (ram, 0x589dfc, 1) |  | (ram, 0x589dfc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x589df4 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x3, 1) | inferred |
| 17 | 0x589df8 | if ((register, 0x108, 1)) goto (ram, 0x589e0c, 1) |  | (ram, 0x589e0c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x589e08 | (ram, 0x31c370, 8)((unique, 0x10000013, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x31c370, 8), (unique, 0x10000013, 8), (unique, 0x23700, 8), ... | inferred |
| 19 | 0x589e08 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x39, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x39, 4) | inferred |
| 20 | 0x589e08 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x39, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x39, 4) | inferred |
| 21 | 0x589e08 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 22 | 0x589e1c | (ram, 0xcb6430, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6430, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x589e20 | (ram, 0xcb6418, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6418, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x589e28 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x589e28 | (ram, 0xcb6418, 8) = copy((ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8) | inferred |
| 26 | 0x589e28 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 27 | 0x589e28 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 28 | 0x589e28 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x589dc8\n0x589dd4"]
    BB1["Block 1\n0x589dd8\n0x589de8"]
    BB2["Block 2\n0x589dec\n0x589df0"]
    BB3["Block 3\n0x589df4\n0x589df8"]
    BB4["Block 4\n0x589dfc\n0x589e08"]
    BB5["Block 5\n0x589e0c\n0x589e24"]
    BB6["Block 6\n0x589e28\n0x589e28"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x589dc8 | 0x589dd4 | 0 | 2 |
| 1 | 0x589dd8 | 0x589de8 | 1 | 2 |
| 2 | 0x589dec | 0x589df0 | 1 | 2 |
| 3 | 0x589df4 | 0x589df8 | 1 | 2 |
| 4 | 0x589dfc | 0x589e08 | 3 | 1 |
| 5 | 0x589e0c | 0x589e24 | 2 | 1 |
| 6 | 0x589e28 | 0x589e28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x589dc8\n0x589dd7"]
    BB1["Block 1\n0x589dd8\n0x589deb"]
    BB2["Block 2\n0x589dec\n0x589df3"]
    BB3["Block 3\n0x589df4\n0x589dfb"]
    BB4["Block 4\n0x589dfc\n0x589e0b"]
    BB5["Block 5\n0x589e0c\n0x589e27"]
    BB6["Block 6\n0x589e28\n0x589e2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x589dc8 | 0x589dd7 | 4 |
| 1 | 0x589dd8 | 0x589deb | 5 |
| 2 | 0x589dec | 0x589df3 | 2 |
| 3 | 0x589df4 | 0x589dfb | 2 |
| 4 | 0x589dfc | 0x589e0b | 4 |
| 5 | 0x589e0c | 0x589e27 | 7 |
| 6 | 0x589e28 | 0x589e2b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c370, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayerAboutToExitVehicleAsDriver["PlayerAboutToExitVehicleAsDriver"]
    PlayerAboutToExitVehicleAsDriver_caller["PlayerAboutToExitVehicleAsDriver"]
    PlayerAboutToExitVehicleAsDriver_caller --> PlayerAboutToExitVehicleAsDriver
    StopRadio_callee["StopRadio"]
    PlayerAboutToExitVehicleAsDriver -->|"call"| StopRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerAboutToExitVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x31c880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopRadio` | `CAudioEngine` | `0x31c370` | `0x589e08` | No | Yes | StopRadio |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f4f0` | — | — | DATA | No | Yes |
| `0x31c88c` | CAEVehicleAudioEntity::PlayerAboutToExitVehicleAsDriver | CAEVehicleAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8770c8` | — | — | INDIRECTION | No | Yes |
| `0x8c9f48` | — | — | DATA | No | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
