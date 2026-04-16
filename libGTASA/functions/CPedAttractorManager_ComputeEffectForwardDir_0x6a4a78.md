# Function: `ComputeEffectForwardDir`

> **Qualified Name:** `CPedAttractorManager::ComputeEffectForwardDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a4a78` |
| **Signature** | `void ComputeEffectForwardDir(C2dEffect * pEffect, CMatrix * mat, CVector * vForwardDir)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6a4a78` .. `0x6a4ac3` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1739
DWARF DIE: d725f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a4a78
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: void ComputeEffectForwardDir(C2dEffect * pEffect, CMatrix * mat, CVector * vForwardDir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * TYPE: CMatrix * | CMatrix
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CVector * | CVector
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: char * | char
 */

/* PedAttractor.cpp:1739
   DWARF DIE: d725f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedAttractorManager::ComputeEffectForwardDir
               (C2dEffect *pEffect,CMatrix *mat,CVector *vForwardDir)

{
  CVector CVar1;
  char *local_30;
  RwReal local_28;
  
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
  local_28 = (pEffect->attr).q.m_forwardDir.z;
  local_30 = (pEffect->attr).rs.textTabPtr;
  CVar1 = Multiply3x3(mat,(CVector *)&local_30);
  (vForwardDir->super_RwV3d).x = CVar1.super_RwV3d.x;
  (vForwardDir->super_RwV3d).y = CVar1.super_RwV3d.y;
  (vForwardDir->super_RwV3d).z = CVar1.super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a4a78` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a4a78` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 2 | `0x6a4a88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6a4a88` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a4a88` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x100000a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a4a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000069, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a4a88` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a4a9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6a4a9c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a4a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a4a9c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a4aa8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4008, 8), (register, 0x8, 8)` | Direct function call |
| 12 | `0x6a4aa8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x6a4aa8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x6a4aa8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x6a4aa8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4048, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6a4aa8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6a4aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x6a4aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 19 | `0x6a4aac` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a4aac` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a4aac` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a4aac` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000049, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a4ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 24 | `0x6a4ab0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6a4ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a4ac0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mat | (register, 0x4008, 8) | ? | — | 30 | 30 | 0 |
| pEffect | (register, 0x4000, 8) | ? | — | 82 | 84 | 2 |
| vForwardDir | (register, 0x4010, 8) | ? | — | 86 | 89 | 3 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 30 | 59 | 29 |
| local_28 | (unique, 0x48f00, 4) | ? | — | 17 | 77 | 60 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 77 | 77 | 0 |
| local_30 | (register, 0x4048, 8) | ? | — | 25 | 76 | 51 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 76 | 76 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mat | CMatrix * | 1 |
| pEffect | C2dEffect * | 1 |
| vForwardDir | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a4a78 | — |
| stmt_0 | StmtNode | assignment | 0x6a4a78 | 0 |
| expr_1 | ExprNode | (unique, 0x100000a1, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a4a78 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6a4a88 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a4a88 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a4a88 | 4 |
| expr_9 | ExprNode | (unique, 0x10000069, 8) (unique, 0x100000a9, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a4a88 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000069, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a4a88 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000021, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6a4a9c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a4a9c | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a4a9c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a4a9c | 10 |
| expr_21 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000031, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x6a4aa8 | 11 |
| expr_23 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4008, 8), (register, 0x8... | — | — |
| stmt_24 | StmtNode | assignment | 0x6a4aa8 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a4aa8 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a4aa8 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a4aa8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4048, 8), (const, 0x1e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a4aa8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x1e, 4) | — | — |
| stmt_34 | StmtNode | store | 0x6a4aac | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | store | 0x6a4aac | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a4aac | 19 |
| expr_39 | ExprNode | (unique, 0x10000041, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a4aac | 20 |
| expr_41 | ExprNode | (unique, 0x10000049, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a4aac | 21 |
| expr_43 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a4aac | 22 |
| expr_45 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000049, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6a4ab0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a4ab0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000059, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a4ab0 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | return | 0x6a4ac0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a4a78 | (unique, 0x100000a1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x100000a1, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x6a4a78 | (register, 0x8, 8) = cast((unique, 0x100000a1, 8)) | (register, 0x8, 8) | (unique, 0x100000a1, 8) | inferred |
| 2 | 0x6a4a88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6a4a88 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6a4a88 | (unique, 0x10000069, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x18, 8)) | (unique, 0x10000069, 8) | (unique, 0x100000a9, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6a4a88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000069, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6a4a88 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 4)) | (unique, 0x100000a9, 8) | (unique, 0x10000021, 8), (const, 0x0, 4) | inferred |
| 7 | 0x6a4a9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6a4a9c | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6a4a9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6a4a9c | (unique, 0x100000b1, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 4)) | (unique, 0x100000b1, 8) | (unique, 0x10000031, 8), (const, 0x0, 4) | inferred |
| 11 | 0x6a4aa8 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4008, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4008, 8), (register, 0x8, 8) | inferred |
| 12 | 0x6a4aa8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 13 | 0x6a4aa8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 14 | 0x6a4aa8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 15 | 0x6a4aa8 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4048, 8), (const, 0x1e, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4048, 8), (const, 0x1e, 4) | inferred |
| 16 | 0x6a4aa8 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x1e, 4) | inferred |
| 17 | 0x6a4aac | *((unique, 0x10000081, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (register, 0x5000, 4) | exact |
| 18 | 0x6a4aac | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 19 | 0x6a4aac | (unique, 0x10000041, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6a4aac | (unique, 0x10000049, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6a4aac | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6a4aac | (unique, 0x282500, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000049, 8), (const, 0x4, 8) | inferred |
| 23 | 0x6a4ab0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 24 | 0x6a4ab0 | (unique, 0x10000059, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6a4ab0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6a4ac0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4a78\n0x6a4ac0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a4a78 | 0x6a4ac0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4a78\n0x6a4ac3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a4a78 | 0x6a4ac3 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mat | CMatrix * |
| parameter | pEffect | C2dEffect * |
| parameter | vForwardDir | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEffectForwardDir["ComputeEffectForwardDir"]
    Multiply3x3_callee["Multiply3x3"]
    ComputeEffectForwardDir -->|"call"| Multiply3x3_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` | `0x6a4aa8` | No | Yes | Multiply3x3 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d098` | — | — | INDIRECTION | No | Yes |
| `0x8e37e8` | — | — | DATA | No | Yes |

## Class Context: `CPedAttractorManager`

```mermaid
classDiagram
    class CPedAttractorManager {
        SArray<CPedAttractor_*> m_seats
        SArray<CPedAttractor_*> m_atms
        SArray<CPedAttractor_*> m_stops
        SArray<CPedAttractor_*> m_pizzas
        SArray<CPedAttractor_*> m_shelters
        IsApproachable()
        RemoveEffect()
        GetPedUsingEffect()
        GetRelevantAttractor()
        BroadcastDeparture()
    }
    note "No inheritance relations found"
```

