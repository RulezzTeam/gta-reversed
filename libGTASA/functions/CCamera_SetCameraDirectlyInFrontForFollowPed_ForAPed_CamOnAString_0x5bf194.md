# Function: `SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString`

> **Qualified Name:** `CCamera::SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf194` |
| **Signature** | `void SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString(CCamera * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x5bf194` .. `0x5bf223` |

## Function Metadata

**Comment:**

Camera.cpp:14317
DWARF DIE: 983c99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString(CCamera * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf194
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString(CCamera * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * TYPE: ulong | ulong
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CCamera * | CCamera
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14317
   DWARF DIE: 983c99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString(CCamera
   * this, CPed * pPed) */

void __thiscall
CCamera::SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString(CCamera *this,CPed *pPed)

{
  CEntity *this_00;
  ulong uVar1;
  CMatrix *pCVar2;
  float fVar3;
  
  if (pPed != (CPed *)0x0) {
    this->m_bLookingAtPlayer = false;
    uVar1 = (ulong)TheCamera.ActiveCam;
    this_00 = TheCamera.Cams[uVar1].CamTargetEntity;
    TheCamera.pTargetEntity = (CEntity *)pPed;
    if (this_00 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this_00,&TheCamera.Cams[uVar1].CamTargetEntity);
      uVar1 = (ulong)TheCamera.ActiveCam;
    }
    TheCamera.Cams[uVar1].CamTargetEntity = (CEntity *)pPed;
    CEntity::RegisterReference((CEntity *)pPed,&TheCamera.Cams[uVar1].CamTargetEntity);
    this->m_bCamDirectlyInFront = true;
    pCVar2 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar3 = CGeneral::GetATanOfXY(pCVar2->xy,pCVar2->yy);
    this->m_PedOrientForBehindOrInFront = fVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf1ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5bf1ac` | **CBRANCH** | `` | `(ram, 0x5bf214, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5bf1b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x5bf1b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5bf1b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5bf1c0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5bf1d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5bf1d0` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bf1d0` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000001d, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5bf1d0` | **PTRADD** | `(unique, 0x10000115, 8)` | `(unique, 0x100000bd, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5bf1d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5bf1d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x5bf1d4` | **CBRANCH** | `` | `(ram, 0x5bf1e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5bf1d4` | **COPY** | `(unique, 0x10000185, 8)` | `(unique, 0x1000018d, 8)` | Direct copy/assignment of a value |
| 14 | `0x5bf1d4` | **CAST** | `(unique, 0x1000018d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x5bf1d8` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5bf1d8` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000002d, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5bf1d8` | **PTRADD** | `(unique, 0x10000125, 8)` | `(unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5bf1d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000125, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5bf1dc` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(unique, 0x10000185, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5bf1e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x5bf1e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5bf1e8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5bf1e8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(unique, 0x10000185, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5bf1ec` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5bf1ec` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x1000003d, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5bf1ec` | **PTRADD** | `(unique, 0x10000135, 8)` | `(unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5bf1ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000135, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5bf1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000195, 8)` | Store value to memory address |
| 31 | `0x5bf1f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5bf1f4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5bf1f4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5bf1f4` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x1000004d, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5bf1f4` | **PTRADD** | `(unique, 0x10000145, 8)` | `(unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5bf1f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5bf1f4` | **CAST** | `(unique, 0x10000195, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x5bf1f8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000019d, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x5bf1f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5bf1f8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5bf1f8` | **CAST** | `(unique, 0x1000019d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x5bf200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 43 | `0x5bf200` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5bf200` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5bf200` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5bf204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x5bf204` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5bf204` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5bf204` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5bf204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000165, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5bf208` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 52 | `0x5bf208` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 53 | `0x5bf208` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5bf208` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5bf20c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 56 | `0x5bf20c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5bf20c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5bf210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 59 | `0x5bf210` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5bf210` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5bf210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5bf214` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5bf214` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5bf220` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x5bf220` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 66 | `0x5bf220` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 8) | ? | — | 187 | 339 | 152 |
| uVar1 | (register, 0x4040, 8) | ? | — | 39 | 335 | 296 |
| uVar1 | (register, 0x4040, 8) | ? | — | 59 | 187 | 128 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 81 | 319 | 238 |
| fVar3 | (register, 0x5000, 4) | ? | — | 95 | 97 | 2 |
| pPed | (register, 0x4008, 8) | ? | — | 27 | 350 | 323 |
| this | (register, 0x4000, 8) | ? | — | 310 | 320 | 10 |
| this_00 | (register, 0x4000, 8) | ? | — | 45 | 56 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 8) | 0x5bf1e8 | PTRADD@0x5bf1ec, PTRADD@0x5bf1f4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 25

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf194 | — |
| block_1 | BlockNode | B1 | 0x5bf1b0 | — |
| block_2 | BlockNode | B2 | 0x5bf1d8 | — |
| block_3 | BlockNode | B3 | 0x5bf1e8 | — |
| block_4 | BlockNode | B4 | 0x5bf214 | — |
| stmt_0 | StmtNode | assignment | 0x5bf1ac | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5bf1ac | 1 |
| expr_3 | ExprNode | None (ram, 0x5bf214, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x5bf1b0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf1b0 | 3 |
| expr_7 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x20, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf1b0 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bf1c0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5bf1d0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf1d0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf1d0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000001d, 8), (const, 0x178, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bf1d0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000bd, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x5bf1d0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x1f8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bf1d4 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5bf1d4 | 12 |
| expr_25 | ExprNode | None (ram, 0x5bf1e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bf1d4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bf1d4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bf1d8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bf1d8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000002d, 8), (const, 0x178, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bf1d8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000d5, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x5bf1d8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000125, 8), (const, 0x1f8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x5bf1dc | 19 |
| expr_39 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bf1dc | 20 |
| expr_41 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bf1dc | 21 |
| expr_43 | ExprNode | (ram, 0xcbb208, 8) (unique, 0x10000185, 8), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bf1e0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bf1e8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bf1e8 | 24 |
| expr_49 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bf1e8 | 25 |
| expr_51 | ExprNode | (ram, 0xcbb208, 8) (unique, 0x10000185, 8), (ram, 0xcbb208, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5bf1ec | 26 |
| expr_53 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bf1ec | 27 |
| expr_55 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1000003d, 8), (const, 0x178, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bf1ec | 28 |
| expr_57 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000ed, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x5bf1ec | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000135, 8), (const, 0x1f8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5bf1f4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000195, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bf1f4 | 31 |
| expr_63 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bf1f4 | 32 |
| expr_65 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bf1f4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5bf1f4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1000004d, 8), (const, 0x178, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bf1f4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000145, 8) (unique, 0x10000105, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x5bf1f4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8), (const, 0x1f8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bf1f4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000195, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | call | 0x5bf1f8 | 38 |
| expr_77 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000019d, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bf1f8 | 39 |
| expr_79 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bf1f8 | 40 |
| expr_81 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x4b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5bf1f8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | store | 0x5bf200 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bf200 | 43 |
| expr_87 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5bf200 | 44 |
| expr_89 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x4f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bf200 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x23, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5bf204 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5bf204 | 47 |
| expr_95 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bf204 | 48 |
| expr_97 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5bf204 | 49 |
| expr_99 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5bf204 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000165, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5bf208 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5bf208 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5bf208 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bf208 | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_110 | StmtNode | call | 0x5bf20c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x5bf20c | 56 |
| expr_113 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x5f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bf20c | 57 |
| expr_115 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x5f, 4) | — | — |
| stmt_116 | StmtNode | store | 0x5bf210 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5bf210 | 59 |
| expr_119 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x61, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5bf210 | 60 |
| expr_121 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x61, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bf210 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5bf214 | 62 |
| expr_125 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5bf214 | 63 |
| expr_127 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | — | — |
| stmt_128 | StmtNode | return | 0x5bf220 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5bf220 | 65 |
| expr_131 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5bf220 | 66 |
| expr_133 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf1ac | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5bf1ac | if ((unique, 0x31600, 1)) goto (ram, 0x5bf214, 1) |  | (ram, 0x5bf214, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5bf1b0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x5bf1b0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x20, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x20, 4) | inferred |
| 4 | 0x5bf1b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 5 | 0x5bf1c0 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 6 | 0x5bf1d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5bf1d0 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 8 | 0x5bf1d0 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x178, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000001d, 8), (const, 0x178, 8) | inferred |
| 9 | 0x5bf1d0 | (unique, 0x10000115, 8) = ptradd((unique, 0x100000bd, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000bd, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 10 | 0x5bf1d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x1f8, 8) | inferred |
| 11 | 0x5bf1d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5bf1d4 | if ((unique, 0x31600, 1)) goto (ram, 0x5bf1e8, 1) |  | (ram, 0x5bf1e8, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x5bf1d4 | (unique, 0x10000185, 8) = copy((unique, 0x1000018d, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000018d, 8) | inferred |
| 14 | 0x5bf1d4 | (unique, 0x1000018d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000018d, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x5bf1d8 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 16 | 0x5bf1d8 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x178, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000002d, 8), (const, 0x178, 8) | inferred |
| 17 | 0x5bf1d8 | (unique, 0x10000125, 8) = ptradd((unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 18 | 0x5bf1d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x1f8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000125, 8), (const, 0x1f8, 8) | inferred |
| 19 | 0x5bf1dc | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x5bf1dc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x38, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x38, 4) | inferred |
| 21 | 0x5bf1dc | (ram, 0xcbb208, 8) = indirect((unique, 0x10000185, 8), (const, 0x38, 4)) | (ram, 0xcbb208, 8) | (unique, 0x10000185, 8), (const, 0x38, 4) | inferred |
| 22 | 0x5bf1e0 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 23 | 0x5bf1e8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x5bf1e8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 25 | 0x5bf1e8 | (ram, 0xcbb208, 8) = phi((unique, 0x10000185, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (unique, 0x10000185, 8), (ram, 0xcbb208, 8) | inferred |
| 26 | 0x5bf1ec | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 27 | 0x5bf1ec | (unique, 0x100000ed, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x178, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1000003d, 8), (const, 0x178, 8) | inferred |
| 28 | 0x5bf1ec | (unique, 0x10000135, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 29 | 0x5bf1ec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x1f8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000135, 8), (const, 0x1f8, 8) | inferred |
| 30 | 0x5bf1f4 | *((unique, 0xc200, 8)) = (unique, 0x10000195, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000195, 8) | exact |
| 31 | 0x5bf1f4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x49, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x49, 4) | inferred |
| 32 | 0x5bf1f4 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x49, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x49, 4) | inferred |
| 33 | 0x5bf1f4 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 34 | 0x5bf1f4 | (unique, 0x10000105, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x178, 8)) | (unique, 0x10000105, 8) | (unique, 0x1000004d, 8), (const, 0x178, 8) | inferred |
| 35 | 0x5bf1f4 | (unique, 0x10000145, 8) = ptradd((unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000145, 8) | (unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 36 | 0x5bf1f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8), (const, 0x1f8, 8) | inferred |
| 37 | 0x5bf1f4 | (unique, 0x10000195, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000195, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x5bf1f8 | (ram, 0x325aa0, 8)((unique, 0x1000019d, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000019d, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x5bf1f8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4b, 4) | inferred |
| 40 | 0x5bf1f8 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x4b, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x4b, 4) | inferred |
| 41 | 0x5bf1f8 | (unique, 0x1000019d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000019d, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x5bf200 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 43 | 0x5bf200 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4f, 4) | inferred |
| 44 | 0x5bf200 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x4f, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x4f, 4) | inferred |
| 45 | 0x5bf200 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 46 | 0x5bf204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x5bf204 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5bf204 | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5bf204 | (unique, 0x10000165, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5bf204 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000165, 8), (const, 0x18, 8) | inferred |
| 51 | 0x5bf208 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 52 | 0x5bf208 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 53 | 0x5bf208 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 54 | 0x5bf208 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 55 | 0x5bf20c | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x5bf20c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x5f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x5f, 4) | inferred |
| 57 | 0x5bf20c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x5f, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x5f, 4) | inferred |
| 58 | 0x5bf210 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 59 | 0x5bf210 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x61, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x61, 4) | inferred |
| 60 | 0x5bf210 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x61, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x61, 4) | inferred |
| 61 | 0x5bf210 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 62 | 0x5bf214 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 63 | 0x5bf214 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 64 | 0x5bf220 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x5bf220 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 66 | 0x5bf220 | (ram, 0xcbb208, 8) = copy((ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf194\n0x5bf1ac"]
    BB1["Block 1\n0x5bf1b0\n0x5bf1d4"]
    BB2["Block 2\n0x5bf1d8\n0x5bf1e0"]
    BB3["Block 3\n0x5bf1e8\n0x5bf210"]
    BB4["Block 4\n0x5bf214\n0x5bf220"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf194 | 0x5bf1ac | 0 | 2 |
| 1 | 0x5bf1b0 | 0x5bf1d4 | 1 | 2 |
| 2 | 0x5bf1d8 | 0x5bf1e0 | 1 | 1 |
| 3 | 0x5bf1e8 | 0x5bf210 | 2 | 1 |
| 4 | 0x5bf214 | 0x5bf220 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf194\n0x5bf1af"]
    BB1["Block 1\n0x5bf1b0\n0x5bf1d7"]
    BB2["Block 2\n0x5bf1d8\n0x5bf1e7"]
    BB3["Block 3\n0x5bf1e8\n0x5bf213"]
    BB4["Block 4\n0x5bf214\n0x5bf223"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf194 | 0x5bf1af | 7 |
| 1 | 0x5bf1b0 | 0x5bf1d7 | 10 |
| 2 | 0x5bf1d8 | 0x5bf1e7 | 4 |
| 3 | 0x5bf1e8 | 0x5bf213 | 11 |
| 4 | 0x5bf214 | 0x5bf223 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString["SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString"]
    SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString_caller["SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString"]
    SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString_caller --> SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString -->|"call"| RegisterReference_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString -->|"call"| GetATanOfXY_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString` | `CCamera` | `0x331240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5bf1dc` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bf1f8` | No | Yes | RegisterReference |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5bf20c` | No | Yes | GetATanOfXY |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9499d0` | — | — | DATA | No | Yes |
| `0x33124c` | CCamera::SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877df0` | — | — | INDIRECTION | No | Yes |
| `0x8cd8f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCamera::SetCameraDirectlyInFrontForFollowPed_ForAPed_CamOnAString | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
