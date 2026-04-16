# Function: `SetMissionAudioPosition`

> **Qualified Name:** `CAEScriptAudioEntity::SetMissionAudioPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x581694` |
| **Signature** | `void SetMissionAudioPosition(CAEScriptAudioEntity * this, UInt8 Slot, CVector * vPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x581694` .. `0x5816b7` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:470
DWARF DIE: 8ecba7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetMissionAudioPosition(CAEScriptAudioEntity * this, UInt8 Slot, CVector * vPosition)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x581694
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void SetMissionAudioPosition(CAEScriptAudioEntity * this, UInt8 Slot, CVector * vPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEScriptAudioEntity.cpp:470
   DWARF DIE: 8ecba7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetMissionAudioPosition(CAEScriptAudioEntity * this, UInt8 Slot,
   CVector * vPosition) */

void __thiscall
CAEScriptAudioEntity::SetMissionAudioPosition
          (CAEScriptAudioEntity *this,UInt8 Slot,CVector *vPosition)

{
  RwReal RVar1;
  RwReal RVar2;
  
  this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.z = (vPosition->super_RwV3d).z;
  RVar1 = (vPosition->super_RwV3d).x;
  RVar2 = (vPosition->super_RwV3d).y;
  this->m_MissionSlotSettings[Slot].pAttachedPhysical = (CPhysical *)0x0;
  this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.x = RVar1;
  this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.y = RVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x581694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x581694` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x581694` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x581694` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x581694` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x581694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5816a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 7 | `0x5816a4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5816a4` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000048, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5816a4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5816a4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5816a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5816a8` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5816a8` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5816a8` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5816a8` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5816a8` | **LOAD** | `(unique, 0x10000110, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 17 | `0x5816a8` | **LOAD** | `(unique, 0x10000114, 4)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 18 | `0x5816ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x5816ac` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5816ac` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000068, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5816ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5816b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x10000110, 4)` | Store value to memory address |
| 23 | `0x5816b0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5816b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5816b0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5816b0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5816b0` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5816b0` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5816b0` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5816b0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5816b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (unique, 0x10000114, 4)` | Store value to memory address |
| 32 | `0x5816b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vPosition | (register, 0x4010, 8) | ? | — | 31 | 66 | 35 |
| Slot | (register, 0x4008, 1) | ? | — | 39 | 41 | 2 |
| RVar2 | (unique, 0x10000114, 4) | ? | — | 69 | 76 | 7 |
| RVar1 | (unique, 0x10000110, 4) | ? | — | 20 | 68 | 48 |
| this | (register, 0x4000, 8) | ? | — | 43 | 50 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vPosition | CVector * | 1 |
| Slot | typedef UInt8 uchar | 1 |
| this | CAEScriptAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x581694 | — |
| stmt_0 | StmtNode | load | 0x581694 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x581694 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x581694 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x581694 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x581694 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x581694 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5816a4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5816a4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5816a4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000048, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x5816a4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5816a4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5816a4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5816a8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5816a8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5816a8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000100, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5816a8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5816a8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000110, 4) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5816a8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000114, 4) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5816ac | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5816ac | 19 |
| expr_39 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5816ac | 20 |
| expr_41 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000068, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x5816ac | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b0, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5816b0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x10000110, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5816b0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5816b0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x5816b0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000118, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5816b0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5816b0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5816b0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000130, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5816b0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5816b0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5816b0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (unique, 0x10000114, 4) | — | — |
| stmt_64 | StmtNode | return | 0x5816b4 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x581694 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x581694 | (unique, 0x10000000, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 2 | 0x581694 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 3 | 0x581694 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 4 | 0x581694 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 5 | 0x581694 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5816a4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 7 | 0x5816a4 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 8 | 0x5816a4 | (unique, 0x10000098, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000048, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 9 | 0x5816a4 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5816a4 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5816a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5816a8 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5816a8 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5816a8 | (unique, 0x10000100, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5816a8 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x4, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x4, 8) | inferred |
| 16 | 0x5816a8 | (unique, 0x10000110, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000110, 4) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 17 | 0x5816a8 | (unique, 0x10000114, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000114, 4) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 18 | 0x5816ac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x5816ac | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 20 | 0x5816ac | (unique, 0x100000b0, 8) = ptradd((unique, 0x10000068, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000068, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 21 | 0x5816ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b0, 8), (const, 0x10, 8) | inferred |
| 22 | 0x5816b0 | *((unique, 0x10000128, 8)) = (unique, 0x10000110, 4) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x10000110, 4) | exact |
| 23 | 0x5816b0 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 24 | 0x5816b0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 25 | 0x5816b0 | (unique, 0x10000118, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5816b0 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5816b0 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5816b0 | (unique, 0x10000130, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5816b0 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5816b0 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x4, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x4, 8) | inferred |
| 31 | 0x5816b0 | *((unique, 0x10000140, 8)) = (unique, 0x10000114, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (unique, 0x10000114, 4) | exact |
| 32 | 0x5816b4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x581694\n0x5816b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x581694 | 0x5816b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x581694\n0x5816b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x581694 | 0x5816b7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vPosition | CVector * |
| parameter | Slot | typedef UInt8 uchar |
| parameter | this | CAEScriptAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMissionAudioPosition["SetMissionAudioPosition"]
    SetMissionAudioPosition_caller["SetMissionAudioPosition"]
    SetMissionAudioPosition_caller --> SetMissionAudioPosition
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMissionAudioPosition` | `CAEScriptAudioEntity` | `0x31e170` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940168` | — | — | DATA | No | Yes |
| `0x31e17c` | CAEScriptAudioEntity::SetMissionAudioPosition | CAEScriptAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876be0` | — | — | INDIRECTION | No | Yes |
| `0x8c8c40` | — | — | DATA | No | Yes |

## Class Context: `CAEScriptAudioEntity`

```mermaid
classDiagram
    class CAEScriptAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        PlayLoadedMissionAudio()
        GetMissionAudioLoadingStatus()
        GetMissionAudioEvent()
        SetMissionAudioPosition()
        IsMissionAudioSampleFinished()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6f8`
