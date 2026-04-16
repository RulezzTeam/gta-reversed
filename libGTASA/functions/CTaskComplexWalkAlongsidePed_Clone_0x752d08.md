# Function: `Clone`

> **Qualified Name:** `CTaskComplexWalkAlongsidePed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752d08` |
| **Signature** | `CTask * Clone(CTaskComplexWalkAlongsidePed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkAlongsidePed` |
| **Class** | `CTaskComplexWalkAlongsidePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x752d08` .. `0x752d77` |

## Function Metadata

**Comment:**

TaskPartner.h:402
DWARF DIE: 101ce24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexWalkAlongsidePed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x752d08
 * Qualified namespace: CTaskComplexWalkAlongsidePed
 * Class / struct (namespace): CTaskComplexWalkAlongsidePed
 * Signature: CTask * Clone(CTaskComplexWalkAlongsidePed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexWalkAlongsidePed * | CTaskComplexWalkAlongsidePed
 * TYPE: float | float
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.h:402
   DWARF DIE: 101ce24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexWalkAlongsidePed * this) */

CTask * __thiscall CTaskComplexWalkAlongsidePed::Clone(CTaskComplexWalkAlongsidePed *this)

{
  float fVar1;
  CTaskComplex *this_00;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x30);
  this_01 = this->m_pTargetPed;
  fVar1 = this->m_giveUpDist;
                    /* Begin: inline void CTaskComplexWalkAlongsidePed(CTaskComplexWalkAlongsidePed
                       * this, CPed * pPed, float giveUpDist) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexWalkAlongsidePed_0093ab48;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(float *)&this_00[1].super_CTask.m_pParent = fVar1;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
  *(undefined4 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  *(float *)&this_00[1].super_CTask.m_pParent = fVar1;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x752d20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x752d24` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x752d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x752d28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x752d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x752d30` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x752d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x100000db, 8)` | Store value to memory address |
| 7 | `0x752d48` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x93ab48, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x752d48` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x752d48` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x752d48` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 11 | `0x752d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x100000e3, 8)` | Store value to memory address |
| 12 | `0x752d4c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x752d4c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x752d4c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x752d4c` | **CAST** | `(unique, 0x100000e3, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x752d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x752d50` | **PTRADD** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x752d50` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x752d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x752d50` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 21 | `0x752d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x752d54` | **PTRADD** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x752d54` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x752d54` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x752d54` | **INT_ADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x752d54` | **CAST** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 27 | `0x752d54` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 28 | `0x752d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x752d58` | **PTRADD** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x752d58` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x752d58` | **INT_ADD** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x4, 8)` | Integer addition |
| 32 | `0x752d58` | **CAST** | `(unique, 0x10000103, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 33 | `0x752d58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 34 | `0x752d5c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000113, 8), (unique, 0x1000011b, 8)` | Direct function call |
| 35 | `0x752d5c` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 36 | `0x752d5c` | **CAST** | `(unique, 0x1000011b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 37 | `0x752d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x752d60` | **PTRADD** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x752d60` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x752d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x752d60` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 42 | `0x752d64` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 43 | `0x752d74` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000012b, 8)` | Return from current function |
| 44 | `0x752d74` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 132 | 133 | 1 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 31 | 65 | 34 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 146 | 119 |
| this_01 | (register, 0x40a0, 8) | ? | — | 29 | 162 | 133 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkAlongsidePed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x752d08 | — |
| stmt_0 | StmtNode | call | 0x752d20 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x752d24 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x752d24 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x752d28 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x752d28 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x752d30 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x752d48 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x100000db, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x752d48 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x93ab48, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x752d48 | 8 |
| expr_17 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x752d48 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x752d48 | 10 |
| expr_21 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_22 | StmtNode | store | 0x752d4c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x752d4c | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x752d4c | 13 |
| expr_27 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x752d4c | 14 |
| expr_29 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x752d4c | 15 |
| expr_31 | ExprNode | (unique, 0x100000e3, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x752d50 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x752d50 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x752d50 | 18 |
| expr_37 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x752d50 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x752d50 | 20 |
| expr_41 | ExprNode | (unique, 0x100000eb, 8) (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x752d54 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x752d54 | 22 |
| expr_45 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x752d54 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x752d54 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x752d54 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x752d54 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x752d54 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_56 | StmtNode | store | 0x752d58 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x752d58 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x752d58 | 30 |
| expr_61 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x752d58 | 31 |
| expr_63 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x752d58 | 32 |
| expr_65 | ExprNode | (unique, 0x10000103, 8) (unique, 0x10000083, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x752d58 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_68 | StmtNode | call | 0x752d5c | 34 |
| expr_69 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x752d5c | 35 |
| expr_71 | ExprNode | (unique, 0x10000113, 8) (register, 0x40a0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x752d5c | 36 |
| expr_73 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | store | 0x752d60 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x752d60 | 38 |
| expr_77 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x752d60 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x752d60 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x752d60 | 41 |
| expr_83 | ExprNode | (unique, 0x10000123, 8) (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x752d64 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | return | 0x752d74 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (unique, 0x1000012b, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x752d74 | 44 |
| expr_89 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x752d20 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x752d24 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x752d24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x752d28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x752d28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x752d30 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x752d48 | *((unique, 0x100000ab, 8)) = (unique, 0x100000db, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x100000db, 8) | exact |
| 7 | 0x752d48 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x93ab48, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x93ab48, 8) | inferred |
| 8 | 0x752d48 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x752d48 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 10 | 0x752d48 | (unique, 0x100000db, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000001b, 8) | inferred |
| 11 | 0x752d4c | *((unique, 0x100000b3, 8)) = (unique, 0x100000e3, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x100000e3, 8) | exact |
| 12 | 0x752d4c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x752d4c | (unique, 0x10000043, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x752d4c | (unique, 0x100000b3, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 15 | 0x752d4c | (unique, 0x100000e3, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000e3, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x752d50 | *((unique, 0x100000eb, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x752d50 | (unique, 0x1000004b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x752d50 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x752d50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8), (const, 0x8, 8) | inferred |
| 20 | 0x752d50 | (unique, 0x100000eb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000eb, 8) | (unique, 0xc000, 8) | inferred |
| 21 | 0x752d54 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 22 | 0x752d54 | (unique, 0x10000063, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x752d54 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 24 | 0x752d54 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 25 | 0x752d54 | (unique, 0x100000fb, 8) = (unique, 0x100000f3, 8) + (const, 0x4, 8) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x4, 8) | exact |
| 26 | 0x752d54 | (unique, 0x100000f3, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000c3, 8) | inferred |
| 27 | 0x752d54 | (unique, 0xcb00, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000fb, 8) | inferred |
| 28 | 0x752d58 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 29 | 0x752d58 | (unique, 0x1000007b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x752d58 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x10, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x10, 8) | inferred |
| 31 | 0x752d58 | (unique, 0x1000010b, 8) = (unique, 0x10000103, 8) + (const, 0x4, 8) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x4, 8) | exact |
| 32 | 0x752d58 | (unique, 0x10000103, 8) = cast((unique, 0x10000083, 8)) | (unique, 0x10000103, 8) | (unique, 0x10000083, 8) | inferred |
| 33 | 0x752d58 | (unique, 0xc000, 8) = cast((unique, 0x1000010b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010b, 8) | inferred |
| 34 | 0x752d5c | (ram, 0x325aa0, 8)((unique, 0x10000113, 8), (unique, 0x1000011b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | inferred |
| 35 | 0x752d5c | (unique, 0x10000113, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000113, 8) | (register, 0x40a0, 8) | inferred |
| 36 | 0x752d5c | (unique, 0x1000011b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000011b, 8) | (register, 0x4008, 8) | inferred |
| 37 | 0x752d60 | *((unique, 0x10000123, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x752d60 | (unique, 0x10000093, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 39 | 0x752d60 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 40 | 0x752d60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x8, 8) | inferred |
| 41 | 0x752d60 | (unique, 0x10000123, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000123, 8) | (unique, 0xc000, 8) | inferred |
| 42 | 0x752d64 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x752d74 | return (unique, 0x1000012b, 8) |  | (const, 0x0, 8), (unique, 0x1000012b, 8) | inferred |
| 44 | 0x752d74 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x752d08\n0x752d74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x752d08 | 0x752d74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x752d08\n0x752d77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x752d08 | 0x752d77 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkAlongsidePed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000012b |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x752d20` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x752d30` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x752d5c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883b98` | — | — | INDIRECTION | No | Yes |
| `0x8fef40` | — | — | DATA | No | Yes |
| `0x93ab58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWalkAlongsidePed::Clone | CTaskComplexWalkAlongsidePed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkAlongsidePed`

```mermaid
classDiagram
    class CTaskComplexWalkAlongsidePed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexWalkAlongsidePed()
        ~CTaskComplexWalkAlongsidePed()
        CTaskComplexWalkAlongsidePed()
        virtual ~CTaskComplexWalkAlongsidePed()
        virtual ~CTaskComplexWalkAlongsidePed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ab38`
