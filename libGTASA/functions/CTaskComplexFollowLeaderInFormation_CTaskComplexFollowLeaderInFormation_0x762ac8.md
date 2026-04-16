# Function: `CTaskComplexFollowLeaderInFormation`

> **Qualified Name:** `CTaskComplexFollowLeaderInFormation::CTaskComplexFollowLeaderInFormation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x762ac8` |
| **Signature** | `void CTaskComplexFollowLeaderInFormation(CTaskComplexFollowLeaderInFormation * this, CPedGroup * pPedGroup, CPed * pLeader, CVector * vOffset, float fMaxDistanceToLeader)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowLeaderInFormation` |
| **Class** | `CTaskComplexFollowLeaderInFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x762ac8` .. `0x762b5b` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:189
DWARF DIE: 10775fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexFollowLeaderInFormation(CTaskComplexFollowLeaderInFormation * this, CPedGroup * pPedGroup, CPed * pLeader, CVector * vOffset, float fMaxDistanceToLeader)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x762ac8
 * Qualified namespace: CTaskComplexFollowLeaderInFormation
 * Class / struct (namespace): CTaskComplexFollowLeaderInFormation
 * Signature: void CTaskComplexFollowLeaderInFormation(CTaskComplexFollowLeaderInFormation * this, CPedGroup * pPedGroup, CPed * pLeader, CVector * vOffset, float fMaxDistanceToLeader)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: CTaskComplexFollowLeaderInFormation * | CTaskComplexFollowLeaderInFormation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:189
   DWARF DIE: 10775fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexFollowLeaderInFormation(CTaskComplexFollowLeaderInFormation * this, CPedGroup *
   pPedGroup, CPed * pLeader, CVector * vOffset, float fMaxDistanceToLeader) */

void __thiscall
CTaskComplexFollowLeaderInFormation::CTaskComplexFollowLeaderInFormation
          (CTaskComplexFollowLeaderInFormation *this,CPedGroup *pPedGroup,CPed *pLeader,
          CVector *vOffset,float fMaxDistanceToLeader)

{
  RwReal RVar1;
  RwReal RVar2;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_pPedGroup = pPedGroup;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFollowLeaderInFormation_0093b3f8;
  this->m_pLeader = pLeader;
  (this->m_vOffset).super_RwV3d.z = (vOffset->super_RwV3d).z;
  RVar1 = (vOffset->super_RwV3d).x;
  RVar2 = (vOffset->super_RwV3d).y;
  this->m_iMoveState = 4;
  this->m_fMaxDistanceToLeader = fMaxDistanceToLeader;
  (this->m_vOffset).super_RwV3d.x = RVar1;
  (this->m_vOffset).super_RwV3d.y = RVar2;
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
| 0 | `0x762af0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000010b, 8)` | Direct function call |
| 1 | `0x762af0` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x762b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x762b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x762b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x10000113, 8)` | Store value to memory address |
| 5 | `0x762b0c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x93b3f8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x762b0c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x762b0c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x762b0c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x762b0c` | **CAST** | `(unique, 0x10000113, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 10 | `0x762b10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 11 | `0x762b10` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x762b14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x762b14` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x762b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x762b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x762b18` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x762b18` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x762b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000093, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x762b1c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x762b1c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x762b1c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x762b1c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x762b1c` | **LOAD** | `(unique, 0x100000d3, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 24 | `0x762b1c` | **LOAD** | `(unique, 0x100000d7, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 25 | `0x762b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 26 | `0x762b20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x762b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x762b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x762b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x100000d3, 4)` | Store value to memory address |
| 30 | `0x762b28` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x762b28` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x762b28` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x762b28` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x762b28` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x762b28` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x762b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x100000d7, 4)` | Store value to memory address |
| 37 | `0x762b2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x762b2c` | **CBRANCH** | `` | `(ram, 0x762b48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x762b44` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000011b, 8), (unique, 0x10000123, 8)` | Direct function call |
| 40 | `0x762b44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x762b44` | **CAST** | `(unique, 0x1000011b, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 42 | `0x762b44` | **CAST** | `(unique, 0x10000123, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 43 | `0x762b58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pPedGroup | (register, 0x4008, 8) | ? | — | 41 | 41 | 0 |
| vOffset | (register, 0x4018, 8) | ? | — | 187 | 204 | 17 |
| pLeader | (register, 0x4010, 8) | ? | — | 54 | 217 | 163 |
| RVar2 | (unique, 0x100000d7, 4) | ? | — | 207 | 214 | 7 |
| RVar1 | (unique, 0x100000d3, 4) | ? | — | 67 | 206 | 139 |
| fMaxDistanceToLeader | (register, 0x5000, 4) | ? | — | 65 | 65 | 0 |
| this | (register, 0x4000, 8) | ? | — | 184 | 215 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| vOffset | CVector * | 1 |
| pLeader | CPed * | 1 |
| fMaxDistanceToLeader | float | 1 |
| this | CTaskComplexFollowLeaderInFormation * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x762ac8 | — |
| block_1 | BlockNode | B1 | 0x762b48 | — |
| block_2 | BlockNode | B2 | 0x762b30 | — |
| stmt_0 | StmtNode | call | 0x762af0 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x762af0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x762b00 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x762b00 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x762b0c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x10000113, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x762b0c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x93b3f8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x762b0c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x762b0c | 7 |
| expr_15 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x762b0c | 8 |
| expr_17 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x762b0c | 9 |
| expr_19 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_20 | StmtNode | store | 0x762b10 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x762b10 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | load | 0x762b14 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x762b14 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x762b14 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x762b18 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x762b18 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x762b18 | 17 |
| expr_35 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x762b18 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000093, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x762b1c | 19 |
| expr_39 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x762b1c | 20 |
| expr_41 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x762b1c | 21 |
| expr_43 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x762b1c | 22 |
| expr_45 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x762b1c | 23 |
| expr_47 | ExprNode | (unique, 0x100000d3, 4) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_48 | StmtNode | load | 0x762b1c | 24 |
| expr_49 | ExprNode | (unique, 0x100000d7, 4) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_50 | StmtNode | store | 0x762b20 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x762b20 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_54 | StmtNode | store | 0x762b24 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x762b24 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | store | 0x762b28 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x100000d3, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x762b28 | 30 |
| expr_61 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x762b28 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x762b28 | 32 |
| expr_65 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x762b28 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x762b28 | 34 |
| expr_69 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x762b28 | 35 |
| expr_71 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x762b28 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x100000d7, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x762b2c | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x762b2c | 38 |
| expr_77 | ExprNode | None (ram, 0x762b48, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x762b44 | 39 |
| expr_79 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000011b, 8), (unique, 0x10000123, 8) | — | — |
| stmt_80 | StmtNode | return | 0x762b44 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x762b44 | 41 |
| expr_83 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4010, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x762b44 | 42 |
| expr_85 | ExprNode | (unique, 0x10000123, 8) (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | return | 0x762b58 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x762af0 | (ram, 0x329ba0, 8)((unique, 0x1000010b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000010b, 8) | inferred |
| 1 | 0x762af0 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x762b00 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 3 | 0x762b00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x762b0c | *((unique, 0x100000a3, 8)) = (unique, 0x10000113, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x10000113, 8) | exact |
| 5 | 0x762b0c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x93b3f8, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x93b3f8, 8) | inferred |
| 6 | 0x762b0c | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x762b0c | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x762b0c | (unique, 0x100000a3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 9 | 0x762b0c | (unique, 0x10000113, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000001b, 8) | inferred |
| 10 | 0x762b10 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 11 | 0x762b10 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x762b14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x762b14 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x762b14 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x8, 8) | inferred |
| 15 | 0x762b18 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x762b18 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x762b18 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 18 | 0x762b18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000093, 8), (const, 0x8, 8) | inferred |
| 19 | 0x762b1c | (unique, 0x100000b3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 20 | 0x762b1c | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 21 | 0x762b1c | (unique, 0x100000c3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 22 | 0x762b1c | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x4, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x4, 8) | inferred |
| 23 | 0x762b1c | (unique, 0x100000d3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d3, 4) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 24 | 0x762b1c | (unique, 0x100000d7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d7, 4) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 25 | 0x762b20 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 26 | 0x762b20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 27 | 0x762b24 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 28 | 0x762b24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 29 | 0x762b28 | *((unique, 0x100000eb, 8)) = (unique, 0x100000d3, 4) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x100000d3, 4) | exact |
| 30 | 0x762b28 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 31 | 0x762b28 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 32 | 0x762b28 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 33 | 0x762b28 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x762b28 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 35 | 0x762b28 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x4, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x4, 8) | inferred |
| 36 | 0x762b28 | *((unique, 0x10000103, 8)) = (unique, 0x100000d7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x100000d7, 4) | exact |
| 37 | 0x762b2c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 38 | 0x762b2c | if ((unique, 0x31600, 1)) goto (ram, 0x762b48, 1) |  | (ram, 0x762b48, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x762b44 | (ram, 0x325aa0, 8)((unique, 0x1000011b, 8), (unique, 0x10000123, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000011b, 8), (unique, 0x10000123, 8) | inferred |
| 40 | 0x762b44 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x762b44 | (unique, 0x1000011b, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000011b, 8) | (register, 0x4010, 8) | inferred |
| 42 | 0x762b44 | (unique, 0x10000123, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000123, 8) | (register, 0x4008, 8) | inferred |
| 43 | 0x762b58 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x762ac8\n0x762b2c"]
    BB1["Block 1\n0x762b48\n0x762b58"]
    BB2["Block 2\n0x762b30\n0x762b44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x762ac8 | 0x762b2c | 0 | 2 |
| 1 | 0x762b48 | 0x762b58 | 1 | 0 |
| 2 | 0x762b30 | 0x762b44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x762ac8\n0x762b2f"]
    BB1["Block 1\n0x762b30\n0x762b47"]
    BB2["Block 2\n0x762b48\n0x762b5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x762ac8 | 0x762b2f | 26 |
| 1 | 0x762b30 | 0x762b47 | 6 |
| 2 | 0x762b48 | 0x762b5b | 5 |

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
| parameter | fMaxDistanceToLeader | float |
| parameter | this | CTaskComplexFollowLeaderInFormation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFollowLeaderInFormation["CTaskComplexFollowLeaderInFormation"]
    CTaskComplexFollowLeaderInFormation_caller["CTaskComplexFollowLeaderInFormation"]
    CTaskComplexFollowLeaderInFormation_caller --> CTaskComplexFollowLeaderInFormation
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexFollowLeaderInFormation -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexFollowLeaderInFormation -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexFollowLeaderInFormation` | `CTaskComplexFollowLeaderInFormation` | `0x322a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x762af0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x762b44` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9425e0` | — | — | DATA | No | Yes |
| `0x322a6c` | CTaskComplexFollowLeaderInFormation::CTaskComplexFollowLeaderInFormation | CTaskComplexFollowLeaderInFormation | COMPUTED_CALL | Yes | Yes |
| `0x8841e8` | — | — | INDIRECTION | No | Yes |
| `0x900a10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexFollowLeaderInFormation::CTaskComplexFollowLeaderInFormation | CTaskComplexFollowLeaderInFormation | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowLeaderInFormation`

```mermaid
classDiagram
    class CTaskComplexFollowLeaderInFormation {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b3e8`
