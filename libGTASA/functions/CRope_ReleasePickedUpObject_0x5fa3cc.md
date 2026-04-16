# Function: `ReleasePickedUpObject`

> **Qualified Name:** `CRope::ReleasePickedUpObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fa3cc` |
| **Signature** | `void ReleasePickedUpObject(CRope * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRope` |
| **Class** | `CRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x5fa3cc` .. `0x5fa40f` |

## Function Metadata

**Comment:**

Ropes.cpp:1169
DWARF DIE: a90798
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReleasePickedUpObject(CRope * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fa3cc
 * Qualified namespace: CRope
 * Class / struct (namespace): CRope
 * Signature: void ReleasePickedUpObject(CRope * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRope * | CRope
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Ropes.cpp:1169
   DWARF DIE: a90798
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReleasePickedUpObject(CRope * this) */

void __thiscall CRope::ReleasePickedUpObject(CRope *this)

{
  CPhysical *pCVar1;
  
  pCVar1 = this->m_pWinchCarriedObject;
  if (pCVar1 != (CPhysical *)0x0) {
                    /* Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
    pCVar1->m_nPhysicalFlags = (CPhysicalFlags)((uint)pCVar1->m_nPhysicalFlags & 0xfdffffff);
    this->m_pWinchCarriedObject->m_nPhysicalFlags =
         (CPhysicalFlags)((uint)this->m_pWinchCarriedObject->m_nPhysicalFlags & 0x7fffffff);
    this->m_pWinchCarriedObject = (CPhysical *)0x0;
  }
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  (this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags | 1);
  this->m_WinchDisabled = '<';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fa3cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5fa3cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5fa3d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5fa3d0` | **CBRANCH** | `` | `(ram, 0x5fa3f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5fa3d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x5fa3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5fa3d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000099, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| 7 | `0x5fa3d8` | **CAST** | `(unique, 0x10000099, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 8 | `0x5fa3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000009d, 4)` | Store value to memory address |
| 9 | `0x5fa3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5fa3dc` | **CAST** | `(unique, 0x1000009d, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 11 | `0x5fa3e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5fa3e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5fa3e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x5fa3e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5fa3e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100000a1, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 16 | `0x5fa3e8` | **CAST** | `(unique, 0x100000a1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 17 | `0x5fa3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000a5, 4)` | Store value to memory address |
| 18 | `0x5fa3ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5fa3ec` | **CAST** | `(unique, 0x100000a5, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 20 | `0x5fa3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x5fa3f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5fa3f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x5fa3f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5fa3fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x5fa3fc` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5fa3fc` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5fa3fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5fa400` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100000a9, 8), (const, 0x1, 8)` | Bitwise OR |
| 29 | `0x5fa400` | **CAST** | `(unique, 0x100000a9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 30 | `0x5fa404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b1, 8)` | Store value to memory address |
| 31 | `0x5fa404` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5fa404` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5fa404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000079, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5fa404` | **CAST** | `(unique, 0x100000b1, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 35 | `0x5fa408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3c, 1)` | Store value to memory address |
| 36 | `0x5fa408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5fa40c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 57 | 69 | 12 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 59 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRope * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fa3cc | — |
| block_1 | BlockNode | B1 | 0x5fa3d4 | — |
| block_2 | BlockNode | B2 | 0x5fa3f4 | — |
| stmt_0 | StmtNode | load | 0x5fa3cc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fa3cc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fa3d0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5fa3d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x5fa3f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5fa3d4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fa3d4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fa3d8 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000099, 4), (const, 0xfdffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fa3d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000099, 4) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | store | 0x5fa3dc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000009d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fa3dc | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fa3dc | 10 |
| expr_21 | ExprNode | (unique, 0x1000009d, 4) (unique, 0x24300, 4) | — | — |
| stmt_22 | StmtNode | load | 0x5fa3e0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fa3e0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5fa3e4 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fa3e4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fa3e8 | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000a1, 4), (const, 0x7fffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fa3e8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | store | 0x5fa3ec | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000a5, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fa3ec | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fa3ec | 19 |
| expr_39 | ExprNode | (unique, 0x100000a5, 4) (unique, 0x24300, 4) | — | — |
| stmt_40 | StmtNode | store | 0x5fa3f0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fa3f0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x328, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5fa3f4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fa3f4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x320, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5fa3fc | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fa3fc | 25 |
| expr_51 | ExprNode | (unique, 0x10000041, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fa3fc | 26 |
| expr_53 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5fa3fc | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fa400 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a9, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fa400 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5fa404 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fa404 | 31 |
| expr_63 | ExprNode | (unique, 0x10000051, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fa404 | 32 |
| expr_65 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fa404 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000079, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fa404 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5fa408 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3c, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fa408 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x33a, 8) | — | — |
| stmt_74 | StmtNode | return | 0x5fa40c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fa3cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5fa3cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 2 | 0x5fa3d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5fa3d0 | if ((unique, 0x31600, 1)) goto (ram, 0x5fa3f4, 1) |  | (ram, 0x5fa3f4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5fa3d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x5fa3d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 6 | 0x5fa3d8 | (unique, 0x24300, 4) = int_and((unique, 0x10000099, 4), (const, 0xfdffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000099, 4), (const, 0xfdffffff, 4) | inferred |
| 7 | 0x5fa3d8 | (unique, 0x10000099, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000099, 4) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x5fa3dc | *((unique, 0xc000, 8)) = (unique, 0x1000009d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000009d, 4) | exact |
| 9 | 0x5fa3dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 10 | 0x5fa3dc | (unique, 0x1000009d, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000009d, 4) | (unique, 0x24300, 4) | inferred |
| 11 | 0x5fa3e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5fa3e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 13 | 0x5fa3e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x5fa3e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 15 | 0x5fa3e8 | (unique, 0x24300, 4) = int_and((unique, 0x100000a1, 4), (const, 0x7fffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x100000a1, 4), (const, 0x7fffffff, 4) | inferred |
| 16 | 0x5fa3e8 | (unique, 0x100000a1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000a1, 4) | (unique, 0x48f00, 4) | inferred |
| 17 | 0x5fa3ec | *((unique, 0xc000, 8)) = (unique, 0x100000a5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000a5, 4) | exact |
| 18 | 0x5fa3ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 19 | 0x5fa3ec | (unique, 0x100000a5, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100000a5, 4) | (unique, 0x24300, 4) | inferred |
| 20 | 0x5fa3f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 21 | 0x5fa3f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x328, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x328, 8) | inferred |
| 22 | 0x5fa3f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x5fa3f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x320, 8) | inferred |
| 24 | 0x5fa3fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x5fa3fc | (unique, 0x10000041, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5fa3fc | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5fa3fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8), (const, 0x28, 8) | inferred |
| 28 | 0x5fa400 | (register, 0x4048, 8) = int_or((unique, 0x100000a9, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x100000a9, 8), (const, 0x1, 8) | inferred |
| 29 | 0x5fa400 | (unique, 0x100000a9, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000a9, 8) | (register, 0x4048, 8) | inferred |
| 30 | 0x5fa404 | *((unique, 0xc200, 8)) = (unique, 0x100000b1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b1, 8) | exact |
| 31 | 0x5fa404 | (unique, 0x10000051, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5fa404 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5fa404 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000079, 8), (const, 0x28, 8) | inferred |
| 34 | 0x5fa404 | (unique, 0x100000b1, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000b1, 8) | (register, 0x4048, 8) | inferred |
| 35 | 0x5fa408 | *((unique, 0xbc00, 8)) = (const, 0x3c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3c, 1) | exact |
| 36 | 0x5fa408 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x33a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x33a, 8) | inferred |
| 37 | 0x5fa40c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa3cc\n0x5fa3d0"]
    BB1["Block 1\n0x5fa3d4\n0x5fa3f0"]
    BB2["Block 2\n0x5fa3f4\n0x5fa40c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fa3cc | 0x5fa3d0 | 0 | 2 |
| 1 | 0x5fa3d4 | 0x5fa3f0 | 1 | 1 |
| 2 | 0x5fa3f4 | 0x5fa40c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa3cc\n0x5fa3d3"]
    BB1["Block 1\n0x5fa3d4\n0x5fa3f3"]
    BB2["Block 2\n0x5fa3f4\n0x5fa40f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fa3cc | 0x5fa3d3 | 2 |
| 1 | 0x5fa3d4 | 0x5fa3f3 | 8 |
| 2 | 0x5fa3f4 | 0x5fa40f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRope * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleasePickedUpObject["ReleasePickedUpObject"]
    ReleasePickedUpObject_caller["ReleasePickedUpObject"]
    ReleasePickedUpObject_caller --> ReleasePickedUpObject
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReleasePickedUpObject` | `CRope` | `0x326110` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944138` | — | — | DATA | No | Yes |
| `0x32611c` | CRope::ReleasePickedUpObject | CRope | COMPUTED_CALL | Yes | Yes |
| `0x8795b0` | — | — | INDIRECTION | No | Yes |
| `0x8d3998` | — | — | DATA | No | Yes |

## Class Context: `CRope`

```mermaid
classDiagram
    class CRope {
        CVector[32] aCoors
        CVector[32] aSpeeds
        u_native ID
        float GroundHeight
        float m_RopeLength
        ReleasePickedUpObject()
        Remove()
        PickUpObject()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

