# Function: `VisualiseBoundingVolumes`

> **Qualified Name:** `CPedDebugVisualiser::VisualiseBoundingVolumes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5dd8` |
| **Signature** | `void VisualiseBoundingVolumes(CPedDebugVisualiser * this, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDebugVisualiser` |
| **Class** | `CPedDebugVisualiser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x6a5dd8` .. `0x6a5e3f` |

## Function Metadata

**Comment:**

PedDebugVisualiser.cpp:713
DWARF DIE: d82ce5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void VisualiseBoundingVolumes(CPedDebugVisualiser * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5dd8
 * Qualified namespace: CPedDebugVisualiser
 * Class / struct (namespace): CPedDebugVisualiser
 * Signature: void VisualiseBoundingVolumes(CPedDebugVisualiser * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxCorners @ 0x329370 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityBoundingBoxCentre @ 0x321450 | CPedGeometryAnalyser
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CPedDebugVisualiser * | CPedDebugVisualiser
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedDebugVisualiser.cpp:713
   DWARF DIE: d82ce5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void VisualiseBoundingVolumes(CPedDebugVisualiser * this, CPed * ped)
    */

void __thiscall CPedDebugVisualiser::VisualiseBoundingVolumes(CPedDebugVisualiser *this,CPed *ped)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  CVector CStack_60;
  CVector aCStack_50 [4];
  
                    /* Unresolved local var: CVector[4] corners@[DW_OP_breg31(sp): +16]
                       Unresolved local var: CVector vCentre@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CVector v1@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  CPedGeometryAnalyser::ComputeEntityBoundingBoxCorners
            ((pCVar1->m_translate).super_RwV3d.z,(CEntity *)ped,aCStack_50);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar3->tx;
  }
  CPedGeometryAnalyser::ComputeEntityBoundingBoxCentre
            ((pCVar2->m_translate).super_RwV3d.z,(CEntity *)ped,&CStack_60);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5dd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a5dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6a5dec` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a5dec` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a5dec` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a5dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a5df0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a5df0` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a5df0` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a5df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a5df4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a5dfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a5e00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6a5e04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6a5e04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000154, 8), (unique, 0x1000015c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6a5e04` | **COPY** | `(unique, 0x10000154, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x6a5e04` | **COPY** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000164, 8)` | Direct copy/assignment of a value |
| 17 | `0x6a5e04` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x6a5e08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6a5e08` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a5e08` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a5e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a5e0c` | **CALL** | `` | `(ram, 0x329370, 8), (register, 0x5000, 4), (unique, 0x1000016c, 8), (...` | Direct function call |
| 23 | `0x6a5e0c` | **CAST** | `(unique, 0x1000016c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 24 | `0x6a5e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6a5e10` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a5e10` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a5e10` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6a5e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000114, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6a5e1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a5e20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x6a5e24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6a5e24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000144, 8), (unique, 0x1000014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6a5e24` | **COPY** | `(unique, 0x10000144, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x6a5e24` | **COPY** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000174, 8)` | Direct copy/assignment of a value |
| 35 | `0x6a5e24` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x6a5e28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x6a5e28` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6a5e28` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a5e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6a5e2c` | **CALL** | `` | `(ram, 0x321450, 8), (register, 0x5000, 4), (unique, 0x1000017c, 8), (...` | Direct function call |
| 41 | `0x6a5e2c` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x6a5e3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 22 | 182 | 160 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 68 | 187 | 119 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 209 | 213 | 4 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 125 | 188 | 63 |
| pCVar2 | (unique, 0x10000144, 8) | ? | — | 125 | 211 | 86 |
| pCVar2 | (unique, 0x1000014c, 8) | ? | — | 125 | 212 | 87 |
| ped | (register, 0x4008, 8) | ? | — | 177 | 218 | 41 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 126 | 183 | 57 |
| pCVar1 | (unique, 0x10000154, 8) | ? | — | 126 | 213 | 87 |
| pCVar1 | (unique, 0x1000015c, 8) | ? | — | 126 | 214 | 88 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CPedDebugVisualiser * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6a5e24 | PTRSUB@0x6a5e28 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6a5e04 | PTRSUB@0x6a5e08 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5dd8 | — |
| block_1 | BlockNode | B1 | 0x6a5e04 | — |
| block_2 | BlockNode | B2 | 0x6a5e04 | — |
| block_3 | BlockNode | B3 | 0x6a5e24 | — |
| block_4 | BlockNode | B4 | 0x6a5e24 | — |
| stmt_0 | StmtNode | assignment | 0x6a5dd8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6a5dec | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a5dec | 2 |
| expr_5 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a5dec | 3 |
| expr_7 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a5dec | 4 |
| expr_9 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a5dec | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a5df0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a5df0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a5df0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a5df0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a5df4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a5dfc | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a5e00 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6a5e04 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a5e04 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000154, 8), (unique, 0x1000015c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a5e04 | 15 |
| expr_31 | ExprNode | (unique, 0x10000154, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a5e04 | 16 |
| expr_33 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000164, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a5e04 | 17 |
| expr_35 | ExprNode | (unique, 0x10000164, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6a5e08 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a5e08 | 19 |
| expr_39 | ExprNode | (unique, 0x10000064, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a5e08 | 20 |
| expr_41 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a5e08 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6a5e0c | 22 |
| expr_45 | ExprNode | None (ram, 0x329370, 8), (register, 0x5000, 4), (unique, 0x1000016c, 8), (uni... | — | — |
| stmt_46 | StmtNode | assignment | 0x6a5e0c | 23 |
| expr_47 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6a5e10 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a5e10 | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a5e10 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a5e10 | 27 |
| expr_55 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a5e10 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000114, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a5e1c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a5e20 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6a5e24 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a5e24 | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000144, 8), (unique, 0x1000014c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a5e24 | 33 |
| expr_67 | ExprNode | (unique, 0x10000144, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a5e24 | 34 |
| expr_69 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000174, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a5e24 | 35 |
| expr_71 | ExprNode | (unique, 0x10000174, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6a5e28 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a5e28 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a5e28 | 38 |
| expr_77 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a5e28 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6a5e2c | 40 |
| expr_81 | ExprNode | None (ram, 0x321450, 8), (register, 0x5000, 4), (unique, 0x1000017c, 8), (reg... | — | — |
| stmt_82 | StmtNode | assignment | 0x6a5e2c | 41 |
| expr_83 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | return | 0x6a5e3c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5dd8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x6a5dec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6a5dec | (unique, 0x10000034, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a5dec | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a5dec | (unique, 0x100000ec, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6a5dec | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6a5df0 | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6a5df0 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a5df0 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6a5df0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6a5df4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 11 | 0x6a5dfc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x6a5e00 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6a5e04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6a5e04 | (unique, 0x3b500, 8) = phi((unique, 0x10000154, 8), (unique, 0x1000015c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000154, 8), (unique, 0x1000015c, 8) | inferred |
| 15 | 0x6a5e04 | (unique, 0x10000154, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000154, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x6a5e04 | (unique, 0x1000015c, 8) = copy((unique, 0x10000164, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000164, 8) | inferred |
| 17 | 0x6a5e04 | (unique, 0x10000164, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000164, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x6a5e08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6a5e08 | (unique, 0x10000064, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6a5e08 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6a5e08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6a5e0c | (ram, 0x329370, 8)((register, 0x5000, 4), (unique, 0x1000016c, 8), (unique, 0x23700, 8)) |  | (ram, 0x329370, 8), (register, 0x5000, 4), (unique, 0x1000016c, 8),... | inferred |
| 23 | 0x6a5e0c | (unique, 0x1000016c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000016c, 8) | (register, 0x4008, 8) | inferred |
| 24 | 0x6a5e10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6a5e10 | (unique, 0x10000074, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6a5e10 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6a5e10 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6a5e10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000114, 8), (const, 0x18, 8) | inferred |
| 29 | 0x6a5e1c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 30 | 0x6a5e20 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6a5e24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6a5e24 | (unique, 0x3b500, 8) = phi((unique, 0x10000144, 8), (unique, 0x1000014c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000144, 8), (unique, 0x1000014c, 8) | inferred |
| 33 | 0x6a5e24 | (unique, 0x10000144, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000144, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x6a5e24 | (unique, 0x1000014c, 8) = copy((unique, 0x10000174, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000174, 8) | inferred |
| 35 | 0x6a5e24 | (unique, 0x10000174, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000174, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x6a5e28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x6a5e28 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6a5e28 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6a5e28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6a5e2c | (ram, 0x321450, 8)((register, 0x5000, 4), (unique, 0x1000017c, 8), (register, 0x8, 8)) |  | (ram, 0x321450, 8), (register, 0x5000, 4), (unique, 0x1000017c, 8),... | inferred |
| 41 | 0x6a5e2c | (unique, 0x1000017c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000017c, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x6a5e3c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5dd8\n0x6a5e04"]
    BB1["Block 1\n0x6a5e04\n0x6a5e04"]
    BB2["Block 2\n0x6a5e04\n0x6a5e24"]
    BB3["Block 3\n0x6a5e24\n0x6a5e24"]
    BB4["Block 4\n0x6a5e24\n0x6a5e3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5dd8 | 0x6a5e04 | 0 | 2 |
| 1 | 0x6a5e04 | 0x6a5e04 | 1 | 1 |
| 2 | 0x6a5e04 | 0x6a5e24 | 2 | 2 |
| 3 | 0x6a5e24 | 0x6a5e24 | 1 | 1 |
| 4 | 0x6a5e24 | 0x6a5e3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5dd8\n0x6a5e3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5dd8 | 0x6a5e3f | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CPedDebugVisualiser * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329370, 8) |
| call_arg | callee: (ram, 0x321450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VisualiseBoundingVolumes["VisualiseBoundingVolumes"]
    ComputeEntityBoundingBoxCorners_callee["ComputeEntityBoundingBoxCorners"]
    VisualiseBoundingVolumes -->|"call"| ComputeEntityBoundingBoxCorners_callee
    ComputeEntityBoundingBoxCentre_callee["ComputeEntityBoundingBoxCentre"]
    VisualiseBoundingVolumes -->|"call"| ComputeEntityBoundingBoxCentre_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingBoxCorners` | `CPedGeometryAnalyser` | `0x329370` | `0x6a5e0c` | No | Yes | ComputeEntityBoundingBoxCorners |
| `ComputeEntityBoundingBoxCentre` | `CPedGeometryAnalyser` | `0x321450` | `0x6a5e2c` | No | Yes | ComputeEntityBoundingBoxCentre |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d1f8` | — | — | INDIRECTION | No | Yes |
| `0x8e3ce0` | — | — | DATA | No | Yes |

## Class Context: `CPedDebugVisualiser`

```mermaid
classDiagram
    class CPedDebugVisualiser {
        undefined ?
        VisualisePedsNearPlayer()
        VisualiseNearbyAttractors()
        VisualiseAttractorsInPtrList()
        VisualiseOneAttractor()
        SetRenderStates()
    }
    note "No inheritance relations found"
```

