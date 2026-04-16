# Function: `CTaskComplexTurnToFaceEntityOrCoord`

> **Qualified Name:** `CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73bbd0` |
| **Signature** | `void CTaskComplexTurnToFaceEntityOrCoord(CTaskComplexTurnToFaceEntityOrCoord * this, CVector * vTarget, float fHeadingChangeRateFrac, float fHeadingTolerance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Class** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x73bbd0` .. `0x73bc2f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5772
DWARF DIE: fc966a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexTurnToFaceEntityOrCoord(CTaskComplexTurnToFaceEntityOrCoord * this, CVector * vTarget, float fHeadingChangeRateFrac, float fHeadingTolerance)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73bbd0
 * Qualified namespace: CTaskComplexTurnToFaceEntityOrCoord
 * Class / struct (namespace): CTaskComplexTurnToFaceEntityOrCoord
 * Signature: void CTaskComplexTurnToFaceEntityOrCoord(CTaskComplexTurnToFaceEntityOrCoord * this, CVector * vTarget, float fHeadingChangeRateFrac, float fHeadingTolerance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* TaskGoTo.cpp:5772
   DWARF DIE: fc966a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexTurnToFaceEntityOrCoord(CTaskComplexTurnToFaceEntityOrCoord * this, CVector *
   vTarget, float fHeadingChangeRateFrac, float fHeadingTolerance) */

void __thiscall
CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
          (CTaskComplexTurnToFaceEntityOrCoord *this,CVector *vTarget,float fHeadingChangeRateFrac,
          float fHeadingTolerance)

{
  RwReal RVar1;
  RwReal RVar2;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_pEntity = (CEntity *)0x0;
  this->m_bFacingEntity = false;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexTurnToFaceEntityOrCoord_00939630;
  (this->m_vTarget).super_RwV3d.z = (vTarget->super_RwV3d).z;
  RVar1 = (vTarget->super_RwV3d).x;
  RVar2 = (vTarget->super_RwV3d).y;
  this->m_fHeadingChangeRateFrac = fHeadingChangeRateFrac;
  this->m_fHeadingTolerance = fHeadingTolerance;
  (this->m_vTarget).super_RwV3d.x = RVar1;
  (this->m_vTarget).super_RwV3d.y = RVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73bbf0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000109, 8)` | Direct function call |
| 1 | `0x73bbf0` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x73bbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x73bbfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73bc00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x73bc00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73bc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x10000111, 8)` | Store value to memory address |
| 7 | `0x73bc08` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x939630, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73bc08` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73bc08` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73bc08` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73bc08` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 12 | `0x73bc0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x73bc0c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73bc0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73bc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x73bc10` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73bc10` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73bc10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000091, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73bc14` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73bc14` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73bc14` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73bc14` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73bc14` | **LOAD** | `(unique, 0x100000d1, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 24 | `0x73bc14` | **LOAD** | `(unique, 0x100000d5, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 25 | `0x73bc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 26 | `0x73bc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 27 | `0x73bc18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73bc18` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73bc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x100000d1, 4)` | Store value to memory address |
| 30 | `0x73bc1c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73bc1c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73bc1c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73bc1c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73bc1c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73bc1c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73bc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (unique, 0x100000d5, 4)` | Store value to memory address |
| 37 | `0x73bc2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 131 | 162 | 31 |
| RVar1 | (unique, 0x100000d1, 4) | ? | — | 65 | 153 | 88 |
| RVar2 | (unique, 0x100000d5, 4) | ? | — | 154 | 161 | 7 |
| fHeadingChangeRateFrac | (register, 0x5000, 4) | ? | — | 60 | 60 | 0 |
| vTarget | (register, 0x4008, 8) | ? | — | 134 | 151 | 17 |
| fHeadingTolerance | (register, 0x5020, 4) | ? | — | 62 | 62 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexTurnToFaceEntityOrCoord * | 1 |
| fHeadingChangeRateFrac | float | 1 |
| vTarget | CVector * | 1 |
| fHeadingTolerance | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73bbd0 | — |
| stmt_0 | StmtNode | call | 0x73bbf0 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000109, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73bbf0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x73bbfc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73bbfc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x73bc00 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x73bc00 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | store | 0x73bc08 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x10000111, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73bc08 | 7 |
| expr_15 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x939630, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73bc08 | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73bc08 | 9 |
| expr_19 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73bc08 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73bc08 | 11 |
| expr_23 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000019, 8) | — | — |
| stmt_24 | StmtNode | load | 0x73bc0c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73bc0c | 13 |
| expr_27 | ExprNode | (unique, 0x10000039, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73bc0c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x73bc10 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73bc10 | 16 |
| expr_33 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73bc10 | 17 |
| expr_35 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73bc10 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000091, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73bc14 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73bc14 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73bc14 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73bc14 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x73bc14 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d1, 4) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_48 | StmtNode | load | 0x73bc14 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d5, 4) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_50 | StmtNode | store | 0x73bc18 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | store | 0x73bc18 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x73bc18 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73bc18 | 28 |
| expr_57 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_58 | StmtNode | store | 0x73bc1c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x100000d1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x73bc1c | 30 |
| expr_61 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73bc1c | 31 |
| expr_63 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73bc1c | 32 |
| expr_65 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73bc1c | 33 |
| expr_67 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73bc1c | 34 |
| expr_69 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73bc1c | 35 |
| expr_71 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x73bc1c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (unique, 0x100000d5, 4) | — | — |
| stmt_74 | StmtNode | return | 0x73bc2c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73bbf0 | (ram, 0x329ba0, 8)((unique, 0x10000109, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000109, 8) | inferred |
| 1 | 0x73bbf0 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x73bbfc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x73bbfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x73bc00 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 5 | 0x73bc00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x73bc08 | *((unique, 0x100000a1, 8)) = (unique, 0x10000111, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x10000111, 8) | exact |
| 7 | 0x73bc08 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x939630, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x939630, 8) | inferred |
| 8 | 0x73bc08 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73bc08 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73bc08 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 11 | 0x73bc08 | (unique, 0x10000111, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000019, 8) | inferred |
| 12 | 0x73bc0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x73bc0c | (unique, 0x10000039, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73bc0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | inferred |
| 15 | 0x73bc10 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x73bc10 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 17 | 0x73bc10 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73bc10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000091, 8), (const, 0x8, 8) | inferred |
| 19 | 0x73bc14 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73bc14 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73bc14 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73bc14 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x4, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x4, 8) | inferred |
| 23 | 0x73bc14 | (unique, 0x100000d1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d1, 4) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 24 | 0x73bc14 | (unique, 0x100000d5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d5, 4) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 25 | 0x73bc18 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 26 | 0x73bc18 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 27 | 0x73bc18 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x73bc18 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 29 | 0x73bc1c | *((unique, 0x100000e9, 8)) = (unique, 0x100000d1, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x100000d1, 4) | exact |
| 30 | 0x73bc1c | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 31 | 0x73bc1c | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73bc1c | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 33 | 0x73bc1c | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 34 | 0x73bc1c | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73bc1c | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x4, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x4, 8) | inferred |
| 36 | 0x73bc1c | *((unique, 0x10000101, 8)) = (unique, 0x100000d5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (unique, 0x100000d5, 4) | exact |
| 37 | 0x73bc2c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73bbd0\n0x73bc2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73bbd0 | 0x73bc2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73bbd0\n0x73bc2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73bbd0 | 0x73bc2f | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexTurnToFaceEntityOrCoord * |
| parameter | fHeadingChangeRateFrac | float |
| parameter | vTarget | CVector * |
| parameter | fHeadingTolerance | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexTurnToFaceEntityOrCoord["CTaskComplexTurnToFaceEntityOrCoord"]
    CTaskComplexTurnToFaceEntityOrCoord_caller["CTaskComplexTurnToFaceEntityOrCoord"]
    CTaskComplexTurnToFaceEntityOrCoord_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexTurnToFaceEntityOrCoord -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x331190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73bbf0` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949978` | — | — | DATA | No | Yes |
| `0x33119c` | CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord | CTaskComplexTurnToFaceEntityOrCoord | COMPUTED_CALL | Yes | Yes |
| `0x882d18` | — | — | INDIRECTION | No | Yes |
| `0x8fb250` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord | CTaskComplexTurnToFaceEntityOrCoord | WRITE | Yes | Yes |

## Class Context: `CTaskComplexTurnToFaceEntityOrCoord`

```mermaid
classDiagram
    class CTaskComplexTurnToFaceEntityOrCoord {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        bool m_bFacingEntity
        CVector m_vTarget
        float m_fHeadingChangeRateFrac
        CTaskComplexTurnToFaceEntityOrCoord()
        CreateTask()
        CTaskComplexTurnToFaceEntityOrCoord()
        CreateTask()
        CTaskComplexTurnToFaceEntityOrCoord()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939620`
