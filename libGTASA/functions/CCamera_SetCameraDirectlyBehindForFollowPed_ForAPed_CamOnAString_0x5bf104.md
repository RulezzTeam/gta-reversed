# Function: `SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString`

> **Qualified Name:** `CCamera::SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf104` |
| **Signature** | `void SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString(CCamera * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x5bf104` .. `0x5bf193` |

## Function Metadata

**Comment:**

Camera.cpp:14301
DWARF DIE: 983c18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString(CCamera * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf104
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString(CCamera * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * TYPE: CCamera * | CCamera
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14301
   DWARF DIE: 983c18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString(CCamera *
   this, CPed * pPed) */

void __thiscall
CCamera::SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString(CCamera *this,CPed *pPed)

{
  CEntity *this_00;
  ulong uVar1;
  CMatrix *pCVar2;
  float fVar3;
  
  if (pPed != (CPed *)0x0) {
                    /* Begin: inline void SetCamDirectlyBehind(CCamera * this, bool bCamBehind) */
    this->m_bLookingAtPlayer = false;
    this->m_bCamDirectlyBehind = true;
    uVar1 = (ulong)TheCamera.ActiveCam;
    this_00 = TheCamera.Cams[uVar1].CamTargetEntity;
    TheCamera.pTargetEntity = (CEntity *)pPed;
    if (this_00 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this_00,&TheCamera.Cams[uVar1].CamTargetEntity);
      uVar1 = (ulong)TheCamera.ActiveCam;
    }
    TheCamera.Cams[uVar1].CamTargetEntity = (CEntity *)pPed;
    CEntity::RegisterReference((CEntity *)pPed,&TheCamera.Cams[uVar1].CamTargetEntity);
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
| 0 | `0x5bf11c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5bf11c` | **CBRANCH** | `` | `(ram, 0x5bf184, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5bf124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x5bf124` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5bf124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5bf128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x5bf128` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5bf128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bf138` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5bf148` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5bf148` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5bf148` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000001d, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5bf148` | **PTRADD** | `(unique, 0x10000115, 8)` | `(unique, 0x100000bd, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5bf148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5bf14c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x5bf14c` | **CBRANCH** | `` | `(ram, 0x5bf160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5bf14c` | **COPY** | `(unique, 0x10000185, 8)` | `(unique, 0x1000018d, 8)` | Direct copy/assignment of a value |
| 17 | `0x5bf14c` | **CAST** | `(unique, 0x1000018d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x5bf150` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5bf150` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000002d, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5bf150` | **PTRADD** | `(unique, 0x10000125, 8)` | `(unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5bf150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000125, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5bf154` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 23 | `0x5bf154` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5bf154` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(unique, 0x10000185, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5bf158` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x5bf160` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5bf160` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5bf160` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(unique, 0x10000185, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5bf164` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5bf164` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x1000003d, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5bf164` | **PTRADD** | `(unique, 0x10000135, 8)` | `(unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5bf164` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000135, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5bf16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000195, 8)` | Store value to memory address |
| 34 | `0x5bf16c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5bf16c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5bf16c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5bf16c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x1000004d, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5bf16c` | **PTRADD** | `(unique, 0x10000145, 8)` | `(unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5bf16c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5bf16c` | **CAST** | `(unique, 0x10000195, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 41 | `0x5bf170` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000019d, 8), (unique, 0x23700, 8)` | Direct function call |
| 42 | `0x5bf170` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5bf170` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5bf170` | **CAST** | `(unique, 0x1000019d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 45 | `0x5bf174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x5bf174` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5bf174` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5bf174` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5bf174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000165, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5bf178` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 51 | `0x5bf178` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 52 | `0x5bf178` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5bf178` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5bf17c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 55 | `0x5bf17c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5bf17c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5bf180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 58 | `0x5bf180` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5bf180` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5bf180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5bf184` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5bf184` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5bf190` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x5bf190` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 65 | `0x5bf190` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 310 | 320 | 10 |
| this_00 | (register, 0x4000, 8) | ? | — | 49 | 60 | 11 |
| fVar3 | (register, 0x5000, 4) | ? | — | 95 | 97 | 2 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 81 | 319 | 238 |
| uVar1 | (register, 0x4040, 8) | ? | — | 187 | 339 | 152 |
| uVar1 | (register, 0x4040, 8) | ? | — | 43 | 335 | 292 |
| uVar1 | (register, 0x4040, 8) | ? | — | 63 | 187 | 124 |
| pPed | (register, 0x4008, 8) | ? | — | 27 | 350 | 323 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 8) | 0x5bf160 | PTRADD@0x5bf164, PTRADD@0x5bf16c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 25

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf104 | — |
| block_1 | BlockNode | B1 | 0x5bf120 | — |
| block_2 | BlockNode | B2 | 0x5bf150 | — |
| block_3 | BlockNode | B3 | 0x5bf160 | — |
| block_4 | BlockNode | B4 | 0x5bf184 | — |
| stmt_0 | StmtNode | assignment | 0x5bf11c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5bf11c | 1 |
| expr_3 | ExprNode | None (ram, 0x5bf184, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x5bf124 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf124 | 3 |
| expr_7 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x21, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf124 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5bf128 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bf128 | 6 |
| expr_13 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf128 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf138 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5bf148 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bf148 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bf148 | 11 |
| expr_23 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000001d, 8), (const, 0x178, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bf148 | 12 |
| expr_25 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000bd, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x5bf148 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x1f8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bf14c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5bf14c | 15 |
| expr_31 | ExprNode | None (ram, 0x5bf160, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bf14c | 16 |
| expr_33 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bf14c | 17 |
| expr_35 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bf150 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bf150 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000002d, 8), (const, 0x178, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bf150 | 20 |
| expr_41 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000d5, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x5bf150 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000125, 8), (const, 0x1f8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x5bf154 | 22 |
| expr_45 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bf154 | 23 |
| expr_47 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bf154 | 24 |
| expr_49 | ExprNode | (ram, 0xcbb208, 8) (unique, 0x10000185, 8), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bf158 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5bf160 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bf160 | 27 |
| expr_55 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bf160 | 28 |
| expr_57 | ExprNode | (ram, 0xcbb208, 8) (unique, 0x10000185, 8), (ram, 0xcbb208, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bf164 | 29 |
| expr_59 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bf164 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1000003d, 8), (const, 0x178, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bf164 | 31 |
| expr_63 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000ed, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x5bf164 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000135, 8), (const, 0x1f8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5bf16c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000195, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5bf16c | 34 |
| expr_69 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bf16c | 35 |
| expr_71 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x4d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bf16c | 36 |
| expr_73 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bf16c | 37 |
| expr_75 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1000004d, 8), (const, 0x178, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bf16c | 38 |
| expr_77 | ExprNode | (unique, 0x10000145, 8) (unique, 0x10000105, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x5bf16c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8), (const, 0x1f8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bf16c | 40 |
| expr_81 | ExprNode | (unique, 0x10000195, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | call | 0x5bf170 | 41 |
| expr_83 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000019d, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bf170 | 42 |
| expr_85 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bf170 | 43 |
| expr_87 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x4f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5bf170 | 44 |
| expr_89 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5bf174 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5bf174 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5bf174 | 47 |
| expr_95 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bf174 | 48 |
| expr_97 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5bf174 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000165, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5bf178 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5bf178 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bf178 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5bf178 | 53 |
| expr_107 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_108 | StmtNode | call | 0x5bf17c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x5bf17c | 55 |
| expr_111 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x5f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bf17c | 56 |
| expr_113 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x5f, 4) | — | — |
| stmt_114 | StmtNode | store | 0x5bf180 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5bf180 | 58 |
| expr_117 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x61, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5bf180 | 59 |
| expr_119 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x61, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5bf180 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bf184 | 61 |
| expr_123 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5bf184 | 62 |
| expr_125 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | — | — |
| stmt_126 | StmtNode | return | 0x5bf190 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bf190 | 64 |
| expr_129 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5bf190 | 65 |
| expr_131 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf11c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5bf11c | if ((unique, 0x31600, 1)) goto (ram, 0x5bf184, 1) |  | (ram, 0x5bf184, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5bf124 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x5bf124 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x21, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x21, 4) | inferred |
| 4 | 0x5bf124 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 5 | 0x5bf128 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x5bf128 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x24, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x24, 4) | inferred |
| 7 | 0x5bf128 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 8 | 0x5bf138 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 9 | 0x5bf148 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5bf148 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 11 | 0x5bf148 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x178, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000001d, 8), (const, 0x178, 8) | inferred |
| 12 | 0x5bf148 | (unique, 0x10000115, 8) = ptradd((unique, 0x100000bd, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000bd, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 13 | 0x5bf148 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x1f8, 8) | inferred |
| 14 | 0x5bf14c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5bf14c | if ((unique, 0x31600, 1)) goto (ram, 0x5bf160, 1) |  | (ram, 0x5bf160, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x5bf14c | (unique, 0x10000185, 8) = copy((unique, 0x1000018d, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000018d, 8) | inferred |
| 17 | 0x5bf14c | (unique, 0x1000018d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000018d, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x5bf150 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 19 | 0x5bf150 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x178, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000002d, 8), (const, 0x178, 8) | inferred |
| 20 | 0x5bf150 | (unique, 0x10000125, 8) = ptradd((unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000d5, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 21 | 0x5bf150 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x1f8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000125, 8), (const, 0x1f8, 8) | inferred |
| 22 | 0x5bf154 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x5bf154 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3c, 4) | inferred |
| 24 | 0x5bf154 | (ram, 0xcbb208, 8) = indirect((unique, 0x10000185, 8), (const, 0x3c, 4)) | (ram, 0xcbb208, 8) | (unique, 0x10000185, 8), (const, 0x3c, 4) | inferred |
| 25 | 0x5bf158 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 26 | 0x5bf160 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 27 | 0x5bf160 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 28 | 0x5bf160 | (ram, 0xcbb208, 8) = phi((unique, 0x10000185, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (unique, 0x10000185, 8), (ram, 0xcbb208, 8) | inferred |
| 29 | 0x5bf164 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 30 | 0x5bf164 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x178, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1000003d, 8), (const, 0x178, 8) | inferred |
| 31 | 0x5bf164 | (unique, 0x10000135, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 32 | 0x5bf164 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x1f8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000135, 8), (const, 0x1f8, 8) | inferred |
| 33 | 0x5bf16c | *((unique, 0xc200, 8)) = (unique, 0x10000195, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000195, 8) | exact |
| 34 | 0x5bf16c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4d, 4) | inferred |
| 35 | 0x5bf16c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x4d, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x4d, 4) | inferred |
| 36 | 0x5bf16c | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 37 | 0x5bf16c | (unique, 0x10000105, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x178, 8)) | (unique, 0x10000105, 8) | (unique, 0x1000004d, 8), (const, 0x178, 8) | inferred |
| 38 | 0x5bf16c | (unique, 0x10000145, 8) = ptradd((unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000145, 8) | (unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 39 | 0x5bf16c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8), (const, 0x1f8, 8) | inferred |
| 40 | 0x5bf16c | (unique, 0x10000195, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000195, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x5bf170 | (ram, 0x325aa0, 8)((unique, 0x1000019d, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000019d, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x5bf170 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4f, 4) | inferred |
| 43 | 0x5bf170 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x4f, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x4f, 4) | inferred |
| 44 | 0x5bf170 | (unique, 0x1000019d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000019d, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x5bf174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x5bf174 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5bf174 | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5bf174 | (unique, 0x10000165, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5bf174 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000165, 8), (const, 0x18, 8) | inferred |
| 50 | 0x5bf178 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 51 | 0x5bf178 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 52 | 0x5bf178 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 53 | 0x5bf178 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 54 | 0x5bf17c | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x5bf17c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x5f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x5f, 4) | inferred |
| 56 | 0x5bf17c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x5f, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x5f, 4) | inferred |
| 57 | 0x5bf180 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 58 | 0x5bf180 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x61, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x61, 4) | inferred |
| 59 | 0x5bf180 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x61, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x61, 4) | inferred |
| 60 | 0x5bf180 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 61 | 0x5bf184 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 62 | 0x5bf184 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 63 | 0x5bf190 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x5bf190 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 65 | 0x5bf190 | (ram, 0xcbb208, 8) = copy((ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8) | inferred |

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
    BB0["Block 0\n0x5bf104\n0x5bf11c"]
    BB1["Block 1\n0x5bf120\n0x5bf14c"]
    BB2["Block 2\n0x5bf150\n0x5bf158"]
    BB3["Block 3\n0x5bf160\n0x5bf180"]
    BB4["Block 4\n0x5bf184\n0x5bf190"]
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
| 0 | 0x5bf104 | 0x5bf11c | 0 | 2 |
| 1 | 0x5bf120 | 0x5bf14c | 1 | 2 |
| 2 | 0x5bf150 | 0x5bf158 | 1 | 1 |
| 3 | 0x5bf160 | 0x5bf180 | 2 | 1 |
| 4 | 0x5bf184 | 0x5bf190 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf104\n0x5bf11f"]
    BB1["Block 1\n0x5bf120\n0x5bf14f"]
    BB2["Block 2\n0x5bf150\n0x5bf15f"]
    BB3["Block 3\n0x5bf160\n0x5bf183"]
    BB4["Block 4\n0x5bf184\n0x5bf193"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf104 | 0x5bf11f | 7 |
| 1 | 0x5bf120 | 0x5bf14f | 12 |
| 2 | 0x5bf150 | 0x5bf15f | 4 |
| 3 | 0x5bf160 | 0x5bf183 | 9 |
| 4 | 0x5bf184 | 0x5bf193 | 4 |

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
| parameter | this | CCamera * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString["SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString -->|"call"| RegisterReference_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString -->|"call"| GetATanOfXY_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5bf154` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bf170` | No | Yes | RegisterReference |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5bf17c` | No | Yes | GetATanOfXY |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877de8` | — | — | INDIRECTION | No | Yes |
| `0x8cd8c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCamera::SetCameraDirectlyBehindForFollowPed_ForAPed_CamOnAString | CCamera | WRITE | Yes | Yes |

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
