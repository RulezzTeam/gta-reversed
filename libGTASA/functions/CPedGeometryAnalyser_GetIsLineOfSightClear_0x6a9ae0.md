# Function: `GetIsLineOfSightClear`

> **Qualified Name:** `CPedGeometryAnalyser::GetIsLineOfSightClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a9ae0` |
| **Signature** | `bool GetIsLineOfSightClear(CVector * vStart, CVector * vTarget, CEntity * entity)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x6a9ae0` .. `0x6a9b67` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:1536
DWARF DIE: d9a410
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a9ae0
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool GetIsLineOfSightClear(CVector * vStart, CVector * vTarget, CEntity * entity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CColLine @ 0x3281a0 | CColLine
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: TestLineOfSight @ 0x320d40 | CCollision
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 */

/* PedGeometryAnalyser.cpp:1536
   DWARF DIE: d9a410
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedGeometryAnalyser::GetIsLineOfSightClear(CVector *vStart,CVector *vTarget,CEntity *entity)

{
  bool bVar1;
  CMatrix *mat;
  CColLine CStack_40;
  
                    /* Unresolved local var: CColLine line@[???] */
  CColLine::CColLine(&CStack_40,vStart,vTarget);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  mat = (entity->super_CPlaceable).m_pMat;
  if (mat == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&entity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(entity->super_CPlaceable).m_transform,(entity->super_CPlaceable).m_pMat);
    mat = (entity->super_CPlaceable).m_pMat;
  }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  bVar1 = CCollision::TestLineOfSight
                    (&CStack_40,mat,CModelInfo::ms_modelInfoPtrs[entity->m_nModelIndex]->m_pColModel
                     ,false,false);
  return (bool)(~bVar1 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a9ae0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a9ae0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a9b08` | **CALL** | `` | `(ram, 0x3281a0, 8), (register, 0x8, 8), (register, 0x4000, 8), (regis...` | Direct function call |
| 3 | `0x6a9b0c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6a9b0c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a9b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000045, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a9b10` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x6a9b10` | **CBRANCH** | `` | `(ram, 0x6a9b2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6a9b18` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100000bd, 8)` | Direct function call |
| 9 | `0x6a9b18` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a9b1c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6a9b1c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a9b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6a9b20` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a9b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a9b24` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x6a9b28` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6a9b28` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6a9b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000075, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a9b2c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6a9b30` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x6a9b30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x6a9b30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a9b44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x6a9b44` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6a9b44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6a9b48` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6a9b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6a9b4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x320d40, 8), (register, 0x8, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 29 | `0x6a9b58` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4000, 1)` | Bitwise NOT (one's complement) |
| 30 | `0x6a9b5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x6a9b64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x6a9b64` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x100000c5, 1)` | Direct copy/assignment of a value |
| 33 | `0x6a9b64` | **CAST** | `(unique, 0x100000c5, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 63 | 172 | 109 |
| mat | (register, 0x4008, 8) | ? | — | 63 | 136 | 73 |
| mat | (register, 0x4008, 8) | ? | — | 25 | 136 | 111 |
| mat | (register, 0x4008, 8) | ? | — | 43 | 136 | 93 |
| vTarget | (register, 0x4008, 8) | ? | — | 23 | 23 | 0 |
| vStart | (register, 0x4000, 8) | ? | — | 23 | 23 | 0 |
| entity | (register, 0x4010, 8) | ? | — | 199 | 214 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vTarget | CVector * | 1 |
| vStart | CVector * | 1 |
| entity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| mat | (register, 0x4008, 8) | 0x6a9b2c | CALL@0x6a9b4c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a9ae0 | — |
| block_1 | BlockNode | B1 | 0x6a9b14 | — |
| block_2 | BlockNode | B2 | 0x6a9b2c | — |
| stmt_0 | StmtNode | assignment | 0x6a9ae0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a9ae0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6a9b08 | 2 |
| expr_5 | ExprNode | None (ram, 0x3281a0, 8), (register, 0x8, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_6 | StmtNode | load | 0x6a9b0c | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a9b0c | 4 |
| expr_9 | ExprNode | (unique, 0x10000045, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a9b0c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000045, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a9b10 | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6a9b10 | 7 |
| expr_15 | ExprNode | None (ram, 0x6a9b2c, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6a9b18 | 8 |
| expr_17 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100000bd, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a9b18 | 9 |
| expr_19 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x6a9b1c | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a9b1c | 11 |
| expr_23 | ExprNode | (unique, 0x10000055, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a9b1c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a9b20 | 13 |
| expr_27 | ExprNode | (unique, 0x10000065, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a9b20 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6a9b24 | 15 |
| expr_31 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6a9b28 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a9b28 | 17 |
| expr_35 | ExprNode | (unique, 0x10000075, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a9b28 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000075, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a9b2c | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6a9b30 | 20 |
| expr_41 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a9b30 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a9b30 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x32, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6a9b44 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a9b44 | 24 |
| expr_49 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a9b44 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | load | 0x6a9b48 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a9b48 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6a9b4c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x320d40, 8), (register, 0x8, 8), (register, 0x40... | — | — |
| stmt_58 | StmtNode | assignment | 0x6a9b58 | 29 |
| expr_59 | ExprNode | (unique, 0x56300, 1) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a9b5c | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 1) (unique, 0x56300, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | return | 0x6a9b64 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a9b64 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (unique, 0x100000c5, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a9b64 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x24300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a9ae0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x6a9ae0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x6a9b08 | (ram, 0x3281a0, 8)((register, 0x8, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (register, 0x8, 8), (register, 0x4000, 8), (reg... | inferred |
| 3 | 0x6a9b0c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6a9b0c | (unique, 0x10000045, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6a9b0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000045, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6a9b10 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6a9b10 | if ((unique, 0x31400, 1)) goto (ram, 0x6a9b2c, 1) |  | (ram, 0x6a9b2c, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x6a9b18 | (ram, 0x325610, 8)((unique, 0x100000bd, 8)) |  | (ram, 0x325610, 8), (unique, 0x100000bd, 8) | inferred |
| 9 | 0x6a9b18 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100000bd, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 10 | 0x6a9b1c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6a9b1c | (unique, 0x10000055, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6a9b1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8), (const, 0x18, 8) | inferred |
| 13 | 0x6a9b20 | (unique, 0x10000065, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6a9b20 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6a9b24 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x6a9b28 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6a9b28 | (unique, 0x10000075, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6a9b28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000075, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6a9b2c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x6a9b30 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x6a9b30 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 22 | 0x6a9b30 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x32, 8) | inferred |
| 23 | 0x6a9b44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x6a9b44 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 25 | 0x6a9b44 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6a9b48 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6a9b48 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 28 | 0x6a9b4c | (register, 0x4000, 1) = (ram, 0x320d40, 8)((register, 0x8, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x320d40, 8), (register, 0x8, 8), (register, 0x4008, 8), (reg... | inferred |
| 29 | 0x6a9b58 | (unique, 0x56300, 1) = int_negate((register, 0x4000, 1)) | (unique, 0x56300, 1) | (register, 0x4000, 1) | inferred |
| 30 | 0x6a9b5c | (unique, 0x24300, 1) = int_and((unique, 0x56300, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x56300, 1), (const, 0x1, 1) | inferred |
| 31 | 0x6a9b64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x6a9b64 | (register, 0x4000, 1) = copy((unique, 0x100000c5, 1)) | (register, 0x4000, 1) | (unique, 0x100000c5, 1) | inferred |
| 33 | 0x6a9b64 | (unique, 0x100000c5, 1) = cast((unique, 0x24300, 1)) | (unique, 0x100000c5, 1) | (unique, 0x24300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9ae0\n0x6a9b10"]
    BB1["Block 1\n0x6a9b14\n0x6a9b28"]
    BB2["Block 2\n0x6a9b2c\n0x6a9b64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a9ae0 | 0x6a9b10 | 0 | 2 |
| 1 | 0x6a9b14 | 0x6a9b28 | 1 | 1 |
| 2 | 0x6a9b2c | 0x6a9b64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9ae0\n0x6a9b13"]
    BB1["Block 1\n0x6a9b14\n0x6a9b2b"]
    BB2["Block 2\n0x6a9b2c\n0x6a9b67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a9ae0 | 0x6a9b13 | 13 |
| 1 | 0x6a9b14 | 0x6a9b2b | 6 |
| 2 | 0x6a9b2c | 0x6a9b67 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vTarget | CVector * |
| parameter | vStart | CVector * |
| parameter | entity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x320d40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsLineOfSightClear["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller --> GetIsLineOfSightClear
    CColLine_callee["CColLine"]
    GetIsLineOfSightClear -->|"call"| CColLine_callee
    AllocateMatrix_callee["AllocateMatrix"]
    GetIsLineOfSightClear -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    GetIsLineOfSightClear -->|"call"| UpdateMatrix_callee
    TestLineOfSight_callee["TestLineOfSight"]
    GetIsLineOfSightClear -->|"call"| TestLineOfSight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIsLineOfSightClear` | `CPedGeometryAnalyser` | `0x32f980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CColLine` | `CColLine` | `0x3281a0` | `0x6a9b08` | No | Yes | CColLine |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6a9b18` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6a9b24` | No | Yes | UpdateMatrix |
| `TestLineOfSight` | `CCollision` | `0x320d40` | `0x6a9b4c` | No | Yes | TestLineOfSight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d70` | — | — | DATA | No | Yes |
| `0x32f98c` | CPedGeometryAnalyser::GetIsLineOfSightClear | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d358` | — | — | INDIRECTION | No | Yes |
| `0x8e42b0` | — | — | DATA | No | Yes |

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

