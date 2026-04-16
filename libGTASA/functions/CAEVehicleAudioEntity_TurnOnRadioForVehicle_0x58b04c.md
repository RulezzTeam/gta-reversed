# Function: `TurnOnRadioForVehicle`

> **Qualified Name:** `CAEVehicleAudioEntity::TurnOnRadioForVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58b04c` |
| **Signature** | `void TurnOnRadioForVehicle(CAEVehicleAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x58b04c` .. `0x58b097` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:4279
DWARF DIE: 9143b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void TurnOnRadioForVehicle(CAEVehicleAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58b04c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void TurnOnRadioForVehicle(CAEVehicleAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartRadio @ 0x327290 | CAudioEngine
 * TYPE: char | char
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:4279
   DWARF DIE: 9143b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void TurnOnRadioForVehicle(CAEVehicleAudioEntity * this) */

void __thiscall CAEVehicleAudioEntity::TurnOnRadioForVehicle(CAEVehicleAudioEntity *this)

{
  char cVar1;
  
  s_pVehicleAudioSettingsForRadio = &this->m_VehicleAudioSetting;
  s_pPlayerAttachedForRadio =
       (CPlayerPed *)
       (this->super_CAEAudioEntity).m_pGameEntity[0xf].super_CPlaceable._vptr_CPlaceable;
  cVar1 = (this->m_VehicleAudioSetting).RadioType;
  if (((cVar1 != '\0') && (cVar1 != '\x02')) && (cVar1 != '\x03')) {
    return;
  }
  CAudioEngine::StartRadio(&AudioEngine,s_pVehicleAudioSettingsForRadio);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58b04c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x58b04c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58b04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x58b058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x58b05c` | **LOAD** | `(unique, 0x1000006b, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 5 | `0x58b05c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x58b05c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x58b05c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x58b05c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 9 | `0x58b068` | **COPY** | `(ram, 0xcb6430, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x58b06c` | **COPY** | `(ram, 0xcb6418, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x58b070` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x58b070` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x58b070` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000043, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x58b074` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x58b074` | **CBRANCH** | `` | `(ram, 0x58b088, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x58b078` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 17 | `0x58b07c` | **CBRANCH** | `` | `(ram, 0x58b088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x58b080` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 19 | `0x58b084` | **CBRANCH** | `` | `(ram, 0x58b094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x58b090` | **CALL** | `` | `(ram, 0x327290, 8), (unique, 0x10000013, 8), (unique, 0x23700, 8)` | Direct function call |
| 21 | `0x58b090` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x58b090` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(unique, 0x23700, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x58b090` | **COPY** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |
| 24 | `0x58b090` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(register, 0x4040, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x58b090` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 26 | `0x58b090` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x58b094` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x58b094` | **COPY** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |
| 29 | `0x58b094` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 22 | 42 | 20 |
| this | (register, 0x4000, 8) | ? | — | 103 | 108 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58b04c | — |
| block_1 | BlockNode | B1 | 0x58b078 | — |
| block_2 | BlockNode | B2 | 0x58b080 | — |
| block_3 | BlockNode | B3 | 0x58b094 | — |
| block_4 | BlockNode | B4 | 0x58b088 | — |
| stmt_0 | StmtNode | load | 0x58b04c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58b04c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58b04c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001b, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58b058 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_8 | StmtNode | load | 0x58b05c | 4 |
| expr_9 | ExprNode | (unique, 0x1000006b, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x58b05c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x58b05c | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x58b05c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x58b05c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58b068 | 9 |
| expr_19 | ExprNode | (ram, 0xcb6430, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x58b06c | 10 |
| expr_21 | ExprNode | (ram, 0xcb6418, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x58b070 | 11 |
| expr_23 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x58b070 | 12 |
| expr_25 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x58b070 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000043, 8), (const, 0x1b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58b074 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x58b074 | 15 |
| expr_31 | ExprNode | None (ram, 0x58b088, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x58b078 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x58b07c | 17 |
| expr_35 | ExprNode | None (ram, 0x58b088, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x58b080 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x3, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x58b084 | 19 |
| expr_39 | ExprNode | None (ram, 0x58b094, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | call | 0x58b090 | 20 |
| expr_41 | ExprNode | None (ram, 0x327290, 8), (unique, 0x10000013, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | return | 0x58b090 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x58b090 | 22 |
| expr_45 | ExprNode | (ram, 0xcb6418, 8) (unique, 0x23700, 8), (const, 0x34, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x58b090 | 23 |
| expr_47 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x58b090 | 24 |
| expr_49 | ExprNode | (ram, 0xcb6430, 8) (register, 0x4040, 8), (const, 0x34, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x58b090 | 25 |
| expr_51 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x58b090 | 26 |
| expr_53 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_54 | StmtNode | return | 0x58b094 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58b094 | 28 |
| expr_57 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x58b094 | 29 |
| expr_59 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58b04c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x58b04c | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x58b04c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001b, 8), (const, 0x8, 8) | inferred |
| 3 | 0x58b058 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 4 | 0x58b05c | (unique, 0x1000006b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000006b, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 5 | 0x58b05c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 6 | 0x58b05c | (unique, 0x1000003b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 7 | 0x58b05c | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x58b05c | (register, 0x4040, 8) = cast((unique, 0x1000006b, 8)) | (register, 0x4040, 8) | (unique, 0x1000006b, 8) | inferred |
| 9 | 0x58b068 | (ram, 0xcb6430, 8) = copy((register, 0x4040, 8)) | (ram, 0xcb6430, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x58b06c | (ram, 0xcb6418, 8) = copy((unique, 0x23700, 8)) | (ram, 0xcb6418, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x58b070 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x58b070 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 13 | 0x58b070 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000043, 8), (const, 0x1b, 8) | inferred |
| 14 | 0x58b074 | (unique, 0x31500, 1) = int_notequal((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 15 | 0x58b074 | if ((unique, 0x31500, 1)) goto (ram, 0x58b088, 1) |  | (ram, 0x58b088, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x58b078 | (register, 0x108, 1) = int_notequal((unique, 0x4ab00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 17 | 0x58b07c | if ((register, 0x108, 1)) goto (ram, 0x58b088, 1) |  | (ram, 0x58b088, 1), (register, 0x108, 1) | inferred |
| 18 | 0x58b080 | (register, 0x108, 1) = int_notequal((unique, 0x4ab00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x3, 1) | inferred |
| 19 | 0x58b084 | if ((register, 0x108, 1)) goto (ram, 0x58b094, 1) |  | (ram, 0x58b094, 1), (register, 0x108, 1) | inferred |
| 20 | 0x58b090 | (ram, 0x327290, 8)((unique, 0x10000013, 8), (unique, 0x23700, 8)) |  | (ram, 0x327290, 8), (unique, 0x10000013, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x58b090 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x58b090 | (ram, 0xcb6418, 8) = indirect((unique, 0x23700, 8), (const, 0x34, 4)) | (ram, 0xcb6418, 8) | (unique, 0x23700, 8), (const, 0x34, 4) | inferred |
| 23 | 0x58b090 | (ram, 0xcb6418, 8) = copy((ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8) | inferred |
| 24 | 0x58b090 | (ram, 0xcb6430, 8) = indirect((register, 0x4040, 8), (const, 0x34, 4)) | (ram, 0xcb6430, 8) | (register, 0x4040, 8), (const, 0x34, 4) | inferred |
| 25 | 0x58b090 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 26 | 0x58b090 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 27 | 0x58b094 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x58b094 | (ram, 0xcb6418, 8) = copy((ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8) | inferred |
| 29 | 0x58b094 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x58b04c\n0x58b074"]
    BB1["Block 1\n0x58b078\n0x58b07c"]
    BB2["Block 2\n0x58b080\n0x58b084"]
    BB3["Block 3\n0x58b094\n0x58b094"]
    BB4["Block 4\n0x58b088\n0x58b090"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58b04c | 0x58b074 | 0 | 2 |
| 1 | 0x58b078 | 0x58b07c | 1 | 2 |
| 2 | 0x58b080 | 0x58b084 | 1 | 2 |
| 3 | 0x58b094 | 0x58b094 | 1 | 0 |
| 4 | 0x58b088 | 0x58b090 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x58b04c\n0x58b077"]
    BB1["Block 1\n0x58b078\n0x58b07f"]
    BB2["Block 2\n0x58b080\n0x58b087"]
    BB3["Block 3\n0x58b088\n0x58b093"]
    BB4["Block 4\n0x58b094\n0x58b097"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58b04c | 0x58b077 | 11 |
| 1 | 0x58b078 | 0x58b07f | 2 |
| 2 | 0x58b080 | 0x58b087 | 2 |
| 3 | 0x58b088 | 0x58b093 | 3 |
| 4 | 0x58b094 | 0x58b097 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327290, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TurnOnRadioForVehicle["TurnOnRadioForVehicle"]
    StartRadio_callee["StartRadio"]
    TurnOnRadioForVehicle -->|"call"| StartRadio_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartRadio` | `CAudioEngine` | `0x327290` | `0x58b090` | No | Yes | StartRadio |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8770e8` | — | — | INDIRECTION | No | Yes |
| `0x8c9ff8` | — | — | DATA | No | Yes |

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
