# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskInteriorBeInOffice::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x740e48` |
| **Signature** | `CTask * CreateNextSubTask(CTaskInteriorBeInOffice * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorBeInOffice` |
| **Class** | `CTaskInteriorBeInOffice` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x740e48` .. `0x740ec3` |

## Function Metadata

**Comment:**

TaskInterior.cpp:299
DWARF DIE: fdd0d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskInteriorBeInOffice * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x740e48
 * Qualified namespace: CTaskInteriorBeInOffice
 * Class / struct (namespace): CTaskInteriorBeInOffice
 * Signature: CTask * CreateNextSubTask(CTaskInteriorBeInOffice * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInfoForPedToUse @ 0x740ec4 | CTaskInteriorBeInOffice
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: Interior_c * | Interior_c
 * TYPE: CTaskInteriorBeInOffice * | CTaskInteriorBeInOffice
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:299
   DWARF DIE: fdd0d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskInteriorBeInOffice * this, CPed * pPed)
    */

CTask * __thiscall
CTaskInteriorBeInOffice::CreateNextSubTask(CTaskInteriorBeInOffice *this,CPed *pPed)

{
  undefined1 *puVar1;
  Interior_c *pIVar2;
  InteriorInfo_t *pIVar3;
  CTaskComplex *this_00;
  int32 local_34;
  
                    /* Unresolved local var: int32 time@[???] */
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  *(ulong *)puVar1 = *(ulong *)puVar1 | 0x80;
  GetInfoForPedToUse(this,&local_34);
  this_00 = CTask::operator_new(0x30);
  pIVar2 = this->m_pCurrInterior;
  pIVar3 = this->m_pCurrInteriorInfo;
                    /* Begin: inline void CTaskInteriorUseInfo(CTaskInteriorUseInfo * this,
                       InteriorInfo_t * pInteriorInfo, Interior_c * pInterior, int32 duration, bool8
                       doInstantly) */
  CTaskComplex::CTaskComplex(this_00);
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pIVar3;
  this_00[1].super_CTask.m_pParent = (CTask *)pIVar2;
  *(int32 *)&this_00[1].m_pSubTask = local_34;
  *(undefined1 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskInteriorUseInfo_00939f30;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x740e5c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x740e5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x740e60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 3 | `0x740e60` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4 | `0x740e64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x740e6c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x80, 8)` | Bitwise OR |
| 6 | `0x740e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (register, 0x4048, 8)` | Store value to memory address |
| 7 | `0x740e70` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x740e74` | **CALL** | `` | `(ram, 0x740ec4, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x740e74` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x740e7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 11 | `0x740e7c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x740e80` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x740e80` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 14 | `0x740e80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x740e80` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x740e8c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x740e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x100000db, 8)` | Store value to memory address |
| 18 | `0x740e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e3, 8)` | Store value to memory address |
| 19 | `0x740e98` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x740e98` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x740e98` | **PTRADD** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x740e98` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x740e98` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x740e98` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x740e98` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 26 | `0x740e98` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 27 | `0x740e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 28 | `0x740e9c` | **PTRADD** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x740e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x740e9c` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 31 | `0x740ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x740ea0` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x740ea0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x740ea0` | **INT_ADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x4, 8)` | Integer addition |
| 35 | `0x740ea0` | **CAST** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 36 | `0x740ea0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 37 | `0x740ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x10000103, 8)` | Store value to memory address |
| 38 | `0x740ea8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x939f30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x740ea8` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x740ea8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x740ea8` | **CAST** | `(unique, 0x10000103, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 42 | `0x740eac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 43 | `0x740ec0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000010b, 8)` | Return from current function |
| 44 | `0x740ec0` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x23700, 8) | ? | — | 191 | 196 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 153 | 153 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 153 | 154 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 75 | 154 | 79 |
| pPed | (register, 0x4008, 8) | ? | — | 175 | 175 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 52 | 190 | 138 |
| pIVar3 | (unique, 0x48700, 8) | ? | — | 56 | 197 | 141 |
| pIVar2 | (unique, 0x48400, 8) | ? | — | 54 | 198 | 144 |
| this | (register, 0x4000, 8) | ? | — | 47 | 179 | 132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskInteriorBeInOffice * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x740e48 | — |
| stmt_0 | StmtNode | assignment | 0x740e5c | 0 |
| expr_1 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x740e5c | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002b, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x740e60 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x740e60 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x740e64 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x740e6c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x80, 8) | — | — |
| stmt_12 | StmtNode | store | 0x740e70 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x740e70 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | call | 0x740e74 | 8 |
| expr_17 | ExprNode | None (ram, 0x740ec4, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x740e74 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | call | 0x740e7c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x740e7c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | load | 0x740e80 | 12 |
| expr_25 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x740e80 | 13 |
| expr_27 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x740e80 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x740e80 | 15 |
| expr_31 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | call | 0x740e8c | 16 |
| expr_33 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x740e98 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x100000db, 8) | — | — |
| stmt_36 | StmtNode | store | 0x740e98 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x740e98 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x740e98 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x740e98 | 21 |
| expr_43 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x740e98 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x740e98 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x740e98 | 24 |
| expr_49 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x740e98 | 25 |
| expr_51 | ExprNode | (unique, 0x100000db, 8) (unique, 0x48700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x740e98 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x48400, 8) | — | — |
| stmt_54 | StmtNode | store | 0x740e9c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x740e9c | 28 |
| expr_57 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x740e9c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x740e9c | 30 |
| expr_61 | ExprNode | (unique, 0x100000eb, 8) (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | store | 0x740ea0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x740ea0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x740ea0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x740ea0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x740ea0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000093, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x740ea0 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_74 | StmtNode | store | 0x740ea8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x10000103, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x740ea8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x939f30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x740ea8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x740ea8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x740ea8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000103, 8) (unique, 0x10000023, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x740eac | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | return | 0x740ec0 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x740ec0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x740e5c | (unique, 0x1000002b, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000002b, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 1 | 0x740e5c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002b, 8), (const, 0x8, 8) | inferred |
| 2 | 0x740e60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 3 | 0x740e60 | (unique, 0x100000cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000cb, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x740e64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 5 | 0x740e6c | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x80, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x80, 8) | inferred |
| 6 | 0x740e70 | *((unique, 0x100000d3, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (register, 0x4048, 8) | exact |
| 7 | 0x740e70 | (unique, 0x100000d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d3, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x740e74 | (ram, 0x740ec4, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x740ec4, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x740e74 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4) | inferred |
| 10 | 0x740e7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 11 | 0x740e7c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x34, 4) | inferred |
| 12 | 0x740e80 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x740e80 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 14 | 0x740e80 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x740e80 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x740e8c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x740e98 | *((unique, 0x100000b3, 8)) = (unique, 0x100000db, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x100000db, 8) | exact |
| 18 | 0x740e98 | *((unique, 0x74100, 8)) = (unique, 0x100000e3, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e3, 8) | exact |
| 19 | 0x740e98 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x740e98 | (unique, 0x1000005b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x740e98 | (unique, 0x10000063, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x740e98 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 23 | 0x740e98 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 24 | 0x740e98 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 25 | 0x740e98 | (unique, 0x100000db, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100000db, 8) | (unique, 0x48700, 8) | inferred |
| 26 | 0x740e98 | (unique, 0x100000e3, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000e3, 8) | (unique, 0x48400, 8) | inferred |
| 27 | 0x740e9c | *((unique, 0x100000eb, 8)) = (stack, 0xffffffffffffffcc, 4) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (stack, 0xfffffffffffff... | exact |
| 28 | 0x740e9c | (unique, 0x1000007b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x740e9c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0x10, 8) | inferred |
| 30 | 0x740e9c | (unique, 0x100000eb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000eb, 8) | (unique, 0xc000, 8) | inferred |
| 31 | 0x740ea0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 32 | 0x740ea0 | (unique, 0x1000008b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 33 | 0x740ea0 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x10, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x10, 8) | inferred |
| 34 | 0x740ea0 | (unique, 0x100000fb, 8) = (unique, 0x100000f3, 8) + (const, 0x4, 8) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x4, 8) | exact |
| 35 | 0x740ea0 | (unique, 0x100000f3, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000093, 8) | inferred |
| 36 | 0x740ea0 | (unique, 0xbc00, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fb, 8) | inferred |
| 37 | 0x740ea8 | *((unique, 0x100000c3, 8)) = (unique, 0x10000103, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x10000103, 8) | exact |
| 38 | 0x740ea8 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x939f30, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x939f30, 8) | inferred |
| 39 | 0x740ea8 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x740ea8 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 41 | 0x740ea8 | (unique, 0x10000103, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x10000103, 8) | (unique, 0x10000023, 8) | inferred |
| 42 | 0x740eac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x740ec0 | return (unique, 0x1000010b, 8) |  | (const, 0x0, 8), (unique, 0x1000010b, 8) | inferred |
| 44 | 0x740ec0 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x740e48\n0x740ec0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x740e48 | 0x740ec0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x740e48\n0x740ec3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x740e48 | 0x740ec3 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskInteriorBeInOffice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000d3, 8) |
| call_arg | callee: (ram, 0x740ec4, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000010b |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    GetInfoForPedToUse_callee["GetInfoForPedToUse"]
    CreateNextSubTask -->|"call"| GetInfoForPedToUse_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInfoForPedToUse` | `CTaskInteriorBeInOffice` | `0x740ec4` | `0x740e74` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x740e7c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x740e8c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883148` | — | — | INDIRECTION | No | Yes |
| `0x8fc3b8` | — | — | DATA | No | Yes |
| `0x939d80` | — | — | DATA | No | Yes |

## Class Context: `CTaskInteriorBeInOffice`

```mermaid
classDiagram
    class CTaskInteriorBeInOffice {
        CTaskComplex super_CTaskComplex
        InteriorGroup_c * m_pInteriorGroup
        Interior_c * m_pCurrInterior
        InteriorInfo_t * m_pCurrInteriorInfo
        CTaskInteriorBeInOffice()
        CTaskInteriorBeInOffice()
        virtual ~CTaskInteriorBeInOffice()
        virtual ~CTaskInteriorBeInOffice()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939d20`
