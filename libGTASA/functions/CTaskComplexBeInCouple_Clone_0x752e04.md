# Function: `Clone`

> **Qualified Name:** `CTaskComplexBeInCouple::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752e04` |
| **Signature** | `CTask * Clone(CTaskComplexBeInCouple * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexBeInCouple` |
| **Class** | `CTaskComplexBeInCouple` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x752e04` .. `0x752e87` |

## Function Metadata

**Comment:**

TaskPartner.h:517
DWARF DIE: 101cfb5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexBeInCouple * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x752e04
 * Qualified namespace: CTaskComplexBeInCouple
 * Class / struct (namespace): CTaskComplexBeInCouple
 * Signature: CTask * Clone(CTaskComplexBeInCouple * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTask * * | CTask
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: undefined2 | undefined2
 * TYPE: CTaskComplexBeInCouple * | CTaskComplexBeInCouple
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.h:517
   DWARF DIE: 101cfb5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexBeInCouple * this) */

CTask * __thiscall CTaskComplexBeInCouple::Clone(CTaskComplexBeInCouple *this)

{
  float fVar1;
  bool8 bVar2;
  undefined2 uVar3;
  CTaskComplex *this_00;
  CTask **ppAddress;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x38);
  this_01 = this->m_pPed;
  uVar3 = *(undefined2 *)&this->m_isLeader;
  bVar2 = this->m_lookAtEachOther;
  fVar1 = this->m_giveUpDist;
                    /* Begin: inline void CTaskComplexBeInCouple(CTaskComplexBeInCouple * this, CPed
                       * pPed, bool8 isLeader, bool8 holdHands, bool8 lookAtEachOther, float
                       giveUpDist) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexBeInCouple_0093ac38;
  ppAddress = &this_00[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_01;
  *(undefined2 *)&this_00[1].m_pSubTask = uVar3;
  *(bool8 *)((long)&this_00[1].m_pSubTask + 2) = bVar2;
  *(float *)((long)&this_00[1].m_pSubTask + 4) = fVar1;
  *(undefined1 *)&this_00[2].super_CTask._vptr_CTask = 0;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x752e20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x752e24` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x752e24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x752e28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8)` | Load value from memory address |
| 4 | `0x752e28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x752e28` | **CAST** | `(unique, 0x100000cc, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 6 | `0x752e2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x752e2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x752e30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x752e30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x752e38` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x752e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000d4, 8)` | Store value to memory address |
| 12 | `0x752e4c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x93ac38, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x752e4c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x752e4c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x752e4c` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 16 | `0x752e50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000dc, 8)` | Store value to memory address |
| 17 | `0x752e50` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x752e50` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x752e50` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x752e50` | **CAST** | `(unique, 0x100000dc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 21 | `0x752e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 22 | `0x752e54` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x752e54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000064, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x752e54` | **CAST** | `(unique, 0x100000e4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 25 | `0x752e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 26 | `0x752e58` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x752e58` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x752e58` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x2, 8)` | Integer addition |
| 29 | `0x752e58` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 30 | `0x752e58` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 31 | `0x752e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x752e5c` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x752e5c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x752e5c` | **INT_ADD** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x4, 8)` | Integer addition |
| 35 | `0x752e5c` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 36 | `0x752e5c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 37 | `0x752e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x752e60` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x752e60` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x752e60` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x752e60` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 42 | `0x752e64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x752e64` | **CBRANCH** | `` | `(ram, 0x752e70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x752e6c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000114, 8), (unique, 0x1000011c, 8)` | Direct function call |
| 45 | `0x752e6c` | **CAST** | `(unique, 0x10000114, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 46 | `0x752e6c` | **CAST** | `(unique, 0x1000011c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 47 | `0x752e70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 48 | `0x752e84` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000124, 8)` | Return from current function |
| 49 | `0x752e84` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 35 | 216 | 181 |
| ppAddress | (register, 0x4008, 8) | ? | — | 63 | 217 | 154 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 40 | 69 | 29 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 43 | 71 | 28 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 202 | 169 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 37 | 66 | 29 |
| this | (register, 0x4000, 8) | ? | — | 186 | 189 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexBeInCouple * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 26

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x752e04 | — |
| block_1 | BlockNode | B1 | 0x752e68 | — |
| block_2 | BlockNode | B2 | 0x752e70 | — |
| stmt_0 | StmtNode | call | 0x752e20 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x752e24 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x752e24 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x752e28 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000cc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x752e28 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x752e28 | 5 |
| expr_11 | ExprNode | (unique, 0x100000cc, 8) (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x752e2c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x752e2c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_16 | StmtNode | load | 0x752e30 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x752e30 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | call | 0x752e38 | 10 |
| expr_21 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x752e4c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x752e4c | 12 |
| expr_25 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x93ac38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x752e4c | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x752e4c | 14 |
| expr_29 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x752e4c | 15 |
| expr_31 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x752e50 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x752e50 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x752e50 | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x752e50 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x752e50 | 20 |
| expr_41 | ExprNode | (unique, 0x100000dc, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x752e54 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x4a500, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x752e54 | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x752e54 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000064, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x752e54 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | store | 0x752e58 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x752e58 | 26 |
| expr_53 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x752e58 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x752e58 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x752e58 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x752e58 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x752e5c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x752e5c | 32 |
| expr_65 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x752e5c | 33 |
| expr_67 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x752e5c | 34 |
| expr_69 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x752e5c | 35 |
| expr_71 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000094, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x752e5c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8) | — | — |
| stmt_74 | StmtNode | store | 0x752e60 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x752e60 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x752e60 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x752e60 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x752e60 | 41 |
| expr_83 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x752e64 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x752e64 | 43 |
| expr_87 | ExprNode | None (ram, 0x752e70, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x752e6c | 44 |
| expr_89 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000114, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x752e6c | 45 |
| expr_91 | ExprNode | (unique, 0x10000114, 8) (register, 0x40a0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x752e6c | 46 |
| expr_93 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x752e70 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | return | 0x752e84 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (unique, 0x10000124, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x752e84 | 49 |
| expr_99 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x752e20 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x752e24 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x752e24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x752e28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000cc, 8) | exact |
| 4 | 0x752e28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x752e28 | (unique, 0x100000cc, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000cc, 8) | (unique, 0xbe00, 8) | inferred |
| 6 | 0x752e2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x752e2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 8 | 0x752e30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x752e30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x752e38 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x752e4c | *((unique, 0x100000b4, 8)) = (unique, 0x100000d4, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000d4, 8) | exact |
| 12 | 0x752e4c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x93ac38, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x93ac38, 8) | inferred |
| 13 | 0x752e4c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x752e4c | (unique, 0x100000b4, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 15 | 0x752e4c | (unique, 0x100000d4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000001c, 8) | inferred |
| 16 | 0x752e50 | *((register, 0x4008, 8)) = (unique, 0x100000dc, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000dc, 8) | exact |
| 17 | 0x752e50 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x752e50 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x752e50 | (register, 0x4008, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 20 | 0x752e50 | (unique, 0x100000dc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000dc, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x752e54 | *((unique, 0x100000e4, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x4a500, 2) | exact |
| 22 | 0x752e54 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x752e54 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000064, 8), (const, 0x10, 8) | inferred |
| 24 | 0x752e54 | (unique, 0x100000e4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000e4, 8) | (unique, 0xbe00, 8) | inferred |
| 25 | 0x752e58 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 26 | 0x752e58 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 27 | 0x752e58 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x10, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x10, 8) | inferred |
| 28 | 0x752e58 | (unique, 0x100000f4, 8) = (unique, 0x100000ec, 8) + (const, 0x2, 8) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x2, 8) | exact |
| 29 | 0x752e58 | (unique, 0x100000ec, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000007c, 8) | inferred |
| 30 | 0x752e58 | (unique, 0xbc00, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f4, 8) | inferred |
| 31 | 0x752e5c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x752e5c | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 33 | 0x752e5c | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x10, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x10, 8) | inferred |
| 34 | 0x752e5c | (unique, 0x10000104, 8) = (unique, 0x100000fc, 8) + (const, 0x4, 8) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x4, 8) | exact |
| 35 | 0x752e5c | (unique, 0x100000fc, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000094, 8) | inferred |
| 36 | 0x752e5c | (unique, 0xc000, 8) = cast((unique, 0x10000104, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8) | inferred |
| 37 | 0x752e60 | *((unique, 0x1000010c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 1) | exact |
| 38 | 0x752e60 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 39 | 0x752e60 | (unique, 0x100000ac, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x752e60 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 41 | 0x752e60 | (unique, 0x1000010c, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000c4, 8) | inferred |
| 42 | 0x752e64 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x752e64 | if ((unique, 0x31600, 1)) goto (ram, 0x752e70, 1) |  | (ram, 0x752e70, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x752e6c | (ram, 0x325aa0, 8)((unique, 0x10000114, 8), (unique, 0x1000011c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000114, 8), (unique, 0x1000011c, 8) | inferred |
| 45 | 0x752e6c | (unique, 0x10000114, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000114, 8) | (register, 0x40a0, 8) | inferred |
| 46 | 0x752e6c | (unique, 0x1000011c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000011c, 8) | (register, 0x4008, 8) | inferred |
| 47 | 0x752e70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x752e84 | return (unique, 0x10000124, 8) |  | (const, 0x0, 8), (unique, 0x10000124, 8) | inferred |
| 49 | 0x752e84 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x752e04\n0x752e64"]
    BB1["Block 1\n0x752e68\n0x752e6c"]
    BB2["Block 2\n0x752e70\n0x752e84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x752e04 | 0x752e64 | 0 | 2 |
| 1 | 0x752e68 | 0x752e6c | 1 | 1 |
| 2 | 0x752e70 | 0x752e84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x752e04\n0x752e67"]
    BB1["Block 1\n0x752e68\n0x752e6f"]
    BB2["Block 2\n0x752e70\n0x752e87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x752e04 | 0x752e67 | 25 |
| 1 | 0x752e68 | 0x752e6f | 2 |
| 2 | 0x752e70 | 0x752e87 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexBeInCouple * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000124 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x752e20` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x752e38` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x752e6c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883bb8` | — | — | INDIRECTION | No | Yes |
| `0x8fefb8` | — | — | DATA | No | Yes |
| `0x93ac48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexBeInCouple::Clone | CTaskComplexBeInCouple | WRITE | Yes | Yes |

## Class Context: `CTaskComplexBeInCouple`

```mermaid
classDiagram
    class CTaskComplexBeInCouple {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CPed * m_pPed
        bool8 m_isLeader
        bool8 m_holdHands
        CTaskComplexBeInCouple()
        CTaskComplexBeInCouple()
        virtual ~CTaskComplexBeInCouple()
        virtual ~CTaskComplexBeInCouple()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ac28`
