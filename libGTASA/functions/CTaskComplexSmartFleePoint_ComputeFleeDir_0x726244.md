# Function: `ComputeFleeDir`

> **Qualified Name:** `CTaskComplexSmartFleePoint::ComputeFleeDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x726244` |
| **Signature** | `UINT8 ComputeFleeDir(CTaskComplexSmartFleePoint * this, CPed * pPed)` |
| **Return Type** | `typedef UINT8 uchar` |
| **Namespace** | `CTaskComplexSmartFleePoint` |
| **Class** | `CTaskComplexSmartFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x726244` .. `0x72627b` |

## Function Metadata

**Comment:**

TaskFlee.cpp:570
DWARF DIE: f7dc53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: UINT8 ComputeFleeDir(CTaskComplexSmartFleePoint * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x726244
 * Qualified namespace: CTaskComplexSmartFleePoint
 * Class / struct (namespace): CTaskComplexSmartFleePoint
 * Signature: UINT8 ComputeFleeDir(CTaskComplexSmartFleePoint * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNodeHeadingFromVector @ 0x32d240 | CGeneral
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexSmartFleePoint * | CTaskComplexSmartFleePoint
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:570
   DWARF DIE: f7dc53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: UINT8 ComputeFleeDir(CTaskComplexSmartFleePoint * this, CPed * pPed) */

UINT8 __thiscall
CTaskComplexSmartFleePoint::ComputeFleeDir(CTaskComplexSmartFleePoint *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  uint16 uVar2;
  CMatrix *pCVar3;
  
                    /* Unresolved local var: UINT8 iFleeDir@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  uVar2 = CGeneral::GetNodeHeadingFromVector
                    ((pCVar1->m_translate).super_RwV3d.x - (this->m_vFleePos).super_RwV3d.x,
                     (pCVar1->m_translate).super_RwV3d.y - (this->m_vFleePos).super_RwV3d.y);
  return (UINT8)uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72624c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72624c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72624c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72624c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72624c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x726250` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x726250` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x726250` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x726250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x726254` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 10 | `0x726254` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x726254` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x726254` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x726254` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x726254` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x726254` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x726254` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x726258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72625c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x726260` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x726260` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000010a, 8), (unique, 0x10000112, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x726260` | **COPY** | `(unique, 0x1000010a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x726260` | **COPY** | `(unique, 0x10000112, 8)` | `(unique, 0x1000011a, 8)` | Direct copy/assignment of a value |
| 23 | `0x726260` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x726264` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 25 | `0x726264` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x726264` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x726264` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x726264` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x726264` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x726264` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x726264` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x726268` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 33 | `0x72626c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 34 | `0x726270` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d240, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 35 | `0x726278` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x726278` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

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
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 130 | 132 | 2 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 85 | 140 | 55 |
| pCVar1 | (unique, 0x1000010a, 8) | ? | — | 85 | 161 | 76 |
| pCVar1 | (unique, 0x10000112, 8) | ? | — | 85 | 162 | 77 |
| this | (register, 0x4000, 8) | ? | — | 134 | 136 | 2 |
| uVar2 | (register, 0x4000, 2) | ? | — | 72 | 95 | 23 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 8 | 138 | 130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSmartFleePoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x726260 | PTRSUB@0x726264, PTRSUB@0x726264 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x726244 | — |
| block_1 | BlockNode | B1 | 0x726260 | — |
| block_2 | BlockNode | B2 | 0x726260 | — |
| stmt_0 | StmtNode | load | 0x72624c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72624c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72624c | 2 |
| expr_5 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72624c | 3 |
| expr_7 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72624c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c2, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x726250 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x726250 | 6 |
| expr_13 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x726250 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x726250 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d2, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x726254 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_20 | StmtNode | load | 0x726254 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x726254 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x726254 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x726254 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x726254 | 14 |
| expr_29 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x726254 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x726254 | 16 |
| expr_33 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000009a, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x726258 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72625c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x726260 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x726260 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000010a, 8), (unique, 0x10000112, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x726260 | 21 |
| expr_43 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x726260 | 22 |
| expr_45 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x726260 | 23 |
| expr_47 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | load | 0x726264 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_50 | StmtNode | load | 0x726264 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x726264 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x726264 | 27 |
| expr_55 | ExprNode | (unique, 0x10000062, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x726264 | 28 |
| expr_57 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x726264 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x726264 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x726264 | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b2, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x726268 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x72626c | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | call | 0x726270 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 2) (ram, 0x32d240, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_70 | StmtNode | return | 0x726278 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x726278 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 2), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72624c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72624c | (unique, 0x10000012, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x72624c | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72624c | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72624c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c2, 8), (const, 0x18, 8) | inferred |
| 5 | 0x726250 | (unique, 0x10000022, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x726250 | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 7 | 0x726250 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 8 | 0x726250 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8) | inferred |
| 9 | 0x726254 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 10 | 0x726254 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x726254 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 12 | 0x726254 | (unique, 0x1000003a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x726254 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 14 | 0x726254 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x726254 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 16 | 0x726254 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8) | inferred |
| 17 | 0x726258 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 18 | 0x72625c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x726260 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x726260 | (unique, 0x3b500, 8) = phi((unique, 0x1000010a, 8), (unique, 0x10000112, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000010a, 8), (unique, 0x10000112, 8) | inferred |
| 21 | 0x726260 | (unique, 0x1000010a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000010a, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x726260 | (unique, 0x10000112, 8) = copy((unique, 0x1000011a, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000011a, 8) | inferred |
| 23 | 0x726260 | (unique, 0x1000011a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000011a, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x726264 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 25 | 0x726264 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x726264 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x726264 | (unique, 0x10000062, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x726264 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x726264 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 30 | 0x726264 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 31 | 0x726264 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b2, 8), (const, 0x4, 8) | inferred |
| 32 | 0x726268 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x72626c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x726270 | (register, 0x4000, 2) = (ram, 0x32d240, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x4000, 2) | (ram, 0x32d240, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x726278 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x726278 | (register, 0x4000, 1) = subpiece((register, 0x4000, 2), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 2), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x726244\n0x726260"]
    BB1["Block 1\n0x726260\n0x726260"]
    BB2["Block 2\n0x726260\n0x726278"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x726244 | 0x726260 | 0 | 2 |
| 1 | 0x726260 | 0x726260 | 1 | 1 |
| 2 | 0x726260 | 0x726278 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x726244\n0x72627b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x726244 | 0x72627b | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSmartFleePoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d240, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeFleeDir["ComputeFleeDir"]
    GetNodeHeadingFromVector_callee["GetNodeHeadingFromVector"]
    ComputeFleeDir -->|"call"| GetNodeHeadingFromVector_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNodeHeadingFromVector` | `CGeneral` | `0x32d240` | `0x726270` | No | Yes | GetNodeHeadingFromVector |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882198` | — | — | INDIRECTION | No | Yes |
| `0x8f81e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTaskComplexSmartFleePoint::ComputeFleeDir | CTaskComplexSmartFleePoint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSmartFleePoint`

```mermaid
classDiagram
    class CTaskComplexSmartFleePoint {
        CTaskComplex super_CTaskComplex
        CVector m_vStartPos
        CVector m_vFleePos
        bool m_bScream
        int m_iFleeTime
        CTaskComplexSmartFleePoint()
        CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938590`
