# Function: `TestRoomForDummyObject`

> **Qualified Name:** `CPopulation::TestRoomForDummyObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ce384` |
| **Signature** | `bool TestRoomForDummyObject(CObject * pObject)` |
| **Return Type** | `bool` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x6ce384` .. `0x6ce407` |

## Function Metadata

**Comment:**

Population.cpp:1083
DWARF DIE: e436d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ce384
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: bool TestRoomForDummyObject(CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: FindObjectsKindaColliding @ 0x325800 | CWorld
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
 * TYPE: short[2] | short[2
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Population.cpp:1083
   DWARF DIE: e436d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPopulation::TestRoomForDummyObject(CObject *pObject)

{
  CVector CVar1;
  CVector local_30;
  short local_14 [2];
  
                    /* Unresolved local var: float Radius@[???]
                       Unresolved local var: Int16 Num@[???]
                       Unresolved local var: CVector Center@[???] */
  CVar1 = CEntity::GetBoundCentre((CEntity *)pObject->m_pRelatedDummy);
  local_30.super_RwV3d.z = CVar1.super_RwV3d.z;
  local_30.super_RwV3d.y = CVar1.super_RwV3d.y;
  local_30.super_RwV3d.x = CVar1.super_RwV3d.x;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  CWorld::FindObjectsKindaColliding
            (&local_30,
             (CModelInfo::ms_modelInfoPtrs[(pObject->super_CPhysical).super_CEntity.m_nModelIndex]->
              m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius,false,local_14,2,
             (CEntity **)0x0,false,true,true,false,false);
  return local_14[0] == 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ce398` | **LOAD** | `(unique, 0x100000b7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ce398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ce398` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 3 | `0x6ce39c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x6ce39c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x6ce39c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x6ce39c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x6ce39c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6ce3ac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x6ce3ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x6ce3ac` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ce3ac` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ce3ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000006f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ce3b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ce3b8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ce3c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x6ce3c0` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ce3c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6ce3d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6ce3d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ce3dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6ce3dc` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ce3dc` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000087, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ce3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ce3e8` | **CALL** | `` | `(ram, 0x325800, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (con...` | Direct function call |
| 25 | `0x6ce3e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6ce3e8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6ce3e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5040, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6ce3e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6ce3f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffec, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 30 | `0x6ce404` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x6ce404` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (register, 0x5000, 4) | ? | — | 112 | 187 | 75 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 187 | 187 | 0 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 20 | 112 | 92 |
| local_14 | (stack, 0xffffffffffffffec, 2) | ? | — | 194 | 194 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 2) | ? | — | 194 | 195 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 2) | ? | — | 88 | 195 | 107 |
| pObject | (register, 0x4000, 8) | ? | — | 201 | 202 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ce384 | — |
| stmt_0 | StmtNode | load | 0x6ce398 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ce398 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ce398 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6ce39c | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ce39c | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ce39c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ce39c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ce39c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffec, 2) (stack, 0xffffffffffffffec, 2), (const, 0x14, 4) | — | — |
| stmt_16 | StmtNode | load | 0x6ce3ac | 8 |
| expr_17 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ce3ac | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ce3ac | 10 |
| expr_21 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ce3ac | 11 |
| expr_23 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ce3ac | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000006f, 8), (const, 0x32, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ce3b4 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ce3b8 | 14 |
| expr_29 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6ce3c0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ce3c0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ce3c0 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | load | 0x6ce3d0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ce3d0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6ce3dc | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ce3dc | 21 |
| expr_43 | ExprNode | (unique, 0x10000087, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ce3dc | 22 |
| expr_45 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000087, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ce3dc | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009f, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6ce3e8 | 24 |
| expr_49 | ExprNode | None (ram, 0x325800, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (const,... | — | — |
| stmt_50 | StmtNode | assignment | 0x6ce3e8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ce3e8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ce3e8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5040, 4), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ce3e8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffec, 2) (stack, 0xffffffffffffffec, 2), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ce3f8 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffec, 2), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | return | 0x6ce404 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ce404 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ce398 | (unique, 0x100000b7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ce398 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 2 | 0x6ce398 | (register, 0x4000, 8) = cast((unique, 0x100000b7, 8)) | (register, 0x4000, 8) | (unique, 0x100000b7, 8) | inferred |
| 3 | 0x6ce39c | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((register, 0x4000, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x6ce39c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 5 | 0x6ce39c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 6 | 0x6ce39c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 7 | 0x6ce39c | (stack, 0xffffffffffffffec, 2) = indirect((stack, 0xffffffffffffffec, 2), (const, 0x14, 4)) | (stack, 0xffffffffffffffec, 2) | (stack, 0xffffffffffffffec, 2), (const, 0x14, 4) | inferred |
| 8 | 0x6ce3ac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x6ce3ac | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 10 | 0x6ce3ac | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6ce3ac | (unique, 0x1000006f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ce3ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000006f, 8), (const, 0x32, 8) | inferred |
| 13 | 0x6ce3b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 14 | 0x6ce3b8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 15 | 0x6ce3c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x6ce3c0 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 17 | 0x6ce3c0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6ce3d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6ce3d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 20 | 0x6ce3dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6ce3dc | (unique, 0x10000087, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6ce3dc | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x18, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000087, 8), (const, 0x18, 8) | inferred |
| 23 | 0x6ce3dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009f, 8), (const, 0xc, 8) | inferred |
| 24 | 0x6ce3e8 | (ram, 0x325800, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (const, 0x0, 1), (register, 0x4010, 8), (const, 0x2, 2), (const, 0x0, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325800, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (c... | inferred |
| 25 | 0x6ce3e8 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0x47, 4) | inferred |
| 26 | 0x6ce3e8 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0x47, 4) | inferred |
| 27 | 0x6ce3e8 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5040, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5040, 4), (const, 0x47, 4) | inferred |
| 28 | 0x6ce3e8 | (stack, 0xffffffffffffffec, 2) = indirect((stack, 0xffffffffffffffec, 2), (const, 0x47, 4)) | (stack, 0xffffffffffffffec, 2) | (stack, 0xffffffffffffffec, 2), (const, 0x47, 4) | inferred |
| 29 | 0x6ce3f8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffec, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (stack, 0xffffffffffffffec, 2), (const, 0x0, 2) | inferred |
| 30 | 0x6ce404 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x6ce404 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined2 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce384\n0x6ce404"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ce384 | 0x6ce404 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce384\n0x6ce407"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ce384 | 0x6ce407 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x325800, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestRoomForDummyObject["TestRoomForDummyObject"]
    GetBoundCentre_callee["GetBoundCentre"]
    TestRoomForDummyObject -->|"call"| GetBoundCentre_callee
    FindObjectsKindaColliding_callee["FindObjectsKindaColliding"]
    TestRoomForDummyObject -->|"call"| FindObjectsKindaColliding_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x6ce39c` | No | Yes | GetBoundCentre |
| `FindObjectsKindaColliding` | `CWorld` | `0x325800` | `0x6ce3e8` | No | Yes | FindObjectsKindaColliding |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e410` | — | — | INDIRECTION | No | Yes |
| `0x8e8880` | — | — | DATA | No | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

