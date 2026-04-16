# Function: `ComputeEntitySeekPos`

> **Qualified Name:** `CEntitySeekPosCalculatorStandard::ComputeEntitySeekPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fecf8` |
| **Signature** | `void ComputeEntitySeekPos(CEntitySeekPosCalculatorStandard * this, CPed * ped, CEntity * entity, CVector * vSeekPos)` |
| **Return Type** | `void` |
| **Namespace** | `CEntitySeekPosCalculatorStandard` |
| **Class** | `CEntitySeekPosCalculatorStandard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4fecf8` .. `0x4fed1f` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:47
DWARF DIE: 62995e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ComputeEntitySeekPos(CEntitySeekPosCalculatorStandard * this, CPed * ped, CEntity * entity, CVector * vSeekPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4fecf8
 * Qualified namespace: CEntitySeekPosCalculatorStandard
 * Class / struct (namespace): CEntitySeekPosCalculatorStandard
 * Signature: void ComputeEntitySeekPos(CEntitySeekPosCalculatorStandard * this, CPed * ped, CEntity * entity, CVector * vSeekPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CEntitySeekPosCalculatorStandard * | CEntitySeekPosCalculatorStandard
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:47
   DWARF DIE: 62995e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ComputeEntitySeekPos(CEntitySeekPosCalculatorStandard * this, CPed
   * ped, CEntity * entity, CVector * vSeekPos) */

void __thiscall
CEntitySeekPosCalculatorStandard::ComputeEntitySeekPos
          (CEntitySeekPosCalculatorStandard *this,CPed *ped,CEntity *entity,CVector *vSeekPos)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  CMatrix *pCVar3;
  
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (entity->super_CPlaceable).m_pMat;
  pCVar1 = &(entity->super_CPlaceable).m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  (vSeekPos->super_RwV3d).z = (pCVar1->m_translate).super_RwV3d.z;
  RVar2 = (pCVar1->m_translate).super_RwV3d.y;
  (vSeekPos->super_RwV3d).x = (pCVar1->m_translate).super_RwV3d.x;
  (vSeekPos->super_RwV3d).y = RVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fecf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4fecf8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4fecf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000009, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4fecfc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4fecfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000019, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4fed00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4fed04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4fed08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4fed08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000f1, 8), (unique, 0x100000f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4fed08` | **COPY** | `(unique, 0x100000f1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x4fed08` | **COPY** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000101, 8)` | Direct copy/assignment of a value |
| 11 | `0x4fed08` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x4fed0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x4fed0c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4fed0c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4fed0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4fed10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x4fed10` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4fed10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4fed14` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4fed14` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4fed14` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4fed14` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4fed14` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4fed14` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4fed14` | **LOAD** | `(unique, 0x100000c9, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 26 | `0x4fed14` | **LOAD** | `(unique, 0x100000cd, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 27 | `0x4fed18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x100000c9, 4)` | Store value to memory address |
| 28 | `0x4fed18` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4fed18` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4fed18` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4fed18` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4fed18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x100000cd, 4)` | Store value to memory address |
| 33 | `0x4fed1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vSeekPos | (register, 0x4018, 8) | ? | — | 53 | 74 | 21 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1 | 50 | 49 |
| RVar2 | (unique, 0x100000cd, 4) | ? | — | 71 | 76 | 5 |
| entity | (register, 0x4010, 8) | ? | — | 46 | 48 | 2 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 41 | 67 | 26 |
| pCVar1 | (unique, 0x100000f1, 8) | ? | — | 41 | 77 | 36 |
| pCVar1 | (unique, 0x100000f9, 8) | ? | — | 41 | 78 | 37 |
| ped | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vSeekPos | CVector * | 1 |
| entity | CEntity * | 1 |
| ped | CPed * | 1 |
| this | CEntitySeekPosCalculatorStandard * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4fed08 | PTRSUB@0x4fed0c, PTRSUB@0x4fed14, PTRSUB@0x4fed14 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4fecf8 | — |
| block_1 | BlockNode | B1 | 0x4fed08 | — |
| block_2 | BlockNode | B2 | 0x4fed08 | — |
| stmt_0 | StmtNode | load | 0x4fecf8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4fecf8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4fecf8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000009, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4fecfc | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4fecfc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000019, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4fed00 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4fed04 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4fed08 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4fed08 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000f1, 8), (unique, 0x100000f9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4fed08 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4fed08 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000101, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4fed08 | 11 |
| expr_23 | ExprNode | (unique, 0x10000101, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4fed0c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4fed0c | 13 |
| expr_27 | ExprNode | (unique, 0x10000031, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4fed0c | 14 |
| expr_29 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4fed0c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x4fed10 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4fed10 | 17 |
| expr_35 | ExprNode | (unique, 0x10000041, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4fed10 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4fed14 | 19 |
| expr_39 | ExprNode | (unique, 0x10000099, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4fed14 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4fed14 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4fed14 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4fed14 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4fed14 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4fed14 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c9, 4) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4fed14 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cd, 4) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_54 | StmtNode | store | 0x4fed18 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x100000c9, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4fed18 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4fed18 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4fed18 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4fed18 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x4fed18 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x100000cd, 4) | — | — |
| stmt_66 | StmtNode | return | 0x4fed1c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4fecf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4fecf8 | (unique, 0x10000009, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4fecf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000009, 8), (const, 0x18, 8) | inferred |
| 3 | 0x4fecfc | (unique, 0x10000019, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4fecfc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000019, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4fed00 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 6 | 0x4fed04 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4fed08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4fed08 | (unique, 0x3b500, 8) = phi((unique, 0x100000f1, 8), (unique, 0x100000f9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000f1, 8), (unique, 0x100000f9, 8) | inferred |
| 9 | 0x4fed08 | (unique, 0x100000f1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000f1, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x4fed08 | (unique, 0x100000f9, 8) = copy((unique, 0x10000101, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000101, 8) | inferred |
| 11 | 0x4fed08 | (unique, 0x10000101, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000101, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x4fed0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x4fed0c | (unique, 0x10000031, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4fed0c | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4fed0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4fed10 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x4fed10 | (unique, 0x10000041, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4fed10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4fed14 | (unique, 0x10000099, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4fed14 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4fed14 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4fed14 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4fed14 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4fed14 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x4, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x4, 8) | inferred |
| 25 | 0x4fed14 | (unique, 0x100000c9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c9, 4) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 26 | 0x4fed14 | (unique, 0x100000cd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000cd, 4) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 27 | 0x4fed18 | *((unique, 0x100000d9, 8)) = (unique, 0x100000c9, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x100000c9, 4) | exact |
| 28 | 0x4fed18 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4fed18 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4fed18 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4fed18 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x4, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x4, 8) | inferred |
| 32 | 0x4fed18 | *((unique, 0x100000e9, 8)) = (unique, 0x100000cd, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x100000cd, 4) | exact |
| 33 | 0x4fed1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4fecf8\n0x4fed08"]
    BB1["Block 1\n0x4fed08\n0x4fed08"]
    BB2["Block 2\n0x4fed08\n0x4fed1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fecf8 | 0x4fed08 | 0 | 2 |
| 1 | 0x4fed08 | 0x4fed08 | 1 | 1 |
| 2 | 0x4fed08 | 0x4fed1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4fecf8\n0x4fed1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4fecf8 | 0x4fed1f | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vSeekPos | CVector * |
| parameter | entity | CEntity * |
| parameter | ped | CPed * |
| parameter | this | CEntitySeekPosCalculatorStandard * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872c10` | — | — | INDIRECTION | No | Yes |
| `0x8b92e0` | — | — | DATA | No | Yes |
| `0x92be40` | — | — | DATA | No | Yes |

## Class Context: `CEntitySeekPosCalculatorStandard`

```mermaid
classDiagram
    class CEntitySeekPosCalculatorStandard {
        CEntitySeekPosCalculator super_CEntitySeekPosCalculator
        virtual ComputeEntitySeekPos()
        virtual 0x0()
        virtual ~CTaskSimpleCarDrive()
        virtual ~CTaskSimpleCarDriveTimed()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92be30`
