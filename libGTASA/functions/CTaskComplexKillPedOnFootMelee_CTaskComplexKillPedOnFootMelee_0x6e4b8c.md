# Function: `CTaskComplexKillPedOnFootMelee`

> **Qualified Name:** `CTaskComplexKillPedOnFootMelee::CTaskComplexKillPedOnFootMelee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e4b8c` |
| **Signature** | `void CTaskComplexKillPedOnFootMelee(CTaskComplexKillPedOnFootMelee * this, CPed * pTargetPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillPedOnFootMelee` |
| **Class** | `CTaskComplexKillPedOnFootMelee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x6e4b8c` .. `0x6e4bef` |

## Function Metadata

**Comment:**

TaskAttack.cpp:6211
DWARF DIE: eb170e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexKillPedOnFootMelee(CTaskComplexKillPedOnFootMelee * this, CPed * pTargetPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e4b8c
 * Qualified namespace: CTaskComplexKillPedOnFootMelee
 * Class / struct (namespace): CTaskComplexKillPedOnFootMelee
 * Signature: void CTaskComplexKillPedOnFootMelee(CTaskComplexKillPedOnFootMelee * this, CPed * pTargetPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexKillPedOnFootMelee * | CTaskComplexKillPedOnFootMelee
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:6211
   DWARF DIE: eb170e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexKillPedOnFootMelee(CTaskComplexKillPedOnFootMelee *
   this, CPed * pTargetPed) */

void __thiscall
CTaskComplexKillPedOnFootMelee::CTaskComplexKillPedOnFootMelee
          (CTaskComplexKillPedOnFootMelee *this,CPed *pTargetPed)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexKillPedOnFootMelee_00933d80;
  this->m_pTargetPed = pTargetPed;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this->m_vecTargetPos).super_RwV3d.x = 0.0;
  (this->m_vecTargetPos).super_RwV3d.y = 0.0;
  *(undefined8 *)&(this->m_vecTargetPos).super_RwV3d.z = 0;
  this->m_fAttackRange = 0.0;
  this->m_fAttackAngle = 0.0;
  this->m_nAttackPointIndex = -1;
  this->m_nLastAttackTime = 0;
  this->m_bShotFiredByPlayerFlag = false;
  this->m_bNewTarget = false;
  this->m_pauseTimer = -1;
  if (pTargetPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetPed,(CEntity **)&this->m_pTargetPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e4ba0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000f3, 8)` | Direct function call |
| 1 | `0x6e4ba0` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e4bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000fb, 8)` | Store value to memory address |
| 3 | `0x6e4bb8` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x933d80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e4bb8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e4bb8` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e4bb8` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e4bb8` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x6e4bbc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x6e4bbc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e4bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x6e4bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x6e4bc0` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6e4bc0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e4bc0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6e4bc0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e4bc0` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6e4bc0` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6e4bc0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e4bc0` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e4bc0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e4bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x6e4bc0` | **CAST** | `(unique, 0x10000103, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 23 | `0x6e4bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x6e4bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 25 | `0x6e4bc4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6e4bc4` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e4bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x6e4bc4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e4bc4` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e4bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x6e4bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x6e4bc8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e4bc8` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e4bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x6e4bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 36 | `0x6e4bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e4bd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6e4bd0` | **CBRANCH** | `` | `(ram, 0x6e4be4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6e4be0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000010b, 8), (unique, 0x10000113, 8)` | Direct function call |
| 40 | `0x6e4be0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x6e4be0` | **CAST** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x6e4be0` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 43 | `0x6e4bec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetPed | (register, 0x4008, 8) | ? | — | 39 | 162 | 123 |
| this | (register, 0x4000, 8) | ? | — | 128 | 159 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetPed | CPed * | 1 |
| this | CTaskComplexKillPedOnFootMelee * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 16

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e4b8c | — |
| block_1 | BlockNode | B1 | 0x6e4be4 | — |
| block_2 | BlockNode | B2 | 0x6e4bd4 | — |
| stmt_0 | StmtNode | call | 0x6e4ba0 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e4ba0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6e4bb8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e4bb8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x933d80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e4bb8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e4bb8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e4bb8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e4bb8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6e4bbc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e4bbc | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6e4bc0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | store | 0x6e4bc0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e4bc0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e4bc0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e4bc0 | 14 |
| expr_29 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e4bc0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e4bc0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e4bc0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e4bc0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e4bc0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e4bc0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6e4bc0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e4bc0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000103, 8) (unique, 0x74100, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6e4bc4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x6e4bc4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e4bc4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e4bc4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6e4bc4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e4bc4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e4bc4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6e4bc4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x6e4bc8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e4bc8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e4bc8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6e4bc8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | store | 0x6e4bcc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e4bcc | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e4bd0 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6e4bd0 | 38 |
| expr_77 | ExprNode | None (ram, 0x6e4be4, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x6e4be0 | 39 |
| expr_79 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000010b, 8), (unique, 0x10000113, 8) | — | — |
| stmt_80 | StmtNode | return | 0x6e4be0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e4be0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e4be0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000113, 8) (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | return | 0x6e4bec | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e4ba0 | (ram, 0x329ba0, 8)((unique, 0x100000f3, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000f3, 8) | inferred |
| 1 | 0x6e4ba0 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6e4bb8 | *((unique, 0x10000083, 8)) = (unique, 0x100000fb, 8) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000fb, 8) | exact |
| 3 | 0x6e4bb8 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x933d80, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x933d80, 8) | inferred |
| 4 | 0x6e4bb8 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e4bb8 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e4bb8 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e4bb8 | (unique, 0x100000fb, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x6e4bbc | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x6e4bbc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6e4bc0 | *((unique, 0x100000a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 4) | exact |
| 11 | 0x6e4bc0 | *((unique, 0x10000103, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 8) | exact |
| 12 | 0x6e4bc0 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x6e4bc0 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6e4bc0 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6e4bc0 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6e4bc0 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6e4bc0 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6e4bc0 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x6e4bc0 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6e4bc0 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x4, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x4, 8) | inferred |
| 21 | 0x6e4bc0 | *((unique, 0x100000bb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 4) | exact |
| 22 | 0x6e4bc0 | (unique, 0x10000103, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000103, 8) | (unique, 0x74100, 8) | inferred |
| 23 | 0x6e4bc4 | *((unique, 0x100000c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4) | exact |
| 24 | 0x6e4bc4 | *((unique, 0x100000d3, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0xffffffff, 4) | exact |
| 25 | 0x6e4bc4 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 26 | 0x6e4bc4 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 27 | 0x6e4bc4 | *((unique, 0x100000cb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4) | exact |
| 28 | 0x6e4bc4 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 29 | 0x6e4bc4 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 30 | 0x6e4bc4 | *((unique, 0x100000db, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 4) | exact |
| 31 | 0x6e4bc8 | *((unique, 0x100000e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | exact |
| 32 | 0x6e4bc8 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 33 | 0x6e4bc8 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 34 | 0x6e4bc8 | *((unique, 0x100000eb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1) | exact |
| 35 | 0x6e4bcc | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 36 | 0x6e4bcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 37 | 0x6e4bd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6e4bd0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e4be4, 1) |  | (ram, 0x6e4be4, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6e4be0 | (ram, 0x325aa0, 8)((unique, 0x1000010b, 8), (unique, 0x10000113, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000010b, 8), (unique, 0x10000113, 8) | inferred |
| 40 | 0x6e4be0 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x6e4be0 | (unique, 0x1000010b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x6e4be0 | (unique, 0x10000113, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000113, 8) | (register, 0x4008, 8) | inferred |
| 43 | 0x6e4bec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4b8c\n0x6e4bd0"]
    BB1["Block 1\n0x6e4be4\n0x6e4bec"]
    BB2["Block 2\n0x6e4bd4\n0x6e4be0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e4b8c | 0x6e4bd0 | 0 | 2 |
| 1 | 0x6e4be4 | 0x6e4bec | 1 | 0 |
| 2 | 0x6e4bd4 | 0x6e4be0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4b8c\n0x6e4bd3"]
    BB1["Block 1\n0x6e4bd4\n0x6e4be3"]
    BB2["Block 2\n0x6e4be4\n0x6e4bef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e4b8c | 0x6e4bd3 | 18 |
| 1 | 0x6e4bd4 | 0x6e4be3 | 4 |
| 2 | 0x6e4be4 | 0x6e4bef | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetPed | CPed * |
| parameter | this | CTaskComplexKillPedOnFootMelee * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexKillPedOnFootMelee["CTaskComplexKillPedOnFootMelee"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexKillPedOnFootMelee -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexKillPedOnFootMelee -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e4ba0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e4be0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87efd0` | — | — | INDIRECTION | No | Yes |
| `0x8eb9f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexKillPedOnFootMelee::CTaskComplexKillPedOnFootMelee | CTaskComplexKillPedOnFootMelee | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootMelee`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootMelee {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        CVector m_vecTargetPos
        float m_fArriveRange
        float m_fAttackRange
        CTaskComplexKillPedOnFootMelee()
        virtual ~CTaskComplexKillPedOnFootMelee()
        virtual ~CTaskComplexKillPedOnFootMelee()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933d70`
