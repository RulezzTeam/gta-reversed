# Function: `ComputeEntitySeekPos`

> **Qualified Name:** `CEntitySeekPosCalculatorXYOffset::ComputeEntitySeekPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x762644` |
| **Signature** | `void ComputeEntitySeekPos(CEntitySeekPosCalculatorXYOffset * this, CPed * ped, CEntity * entity, CVector * vSeekPos)` |
| **Return Type** | `void` |
| **Namespace** | `CEntitySeekPosCalculatorXYOffset` |
| **Class** | `CEntitySeekPosCalculatorXYOffset` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x762644` .. `0x7626b3` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:19
DWARF DIE: 1075a6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeEntitySeekPos(CEntitySeekPosCalculatorXYOffset * this, CPed * ped, CEntity * entity, CVector * vSeekPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x762644
 * Qualified namespace: CEntitySeekPosCalculatorXYOffset
 * Class / struct (namespace): CEntitySeekPosCalculatorXYOffset
 * Signature: void ComputeEntitySeekPos(CEntitySeekPosCalculatorXYOffset * this, CPed * ped, CEntity * entity, CVector * vSeekPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeClearTarget @ 0x32dd20 | CPedGeometryAnalyser
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: CEntitySeekPosCalculatorXYOffset * | CEntitySeekPosCalculatorXYOffset
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:19
   DWARF DIE: 1075a6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeEntitySeekPos(CEntitySeekPosCalculatorXYOffset * this, CPed
   * ped, CEntity * entity, CVector * vSeekPos) */

void __thiscall
CEntitySeekPosCalculatorXYOffset::ComputeEntitySeekPos
          (CEntitySeekPosCalculatorXYOffset *this,CPed *ped,CEntity *entity,CVector *vSeekPos)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  CVector local_20;
  
                    /* Unresolved local var: CVector vTarget@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (entity->super_CPlaceable).m_pMat;
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
  pCVar1 = &(entity->super_CPlaceable).m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
  local_20.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + (this->m_vOffset).super_RwV3d.x;
  local_20.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + (this->m_vOffset).super_RwV3d.y;
  local_20.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + (this->m_vOffset).super_RwV3d.z;
  CPedGeometryAnalyser::ComputeClearTarget(ped,&local_20,vSeekPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x762644` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x762650` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x762650` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x762650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000022, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x762654` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x762654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x762658` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 7 | `0x762658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x762658` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x762658` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x762660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x762664` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x762668` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x762668` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000012a, 8), (unique, 0x10000132, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x762668` | **COPY** | `(unique, 0x1000012a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x762668` | **COPY** | `(unique, 0x10000132, 8)` | `(unique, 0x1000013a, 8)` | Direct copy/assignment of a value |
| 16 | `0x762668` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x76266c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 18 | `0x76266c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x76266c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76266c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x762678` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 22 | `0x762680` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x762680` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x762680` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x762680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x762684` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x762684` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x762684` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x762684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x762688` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 31 | `0x762690` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x762690` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x762690` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x762690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x762694` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x762694` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x762694` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x762694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x76269c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 40 | `0x7626a4` | **CALL** | `` | `(ram, 0x32dd20, 8), (register, 0x4008, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 41 | `0x7626a4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x5000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7626a4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x5000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7626a4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x5000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7626b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entity | (register, 0x4010, 8) | ? | — | 161 | 163 | 2 |
| ped | (register, 0x4008, 8) | ? | — | 106 | 106 | 0 |
| vSeekPos | (register, 0x4018, 8) | ? | — | 106 | 106 | 0 |
| this | (register, 0x4000, 8) | ? | — | 165 | 175 | 10 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 124 | 173 | 49 |
| pCVar1 | (unique, 0x1000012a, 8) | ? | — | 124 | 194 | 70 |
| pCVar1 | (unique, 0x10000132, 8) | ? | — | 124 | 195 | 71 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 15 | 167 | 152 |
| local_20 | (register, 0x5000, 4) | ? | — | 59 | 154 | 95 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 154 | 154 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entity | CEntity * | 1 |
| ped | CPed * | 1 |
| vSeekPos | CVector * | 1 |
| this | CEntitySeekPosCalculatorXYOffset * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x762668 | PTRSUB@0x76266c, PTRSUB@0x762680, PTRSUB@0x762690 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 21

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x762644 | — |
| block_1 | BlockNode | B1 | 0x762668 | — |
| block_2 | BlockNode | B2 | 0x762668 | — |
| stmt_0 | StmtNode | assignment | 0x762644 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x762650 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x762650 | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x762650 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000022, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x762654 | 4 |
| expr_9 | ExprNode | (unique, 0x10000032, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x762654 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x762658 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x762658 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x762658 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x762658 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x762660 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x762664 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x762668 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x762668 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000012a, 8), (unique, 0x10000132, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x762668 | 14 |
| expr_29 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x762668 | 15 |
| expr_31 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x762668 | 16 |
| expr_33 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x76266c | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76266c | 18 |
| expr_37 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76266c | 19 |
| expr_39 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76266c | 20 |
| expr_41 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x762678 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | load | 0x762680 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x762680 | 23 |
| expr_47 | ExprNode | (unique, 0x10000062, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x762680 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x762680 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c2, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x762684 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x762684 | 27 |
| expr_55 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x762684 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x762684 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d2, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x762688 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | load | 0x762690 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x762690 | 32 |
| expr_65 | ExprNode | (unique, 0x10000082, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x762690 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x762690 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x762694 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x762694 | 36 |
| expr_73 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x762694 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x762694 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76269c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | call | 0x7626a4 | 40 |
| expr_81 | ExprNode | None (ram, 0x32dd20, 8), (register, 0x4008, 8), (register, 0x8, 8), (register... | — | — |
| stmt_82 | StmtNode | assignment | 0x7626a4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffe0, 4) (register, 0x5000, 4), (const, 0x6a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7626a4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffe4, 4) (register, 0x5000, 4), (const, 0x6a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7626a4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffe8, 4) (register, 0x5000, 4), (const, 0x6a, 4) | — | — |
| stmt_88 | StmtNode | return | 0x7626b0 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x762644 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x762650 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x762650 | (unique, 0x10000022, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x762650 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000022, 8), (const, 0x18, 8) | inferred |
| 4 | 0x762654 | (unique, 0x10000032, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x762654 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 6 | 0x762658 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 7 | 0x762658 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x762658 | (unique, 0x1000004a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x762658 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x762660 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 11 | 0x762664 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x762668 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x762668 | (unique, 0x3b500, 8) = phi((unique, 0x1000012a, 8), (unique, 0x10000132, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000012a, 8), (unique, 0x10000132, 8) | inferred |
| 14 | 0x762668 | (unique, 0x1000012a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000012a, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x762668 | (unique, 0x10000132, 8) = copy((unique, 0x1000013a, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000013a, 8) | inferred |
| 16 | 0x762668 | (unique, 0x1000013a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000013a, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x76266c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 18 | 0x76266c | (unique, 0x1000005a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x76266c | (unique, 0x100000ba, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x76266c | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 21 | 0x762678 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x762680 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x762680 | (unique, 0x10000062, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x762680 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 25 | 0x762680 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8) | inferred |
| 26 | 0x762684 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x762684 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x762684 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 29 | 0x762684 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d2, 8), (const, 0x4, 8) | inferred |
| 30 | 0x762688 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x762690 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x762690 | (unique, 0x10000082, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x762690 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 34 | 0x762690 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8), (const, 0x8, 8) | inferred |
| 35 | 0x762694 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x762694 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 37 | 0x762694 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 38 | 0x762694 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8), (const, 0x8, 8) | inferred |
| 39 | 0x76269c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x7626a4 | (ram, 0x32dd20, 8)((register, 0x4008, 8), (register, 0x8, 8), (register, 0x4018, 8)) |  | (ram, 0x32dd20, 8), (register, 0x4008, 8), (register, 0x8, 8), (reg... | inferred |
| 41 | 0x7626a4 | (stack, 0xffffffffffffffe0, 4) = indirect((register, 0x5000, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffe0, 4) | (register, 0x5000, 4), (const, 0x6a, 4) | inferred |
| 42 | 0x7626a4 | (stack, 0xffffffffffffffe4, 4) = indirect((register, 0x5000, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffe4, 4) | (register, 0x5000, 4), (const, 0x6a, 4) | inferred |
| 43 | 0x7626a4 | (stack, 0xffffffffffffffe8, 4) = indirect((register, 0x5000, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffe8, 4) | (register, 0x5000, 4), (const, 0x6a, 4) | inferred |
| 44 | 0x7626b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -28 | local_1c | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x762644\n0x762668"]
    BB1["Block 1\n0x762668\n0x762668"]
    BB2["Block 2\n0x762668\n0x7626b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x762644 | 0x762668 | 0 | 2 |
| 1 | 0x762668 | 0x762668 | 1 | 1 |
| 2 | 0x762668 | 0x7626b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x762644\n0x7626b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x762644 | 0x7626b3 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entity | CEntity * |
| parameter | ped | CPed * |
| parameter | vSeekPos | CVector * |
| parameter | this | CEntitySeekPosCalculatorXYOffset * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntitySeekPos["ComputeEntitySeekPos"]
    ComputeEntitySeekPos_caller["ComputeEntitySeekPos"]
    ComputeEntitySeekPos_caller --> ComputeEntitySeekPos
    ComputeClearTarget_callee["ComputeClearTarget"]
    ComputeEntitySeekPos -->|"call"| ComputeClearTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorXYOffset` | `0x324550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeClearTarget` | `CPedGeometryAnalyser` | `0x32dd20` | `0x7626a4` | No | Yes | ComputeClearTarget |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943358` | — | — | DATA | No | Yes |
| `0x32455c` | CEntitySeekPosCalculatorXYOffset::ComputeEntitySeekPos | CEntitySeekPosCalculatorXYOffset | COMPUTED_CALL | Yes | Yes |
| `0x8841a8` | — | — | INDIRECTION | No | Yes |
| `0x900900` | — | — | DATA | No | Yes |
| `0x93b5f8` | — | — | DATA | No | Yes |

## Class Context: `CEntitySeekPosCalculatorXYOffset`

```mermaid
classDiagram
    class CEntitySeekPosCalculatorXYOffset {
        CEntitySeekPosCalculator super_CEntitySeekPosCalculator
        CVector m_vOffset
        ComputeEntitySeekPos()
        virtual ComputeEntitySeekPos()
        virtual 0x0()
        virtual ComputeEntitySeekPos()
        virtual ComputeEntitySeekPos()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b5e8`
