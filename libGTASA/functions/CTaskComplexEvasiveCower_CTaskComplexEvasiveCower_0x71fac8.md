# Function: `CTaskComplexEvasiveCower`

> **Qualified Name:** `CTaskComplexEvasiveCower::CTaskComplexEvasiveCower`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71fac8` |
| **Signature** | `void CTaskComplexEvasiveCower(CTaskComplexEvasiveCower * this, CEntity * pTargetEntity, CVector * vMoveDir)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEvasiveCower` |
| **Class** | `CTaskComplexEvasiveCower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x71fac8` .. `0x71fb37` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2569
DWARF DIE: f59d55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexEvasiveCower(CTaskComplexEvasiveCower * this, CEntity * pTargetEntity, CVector * vMoveDir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71fac8
 * Qualified namespace: CTaskComplexEvasiveCower
 * Class / struct (namespace): CTaskComplexEvasiveCower
 * Signature: void CTaskComplexEvasiveCower(CTaskComplexEvasiveCower * this, CEntity * pTargetEntity, CVector * vMoveDir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexEvasiveCower * | CTaskComplexEvasiveCower
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 */

/* TaskCollisionResponse.cpp:2569
   DWARF DIE: f59d55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexEvasiveCower(CTaskComplexEvasiveCower * this, CEntity
   * pTargetEntity, CVector * vMoveDir) */

void __thiscall
CTaskComplexEvasiveCower::CTaskComplexEvasiveCower
          (CTaskComplexEvasiveCower *this,CEntity *pTargetEntity,CVector *vMoveDir)

{
  RwReal RVar1;
  RwReal RVar2;
  RwReal RVar3;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEvasiveCower_00937e58;
  RVar1 = (vMoveDir->super_RwV3d).z;
  RVar2 = (vMoveDir->super_RwV3d).x;
  RVar3 = (vMoveDir->super_RwV3d).y;
  this->m_pTargetEntity = pTargetEntity;
  (this->m_vMoveDir).super_RwV3d.z = RVar1;
  (this->m_vMoveDir).super_RwV3d.x = RVar2;
  (this->m_vMoveDir).super_RwV3d.y = RVar3;
  if (pTargetEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pTargetEntity,&this->m_pTargetEntity);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71fae4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000eb, 8)` | Direct function call |
| 1 | `0x71fae4` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x71faf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000f3, 8)` | Store value to memory address |
| 3 | `0x71faf4` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x937e58, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71faf4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71faf4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71faf4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71faf4` | **CAST** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x71faf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x71faf8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71faf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000023, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71fafc` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71fafc` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71fafc` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71fafc` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71fafc` | **LOAD** | `(unique, 0x100000b3, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 16 | `0x71fafc` | **LOAD** | `(unique, 0x100000b7, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 17 | `0x71fb00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 18 | `0x71fb00` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71fb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x71fb04` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71fb04` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71fb04` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71fb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (unique, 0x100000b3, 4)` | Store value to memory address |
| 24 | `0x71fb08` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x71fb08` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71fb08` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71fb08` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71fb08` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71fb08` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71fb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100000b7, 4)` | Store value to memory address |
| 31 | `0x71fb0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x71fb0c` | **CBRANCH** | `` | `(ram, 0x71fb28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x71fb24` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40a0, 8)` | Direct function call |
| 34 | `0x71fb24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x71fb34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 129 | 157 | 28 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 40 | 49 | 9 |
| vMoveDir | (register, 0x4010, 8) | ? | — | 130 | 146 | 16 |
| RVar2 | (unique, 0x100000b3, 4) | ? | — | 52 | 148 | 96 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 46 | 72 | 26 |
| RVar3 | (unique, 0x100000b7, 4) | ? | — | 149 | 156 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEvasiveCower * | 1 |
| vMoveDir | CVector * | 1 |
| pTargetEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71fac8 | — |
| block_1 | BlockNode | B1 | 0x71fb28 | — |
| block_2 | BlockNode | B2 | 0x71fb10 | — |
| stmt_0 | StmtNode | call | 0x71fae4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71fae4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x71faf4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71faf4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x937e58, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71faf4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71faf4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71faf4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71faf4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | load | 0x71faf8 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71faf8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71faf8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000023, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71fafc | 11 |
| expr_23 | ExprNode | (unique, 0x10000093, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71fafc | 12 |
| expr_25 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71fafc | 13 |
| expr_27 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71fafc | 14 |
| expr_29 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x71fafc | 15 |
| expr_31 | ExprNode | (unique, 0x100000b3, 4) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_32 | StmtNode | load | 0x71fafc | 16 |
| expr_33 | ExprNode | (unique, 0x100000b7, 4) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_34 | StmtNode | store | 0x71fb00 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71fb00 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | store | 0x71fb04 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x71fb04 | 20 |
| expr_41 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71fb04 | 21 |
| expr_43 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71fb04 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x71fb08 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (unique, 0x100000b3, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x71fb08 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71fb08 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71fb08 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71fb08 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71fb08 | 28 |
| expr_57 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71fb08 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x71fb08 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100000b7, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x71fb0c | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x71fb0c | 32 |
| expr_65 | ExprNode | None (ram, 0x71fb28, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x71fb24 | 33 |
| expr_67 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | return | 0x71fb24 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | return | 0x71fb34 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71fae4 | (ram, 0x329ba0, 8)((unique, 0x100000eb, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000eb, 8) | inferred |
| 1 | 0x71fae4 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x71faf4 | *((unique, 0x10000083, 8)) = (unique, 0x100000f3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000f3, 8) | exact |
| 3 | 0x71faf4 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x937e58, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x937e58, 8) | inferred |
| 4 | 0x71faf4 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71faf4 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71faf4 | (unique, 0x10000083, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71faf4 | (unique, 0x100000f3, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x71faf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x71faf8 | (unique, 0x10000023, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x71faf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000023, 8), (const, 0x8, 8) | inferred |
| 11 | 0x71fafc | (unique, 0x10000093, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x71fafc | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 13 | 0x71fafc | (unique, 0x100000a3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71fafc | (unique, 0x100000ab, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x4, 8)) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x4, 8) | inferred |
| 15 | 0x71fafc | (unique, 0x100000b3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b3, 4) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 16 | 0x71fafc | (unique, 0x100000b7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b7, 4) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 17 | 0x71fb00 | *((register, 0x40a0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | exact |
| 18 | 0x71fb00 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x71fb04 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x71fb04 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x71fb04 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 22 | 0x71fb04 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 23 | 0x71fb08 | *((unique, 0x100000cb, 8)) = (unique, 0x100000b3, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (unique, 0x100000b3, 4) | exact |
| 24 | 0x71fb08 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x71fb08 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 26 | 0x71fb08 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 27 | 0x71fb08 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 28 | 0x71fb08 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 29 | 0x71fb08 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x4, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x4, 8) | inferred |
| 30 | 0x71fb08 | *((unique, 0x100000e3, 8)) = (unique, 0x100000b7, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100000b7, 4) | exact |
| 31 | 0x71fb0c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x71fb0c | if ((unique, 0x31600, 1)) goto (ram, 0x71fb28, 1) |  | (ram, 0x71fb28, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x71fb24 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x40a0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40a0, 8) | inferred |
| 34 | 0x71fb24 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x71fb34 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x71fac8\n0x71fb0c"]
    BB1["Block 1\n0x71fb28\n0x71fb34"]
    BB2["Block 2\n0x71fb10\n0x71fb24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71fac8 | 0x71fb0c | 0 | 2 |
| 1 | 0x71fb28 | 0x71fb34 | 1 | 0 |
| 2 | 0x71fb10 | 0x71fb24 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71fac8\n0x71fb0f"]
    BB1["Block 1\n0x71fb10\n0x71fb27"]
    BB2["Block 2\n0x71fb28\n0x71fb37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71fac8 | 0x71fb0f | 18 |
| 1 | 0x71fb10 | 0x71fb27 | 6 |
| 2 | 0x71fb28 | 0x71fb37 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEvasiveCower * |
| parameter | vMoveDir | CVector * |
| parameter | pTargetEntity | CEntity * |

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
    CTaskComplexEvasiveCower["CTaskComplexEvasiveCower"]
    CTaskComplexEvasiveCower_caller["CTaskComplexEvasiveCower"]
    CTaskComplexEvasiveCower_caller --> CTaskComplexEvasiveCower
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexEvasiveCower -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexEvasiveCower -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexEvasiveCower` | `CTaskComplexEvasiveCower` | `0x322c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x71fae4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71fb24` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9426b8` | — | — | DATA | No | Yes |
| `0x322c1c` | CTaskComplexEvasiveCower::CTaskComplexEvasiveCower | CTaskComplexEvasiveCower | COMPUTED_CALL | Yes | Yes |
| `0x881bd0` | — | — | INDIRECTION | No | Yes |
| `0x8f6af8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexEvasiveCower::CTaskComplexEvasiveCower | CTaskComplexEvasiveCower | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEvasiveCower`

```mermaid
classDiagram
    class CTaskComplexEvasiveCower {
        CTaskComplex super_CTaskComplex
        CVector m_vMoveDir
        CEntity * m_pTargetEntity
        CTaskComplexEvasiveCower()
        CreateTask()
        CreateTask()
        CTaskComplexEvasiveCower()
        virtual ~CTaskComplexEvasiveCower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937e48`
