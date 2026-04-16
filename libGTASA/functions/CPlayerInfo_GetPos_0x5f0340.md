# Function: `GetPos`

> **Qualified Name:** `CPlayerInfo::GetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0340` |
| **Signature** | `CVector GetPos(CPlayerInfo * this)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x5f0340` .. `0x5f0377` |

## Function Metadata

**Comment:**

player.cpp:1441
DWARF DIE: a4d975
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector GetPos(CPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f0340
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: CVector GetPos(CPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1441
   DWARF DIE: a4d975
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector GetPos(CPlayerInfo * this) */

CVector __thiscall CPlayerInfo::GetPos(CPlayerInfo *this)

{
  RwV3d *pRVar1;
  CPlayerPed *pCVar2;
  CPlayerPed *pCVar3;
  CMatrix *pCVar4;
  
  pCVar2 = this->pPed;
  if ((((pCVar2->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
     (pCVar3 = (CPlayerPed *)(pCVar2->super_CPed).m_pMyVehicle, pCVar3 != (CPlayerPed *)0x0)) {
    pCVar2 = pCVar3;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pCVar2->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pRVar1 = (RwV3d *)&(pCVar2->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform
  ;
  if (pCVar4 != (CMatrix *)0x0) {
    pRVar1 = (RwV3d *)&pCVar4->tx;
  }
  return (CVector)*pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f0340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 1 | `0x5f0340` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f0344` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x5f0344` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f0344` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000048, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f0344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000090, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f0348` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000030, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x5f0348` | **CBRANCH** | `` | `(ram, 0x5f0358, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5f0348` | **INT_AND** | `(unique, 0x10000030, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x5f0348` | **COPY** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x5f034c` | **LOAD** | `(unique, 0x10000148, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5f034c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f034c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f034c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 14 | `0x5f0350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x5f0354` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5f0354` | **COPY** | `(unique, 0x10000138, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 17 | `0x5f0354` | **COPY** | `(unique, 0x10000140, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 18 | `0x5f0358` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5f0358` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000130, 8), (unique, 0x10000138, 8), (unique, 0x10000140...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5f0358` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f0358` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f0358` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f0358` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f0358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5f035c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f035c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f035c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5f035c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f035c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5f0360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5f0364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x5f0368` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5f0368` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000120, 8), (unique, 0x10000128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5f0368` | **COPY** | `(unique, 0x10000120, 8)` | `(unique, 0x10000150, 8)` | Direct copy/assignment of a value |
| 35 | `0x5f0368` | **COPY** | `(unique, 0x10000128, 8)` | `(unique, 0x10000158, 8)` | Direct copy/assignment of a value |
| 36 | `0x5f0368` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x5f0368` | **CAST** | `(unique, 0x10000158, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x5f0370` | **LOAD** | `(unique, 0x10000031, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 39 | `0x5f0374` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000160, 12)` | Return from current function |
| 40 | `0x5f0374` | **COPY** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000031, 12)` | Direct copy/assignment of a value |
| 41 | `0x5f0374` | **CAST** | `(unique, 0x10000160, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4048, 8) | ? | — | 27 | 117 | 90 |
| pCVar2 | (unique, 0x10000130, 8) | ? | — | 96 | 138 | 42 |
| pCVar2 | (unique, 0x10000138, 8) | ? | — | 96 | 139 | 43 |
| pCVar2 | (unique, 0x10000140, 8) | ? | — | 96 | 140 | 44 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 96 | 115 | 19 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1 | 139 | 138 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 17 | 141 | 124 |
| this | (register, 0x4000, 8) | ? | — | 108 | 108 | 0 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 85 | 104 | 19 |
| pRVar1 | (unique, 0x10000120, 8) | ? | — | 85 | 136 | 51 |
| pRVar1 | (unique, 0x10000128, 8) | ? | — | 85 | 137 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | 0x5f0358 | PTRSUB@0x5f0358, PTRSUB@0x5f035c |
| pRVar1 | (unique, 0x3b500, 8) | 0x5f0368 | LOAD@0x5f0370 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f0340 | — |
| block_1 | BlockNode | B1 | 0x5f034c | — |
| block_2 | BlockNode | B2 | 0x5f0354 | — |
| block_3 | BlockNode | B3 | 0x5f0358 | — |
| block_4 | BlockNode | B4 | 0x5f0368 | — |
| block_5 | BlockNode | B5 | 0x5f0368 | — |
| stmt_0 | StmtNode | load | 0x5f0340 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f0340 | 1 |
| expr_3 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5f0344 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f0344 | 3 |
| expr_7 | ExprNode | (unique, 0x10000048, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f0344 | 4 |
| expr_9 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000048, 8), (const, 0x584, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f0344 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000090, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f0348 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000030, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5f0348 | 7 |
| expr_15 | ExprNode | None (ram, 0x5f0358, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f0348 | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f0348 | 9 |
| expr_19 | ExprNode | (unique, 0x10000130, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5f034c | 10 |
| expr_21 | ExprNode | (unique, 0x10000148, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f034c | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f034c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8), (const, 0x708, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f034c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x10000148, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f0350 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5f0354 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f0354 | 16 |
| expr_33 | ExprNode | (unique, 0x10000138, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f0354 | 17 |
| expr_35 | ExprNode | (unique, 0x10000140, 8) (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5f0358 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f0358 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x10000130, 8), (unique, 0x10000138, 8), (uniq... | — | — |
| stmt_40 | StmtNode | assignment | 0x5f0358 | 20 |
| expr_41 | ExprNode | (unique, 0x10000068, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f0358 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f0358 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f0358 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f0358 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f0, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f035c | 25 |
| expr_51 | ExprNode | (unique, 0x10000078, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f035c | 26 |
| expr_53 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f035c | 27 |
| expr_55 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f035c | 28 |
| expr_57 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f035c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000100, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f0360 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f0364 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x5f0368 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f0368 | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000120, 8), (unique, 0x10000128, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f0368 | 34 |
| expr_69 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000150, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f0368 | 35 |
| expr_71 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000158, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f0368 | 36 |
| expr_73 | ExprNode | (unique, 0x10000150, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f0368 | 37 |
| expr_75 | ExprNode | (unique, 0x10000158, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5f0370 | 38 |
| expr_77 | ExprNode | (unique, 0x10000031, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_78 | StmtNode | return | 0x5f0374 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (unique, 0x10000160, 12) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f0374 | 40 |
| expr_81 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000031, 12) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f0374 | 41 |
| expr_83 | ExprNode | (unique, 0x10000160, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f0340 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 1 | 0x5f0340 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f0344 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x5f0344 | (unique, 0x10000048, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5f0344 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x584, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000048, 8), (const, 0x584, 8) | inferred |
| 5 | 0x5f0344 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000090, 8), (const, 0x1, 8) | inferred |
| 6 | 0x5f0348 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000030, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000030, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5f0348 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f0358, 1) |  | (ram, 0x5f0358, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x5f0348 | (unique, 0x10000030, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000030, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 9 | 0x5f0348 | (unique, 0x10000130, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000130, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x5f034c | (unique, 0x10000148, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000148, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5f034c | (unique, 0x10000058, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5f034c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8), (const, 0x708, 8) | inferred |
| 13 | 0x5f034c | (register, 0x4048, 8) = cast((unique, 0x10000148, 8)) | (register, 0x4048, 8) | (unique, 0x10000148, 8) | inferred |
| 14 | 0x5f0350 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5f0354 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x5f0354 | (unique, 0x10000138, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000138, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x5f0354 | (unique, 0x10000140, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000140, 8) | (register, 0x4048, 8) | inferred |
| 18 | 0x5f0358 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5f0358 | (register, 0x4040, 8) = phi((unique, 0x10000130, 8), (unique, 0x10000138, 8), (unique, 0x10000140, 8)) | (register, 0x4040, 8) | (unique, 0x10000130, 8), (unique, 0x10000138, 8), (unique, 0x100001... | inferred |
| 20 | 0x5f0358 | (unique, 0x10000068, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f0358 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5f0358 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5f0358 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5f0358 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f0, 8), (const, 0x18, 8) | inferred |
| 25 | 0x5f035c | (unique, 0x10000078, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5f035c | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5f035c | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5f035c | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5f035c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000100, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5f0360 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 31 | 0x5f0364 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5f0368 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5f0368 | (unique, 0x3b500, 8) = phi((unique, 0x10000120, 8), (unique, 0x10000128, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000120, 8), (unique, 0x10000128, 8) | inferred |
| 34 | 0x5f0368 | (unique, 0x10000120, 8) = copy((unique, 0x10000150, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000150, 8) | inferred |
| 35 | 0x5f0368 | (unique, 0x10000128, 8) = copy((unique, 0x10000158, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000158, 8) | inferred |
| 36 | 0x5f0368 | (unique, 0x10000150, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000150, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x5f0368 | (unique, 0x10000158, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000158, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x5f0370 | (unique, 0x10000031, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000031, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 39 | 0x5f0374 | return (unique, 0x10000160, 12) |  | (const, 0x0, 8), (unique, 0x10000160, 12) | inferred |
| 40 | 0x5f0374 | (VARIABLE, 0x0, 12) = copy((unique, 0x10000031, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000031, 12) | inferred |
| 41 | 0x5f0374 | (unique, 0x10000160, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000160, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0340\n0x5f0348"]
    BB1["Block 1\n0x5f034c\n0x5f0354"]
    BB2["Block 2\n0x5f0354\n0x5f0354"]
    BB3["Block 3\n0x5f0358\n0x5f0368"]
    BB4["Block 4\n0x5f0368\n0x5f0368"]
    BB5["Block 5\n0x5f0368\n0x5f0374"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0340 | 0x5f0348 | 0 | 2 |
| 1 | 0x5f034c | 0x5f0354 | 1 | 2 |
| 2 | 0x5f0354 | 0x5f0354 | 1 | 1 |
| 3 | 0x5f0358 | 0x5f0368 | 3 | 2 |
| 4 | 0x5f0368 | 0x5f0368 | 1 | 1 |
| 5 | 0x5f0368 | 0x5f0374 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0340\n0x5f034b"]
    BB1["Block 1\n0x5f034c\n0x5f0357"]
    BB2["Block 2\n0x5f0358\n0x5f0377"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f0340 | 0x5f034b | 3 |
| 1 | 0x5f034c | 0x5f0357 | 3 |
| 2 | 0x5f0358 | 0x5f0377 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000160 |

## Call Graph

```mermaid
flowchart LR
    GetPos["GetPos"]
    GetPos_caller["GetPos"]
    GetPos_caller --> GetPos
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPos` | `CPlayerInfo` | `0x31b3f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eaa8` | — | — | DATA | No | Yes |
| `0x31b3fc` | CPlayerInfo::GetPos | CPlayerInfo | COMPUTED_CALL | Yes | Yes |
| `0x8790e8` | — | — | INDIRECTION | No | Yes |
| `0x8d2700` | — | — | DATA | No | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

