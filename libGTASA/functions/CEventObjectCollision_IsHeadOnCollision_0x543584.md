# Function: `IsHeadOnCollision`

> **Qualified Name:** `CEventObjectCollision::IsHeadOnCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543584` |
| **Signature** | `bool IsHeadOnCollision(CEventObjectCollision * this, CPed * ped)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventObjectCollision` |
| **Class** | `CEventObjectCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x543584` .. `0x5435eb` |

## Function Metadata

**Comment:**

Events.cpp:1438
DWARF DIE: 7b0614
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsHeadOnCollision(CEventObjectCollision * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x543584
 * Qualified namespace: CEventObjectCollision
 * Class / struct (namespace): CEventObjectCollision
 * Signature: bool IsHeadOnCollision(CEventObjectCollision * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: undefined4 | undefined4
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
 * TYPE: CPed * | CPed
 * TYPE: CEventObjectCollision * | CEventObjectCollision
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CEventObjectCollision": ignoring overlapping field "m_iPieceType" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:1438
   DWARF DIE: 7b0614
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsHeadOnCollision(CEventObjectCollision * this, CPed * ped) */

bool __thiscall CEventObjectCollision::IsHeadOnCollision(CEventObjectCollision *this,CPed *ped)

{
  undefined4 uVar1;
  undefined4 uVar2;
  CMatrix *pCVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  CVector local_30;
  
                    /* Unresolved local var: CVector vNormal@[???]
                       Unresolved local var: CVector * vPedDir@[???]
                       Unresolved local var: float fDot@[???]
                       Unresolved local var: bool bIsHeadOnCollision@[???] */
  uVar1 = (this->m_vNormal).super_RwV3d.x;
  uVar2 = (this->m_vNormal).super_RwV3d.y;
  pCVar3 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  local_30.super_RwV3d.z = 0.0;
  local_30.super_RwV3d.x = (RwReal)uVar1;
  local_30.super_RwV3d.y = (RwReal)uVar2;
  CVector::Normalise(&local_30);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar4 = pCVar3->yy;
  uVar5 = pCVar3->zy;
  return (float)uVar4 * local_30.super_RwV3d.y + local_30.super_RwV3d.x * pCVar3->xy +
         (float)uVar5 * local_30.super_RwV3d.z < -0.9397;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x543584` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x543594` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x543594` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x543594` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x543594` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x543594` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x543594` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x100000a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x543594` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 8 | `0x543594` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 9 | `0x543598` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x543598` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x543598` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x543598` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x543598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5435a0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x5435a8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 16 | `0x5435a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000c7, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5435a8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100000cb, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5435a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5435a8` | **COPY** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000cf, 4)` | Direct copy/assignment of a value |
| 20 | `0x5435a8` | **COPY** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000d3, 4)` | Direct copy/assignment of a value |
| 21 | `0x5435a8` | **CAST** | `(unique, 0x100000cf, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 22 | `0x5435a8` | **CAST** | `(unique, 0x100000d3, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 23 | `0x5435ac` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4098, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5435ac` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5435ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 26 | `0x5435ac` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8)` | Load value from memory address |
| 27 | `0x5435b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x5435b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5435c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100000d7, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| 30 | `0x5435c4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100000db, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point multiplication |
| 31 | `0x5435c4` | **CAST** | `(unique, 0x100000d7, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 32 | `0x5435c4` | **CAST** | `(unique, 0x100000db, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 33 | `0x5435c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x5435c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x5435d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 36 | `0x5435dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf70902e, 4)` | Floating-point less-than |
| 37 | `0x5435e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x5435e8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (register, 0x5024, 4) | ? | — | 207 | 213 | 6 |
| uVar4 | (register, 0x5020, 4) | ? | — | 206 | 212 | 6 |
| local_30 | (unique, 0x100000c7, 4) | ? | — | 173 | 208 | 35 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 62 | 173 | 111 |
| ped | (register, 0x4008, 8) | ? | — | 185 | 185 | 0 |
| this | (register, 0x4000, 8) | ? | — | 194 | 197 | 3 |
| uVar1 | (register, 0x4040, 4) | ? | — | 201 | 210 | 9 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 19 | 204 | 185 |
| uVar2 | (register, 0x4044, 4) | ? | — | 202 | 211 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CEventObjectCollision * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x543584 | — |
| stmt_0 | StmtNode | assignment | 0x543584 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x543594 | 1 |
| expr_3 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x543594 | 2 |
| expr_5 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x543594 | 3 |
| expr_7 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x543594 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x543594 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x543594 | 6 |
| expr_13 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000a7, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x543594 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_16 | StmtNode | load | 0x543594 | 8 |
| expr_17 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_18 | StmtNode | load | 0x543598 | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x543598 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x543598 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x543598 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x543598 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006f, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5435a0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | call | 0x5435a8 | 15 |
| expr_31 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5435a8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x100000c7, 4), (const, 0x1b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5435a8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x100000cb, 4), (const, 0x1b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5435a8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5435a8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x100000cf, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5435a8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000cb, 4) (unique, 0x100000d3, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5435a8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000cf, 4) (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5435a8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d3, 4) (register, 0x4044, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5435ac | 23 |
| expr_47 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4098, 8), (const, 0x14, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5435ac | 24 |
| expr_49 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5435ac | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5435ac | 26 |
| expr_53 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100000bf, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5435b4 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5435b4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5435c4 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (unique, 0x100000d7, 4), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5435c4 | 30 |
| expr_61 | ExprNode | (register, 0x5024, 4) (unique, 0x100000db, 4), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5435c4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d7, 4) (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5435c4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000db, 4) (register, 0x5024, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5435c8 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffd0, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5435c8 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5435d8 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5435dc | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf70902e, 4) | — | — |
| stmt_74 | StmtNode | return | 0x5435e8 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5435e8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x543584 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x543594 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x543594 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 3 | 0x543594 | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 4 | 0x543594 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x543594 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x543594 | (unique, 0x100000af, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x4, 8)) | (unique, 0x100000af, 8) | (unique, 0x100000a7, 8), (const, 0x4, 8) | inferred |
| 7 | 0x543594 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 8 | 0x543594 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 9 | 0x543598 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x543598 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x543598 | (unique, 0x1000005f, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 12 | 0x543598 | (unique, 0x1000006f, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 13 | 0x543598 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006f, 8), (const, 0x18, 8) | inferred |
| 14 | 0x5435a0 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x5435a8 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 16 | 0x5435a8 | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x100000c7, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x100000c7, 4), (const, 0x1b, 4) | inferred |
| 17 | 0x5435a8 | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x100000cb, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x100000cb, 4), (const, 0x1b, 4) | inferred |
| 18 | 0x5435a8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4) | inferred |
| 19 | 0x5435a8 | (unique, 0x100000c7, 4) = copy((unique, 0x100000cf, 4)) | (unique, 0x100000c7, 4) | (unique, 0x100000cf, 4) | inferred |
| 20 | 0x5435a8 | (unique, 0x100000cb, 4) = copy((unique, 0x100000d3, 4)) | (unique, 0x100000cb, 4) | (unique, 0x100000d3, 4) | inferred |
| 21 | 0x5435a8 | (unique, 0x100000cf, 4) = cast((register, 0x4040, 4)) | (unique, 0x100000cf, 4) | (register, 0x4040, 4) | inferred |
| 22 | 0x5435a8 | (unique, 0x100000d3, 4) = cast((register, 0x4044, 4)) | (unique, 0x100000d3, 4) | (register, 0x4044, 4) | inferred |
| 23 | 0x5435ac | (unique, 0x100000b7, 8) = ptrsub((register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0x100000b7, 8) | (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 24 | 0x5435ac | (unique, 0x100000bf, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x100000bf, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 25 | 0x5435ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 26 | 0x5435ac | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100000bf, 8) | exact |
| 27 | 0x5435b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x5435b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 29 | 0x5435c4 | (register, 0x5020, 4) = float_mult((unique, 0x100000d7, 4), (stack, 0xffffffffffffffd4, 4)) | (register, 0x5020, 4) | (unique, 0x100000d7, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 30 | 0x5435c4 | (register, 0x5024, 4) = float_mult((unique, 0x100000db, 4), (stack, 0xffffffffffffffd8, 4)) | (register, 0x5024, 4) | (unique, 0x100000db, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 31 | 0x5435c4 | (unique, 0x100000d7, 4) = cast((register, 0x5020, 4)) | (unique, 0x100000d7, 4) | (register, 0x5020, 4) | inferred |
| 32 | 0x5435c4 | (unique, 0x100000db, 4) = cast((register, 0x5024, 4)) | (unique, 0x100000db, 4) | (register, 0x5024, 4) | inferred |
| 33 | 0x5435c8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffd0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffd0, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x5435c8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x5435d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 36 | 0x5435dc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf70902e, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf70902e, 4) | inferred |
| 37 | 0x5435e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x5435e8 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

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
    BB0["Block 0\n0x543584\n0x5435e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543584 | 0x5435e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x543584\n0x5435eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x543584 | 0x5435eb | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CEventObjectCollision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsHeadOnCollision["IsHeadOnCollision"]
    IsHeadOnCollision_caller["IsHeadOnCollision"]
    IsHeadOnCollision_caller --> IsHeadOnCollision
    Normalise_callee["Normalise"]
    IsHeadOnCollision -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsHeadOnCollision` | `CEventObjectCollision` | `0x32ecc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5435a8` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948710` | — | — | DATA | No | Yes |
| `0x32eccc` | CEventObjectCollision::IsHeadOnCollision | CEventObjectCollision | COMPUTED_CALL | Yes | Yes |
| `0x8741e0` | — | — | INDIRECTION | No | Yes |
| `0x8bee18` | — | — | DATA | No | Yes |

## Class Context: `CEventObjectCollision`

```mermaid
classDiagram
    class CEventObjectCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        int16 m_iMoveState
        undefined ?
        undefined ?
        ~CEventObjectCollision()
        CEventObjectCollision()
        IsHeadOnCollision()
        CEventObjectCollision()
        virtual ~CEventObjectCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cea0`
