# Function: `~CTaskComplexFollowNodeRouteShooting`

> **Qualified Name:** `CTaskComplexFollowNodeRouteShooting::~CTaskComplexFollowNodeRouteShooting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e93c` |
| **Signature** | `void ~CTaskComplexFollowNodeRouteShooting(CTaskComplexFollowNodeRouteShooting * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowNodeRouteShooting` |
| **Class** | `CTaskComplexFollowNodeRouteShooting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x73e93c` .. `0x73e9ab` |

## Function Metadata

**Comment:**

TaskGoTo.h:2000
DWARF DIE: fcf7d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexFollowNodeRouteShooting(CTaskComplexFollowNodeRouteShooting * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73e93c
 * Qualified namespace: CTaskComplexFollowNodeRouteShooting
 * Class / struct (namespace): CTaskComplexFollowNodeRouteShooting
 * Signature: void ~CTaskComplexFollowNodeRouteShooting(CTaskComplexFollowNodeRouteShooting * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: operator_delete @ 0x321b30 | CPointRoute
 * CALLEE: operator_delete @ 0x31c7e0 | CNodeRoute
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CNodeRoute * | CNodeRoute
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFollowNodeRouteShooting * | CTaskComplexFollowNodeRouteShooting
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:2000
   DWARF DIE: fcf7d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskComplexFollowNodeRouteShooting(CTaskComplexFollowNodeRouteShooting * this) */

void __thiscall
CTaskComplexFollowNodeRouteShooting::~CTaskComplexFollowNodeRouteShooting
          (CTaskComplexFollowNodeRouteShooting *this)

{
  CPed *this_00;
  CPointRoute *pVoid;
  CNodeRoute *pVoid_00;
  
                    /* Begin: inline void
                       ~CTaskComplexFollowNodeRouteShooting(CTaskComplexFollowNodeRouteShooting *
                       this) */
  (this->super_CTaskComplexFollowNodeRoute).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFollowNodeRouteShooting_00939b30;
  this_00 = this->m_pTargetPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetPed);
  }
                    /* Begin: inline void ~CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute *
                       this) */
  pVoid = (this->super_CTaskComplexFollowNodeRoute).m_pPointRoute;
  (this->super_CTaskComplexFollowNodeRoute).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFollowNodeRoute_009392a8;
  if (pVoid != (CPointRoute *)0x0) {
    CPointRoute::operator_delete(pVoid);
  }
  pVoid_00 = (this->super_CTaskComplexFollowNodeRoute).m_pNodeRoute;
  if (pVoid_00 != (CNodeRoute *)0x0) {
    CNodeRoute::operator_delete(pVoid_00);
  }
  CTaskComplex::~CTaskComplex((CTaskComplex *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x100000b8, 8)` | Store value to memory address |
| 1 | `0x73e95c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x939b30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73e95c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73e95c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73e95c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73e95c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73e95c` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 7 | `0x73e960` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x73e960` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73e964` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x73e964` | **CBRANCH** | `` | `(ram, 0x73e96c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x73e968` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100000c0, 8), (unique, 0x100000c8, 8)` | Direct function call |
| 12 | `0x73e968` | **CAST** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x73e968` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x73e970` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x73e970` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73e970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73e97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x100000d0, 8)` | Store value to memory address |
| 18 | `0x73e97c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x9392a8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73e97c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73e97c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73e97c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73e97c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73e97c` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 24 | `0x73e980` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x73e980` | **CBRANCH** | `` | `(ram, 0x73e988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x73e984` | **CALL** | `` | `(ram, 0x321b30, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x73e988` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x73e988` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73e988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73e98c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x73e98c` | **CBRANCH** | `` | `(ram, 0x73e994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x73e990` | **CALL** | `` | `(ram, 0x31c7e0, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x73e998` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000d8, 8)` | Direct function call |
| 34 | `0x73e998` | **CAST** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x73e9a8` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x73e9a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoid_00 | (register, 0x4000, 8) | ? | — | 55 | 59 | 4 |
| pVoid | (register, 0x4000, 8) | ? | — | 38 | 53 | 15 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 189 | 158 |
| this | (register, 0x4000, 8) | ? | — | 73 | 192 | 119 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowNodeRouteShooting * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 16

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73e93c | — |
| block_1 | BlockNode | B1 | 0x73e968 | — |
| block_2 | BlockNode | B2 | 0x73e96c | — |
| block_3 | BlockNode | B3 | 0x73e984 | — |
| block_4 | BlockNode | B4 | 0x73e988 | — |
| block_5 | BlockNode | B5 | 0x73e990 | — |
| block_6 | BlockNode | B6 | 0x73e994 | — |
| stmt_0 | StmtNode | store | 0x73e95c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x100000b8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73e95c | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x939b30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73e95c | 2 |
| expr_5 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73e95c | 3 |
| expr_7 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73e95c | 4 |
| expr_9 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73e95c | 5 |
| expr_11 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73e95c | 6 |
| expr_13 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000038, 8) | — | — |
| stmt_14 | StmtNode | load | 0x73e960 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73e960 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73e964 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x73e964 | 10 |
| expr_21 | ExprNode | None (ram, 0x73e96c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x73e968 | 11 |
| expr_23 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100000c0, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73e968 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73e968 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | load | 0x73e970 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73e970 | 15 |
| expr_31 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73e970 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (const, 0x40, 8) | — | — |
| stmt_34 | StmtNode | store | 0x73e97c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x100000d0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73e97c | 18 |
| expr_37 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x9392a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73e97c | 19 |
| expr_39 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73e97c | 20 |
| expr_41 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73e97c | 21 |
| expr_43 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73e97c | 22 |
| expr_45 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73e97c | 23 |
| expr_47 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000030, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73e980 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x73e980 | 25 |
| expr_51 | ExprNode | None (ram, 0x73e988, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x73e984 | 26 |
| expr_53 | ExprNode | None (ram, 0x321b30, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x73e988 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73e988 | 28 |
| expr_57 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73e988 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73e98c | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x73e98c | 31 |
| expr_63 | ExprNode | None (ram, 0x73e994, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x73e990 | 32 |
| expr_65 | ExprNode | None (ram, 0x31c7e0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | call | 0x73e998 | 33 |
| expr_67 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000d8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73e998 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | call | 0x73e9a8 | 35 |
| expr_71 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x73e9a8 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73e95c | *((unique, 0x100000a8, 8)) = (unique, 0x100000b8, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x100000b8, 8) | exact |
| 1 | 0x73e95c | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x939b30, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x939b30, 8) | inferred |
| 2 | 0x73e95c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73e95c | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x73e95c | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73e95c | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73e95c | (unique, 0x100000b8, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000038, 8) | inferred |
| 7 | 0x73e960 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x73e960 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 9 | 0x73e964 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73e964 | if ((unique, 0x31600, 1)) goto (ram, 0x73e96c, 1) |  | (ram, 0x73e96c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x73e968 | (ram, 0x32e120, 8)((unique, 0x100000c0, 8), (unique, 0x100000c8, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100000c0, 8), (unique, 0x100000c8, 8) | inferred |
| 12 | 0x73e968 | (unique, 0x100000c0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x73e968 | (unique, 0x100000c8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x73e970 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x73e970 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73e970 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (const, 0x40, 8) | inferred |
| 17 | 0x73e97c | *((unique, 0x100000b0, 8)) = (unique, 0x100000d0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x100000d0, 8) | exact |
| 18 | 0x73e97c | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x9392a8, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x9392a8, 8) | inferred |
| 19 | 0x73e97c | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73e97c | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73e97c | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73e97c | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73e97c | (unique, 0x100000d0, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000030, 8) | inferred |
| 24 | 0x73e980 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73e980 | if ((unique, 0x31600, 1)) goto (ram, 0x73e988, 1) |  | (ram, 0x73e988, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x73e984 | (ram, 0x321b30, 8)((register, 0x4000, 8)) |  | (ram, 0x321b30, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x73e988 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x73e988 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73e988 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x38, 8) | inferred |
| 30 | 0x73e98c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x73e98c | if ((unique, 0x31600, 1)) goto (ram, 0x73e994, 1) |  | (ram, 0x73e994, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x73e990 | (ram, 0x31c7e0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c7e0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x73e998 | (ram, 0x31e360, 8)((unique, 0x100000d8, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000d8, 8) | inferred |
| 34 | 0x73e998 | (unique, 0x100000d8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x73e9a8 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x73e9a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x73e93c\n0x73e964"]
    BB1["Block 1\n0x73e968\n0x73e968"]
    BB2["Block 2\n0x73e96c\n0x73e980"]
    BB3["Block 3\n0x73e984\n0x73e984"]
    BB4["Block 4\n0x73e988\n0x73e98c"]
    BB5["Block 5\n0x73e990\n0x73e990"]
    BB6["Block 6\n0x73e994\n0x73e9a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e93c | 0x73e964 | 0 | 2 |
| 1 | 0x73e968 | 0x73e968 | 1 | 1 |
| 2 | 0x73e96c | 0x73e980 | 2 | 2 |
| 3 | 0x73e984 | 0x73e984 | 1 | 1 |
| 4 | 0x73e988 | 0x73e98c | 2 | 2 |
| 5 | 0x73e990 | 0x73e990 | 1 | 1 |
| 6 | 0x73e994 | 0x73e9a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x73e93c\n0x73e967"]
    BB1["Block 1\n0x73e968\n0x73e96b"]
    BB2["Block 2\n0x73e96c\n0x73e983"]
    BB3["Block 3\n0x73e984\n0x73e987"]
    BB4["Block 4\n0x73e988\n0x73e98f"]
    BB5["Block 5\n0x73e990\n0x73e993"]
    BB6["Block 6\n0x73e994\n0x73e9ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73e93c | 0x73e967 | 11 |
| 1 | 0x73e968 | 0x73e96b | 1 |
| 2 | 0x73e96c | 0x73e983 | 6 |
| 3 | 0x73e984 | 0x73e987 | 1 |
| 4 | 0x73e988 | 0x73e98f | 2 |
| 5 | 0x73e990 | 0x73e993 | 1 |
| 6 | 0x73e994 | 0x73e9ab | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowNodeRouteShooting * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000a8, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| call_arg | callee: (ram, 0x321b30, 8) |
| call_arg | callee: (ram, 0x31c7e0, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexFollowNodeRouteShooting["~CTaskComplexFollowNodeRouteShooting"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexFollowNodeRouteShooting -->|"call"| CleanUpOldReference_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexFollowNodeRouteShooting -->|"call"| operator_delete_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexFollowNodeRouteShooting -->|"call"| operator_delete_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexFollowNodeRouteShooting -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexFollowNodeRouteShooting -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x73e968` | No | Yes | CleanUpOldReference |
| `operator_delete` | `CPointRoute` | `0x321b30` | `0x73e984` | No | Yes | operator_delete |
| `operator_delete` | `CNodeRoute` | `0x31c7e0` | `0x73e990` | No | Yes | operator_delete |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x73e998` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x73e9a8` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882f50` | — | — | INDIRECTION | No | Yes |
| `0x8fbb40` | — | — | DATA | No | Yes |
| `0x939b38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFollowNodeRouteShooting::~CTaskComplexFollowNodeRouteShooting | CTaskComplexFollowNodeRouteShooting | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowNodeRouteShooting`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRouteShooting {
        CTaskComplexFollowNodeRoute super_CTaskComplexFollowNodeRoute
        CPed * m_pTargetPed
        CTaskTimer m_gunTimer
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
        virtual ~CTaskComplexFollowNodeRouteShooting()
        virtual ~CTaskComplexFollowNodeRouteShooting()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939b20`
