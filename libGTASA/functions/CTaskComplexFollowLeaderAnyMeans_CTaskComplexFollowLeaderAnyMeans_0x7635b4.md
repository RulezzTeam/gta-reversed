# Function: `CTaskComplexFollowLeaderAnyMeans`

> **Qualified Name:** `CTaskComplexFollowLeaderAnyMeans::CTaskComplexFollowLeaderAnyMeans`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7635b4` |
| **Signature** | `void CTaskComplexFollowLeaderAnyMeans(CTaskComplexFollowLeaderAnyMeans * this, CPedGroup * pPedGroup, CPed * pLeader, CVector * vOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowLeaderAnyMeans` |
| **Class** | `CTaskComplexFollowLeaderAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7635b4` .. `0x76362b` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:475
DWARF DIE: 1078e2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexFollowLeaderAnyMeans(CTaskComplexFollowLeaderAnyMeans * this, CPedGroup * pPedGroup, CPed * pLeader, CVector * vOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7635b4
 * Qualified namespace: CTaskComplexFollowLeaderAnyMeans
 * Class / struct (namespace): CTaskComplexFollowLeaderAnyMeans
 * Signature: void CTaskComplexFollowLeaderAnyMeans(CTaskComplexFollowLeaderAnyMeans * this, CPedGroup * pPedGroup, CPed * pLeader, CVector * vOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFollowLeaderAnyMeans * | CTaskComplexFollowLeaderAnyMeans
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:475
   DWARF DIE: 1078e2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexFollowLeaderAnyMeans(CTaskComplexFollowLeaderAnyMeans
   * this, CPedGroup * pPedGroup, CPed * pLeader, CVector * vOffset) */

void __thiscall
CTaskComplexFollowLeaderAnyMeans::CTaskComplexFollowLeaderAnyMeans
          (CTaskComplexFollowLeaderAnyMeans *this,CPedGroup *pPedGroup,CPed *pLeader,
          CVector *vOffset)

{
  RwReal RVar1;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_pPedGroup = pPedGroup;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFollowLeaderAnyMeans_0093b470;
  this->m_pLeader = pLeader;
  (this->m_vOffset).super_RwV3d.z = (vOffset->super_RwV3d).z;
  RVar1 = (vOffset->super_RwV3d).y;
  (this->m_vOffset).super_RwV3d.x = (vOffset->super_RwV3d).x;
  (this->m_vOffset).super_RwV3d.y = RVar1;
  if (pLeader != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pLeader,(CEntity **)&this->m_pLeader);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7635d4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000f3, 8)` | Direct function call |
| 1 | `0x7635d4` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7635e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x7635e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7635ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000fb, 8)` | Store value to memory address |
| 5 | `0x7635ec` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x93b470, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7635ec` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7635ec` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7635ec` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7635ec` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 10 | `0x7635f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 11 | `0x7635f0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7635f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x7635f4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7635f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000033, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7635f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x7635f8` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7635f8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7635f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7635fc` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7635fc` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7635fc` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7635fc` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7635fc` | **LOAD** | `(unique, 0x100000bb, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 24 | `0x7635fc` | **LOAD** | `(unique, 0x100000bf, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 25 | `0x763600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x100000bb, 4)` | Store value to memory address |
| 26 | `0x763600` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x763600` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x763600` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x763600` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x763600` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x763600` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x763600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x100000bf, 4)` | Store value to memory address |
| 33 | `0x763604` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x763604` | **CBRANCH** | `` | `(ram, 0x76361c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x763618` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000103, 8), (unique, 0x1000010b, 8)` | Direct function call |
| 36 | `0x763618` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x763618` | **CAST** | `(unique, 0x10000103, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 38 | `0x763618` | **CAST** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x763628` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RVar1 | (unique, 0x100000bf, 4) | ? | — | 164 | 171 | 7 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 36 | 36 | 0 |
| vOffset | (register, 0x4018, 8) | ? | — | 146 | 161 | 15 |
| pLeader | (register, 0x4010, 8) | ? | — | 48 | 174 | 126 |
| this | (register, 0x4000, 8) | ? | — | 143 | 172 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| vOffset | CVector * | 1 |
| pLeader | CPed * | 1 |
| this | CTaskComplexFollowLeaderAnyMeans * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7635b4 | — |
| block_1 | BlockNode | B1 | 0x76361c | — |
| block_2 | BlockNode | B2 | 0x763608 | — |
| stmt_0 | StmtNode | call | 0x7635d4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7635d4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7635e4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7635e4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x7635ec | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7635ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x93b470, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7635ec | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7635ec | 7 |
| expr_15 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7635ec | 8 |
| expr_17 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7635ec | 9 |
| expr_19 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000013, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7635f0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7635f0 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7635f4 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7635f4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000033, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7635f4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000033, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7635f8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7635f8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7635f8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7635f8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7635fc | 19 |
| expr_39 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7635fc | 20 |
| expr_41 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7635fc | 21 |
| expr_43 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7635fc | 22 |
| expr_45 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7635fc | 23 |
| expr_47 | ExprNode | (unique, 0x100000bb, 4) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7635fc | 24 |
| expr_49 | ExprNode | (unique, 0x100000bf, 4) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_50 | StmtNode | store | 0x763600 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x100000bb, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x763600 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x763600 | 27 |
| expr_55 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x763600 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x763600 | 29 |
| expr_59 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x763600 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x763600 | 31 |
| expr_63 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x763600 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x100000bf, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x763604 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x763604 | 34 |
| expr_69 | ExprNode | None (ram, 0x76361c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x763618 | 35 |
| expr_71 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000103, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_72 | StmtNode | return | 0x763618 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x763618 | 37 |
| expr_75 | ExprNode | (unique, 0x10000103, 8) (register, 0x4010, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x763618 | 38 |
| expr_77 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | return | 0x763628 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7635d4 | (ram, 0x329ba0, 8)((unique, 0x100000f3, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000f3, 8) | inferred |
| 1 | 0x7635d4 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7635e4 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 3 | 0x7635e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7635ec | *((unique, 0x1000008b, 8)) = (unique, 0x100000fb, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000fb, 8) | exact |
| 5 | 0x7635ec | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x93b470, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x93b470, 8) | inferred |
| 6 | 0x7635ec | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7635ec | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7635ec | (unique, 0x1000008b, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7635ec | (unique, 0x100000fb, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000013, 8) | inferred |
| 10 | 0x7635f0 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 11 | 0x7635f0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x7635f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x7635f4 | (unique, 0x10000033, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7635f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000033, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7635f8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x7635f8 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x7635f8 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7635f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7635fc | (unique, 0x1000009b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7635fc | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7635fc | (unique, 0x100000ab, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7635fc | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x4, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7635fc | (unique, 0x100000bb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000bb, 4) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 24 | 0x7635fc | (unique, 0x100000bf, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000bf, 4) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 25 | 0x763600 | *((unique, 0x100000d3, 8)) = (unique, 0x100000bb, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x100000bb, 4) | exact |
| 26 | 0x763600 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x763600 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 28 | 0x763600 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 29 | 0x763600 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x763600 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 31 | 0x763600 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x4, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x4, 8) | inferred |
| 32 | 0x763600 | *((unique, 0x100000eb, 8)) = (unique, 0x100000bf, 4) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x100000bf, 4) | exact |
| 33 | 0x763604 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x763604 | if ((unique, 0x31600, 1)) goto (ram, 0x76361c, 1) |  | (ram, 0x76361c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x763618 | (ram, 0x325aa0, 8)((unique, 0x10000103, 8), (unique, 0x1000010b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000103, 8), (unique, 0x1000010b, 8) | inferred |
| 36 | 0x763618 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x763618 | (unique, 0x10000103, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000103, 8) | (register, 0x4010, 8) | inferred |
| 38 | 0x763618 | (unique, 0x1000010b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x763628 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x7635b4\n0x763604"]
    BB1["Block 1\n0x76361c\n0x763628"]
    BB2["Block 2\n0x763608\n0x763618"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7635b4 | 0x763604 | 0 | 2 |
| 1 | 0x76361c | 0x763628 | 1 | 0 |
| 2 | 0x763608 | 0x763618 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7635b4\n0x763607"]
    BB1["Block 1\n0x763608\n0x76361b"]
    BB2["Block 2\n0x76361c\n0x76362b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7635b4 | 0x763607 | 21 |
| 1 | 0x763608 | 0x76361b | 5 |
| 2 | 0x76361c | 0x76362b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | vOffset | CVector * |
| parameter | pLeader | CPed * |
| parameter | this | CTaskComplexFollowLeaderAnyMeans * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFollowLeaderAnyMeans["CTaskComplexFollowLeaderAnyMeans"]
    CTaskComplexFollowLeaderAnyMeans_caller["CTaskComplexFollowLeaderAnyMeans"]
    CTaskComplexFollowLeaderAnyMeans_caller --> CTaskComplexFollowLeaderAnyMeans
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexFollowLeaderAnyMeans -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexFollowLeaderAnyMeans -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexFollowLeaderAnyMeans` | `CTaskComplexFollowLeaderAnyMeans` | `0x3205d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7635d4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x763618` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941398` | — | — | DATA | No | Yes |
| `0x3205dc` | CTaskComplexFollowLeaderAnyMeans::CTaskComplexFollowLeaderAnyMeans | CTaskComplexFollowLeaderAnyMeans | COMPUTED_CALL | Yes | Yes |
| `0x884220` | — | — | INDIRECTION | No | Yes |
| `0x900b08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFollowLeaderAnyMeans::CTaskComplexFollowLeaderAnyMeans | CTaskComplexFollowLeaderAnyMeans | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowLeaderAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFollowLeaderAnyMeans {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CPed * m_pLeader
        CVector m_vOffset
        bool m_bUseAnyMeans
        CTaskComplexFollowLeaderAnyMeans()
        CTaskComplexFollowLeaderAnyMeans()
        virtual ~CTaskComplexFollowLeaderAnyMeans()
        virtual ~CTaskComplexFollowLeaderAnyMeans()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b460`
