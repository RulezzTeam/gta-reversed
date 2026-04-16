# Function: `ComputeClosestSurfacePoint`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeClosestSurfacePoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a9554` |
| **Signature** | `bool ComputeClosestSurfacePoint(CPed * ped, CEntity * entity, CVector * vClosestPoint)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6a9554` .. `0x6a95b3` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:1339
DWARF DIE: d99cd4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a9554
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool ComputeClosestSurfacePoint(CPed * ped, CEntity * entity, CVector * vClosestPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxCornersUncached @ 0x6a7554 | CPedGeometryAnalyser
 * CALLEE: ComputeClosestSurfacePoint @ 0x6a9604 | CPedGeometryAnalyser
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:1339
   DWARF DIE: d99cd4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedGeometryAnalyser::ComputeClosestSurfacePoint
               (CPed *ped,CEntity *entity,CVector *vClosestPoint)

{
  CSimpleTransform *pos;
  bool bVar1;
  CMatrix *pCVar2;
  CVector aCStack_50 [4];
  
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pos = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pos = (CSimpleTransform *)&pCVar2->tx;
  }
                    /* Begin: inline bool ComputeClosestSurfacePoint(CVector * pos, CEntity *
                       entity, CVector * vClosestPoint)
                       Unresolved local var: CVector[4] corners@[DW_OP_breg31(sp): 0] */
                    /* Begin: inline void ComputeEntityBoundingBoxCorners(float fHeight, CEntity *
                       entity, CVector * corners) */
  ComputeEntityBoundingBoxCornersUncached((pos->m_translate).super_RwV3d.z,entity,aCStack_50);
  bVar1 = ComputeClosestSurfacePoint(&pos->m_translate,aCStack_50,vClosestPoint);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a9554` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a9554` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a9564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6a9564` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a9564` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a9564` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a9564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000093, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a9568` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a9568` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a9568` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a9568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a9570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a9574` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6a9578` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6a9578` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000c3, 8), (unique, 0x100000cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6a9578` | **COPY** | `(unique, 0x100000c3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x6a9578` | **COPY** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000d3, 8)` | Direct copy/assignment of a value |
| 17 | `0x6a9578` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x6a957c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6a957c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a957c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a957c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a958c` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 23 | `0x6a959c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6a9604, 8), (unique, 0x100000e3, 8), (register, 0x8, 8), (reg...` | Direct function call |
| 24 | `0x6a959c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x6a95b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x6a95b0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| ped | (register, 0x4000, 8) | ? | — | 165 | 167 | 2 |
| vClosestPoint | (register, 0x4010, 8) | ? | — | 66 | 66 | 0 |
| entity | (register, 0x4008, 8) | ? | — | 61 | 61 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 21 | 169 | 148 |
| bVar1 | (register, 0x4000, 1) | ? | — | 66 | 115 | 49 |
| pos | (unique, 0x3b500, 8) | ? | — | 96 | 187 | 91 |
| pos | (unique, 0x100000c3, 8) | ? | — | 96 | 183 | 87 |
| pos | (unique, 0x100000cb, 8) | ? | — | 96 | 184 | 88 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| vClosestPoint | CVector * | 1 |
| entity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pos | (unique, 0x3b500, 8) | 0x6a9578 | PTRSUB@0x6a957c, PTRSUB@0x6a959c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a9554 | — |
| block_1 | BlockNode | B1 | 0x6a9578 | — |
| block_2 | BlockNode | B2 | 0x6a9578 | — |
| stmt_0 | StmtNode | assignment | 0x6a9554 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a9554 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6a9564 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a9564 | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a9564 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a9564 | 5 |
| expr_11 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a9564 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000093, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a9568 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a9568 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a9568 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a9568 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a3, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a9570 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a9574 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6a9578 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a9578 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000c3, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a9578 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a9578 | 16 |
| expr_33 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a9578 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6a957c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a957c | 19 |
| expr_39 | ExprNode | (unique, 0x100000db, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a957c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a957c | 21 |
| expr_43 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x100000db, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x6a958c | 22 |
| expr_45 | ExprNode | None (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_46 | StmtNode | call | 0x6a959c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x6a9604, 8), (unique, 0x100000e3, 8), (register,... | — | — |
| stmt_48 | StmtNode | assignment | 0x6a959c | 24 |
| expr_49 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | return | 0x6a95b0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a95b0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a9554 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x6a9554 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x6a9564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6a9564 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a9564 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6a9564 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6a9564 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000093, 8), (const, 0x18, 8) | inferred |
| 7 | 0x6a9568 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a9568 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6a9568 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6a9568 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a3, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6a9570 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x6a9574 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6a9578 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6a9578 | (unique, 0x3b500, 8) = phi((unique, 0x100000c3, 8), (unique, 0x100000cb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000c3, 8), (unique, 0x100000cb, 8) | inferred |
| 15 | 0x6a9578 | (unique, 0x100000c3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000c3, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x6a9578 | (unique, 0x100000cb, 8) = copy((unique, 0x100000d3, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000d3, 8) | inferred |
| 17 | 0x6a9578 | (unique, 0x100000d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d3, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x6a957c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6a957c | (unique, 0x100000db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6a957c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6a957c | (unique, 0x1000005b, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 4)) | (unique, 0x1000005b, 8) | (unique, 0x100000db, 8), (const, 0x0, 4) | inferred |
| 22 | 0x6a958c | (ram, 0x6a7554, 8)((register, 0x5000, 4), (register, 0x4008, 8), (register, 0x8, 8)) |  | (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4008, 8), (... | inferred |
| 23 | 0x6a959c | (register, 0x4000, 1) = (ram, 0x6a9604, 8)((unique, 0x100000e3, 8), (register, 0x8, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x6a9604, 8), (unique, 0x100000e3, 8), (register, 0x8, 8), (r... | inferred |
| 24 | 0x6a959c | (unique, 0x100000e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100000e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 25 | 0x6a95b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x6a95b0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9554\n0x6a9578"]
    BB1["Block 1\n0x6a9578\n0x6a9578"]
    BB2["Block 2\n0x6a9578\n0x6a95b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a9554 | 0x6a9578 | 0 | 2 |
| 1 | 0x6a9578 | 0x6a9578 | 1 | 1 |
| 2 | 0x6a9578 | 0x6a95b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9554\n0x6a95b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a9554 | 0x6a95b3 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | vClosestPoint | CVector * |
| parameter | entity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a7554, 8) |
| call_arg | callee: (ram, 0x6a9604, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeClosestSurfacePoint["ComputeClosestSurfacePoint"]
    ComputeClosestSurfacePoint_caller["ComputeClosestSurfacePoint"]
    ComputeClosestSurfacePoint_caller --> ComputeClosestSurfacePoint
    ComputeEntityBoundingBoxCornersUncached_callee["ComputeEntityBoundingBoxCornersUncached"]
    ComputeClosestSurfacePoint -->|"call"| ComputeEntityBoundingBoxCornersUncached_callee
    ComputeClosestSurfacePoint_callee["ComputeClosestSurfacePoint"]
    ComputeClosestSurfacePoint -->|"call"| ComputeClosestSurfacePoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x31cc00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingBoxCornersUncached` | `CPedGeometryAnalyser` | `0x6a7554` | `0x6a958c` | No | No |  |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x6a9604` | `0x6a959c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f6b0` | — | — | DATA | No | Yes |
| `0x31cc0c` | CPedGeometryAnalyser::ComputeClosestSurfacePoint | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d338` | — | — | INDIRECTION | No | Yes |
| `0x8e4228` | — | — | DATA | No | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

