# Function: `CTaskComplexInvestigateDisturbance`

> **Qualified Name:** `CTaskComplexInvestigateDisturbance::CTaskComplexInvestigateDisturbance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73d8d8` |
| **Signature** | `void CTaskComplexInvestigateDisturbance(CTaskComplexInvestigateDisturbance * this, CVector * vTargetPos, CEntity * pSourceEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexInvestigateDisturbance` |
| **Class** | `CTaskComplexInvestigateDisturbance` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x73d8d8` .. `0x73d947` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6944
DWARF DIE: fce1b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexInvestigateDisturbance(CTaskComplexInvestigateDisturbance * this, CVector * vTargetPos, CEntity * pSourceEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73d8d8
 * Qualified namespace: CTaskComplexInvestigateDisturbance
 * Class / struct (namespace): CTaskComplexInvestigateDisturbance
 * Signature: void CTaskComplexInvestigateDisturbance(CTaskComplexInvestigateDisturbance * this, CVector * vTargetPos, CEntity * pSourceEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CTaskComplexInvestigateDisturbance * | CTaskComplexInvestigateDisturbance
 */

/* TaskGoTo.cpp:6944
   DWARF DIE: fce1b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexInvestigateDisturbance(CTaskComplexInvestigateDisturbance * this, CVector *
   vTargetPos, CEntity * pSourceEntity) */

void __thiscall
CTaskComplexInvestigateDisturbance::CTaskComplexInvestigateDisturbance
          (CTaskComplexInvestigateDisturbance *this,CVector *vTargetPos,CEntity *pSourceEntity)

{
  RwReal RVar1;
  RwReal RVar2;
  RwReal RVar3;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexInvestigateDisturbance_00939800;
  RVar1 = (vTargetPos->super_RwV3d).z;
  RVar2 = (vTargetPos->super_RwV3d).x;
  RVar3 = (vTargetPos->super_RwV3d).y;
  this->m_pSourceEntity = pSourceEntity;
  (this->m_vTargetPos).super_RwV3d.z = RVar1;
  (this->m_vTargetPos).super_RwV3d.x = RVar2;
  (this->m_vTargetPos).super_RwV3d.y = RVar3;
  if (pSourceEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pSourceEntity,&this->m_pSourceEntity);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73d8f4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000eb, 8)` | Direct function call |
| 1 | `0x73d8f4` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x73d904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000f3, 8)` | Store value to memory address |
| 3 | `0x73d904` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x939800, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73d904` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73d904` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73d904` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73d904` | **CAST** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x73d908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x73d908` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73d908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000023, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73d90c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73d90c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73d90c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73d90c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73d90c` | **LOAD** | `(unique, 0x100000b3, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 16 | `0x73d90c` | **LOAD** | `(unique, 0x100000b7, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 17 | `0x73d910` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8)` | Store value to memory address |
| 18 | `0x73d910` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73d914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x73d914` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73d914` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73d914` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73d918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (unique, 0x100000b3, 4)` | Store value to memory address |
| 24 | `0x73d918` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73d918` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73d918` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73d918` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73d918` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73d918` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73d918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100000b7, 4)` | Store value to memory address |
| 31 | `0x73d91c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x73d91c` | **CBRANCH** | `` | `(ram, 0x73d938, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x73d934` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40a0, 8)` | Direct function call |
| 34 | `0x73d934` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x73d944` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (unique, 0x100000b7, 4) | ? | — | 149 | 156 | 7 |
| pSourceEntity | (register, 0x4010, 8) | ? | — | 46 | 72 | 26 |
| vTargetPos | (register, 0x4008, 8) | ? | — | 130 | 146 | 16 |
| this | (register, 0x4000, 8) | ? | — | 129 | 157 | 28 |
| RVar2 | (unique, 0x100000b3, 4) | ? | — | 52 | 148 | 96 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 40 | 49 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSourceEntity | CEntity * | 1 |
| vTargetPos | CVector * | 1 |
| this | CTaskComplexInvestigateDisturbance * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73d8d8 | — |
| block_1 | BlockNode | B1 | 0x73d938 | — |
| block_2 | BlockNode | B2 | 0x73d920 | — |
| stmt_0 | StmtNode | call | 0x73d8f4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73d8f4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x73d904 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73d904 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x939800, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73d904 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73d904 | 5 |
| expr_11 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73d904 | 6 |
| expr_13 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73d904 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | load | 0x73d908 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73d908 | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73d908 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000023, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73d90c | 11 |
| expr_23 | ExprNode | (unique, 0x10000093, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73d90c | 12 |
| expr_25 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73d90c | 13 |
| expr_27 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73d90c | 14 |
| expr_29 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x73d90c | 15 |
| expr_31 | ExprNode | (unique, 0x100000b3, 4) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_32 | StmtNode | load | 0x73d90c | 16 |
| expr_33 | ExprNode | (unique, 0x100000b7, 4) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_34 | StmtNode | store | 0x73d910 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73d910 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | store | 0x73d914 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x73d914 | 20 |
| expr_41 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73d914 | 21 |
| expr_43 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73d914 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x73d918 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (unique, 0x100000b3, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x73d918 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73d918 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73d918 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73d918 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73d918 | 28 |
| expr_57 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73d918 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x73d918 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100000b7, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x73d91c | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x73d91c | 32 |
| expr_65 | ExprNode | None (ram, 0x73d938, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x73d934 | 33 |
| expr_67 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | return | 0x73d934 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | return | 0x73d944 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73d8f4 | (ram, 0x329ba0, 8)((unique, 0x100000eb, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000eb, 8) | inferred |
| 1 | 0x73d8f4 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x73d904 | *((unique, 0x10000083, 8)) = (unique, 0x100000f3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000f3, 8) | exact |
| 3 | 0x73d904 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x939800, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x939800, 8) | inferred |
| 4 | 0x73d904 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73d904 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73d904 | (unique, 0x10000083, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 7 | 0x73d904 | (unique, 0x100000f3, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x73d908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x73d908 | (unique, 0x10000023, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73d908 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000023, 8), (const, 0x8, 8) | inferred |
| 11 | 0x73d90c | (unique, 0x10000093, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x73d90c | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73d90c | (unique, 0x100000a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73d90c | (unique, 0x100000ab, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x4, 8)) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x4, 8) | inferred |
| 15 | 0x73d90c | (unique, 0x100000b3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b3, 4) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 16 | 0x73d90c | (unique, 0x100000b7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b7, 4) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 17 | 0x73d910 | *((register, 0x40a0, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8) | exact |
| 18 | 0x73d910 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x73d914 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x73d914 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x73d914 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73d914 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 23 | 0x73d918 | *((unique, 0x100000cb, 8)) = (unique, 0x100000b3, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (unique, 0x100000b3, 4) | exact |
| 24 | 0x73d918 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x73d918 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 26 | 0x73d918 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 27 | 0x73d918 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 28 | 0x73d918 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73d918 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x4, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x4, 8) | inferred |
| 30 | 0x73d918 | *((unique, 0x100000e3, 8)) = (unique, 0x100000b7, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100000b7, 4) | exact |
| 31 | 0x73d91c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73d91c | if ((unique, 0x31600, 1)) goto (ram, 0x73d938, 1) |  | (ram, 0x73d938, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x73d934 | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x40a0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40a0, 8) | inferred |
| 34 | 0x73d934 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x73d944 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x73d8d8\n0x73d91c"]
    BB1["Block 1\n0x73d938\n0x73d944"]
    BB2["Block 2\n0x73d920\n0x73d934"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73d8d8 | 0x73d91c | 0 | 2 |
| 1 | 0x73d938 | 0x73d944 | 1 | 0 |
| 2 | 0x73d920 | 0x73d934 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x73d8d8\n0x73d91f"]
    BB1["Block 1\n0x73d920\n0x73d937"]
    BB2["Block 2\n0x73d938\n0x73d947"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73d8d8 | 0x73d91f | 18 |
| 1 | 0x73d920 | 0x73d937 | 6 |
| 2 | 0x73d938 | 0x73d947 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSourceEntity | CEntity * |
| parameter | vTargetPos | CVector * |
| parameter | this | CTaskComplexInvestigateDisturbance * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexInvestigateDisturbance["CTaskComplexInvestigateDisturbance"]
    CTaskComplexInvestigateDisturbance_caller["CTaskComplexInvestigateDisturbance"]
    CTaskComplexInvestigateDisturbance_caller --> CTaskComplexInvestigateDisturbance
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexInvestigateDisturbance -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexInvestigateDisturbance -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexInvestigateDisturbance` | `CTaskComplexInvestigateDisturbance` | `0x31f810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73d8f4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x73d934` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940cb8` | — | — | DATA | No | Yes |
| `0x31f81c` | CTaskComplexInvestigateDisturbance::CTaskComplexInvestigateDisturbance | CTaskComplexInvestigateDisturbance | COMPUTED_CALL | Yes | Yes |
| `0x882e40` | — | — | INDIRECTION | No | Yes |
| `0x8fb788` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexInvestigateDisturbance::CTaskComplexInvestigateDisturbance | CTaskComplexInvestigateDisturbance | WRITE | Yes | Yes |

## Class Context: `CTaskComplexInvestigateDisturbance`

```mermaid
classDiagram
    class CTaskComplexInvestigateDisturbance {
        CTaskComplex super_CTaskComplex
        CVector m_vTargetPos
        CEntity * m_pSourceEntity
        CTaskComplexInvestigateDisturbance()
        CTaskComplexInvestigateDisturbance()
        virtual ~CTaskComplexInvestigateDisturbance()
        virtual ~CTaskComplexInvestigateDisturbance()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9397f0`
