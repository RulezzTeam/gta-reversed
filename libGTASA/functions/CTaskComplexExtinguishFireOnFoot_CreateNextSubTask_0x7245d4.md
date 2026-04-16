# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexExtinguishFireOnFoot::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7245d4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexExtinguishFireOnFoot * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexExtinguishFireOnFoot` |
| **Class** | `CTaskComplexExtinguishFireOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x7245d4` .. `0x724663` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1728
DWARF DIE: f6f645
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexExtinguishFireOnFoot * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7245d4
 * Qualified namespace: CTaskComplexExtinguishFireOnFoot
 * Class / struct (namespace): CTaskComplexExtinguishFireOnFoot
 * Signature: CTask * CreateNextSubTask(CTaskComplexExtinguishFireOnFoot * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGunControl @ 0x325c20 | CTaskSimpleGunControl
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CTaskComplexExtinguishFireOnFoot * | CTaskComplexExtinguishFireOnFoot
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CTaskSimpleGunControl * | CTaskSimpleGunControl
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1728
   DWARF DIE: f6f645
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexExtinguishFireOnFoot * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexExtinguishFireOnFoot::CreateNextSubTask
          (CTaskComplexExtinguishFireOnFoot *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  CTaskSimpleGunControl *this_00;
  
                    /* Unresolved local var: CTask * p@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 != 0x3fc) {
    if (iVar1 == 0x387) {
      this_00 = CTask::operator_new(0x50);
      CTaskSimpleGunControl::CTaskSimpleGunControl
                (this_00,(CEntity *)0x0,&this->m_vFirePos,(CVector *)0x0,'\x04',1,-1);
    }
    else {
      this_00 = (CTaskSimpleGunControl *)0x0;
    }
    return (CTask *)this_00;
  }
                    /* WARNING: Could not recover jumptable at 0x0072464c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
  return (CTask *)(ulong)uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7245e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7245e4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7245e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7245ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 4 | `0x7245ec` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7245f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7245f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7245f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x7245f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fc, 4)` | Integer inequality comparison (!=) |
| 9 | `0x7245fc` | **CBRANCH** | `` | `(ram, 0x724634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x724600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 11 | `0x724604` | **CBRANCH** | `` | `(ram, 0x724650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x72460c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 13 | `0x724610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72462c` | **CALL** | `` | `(ram, 0x325c20, 8), (register, 0x4000, 8), (const, 0x0, 8), (unique, ...` | Direct function call |
| 15 | `0x724630` | **BRANCH** | `` | `(ram, 0x724654, 1)` | Unconditional jump to target address |
| 16 | `0x724634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 17 | `0x724634` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x724634` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x724634` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x724644` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x724644` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x72464c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x72464c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x72464c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x72464c` | **INT_ZEXT** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x72464c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 27 | `0x724650` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x724654` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x724658` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 30 | `0x724660` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000085, 8)` | Return from current function |
| 31 | `0x724660` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 109 | 253 | 144 |
| pPed | (register, 0x4008, 8) | ? | — | 109 | 109 | 0 |
| uVar2 | (register, 0x4000, 4) | ? | — | 109 | 179 | 70 |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 46 | 17 |
| this_00 | (register, 0x4000, 8) | ? | — | 55 | 222 | 167 |
| this_00 | (register, 0x40a0, 8) | ? | — | 78 | 222 | 144 |
| this_00 | (register, 0x40a0, 8) | ? | — | 88 | 222 | 134 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexExtinguishFireOnFoot * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexExtinguishFireOnFoot * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleGunControl * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x724654 | COPY@0x724658 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7245d4 | — |
| block_1 | BlockNode | B1 | 0x724634 | — |
| block_2 | BlockNode | B2 | 0x724600 | — |
| block_3 | BlockNode | B3 | 0x724650 | — |
| block_4 | BlockNode | B4 | 0x724608 | — |
| block_5 | BlockNode | B5 | 0x724654 | — |
| stmt_0 | StmtNode | load | 0x7245e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7245e4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7245e4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002d, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7245ec | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7245ec | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7245f0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7245f0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7245f4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7245f8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3fc, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7245fc | 9 |
| expr_19 | ExprNode | None (ram, 0x724634, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x724600 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x724604 | 11 |
| expr_23 | ExprNode | None (ram, 0x724650, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x72460c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x724610 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | call | 0x72462c | 14 |
| expr_29 | ExprNode | None (ram, 0x325c20, 8), (register, 0x4000, 8), (const, 0x0, 8), (unique, 0x2... | — | — |
| stmt_30 | StmtNode | branch | 0x724630 | 15 |
| expr_31 | ExprNode | None (ram, 0x724654, 1) | — | — |
| stmt_32 | StmtNode | load | 0x724634 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x724634 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x724634 | 18 |
| expr_37 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x724634 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x724644 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x724644 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x72464c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_46 | StmtNode | return | 0x72464c | 23 |
| expr_47 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72464c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72464c | 25 |
| expr_51 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x72464c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x724650 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x724654 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x724658 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x724660 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (unique, 0x10000085, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x724660 | 31 |
| expr_63 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7245e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7245e4 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7245e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002d, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7245ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 4 | 0x7245ec | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7245f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7245f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7245f4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x7245f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3fc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fc, 4) | inferred |
| 9 | 0x7245fc | if ((register, 0x108, 1)) goto (ram, 0x724634, 1) |  | (ram, 0x724634, 1), (register, 0x108, 1) | inferred |
| 10 | 0x724600 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 11 | 0x724604 | if ((register, 0x108, 1)) goto (ram, 0x724650, 1) |  | (ram, 0x724650, 1), (register, 0x108, 1) | inferred |
| 12 | 0x72460c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 13 | 0x724610 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x72462c | (ram, 0x325c20, 8)((register, 0x4000, 8), (const, 0x0, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 1), (const, 0x1, 2), (const, 0xffffffff, 4)) |  | (ram, 0x325c20, 8), (register, 0x4000, 8), (const, 0x0, 8), (unique... | inferred |
| 15 | 0x724630 | branch((ram, 0x724654, 1)) |  | (ram, 0x724654, 1) | inferred |
| 16 | 0x724634 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 17 | 0x724634 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x724634 | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 19 | 0x724634 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 20 | 0x724644 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x724644 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 22 | 0x72464c | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x72464c | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 24 | 0x72464c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x72464c | (unique, 0x1000007d, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000007d, 8) | (register, 0x4000, 4) | inferred |
| 26 | 0x72464c | (register, 0x4000, 8) = cast((unique, 0x1000007d, 8)) | (register, 0x4000, 8) | (unique, 0x1000007d, 8) | inferred |
| 27 | 0x724650 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x724654 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 29 | 0x724658 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 30 | 0x724660 | return (unique, 0x10000085, 8) |  | (const, 0x0, 8), (unique, 0x10000085, 8) | inferred |
| 31 | 0x724660 | (unique, 0x10000085, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7245d4\n0x7245fc"]
    BB1["Block 1\n0x724634\n0x72464c"]
    BB2["Block 2\n0x724600\n0x724604"]
    BB3["Block 3\n0x724650\n0x724650"]
    BB4["Block 4\n0x724608\n0x724630"]
    BB5["Block 5\n0x724654\n0x724660"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7245d4 | 0x7245fc | 0 | 2 |
| 1 | 0x724634 | 0x72464c | 1 | 0 |
| 2 | 0x724600 | 0x724604 | 1 | 2 |
| 3 | 0x724650 | 0x724650 | 1 | 1 |
| 4 | 0x724608 | 0x724630 | 1 | 1 |
| 5 | 0x724654 | 0x724660 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7245d4\n0x7245ff"]
    BB1["Block 1\n0x724600\n0x724607"]
    BB2["Block 2\n0x724608\n0x724633"]
    BB3["Block 3\n0x724634\n0x72464f"]
    BB4["Block 4\n0x724650\n0x724653"]
    BB5["Block 5\n0x724654\n0x724663"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7245d4 | 0x7245ff | 11 |
| 1 | 0x724600 | 0x724607 | 2 |
| 2 | 0x724608 | 0x724633 | 11 |
| 3 | 0x724634 | 0x72464f | 7 |
| 4 | 0x724650 | 0x724653 | 1 |
| 5 | 0x724654 | 0x724663 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexExtinguishFireOnFoot * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325c20, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000085 |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleGunControl_callee["CTaskSimpleGunControl"]
    CreateNextSubTask -->|"call"| CTaskSimpleGunControl_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7245f4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x72460c` | No | Yes | operator_new |
| `CTaskSimpleGunControl` | `CTaskSimpleGunControl` | `0x325c20` | `0x72462c` | No | Yes | CTaskSimpleGunControl |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x72464c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881fd0` | — | — | INDIRECTION | No | Yes |
| `0x8f7ae0` | — | — | DATA | No | Yes |
| `0x938358` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexExtinguishFireOnFoot::CreateNextSubTask | CTaskComplexExtinguishFireOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexExtinguishFireOnFoot`

```mermaid
classDiagram
    class CTaskComplexExtinguishFireOnFoot {
        CTaskComplex super_CTaskComplex
        CVector m_vFirePos
        CTaskComplexExtinguishFireOnFoot()
        CTaskComplexExtinguishFireOnFoot()
        virtual ~CTaskComplexExtinguishFireOnFoot()
        virtual ~CTaskComplexExtinguishFireOnFoot()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9382f8`
