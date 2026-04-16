# Function: `RotateTorso`

> **Qualified Name:** `CPedIK::RotateTorso`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b4a0c` |
| **Signature** | `void RotateTorso(CPedIK * this, AnimBlendFrameData * pFrameData, LimbOrientation * torso, bool bCancelRoll)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIK` |
| **Class** | `CPedIK` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x6b4a0c` .. `0x6b4abf` |

## Function Metadata

**Comment:**

PedIK.cpp:345
DWARF DIE: dc4f4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RotateTorso(CPedIK * this, AnimBlendFrameData * pFrameData, LimbOrientation * torso, bool bCancelRoll)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b4a0c
 * Qualified namespace: CPedIK
 * Class / struct (namespace): CPedIK
 * Signature: void RotateTorso(CPedIK * this, AnimBlendFrameData * pFrameData, LimbOrientation * torso, bool bCancelRoll)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtQuatRotate @ 0x31d160 | (global)
 * TYPE: CPedIK * | CPedIK
 * TYPE: undefined1 * | undefined1
 * TYPE: LimbOrientation * | LimbOrientation
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: RwFrame * | RwFrame
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIK.cpp:345
   DWARF DIE: dc4f4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RotateTorso(CPedIK * this, AnimBlendFrameData * pFrameData,
   LimbOrientation * torso, bool bCancelRoll) */

void __thiscall
CPedIK::RotateTorso(CPedIK *this,AnimBlendFrameData *pFrameData,LimbOrientation *torso,
                   bool bCancelRoll)

{
  CPedFlags *pCVar1;
  undefined1 *puVar2;
  ulong uVar3;
  RwFrame *quat;
  
                    /* Unresolved local var: RpHAnimBlendInterpFrame * iFrame@[???] */
  quat = (pFrameData->field_2).pFrame;
  RtQuatRotate((RtQuat *)quat,&XaxisIK,(torso->yaw * 180.0) / 3.1415927,(uint)bCancelRoll);
  RtQuatRotate((RtQuat *)quat,&ZaxisIK,(torso->pitch * 180.0) / 3.1415927,rwCOMBINEPRECONCAT);
  pCVar1 = &this->m_pPed->m_nPedFlags;
  puVar2 = &(this->m_pPed->m_nPedFlags).field_0x8;
  uVar3 = *(ulong *)pCVar1;
  *(undefined8 *)puVar2 = *(undefined8 *)puVar2;
  *(ulong *)pCVar1 = uVar3 | 0x400000000000;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b4a28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 1 | `0x6b4a28` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b4a38` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 3 | `0x6b4a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b4a38` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b4a44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 6 | `0x6b4a4c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 7 | `0x6b4a68` | **CALL** | `` | `(ram, 0x31d160, 8), (unique, 0x10000074, 8), (unique, 0x1000001c, 8),...` | Direct function call |
| 8 | `0x6b4a68` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6b4a68` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x98c22c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b4a68` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 11 | `0x6b4a6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6b4a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b4a7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 14 | `0x6b4a80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 15 | `0x6b4a88` | **CALL** | `` | `(ram, 0x31d160, 8), (unique, 0x1000007c, 8), (unique, 0x10000024, 8),...` | Direct function call |
| 16 | `0x6b4a88` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x98c244, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b4a88` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 18 | `0x6b4a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 19 | `0x6b4a8c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b4a90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b4a94` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b4a94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b4a98` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 24 | `0x6b4a98` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x6b4a9c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 26 | `0x6b4a9c` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x6b4aa0` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x400000000000, 8)` | Bitwise OR |
| 28 | `0x6b4aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x4058, 8)` | Store value to memory address |
| 29 | `0x6b4aa4` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x6b4aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (register, 0x4050, 8)` | Store value to memory address |
| 31 | `0x6b4aa8` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x6b4abc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 249 | 249 | 0 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 253 | 259 | 6 |
| torso | (register, 0x4010, 8) | ? | — | 246 | 248 | 2 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 250 | 260 | 10 |
| pFrameData | (register, 0x4008, 8) | ? | — | 247 | 247 | 0 |
| quat | (register, 0x40a8, 8) | ? | — | 47 | 256 | 209 |
| bCancelRoll | (register, 0x4018, 1) | ? | — | 226 | 226 | 0 |
| uVar3 | (register, 0x4050, 8) | ? | — | 112 | 115 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIK * | 1 |
| torso | LimbOrientation * | 1 |
| pFrameData | AnimBlendFrameData * | 1 |
| bCancelRoll | bool | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b4a0c | — |
| stmt_0 | StmtNode | load | 0x6b4a28 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b4a28 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6b4a38 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b4a38 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b4a38 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b4a44 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b4a4c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_14 | StmtNode | call | 0x6b4a68 | 7 |
| expr_15 | ExprNode | None (ram, 0x31d160, 8), (unique, 0x10000074, 8), (unique, 0x1000001c, 8), (r... | — | — |
| stmt_16 | StmtNode | assignment | 0x6b4a68 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 4) (register, 0x4018, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b4a68 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x98c22c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b4a68 | 10 |
| expr_21 | ExprNode | (unique, 0x10000074, 8) (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6b4a6c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b4a6c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b4a7c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b4a80 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_30 | StmtNode | call | 0x6b4a88 | 15 |
| expr_31 | ExprNode | None (ram, 0x31d160, 8), (unique, 0x1000007c, 8), (unique, 0x10000024, 8), (r... | — | — |
| stmt_32 | StmtNode | assignment | 0x6b4a88 | 16 |
| expr_33 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x98c244, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b4a88 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007c, 8) (register, 0x40a8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6b4a8c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b4a8c | 19 |
| expr_39 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b4a90 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b4a94 | 21 |
| expr_43 | ExprNode | (unique, 0x10000054, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b4a94 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6b4a98 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b4a98 | 24 |
| expr_49 | ExprNode | (unique, 0x10000084, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6b4a9c | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b4a9c | 26 |
| expr_53 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b4aa0 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x400000000000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6b4aa4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x4058, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b4aa4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000094, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6b4aa8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (register, 0x4050, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b4aa8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | return | 0x6b4abc | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b4a28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 1 | 0x6b4a28 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6b4a38 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 3 | 0x6b4a38 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6b4a38 | (unique, 0x1000006c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000006c, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 5 | 0x6b4a44 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 6 | 0x6b4a4c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 7 | 0x6b4a68 | (ram, 0x31d160, 8)((unique, 0x10000074, 8), (unique, 0x1000001c, 8), (register, 0x5000, 4), (register, 0x4010, 4)) |  | (ram, 0x31d160, 8), (unique, 0x10000074, 8), (unique, 0x1000001c, 8... | inferred |
| 8 | 0x6b4a68 | (register, 0x4010, 4) = int_zext((register, 0x4018, 1)) | (register, 0x4010, 4) | (register, 0x4018, 1) | inferred |
| 9 | 0x6b4a68 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x98c22c, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x98c22c, 8) | inferred |
| 10 | 0x6b4a68 | (unique, 0x10000074, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000074, 8) | (register, 0x40a8, 8) | inferred |
| 11 | 0x6b4a6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6b4a6c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 13 | 0x6b4a7c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 14 | 0x6b4a80 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 15 | 0x6b4a88 | (ram, 0x31d160, 8)((unique, 0x1000007c, 8), (unique, 0x10000024, 8), (register, 0x5000, 4), (const, 0x1, 4)) |  | (ram, 0x31d160, 8), (unique, 0x1000007c, 8), (unique, 0x10000024, 8... | inferred |
| 16 | 0x6b4a88 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x98c244, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x98c244, 8) | inferred |
| 17 | 0x6b4a88 | (unique, 0x1000007c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000007c, 8) | (register, 0x40a8, 8) | inferred |
| 18 | 0x6b4a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 19 | 0x6b4a8c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6b4a90 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 21 | 0x6b4a94 | (unique, 0x10000054, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000054, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 22 | 0x6b4a94 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6b4a98 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 24 | 0x6b4a98 | (unique, 0x10000084, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000084, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x6b4a9c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 26 | 0x6b4a9c | (unique, 0x1000008c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000008c, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x6b4aa0 | (register, 0x4050, 8) = int_or((register, 0x4050, 8), (const, 0x400000000000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x400000000000, 8) | inferred |
| 28 | 0x6b4aa4 | *((unique, 0x10000094, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x4058, 8) | exact |
| 29 | 0x6b4aa4 | (unique, 0x10000094, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000094, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x6b4aa8 | *((unique, 0x1000009c, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (register, 0x4050, 8) | exact |
| 31 | 0x6b4aa8 | (unique, 0x1000009c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000009c, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x6b4abc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4a0c\n0x6b4abc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b4a0c | 0x6b4abc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4a0c\n0x6b4a53"]
    BB1["Block 1\n0x6b4a54\n0x6b4a5f"]
    BB2["Block 2\n0x6b4a60\n0x6b4a67"]
    BB3["Block 3\n0x6b4a68\n0x6b4abf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b4a0c | 0x6b4a53 | 18 |
| 1 | 0x6b4a54 | 0x6b4a5f | 3 |
| 2 | 0x6b4a60 | 0x6b4a67 | 2 |
| 3 | 0x6b4a68 | 0x6b4abf | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIK * |
| parameter | torso | LimbOrientation * |
| parameter | pFrameData | AnimBlendFrameData * |
| parameter | bCancelRoll | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d160, 8) |
| call_arg | callee: (ram, 0x31d160, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RotateTorso["RotateTorso"]
    RotateTorso_caller["RotateTorso"]
    RotateTorso_caller --> RotateTorso
    RtQuatRotate_callee["RtQuatRotate"]
    RotateTorso -->|"call"| RtQuatRotate_callee
    RtQuatRotate_callee["RtQuatRotate"]
    RotateTorso -->|"call"| RtQuatRotate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RotateTorso` | `CPedIK` | `0x32ba20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6b4a68` | No | Yes | RtQuatRotate |
| `RtQuatRotate` | `—` | `0x31d160` | `0x6b4a88` | No | Yes | RtQuatRotate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946dc0` | — | — | DATA | No | Yes |
| `0x32ba2c` | CPedIK::RotateTorso | CPedIK | COMPUTED_CALL | Yes | Yes |
| `0x87d870` | — | — | INDIRECTION | No | Yes |
| `0x8e5870` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPedIK::RotateTorso | CPedIK | WRITE | Yes | Yes |

## Class Context: `CPedIK`

```mermaid
classDiagram
    class CPedIK {
        CPed * m_pPed
        LimbOrientation m_torsoOrien
        float m_fSlopePitch
        float m_fSlopePitchLimitMult
        float m_fSlopeRoll
        CPedIK()
        PointGunInDirection()
        PitchForSlope()
        RotateTorso()
        PointGunAtPosition()
    }
    note "No inheritance relations found"
```

