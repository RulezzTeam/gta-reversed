# Function: `GetOriginalCompPosition`

> **Qualified Name:** `CVehicleModelInfo::GetOriginalCompPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55fc40` |
| **Signature** | `bool GetOriginalCompPosition(CVehicleModelInfo * this, CVector * posn, int32 nId)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x55fc40` .. `0x55fc87` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1599
DWARF DIE: 81aa0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetOriginalCompPosition(CVehicleModelInfo * this, CVector * posn, int32 nId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55fc40
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: bool GetOriginalCompPosition(CVehicleModelInfo * this, CVector * posn, int32 nId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameFromId @ 0x31d120 | CClumpModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: RwFrame * | RwFrame
 * TYPE: CVector * | CVector
 */

/* VehicleModelInfo.cpp:1599
   DWARF DIE: 81aa0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetOriginalCompPosition(CVehicleModelInfo * this, CVector * posn,
   int32 nId) */

bool __thiscall
CVehicleModelInfo::GetOriginalCompPosition(CVehicleModelInfo *this,CVector *posn,int32 nId)

{
  RwFrame *pRVar1;
  
                    /* Unresolved local var: RwFrame * pFrame@[???] */
  pRVar1 = CClumpModelInfo::GetFrameFromId
                     ((RpClump *)(this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject,nId)
  ;
  if (pRVar1 != (RwFrame *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwMatrix * pMat@[???] */
    (posn->super_RwV3d).x = (pRVar1->modelling).pos.x;
    (posn->super_RwV3d).y = (pRVar1->modelling).pos.y;
    (posn->super_RwV3d).z = (pRVar1->modelling).pos.z;
  }
  return pRVar1 != (RwFrame *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55fc4c` | **LOAD** | `(unique, 0x100000ea, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55fc4c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55fc4c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55fc4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000082, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55fc4c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 5 | `0x55fc58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 6 | `0x55fc5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x55fc5c` | **CBRANCH** | `` | `(ram, 0x55fc7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x55fc60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 9 | `0x55fc60` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55fc60` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55fc60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000022, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55fc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x55fc64` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x55fc64` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x55fc68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x55fc68` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x55fc68` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000042, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x55fc68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x55fc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x55fc6c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x55fc6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55fc70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x55fc70` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55fc70` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000062, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x55fc70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x55fc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 27 | `0x55fc78` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x55fc78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x55fc84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x55fc84` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x31600, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nId | (register, 0x4010, 4) | ? | — | 21 | 21 | 0 |
| this | (register, 0x4000, 8) | ? | — | 84 | 84 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 21 | 94 | 73 |
| posn | (register, 0x4008, 8) | ? | — | 89 | 96 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nId | typedef int32 sdword | 1 |
| this | CVehicleModelInfo * | 1 |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55fc40 | — |
| block_1 | BlockNode | B1 | 0x55fc60 | — |
| block_2 | BlockNode | B2 | 0x55fc7c | — |
| stmt_0 | StmtNode | load | 0x55fc4c | 0 |
| expr_1 | ExprNode | (unique, 0x100000ea, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55fc4c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55fc4c | 2 |
| expr_5 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55fc4c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000082, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55fc4c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_10 | StmtNode | call | 0x55fc58 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x55fc5c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x55fc5c | 7 |
| expr_15 | ExprNode | None (ram, 0x55fc7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x55fc60 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55fc60 | 9 |
| expr_19 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55fc60 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55fc60 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000022, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | store | 0x55fc64 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55fc64 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55fc64 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x55fc68 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55fc68 | 16 |
| expr_33 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55fc68 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000042, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55fc68 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a2, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | store | 0x55fc6c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x55fc6c | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55fc6c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x55fc70 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55fc70 | 23 |
| expr_47 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55fc70 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000062, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55fc70 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x55fc78 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x55fc78 | 27 |
| expr_55 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55fc78 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | return | 0x55fc84 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x55fc84 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (unique, 0x31600, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55fc4c | (unique, 0x100000ea, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ea, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55fc4c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55fc4c | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55fc4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000082, 8), (const, 0x40, 8) | inferred |
| 4 | 0x55fc4c | (register, 0x4000, 8) = cast((unique, 0x100000ea, 8)) | (register, 0x4000, 8) | (unique, 0x100000ea, 8) | inferred |
| 5 | 0x55fc58 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 6 | 0x55fc5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x55fc5c | if ((unique, 0x31600, 1)) goto (ram, 0x55fc7c, 1) |  | (ram, 0x55fc7c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x55fc60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 9 | 0x55fc60 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x55fc60 | (unique, 0x10000032, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x55fc60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000022, 8), (const, 0x30, 8) | inferred |
| 12 | 0x55fc64 | *((unique, 0x1000009a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x55fc64 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x55fc64 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x55fc68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x55fc68 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x55fc68 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x30, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000042, 8), (const, 0x30, 8) | inferred |
| 18 | 0x55fc68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a2, 8), (const, 0x4, 8) | inferred |
| 19 | 0x55fc6c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x55fc6c | (unique, 0x10000052, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x55fc6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8), (const, 0x4, 8) | inferred |
| 22 | 0x55fc70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x55fc70 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x55fc70 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x30, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000062, 8), (const, 0x30, 8) | inferred |
| 25 | 0x55fc70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 26 | 0x55fc78 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 27 | 0x55fc78 | (unique, 0x10000072, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x55fc78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 29 | 0x55fc84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x55fc84 | (register, 0x4000, 1) = copy((unique, 0x31600, 1)) | (register, 0x4000, 1) | (unique, 0x31600, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55fc40\n0x55fc5c"]
    BB1["Block 1\n0x55fc60\n0x55fc78"]
    BB2["Block 2\n0x55fc7c\n0x55fc84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55fc40 | 0x55fc5c | 0 | 2 |
| 1 | 0x55fc60 | 0x55fc78 | 1 | 1 |
| 2 | 0x55fc7c | 0x55fc84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55fc40\n0x55fc5f"]
    BB1["Block 1\n0x55fc60\n0x55fc7b"]
    BB2["Block 2\n0x55fc7c\n0x55fc87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55fc40 | 0x55fc5f | 8 |
| 1 | 0x55fc60 | 0x55fc7b | 7 |
| 2 | 0x55fc7c | 0x55fc87 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nId | typedef int32 sdword |
| parameter | this | CVehicleModelInfo * |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d120, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetOriginalCompPosition["GetOriginalCompPosition"]
    GetOriginalCompPosition_caller["GetOriginalCompPosition"]
    GetOriginalCompPosition_caller --> GetOriginalCompPosition
    GetFrameFromId_callee["GetFrameFromId"]
    GetOriginalCompPosition -->|"call"| GetFrameFromId_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetOriginalCompPosition` | `CVehicleModelInfo` | `0x32dbe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x55fc58` | No | Yes | GetFrameFromId |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ea0` | — | — | DATA | No | Yes |
| `0x32dbec` | CVehicleModelInfo::GetOriginalCompPosition | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875a30` | — | — | INDIRECTION | No | Yes |
| `0x8c46e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::GetOriginalCompPosition | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
