# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexPassObject::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f390` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexPassObject * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPassObject` |
| **Class** | `CTaskComplexPassObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x72f390` .. `0x72f467` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4302
DWARF DIE: f9ec23
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexPassObject * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72f390
 * Qualified namespace: CTaskComplexPassObject
 * Class / struct (namespace): CTaskComplexPassObject
 * Signature: CTask * CreateNextSubTask(CTaskComplexPassObject * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: PointArm @ 0x32fa80 | IKChainManager_c
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: IsArmPointing @ 0x31af60 | IKChainManager_c
 * CALLEE: AbortPointArm @ 0x329f30 | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: CTaskComplexPassObject * | CTaskComplexPassObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4302
   DWARF DIE: f9ec23
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexPassObject * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexPassObject::CreateNextSubTask(CTaskComplexPassObject *this,CPed *pPed)

{
  bool8 bVar1;
  int iVar2;
  CTaskSimpleStandStill *this_00;
  
  if ((this->m_pPed == (CPed *)0x0) ||
     (iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar2 != 0x398)) {
                    /* Begin: inline void AbortIK(CTaskComplexPassObject * this, CPed * pPed) */
    bVar1 = IKChainManager_c::IsArmPointing(&g_ikChainMan,0,pPed);
    if (bVar1 != '\0') {
      IKChainManager_c::AbortPointArm(&g_ikChainMan,0,pPed,500);
    }
    this_00 = (CTaskSimpleStandStill *)0x0;
  }
  else {
    IKChainManager_c::PointArm
              (&g_ikChainMan,"CTaskComplexPassObject",0,pPed,(CEntity *)0x0,-1,
               &(this->m_targetPos).super_RwV3d,0.25,0xfa,30.0);
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,999999,false,false,8.0);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72f3a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72f3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72f3a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x72f3a8` | **CBRANCH** | `` | `(ram, 0x72f420, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72f3ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x72f3ac` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72f3ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000063, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72f3b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 8 | `0x72f3b0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72f3b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x72f3b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x72f3b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x72f3bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x398, 4)` | Integer inequality comparison (!=) |
| 13 | `0x72f3c0` | **CBRANCH** | `` | `(ram, 0x72f420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x72f3d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72f3f4` | **CALL** | `` | `(ram, 0x32fa80, 8), (unique, 0x10000043, 8), (unique, 0x1000003b, 8),...` | Direct function call |
| 16 | `0x72f3f4` | **COPY** | `(unique, 0x1000003b, 8)` | `(const, 0x86091e, 8)` | Direct copy/assignment of a value |
| 17 | `0x72f3f4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72f3f4` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x72f3fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 20 | `0x72f418` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xf423f, 4), (cons...` | Direct function call |
| 21 | `0x72f41c` | **BRANCH** | `` | `(ram, 0x72f458, 1)` | Unconditional jump to target address |
| 22 | `0x72f430` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x1000004b, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 23 | `0x72f430` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72f438` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x72f438` | **CBRANCH** | `` | `(ram, 0x72f454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x72f450` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x10000053, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 27 | `0x72f450` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72f454` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x72f458` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x72f45c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 31 | `0x72f464` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000009b, 8)` | Return from current function |
| 32 | `0x72f464` | **CAST** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 81 | 138 | 57 |
| this_00 | (register, 0x4000, 8) | ? | — | 84 | 354 | 270 |
| this_00 | (register, 0x4098, 8) | ? | — | 108 | 354 | 246 |
| this_00 | (register, 0x4098, 8) | ? | — | 139 | 354 | 215 |
| bVar1 | (register, 0x4000, 1) | ? | — | 125 | 128 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 33 | 39 | 6 |
| this | (register, 0x4000, 8) | ? | — | 498 | 502 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexPassObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x72f458 | COPY@0x72f45c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72f390 | — |
| block_1 | BlockNode | B1 | 0x72f3ac | — |
| block_2 | BlockNode | B2 | 0x72f420 | — |
| block_3 | BlockNode | B3 | 0x72f43c | — |
| block_4 | BlockNode | B4 | 0x72f454 | — |
| block_5 | BlockNode | B5 | 0x72f3c4 | — |
| block_6 | BlockNode | B6 | 0x72f458 | — |
| stmt_0 | StmtNode | load | 0x72f3a0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72f3a0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72f3a8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x72f3a8 | 3 |
| expr_7 | ExprNode | None (ram, 0x72f420, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x72f3ac | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72f3ac | 5 |
| expr_11 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72f3ac | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000063, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x72f3b0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72f3b0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x72f3b4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72f3b4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x72f3b8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72f3bc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x398, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x72f3c0 | 13 |
| expr_27 | ExprNode | None (ram, 0x72f420, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x72f3d0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_30 | StmtNode | call | 0x72f3f4 | 15 |
| expr_31 | ExprNode | None (ram, 0x32fa80, 8), (unique, 0x10000043, 8), (unique, 0x1000003b, 8), (c... | — | — |
| stmt_32 | StmtNode | assignment | 0x72f3f4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003b, 8) (const, 0x86091e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72f3f4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72f3f4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000093, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x72f3fc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | call | 0x72f418 | 20 |
| expr_41 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xf423f, 4), (const, ... | — | — |
| stmt_42 | StmtNode | branch | 0x72f41c | 21 |
| expr_43 | ExprNode | None (ram, 0x72f458, 1) | — | — |
| stmt_44 | StmtNode | call | 0x72f430 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x1000004b, 8), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x72f430 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72f438 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x72f438 | 25 |
| expr_51 | ExprNode | None (ram, 0x72f454, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | call | 0x72f450 | 26 |
| expr_53 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x10000053, 8), (const, 0x0, 4), (register,... | — | — |
| stmt_54 | StmtNode | assignment | 0x72f450 | 27 |
| expr_55 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72f454 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72f458 | 29 |
| expr_59 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72f45c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_62 | StmtNode | return | 0x72f464 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72f464 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72f3a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72f3a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x72f3a8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72f3a8 | if ((unique, 0x31600, 1)) goto (ram, 0x72f420, 1) |  | (ram, 0x72f420, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x72f3ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x72f3ac | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72f3ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000063, 8), (const, 0x10, 8) | inferred |
| 7 | 0x72f3b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 8 | 0x72f3b0 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72f3b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x72f3b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x72f3b8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x72f3bc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x398, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x398, 4) | inferred |
| 13 | 0x72f3c0 | if ((register, 0x108, 1)) goto (ram, 0x72f420, 1) |  | (ram, 0x72f420, 1), (register, 0x108, 1) | inferred |
| 14 | 0x72f3d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 15 | 0x72f3f4 | (ram, 0x32fa80, 8)((unique, 0x10000043, 8), (unique, 0x1000003b, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 8), (const, 0xffffffff, 4), (unique, 0x10000093, 8), (const, 0x3e800000, 4), (const, 0xfa, 4), (const, 0x41f00000, 4)) |  | (ram, 0x32fa80, 8), (unique, 0x10000043, 8), (unique, 0x1000003b, 8... | inferred |
| 16 | 0x72f3f4 | (unique, 0x1000003b, 8) = copy((const, 0x86091e, 8)) | (unique, 0x1000003b, 8) | (const, 0x86091e, 8) | inferred |
| 17 | 0x72f3f4 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 18 | 0x72f3f4 | (unique, 0x10000093, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000093, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 19 | 0x72f3fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 20 | 0x72f418 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0xf423f, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xf423f, 4), (co... | inferred |
| 21 | 0x72f41c | branch((ram, 0x72f458, 1)) |  | (ram, 0x72f458, 1) | inferred |
| 22 | 0x72f430 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x1000004b, 8), (const, 0x0, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x1000004b, 8), (const, 0x0, 4), (regi... | inferred |
| 23 | 0x72f430 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 24 | 0x72f438 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 25 | 0x72f438 | if ((unique, 0x31500, 1)) goto (ram, 0x72f454, 1) |  | (ram, 0x72f454, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x72f450 | (ram, 0x329f30, 8)((unique, 0x10000053, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1f4, 4)) |  | (ram, 0x329f30, 8), (unique, 0x10000053, 8), (const, 0x0, 4), (regi... | inferred |
| 27 | 0x72f450 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 28 | 0x72f454 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x72f458 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 30 | 0x72f45c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 31 | 0x72f464 | return (unique, 0x1000009b, 8) |  | (const, 0x0, 8), (unique, 0x1000009b, 8) | inferred |
| 32 | 0x72f464 | (unique, 0x1000009b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x72f390\n0x72f3a8"]
    BB1["Block 1\n0x72f3ac\n0x72f3c0"]
    BB2["Block 2\n0x72f420\n0x72f438"]
    BB3["Block 3\n0x72f43c\n0x72f450"]
    BB4["Block 4\n0x72f454\n0x72f454"]
    BB5["Block 5\n0x72f3c4\n0x72f41c"]
    BB6["Block 6\n0x72f458\n0x72f464"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f390 | 0x72f3a8 | 0 | 2 |
| 1 | 0x72f3ac | 0x72f3c0 | 1 | 2 |
| 2 | 0x72f420 | 0x72f438 | 2 | 2 |
| 3 | 0x72f43c | 0x72f450 | 1 | 1 |
| 4 | 0x72f454 | 0x72f454 | 2 | 1 |
| 5 | 0x72f3c4 | 0x72f41c | 1 | 1 |
| 6 | 0x72f458 | 0x72f464 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x72f390\n0x72f3ab"]
    BB1["Block 1\n0x72f3ac\n0x72f3c3"]
    BB2["Block 2\n0x72f3c4\n0x72f41f"]
    BB3["Block 3\n0x72f420\n0x72f43b"]
    BB4["Block 4\n0x72f43c\n0x72f453"]
    BB5["Block 5\n0x72f454\n0x72f457"]
    BB6["Block 6\n0x72f458\n0x72f467"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72f390 | 0x72f3ab | 7 |
| 1 | 0x72f3ac | 0x72f3c3 | 6 |
| 2 | 0x72f3c4 | 0x72f41f | 23 |
| 3 | 0x72f420 | 0x72f43b | 7 |
| 4 | 0x72f43c | 0x72f453 | 6 |
| 5 | 0x72f454 | 0x72f457 | 1 |
| 6 | 0x72f458 | 0x72f467 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexPassObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fa80, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000009b |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    PointArm_callee["PointArm"]
    CreateNextSubTask -->|"call"| PointArm_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    IsArmPointing_callee["IsArmPointing"]
    CreateNextSubTask -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    CreateNextSubTask -->|"call"| AbortPointArm_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72f3b8` | Yes | No |  |
| `PointArm` | `IKChainManager_c` | `0x32fa80` | `0x72f3f4` | No | Yes | PointArm |
| `operator_new` | `CTask` | `0x32c460` | `0x72f3fc` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x72f418` | No | Yes | CTaskSimpleStandStill |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x72f430` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x72f450` | No | Yes | AbortPointArm |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882628` | — | — | INDIRECTION | No | Yes |
| `0x8f95c0` | — | — | DATA | No | Yes |
| `0x938cd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPassObject::CreateNextSubTask | CTaskComplexPassObject | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPassObject`

```mermaid
classDiagram
    class CTaskComplexPassObject {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        bool8 m_isPasser
        CVector m_targetPos
        CTaskTimer m_timer
        CTaskComplexPassObject()
        CTaskComplexPassObject()
        virtual ~CTaskComplexPassObject()
        virtual ~CTaskComplexPassObject()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938c70`
