# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexFleePoint::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x725368` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexFleePoint * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleePoint` |
| **Class** | `CTaskComplexFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x725368` .. `0x7254ab` |

## Function Metadata

**Comment:**

TaskFlee.cpp:222
DWARF DIE: f7982f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexFleePoint * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x725368
 * Qualified namespace: CTaskComplexFleePoint
 * Class / struct (namespace): CTaskComplexFleePoint
 * Signature: CTask * CreateSubTask(CTaskComplexFleePoint * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleTired @ 0x325010 | CTaskSimpleTired
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * TYPE: int | int
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CTaskSimpleTired * | CTaskSimpleTired
 * TYPE: CTaskComplexFleePoint * | CTaskComplexFleePoint
 */

/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskFlee.cpp:222
   DWARF DIE: f7982f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexFleePoint * this, int iSubTaskType)
    */

CTask * __thiscall
CTaskComplexFleePoint::CreateSubTask(CTaskComplexFleePoint *this,int iSubTaskType)

{
  CTaskSimpleRunAnim *this_00;
  CTaskSimpleTired *this_01;
  CTaskComplexSequence *this_02;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_02 = (CTaskComplexSequence *)0x0;
  if (iSubTaskType < 900) {
    if (iSubTaskType == 0xf4) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskComplexSequence * pTaskSeq@[???] */
      this_02 = CTask::operator_new(0x70);
      CTaskComplexSequence::CTaskComplexSequence(this_02);
      this_00 = CTask::operator_new(0x30);
      CTaskSimpleRunAnim::CTaskSimpleRunAnim(this_00,ANIM_STD_PED,ANIM_STD_LOOK,4.0,false);
      CTaskComplexSequence::AddTask(this_02,(CTask *)this_00);
      this_01 = CTask::operator_new(0x28);
      CTaskSimpleTired::CTaskSimpleTired(this_01,2000);
      CTaskComplexSequence::AddTask(this_02,(CTask *)this_01);
    }
    else if (iSubTaskType == 0x2ca) {
      this_02 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
      CTaskComplex::CTaskComplex(&this_02->super_CTaskComplex);
      this_02->m_iProgress = 0;
      *(undefined2 *)&(((CVector *)&this_02->field_0x1c)->super_RwV3d).x = 1;
      (this_02->super_CTaskComplex).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplex_00936b10;
    }
  }
  else if (iSubTaskType == 900) {
    this_02 = CTask::operator_new(0x38);
    CTaskSimpleGoToPoint::CTaskSimpleGoToPoint
              ((CTaskSimpleGoToPoint *)this_02,7,&this->m_vTargetPoint,0.5,false,false);
  }
  else if (iSubTaskType == 0x387) {
    this_02 = CTask::operator_new(0x38);
    CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
              ((CTaskComplexGoToPointAndStandStill *)this_02,7,&this->m_vTargetPoint,0.5,2.0,false,
               false);
  }
  return (CTask *)this_02;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72537c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x725380` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Signed integer less-than (<) |
| 2 | `0x725380` | **CBRANCH** | `` | `(ram, 0x7253c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x725384` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| 4 | `0x725388` | **CBRANCH** | `` | `(ram, 0x725410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x72538c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2ca, 4)` | Integer equality comparison (==) |
| 6 | `0x725390` | **CBRANCH** | `` | `(ram, 0x72549c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x725398` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 8 | `0x7253a0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000010c, 8)` | Direct function call |
| 9 | `0x7253a0` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x7253b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x7253b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7253b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x1, 2)` | Store value to memory address |
| 13 | `0x7253b4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7253b4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7253b4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7253b4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 17 | `0x7253b4` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 18 | `0x7253bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x10000124, 8)` | Store value to memory address |
| 19 | `0x7253bc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0x936b10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7253bc` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7253bc` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7253bc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7253bc` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 24 | `0x7253c0` | **BRANCH** | `` | `(ram, 0x72549c, 1)` | Unconditional jump to target address |
| 25 | `0x7253c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 26 | `0x7253c8` | **CBRANCH** | `` | `(ram, 0x725470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7253cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 28 | `0x7253d0` | **CBRANCH** | `` | `(ram, 0x72549c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7253d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 30 | `0x7253ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x725408` | **CALL** | `` | `(ram, 0x319aa0, 8), (unique, 0x100000f4, 8), (const, 0x7, 4), (unique...` | Direct function call |
| 32 | `0x725408` | **CAST** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x72540c` | **BRANCH** | `` | `(ram, 0x72549c, 1)` | Unconditional jump to target address |
| 34 | `0x725414` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 35 | `0x72541c` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x725424` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 37 | `0x72543c` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 38 | `0x725448` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100000fc, 8)` | Direct function call |
| 39 | `0x725448` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x725450` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 41 | `0x72545c` | **CALL** | `` | `(ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x7d0, 4)` | Direct function call |
| 42 | `0x725468` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000104, 8)` | Direct function call |
| 43 | `0x725468` | **CAST** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x72546c` | **BRANCH** | `` | `(ram, 0x72549c, 1)` | Unconditional jump to target address |
| 45 | `0x725474` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 46 | `0x725480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x725498` | **CALL** | `` | `(ram, 0x324dc0, 8), (unique, 0x100000ec, 8), (const, 0x7, 4), (unique...` | Direct function call |
| 48 | `0x725498` | **CAST** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x72549c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7254a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 51 | `0x7254a8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000012c, 8)` | Return from current function |
| 52 | `0x7254a8` | **CAST** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 33 | 158 | 125 |
| this_00 | (register, 0x4000, 8) | ? | — | 112 | 796 | 684 |
| this_02 | (register, 0x4000, 8) | ? | — | 60 | 798 | 738 |
| this_02 | (register, 0x4000, 8) | ? | — | 104 | 551 | 447 |
| this_02 | (register, 0x4000, 8) | ? | — | 169 | 795 | 626 |
| this_02 | (register, 0x4000, 8) | ? | — | 210 | 794 | 584 |
| this_02 | (register, 0x4098, 8) | ? | — | 90 | 551 | 461 |
| this_02 | (register, 0x4098, 8) | ? | — | 30 | 551 | 521 |
| this_01 | (register, 0x4000, 8) | ? | — | 132 | 797 | 665 |
| this | (register, 0x4000, 8) | ? | — | 789 | 790 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| this | CTaskComplexFleePoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_02 | (register, 0x4098, 8) | 0x72549c | COPY@0x7254a0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 35

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x725368 | — |
| block_1 | BlockNode | B1 | 0x7253c4 | — |
| block_2 | BlockNode | B2 | 0x725470 | — |
| block_3 | BlockNode | B3 | 0x7253cc | — |
| block_4 | BlockNode | B4 | 0x7253d4 | — |
| block_5 | BlockNode | B5 | 0x725384 | — |
| block_6 | BlockNode | B6 | 0x725410 | — |
| block_7 | BlockNode | B7 | 0x72538c | — |
| block_8 | BlockNode | B8 | 0x725394 | — |
| block_9 | BlockNode | B9 | 0x72549c | — |
| stmt_0 | StmtNode | assignment | 0x72537c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x725380 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x725380 | 2 |
| expr_5 | ExprNode | None (ram, 0x7253c4, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x725384 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xf4, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x725388 | 4 |
| expr_9 | ExprNode | None (ram, 0x725410, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x72538c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2ca, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x725390 | 6 |
| expr_13 | ExprNode | None (ram, 0x72549c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x725398 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7253a0 | 8 |
| expr_17 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000010c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7253a0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x7253b0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7253b0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7253b4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x1, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7253b4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7253b4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7253b4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7253b4 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000114, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7253b4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7253bc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x10000124, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7253bc | 19 |
| expr_39 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0x936b10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7253bc | 20 |
| expr_41 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7253bc | 21 |
| expr_43 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7253bc | 22 |
| expr_45 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7253bc | 23 |
| expr_47 | ExprNode | (unique, 0x10000124, 8) (unique, 0x10000094, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7253c0 | 24 |
| expr_49 | ExprNode | None (ram, 0x72549c, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7253c4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7253c8 | 26 |
| expr_53 | ExprNode | None (ram, 0x725470, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7253cc | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x387, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7253d0 | 28 |
| expr_57 | ExprNode | None (ram, 0x72549c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | call | 0x7253d8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7253ec | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_62 | StmtNode | call | 0x725408 | 31 |
| expr_63 | ExprNode | None (ram, 0x319aa0, 8), (unique, 0x100000f4, 8), (const, 0x7, 4), (unique, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x725408 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x72540c | 33 |
| expr_67 | ExprNode | None (ram, 0x72549c, 1) | — | — |
| stmt_68 | StmtNode | call | 0x725414 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_70 | StmtNode | call | 0x72541c | 35 |
| expr_71 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | call | 0x725424 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | call | 0x72543c | 37 |
| expr_75 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xa5... | — | — |
| stmt_76 | StmtNode | call | 0x725448 | 38 |
| expr_77 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x725448 | 39 |
| expr_79 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | call | 0x725450 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | call | 0x72545c | 41 |
| expr_83 | ExprNode | None (ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x7d0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x725468 | 42 |
| expr_85 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000104, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x725468 | 43 |
| expr_87 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x72546c | 44 |
| expr_89 | ExprNode | None (ram, 0x72549c, 1) | — | — |
| stmt_90 | StmtNode | call | 0x725474 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x725480 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_94 | StmtNode | call | 0x725498 | 47 |
| expr_95 | ExprNode | None (ram, 0x324dc0, 8), (unique, 0x100000ec, 8), (const, 0x7, 4), (unique, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x725498 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72549c | 49 |
| expr_99 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_100 | StmtNode | assignment | 0x7254a0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_102 | StmtNode | return | 0x7254a8 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (unique, 0x1000012c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7254a8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72537c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x725380 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x384, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 2 | 0x725380 | if ((unique, 0x2800, 1)) goto (ram, 0x7253c4, 1) |  | (ram, 0x7253c4, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x725384 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xf4, 4) | inferred |
| 4 | 0x725388 | if ((register, 0x108, 1)) goto (ram, 0x725410, 1) |  | (ram, 0x725410, 1), (register, 0x108, 1) | inferred |
| 5 | 0x72538c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2ca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2ca, 4) | inferred |
| 6 | 0x725390 | if ((register, 0x108, 1)) goto (ram, 0x72549c, 1) |  | (ram, 0x72549c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x725398 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 8 | 0x7253a0 | (ram, 0x329ba0, 8)((unique, 0x1000010c, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000010c, 8) | inferred |
| 9 | 0x7253a0 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x7253b0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x7253b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x7253b4 | *((unique, 0x1000011c, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x1, 2) | exact |
| 13 | 0x7253b4 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x7253b4 | (unique, 0x100000b4, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7253b4 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7253b4 | (unique, 0xbe00, 8) = cast((unique, 0x10000114, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000114, 8) | inferred |
| 17 | 0x7253b4 | (unique, 0x1000011c, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000d4, 8) | inferred |
| 18 | 0x7253bc | *((unique, 0x100000e4, 8)) = (unique, 0x10000124, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x10000124, 8) | exact |
| 19 | 0x7253bc | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0x936b10, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0x936b10, 8) | inferred |
| 20 | 0x7253bc | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7253bc | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7253bc | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7253bc | (unique, 0x10000124, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x10000124, 8) | (unique, 0x10000094, 8) | inferred |
| 24 | 0x7253c0 | branch((ram, 0x72549c, 1)) |  | (ram, 0x72549c, 1) | inferred |
| 25 | 0x7253c4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 26 | 0x7253c8 | if ((register, 0x108, 1)) goto (ram, 0x725470, 1) |  | (ram, 0x725470, 1), (register, 0x108, 1) | inferred |
| 27 | 0x7253cc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x387, 4) | inferred |
| 28 | 0x7253d0 | if ((register, 0x108, 1)) goto (ram, 0x72549c, 1) |  | (ram, 0x72549c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x7253d8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 30 | 0x7253ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 31 | 0x725408 | (ram, 0x319aa0, 8)((unique, 0x100000f4, 8), (const, 0x7, 4), (unique, 0x23700, 8), (const, 0x3f000000, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (unique, 0x100000f4, 8), (const, 0x7, 4), (uniq... | inferred |
| 32 | 0x725408 | (unique, 0x100000f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x72540c | branch((ram, 0x72549c, 1)) |  | (ram, 0x72549c, 1) | inferred |
| 34 | 0x725414 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 35 | 0x72541c | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x725424 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 37 | 0x72543c | (ram, 0x32ee80, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xa5, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 38 | 0x725448 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x100000fc, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100000fc, 8) | inferred |
| 39 | 0x725448 | (unique, 0x100000fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x725450 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 41 | 0x72545c | (ram, 0x325010, 8)((register, 0x4000, 8), (const, 0x7d0, 4)) |  | (ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x7d0, 4) | inferred |
| 42 | 0x725468 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000104, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000104, 8) | inferred |
| 43 | 0x725468 | (unique, 0x10000104, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x72546c | branch((ram, 0x72549c, 1)) |  | (ram, 0x72549c, 1) | inferred |
| 45 | 0x725474 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 46 | 0x725480 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 47 | 0x725498 | (ram, 0x324dc0, 8)((unique, 0x100000ec, 8), (const, 0x7, 4), (unique, 0x23700, 8), (const, 0x3f000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (unique, 0x100000ec, 8), (const, 0x7, 4), (uniq... | inferred |
| 48 | 0x725498 | (unique, 0x100000ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x72549c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 50 | 0x7254a0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 51 | 0x7254a8 | return (unique, 0x1000012c, 8) |  | (const, 0x0, 8), (unique, 0x1000012c, 8) | inferred |
| 52 | 0x7254a8 | (unique, 0x1000012c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x725368\n0x725380"]
    BB1["Block 1\n0x7253c4\n0x7253c8"]
    BB2["Block 2\n0x725470\n0x725498"]
    BB3["Block 3\n0x7253cc\n0x7253d0"]
    BB4["Block 4\n0x7253d4\n0x72540c"]
    BB5["Block 5\n0x725384\n0x725388"]
    BB6["Block 6\n0x725410\n0x72546c"]
    BB7["Block 7\n0x72538c\n0x725390"]
    BB8["Block 8\n0x725394\n0x7253c0"]
    BB9["Block 9\n0x72549c\n0x7254a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x725368 | 0x725380 | 0 | 2 |
| 1 | 0x7253c4 | 0x7253c8 | 1 | 2 |
| 2 | 0x725470 | 0x725498 | 1 | 1 |
| 3 | 0x7253cc | 0x7253d0 | 1 | 2 |
| 4 | 0x7253d4 | 0x72540c | 1 | 1 |
| 5 | 0x725384 | 0x725388 | 1 | 2 |
| 6 | 0x725410 | 0x72546c | 1 | 1 |
| 7 | 0x72538c | 0x725390 | 1 | 2 |
| 8 | 0x725394 | 0x7253c0 | 1 | 1 |
| 9 | 0x72549c | 0x7254a8 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x725368\n0x725383"]
    BB1["Block 1\n0x725384\n0x72538b"]
    BB2["Block 2\n0x72538c\n0x725393"]
    BB3["Block 3\n0x725394\n0x7253c3"]
    BB4["Block 4\n0x7253c4\n0x7253cb"]
    BB5["Block 5\n0x7253cc\n0x7253d3"]
    BB6["Block 6\n0x7253d4\n0x72540f"]
    BB7["Block 7\n0x725410\n0x72546f"]
    BB8["Block 8\n0x725470\n0x72549b"]
    BB9["Block 9\n0x72549c\n0x7254ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x725368 | 0x725383 | 7 |
| 1 | 0x725384 | 0x72538b | 2 |
| 2 | 0x72538c | 0x725393 | 2 |
| 3 | 0x725394 | 0x7253c3 | 12 |
| 4 | 0x7253c4 | 0x7253cb | 2 |
| 5 | 0x7253cc | 0x7253d3 | 2 |
| 6 | 0x7253d4 | 0x72540f | 15 |
| 7 | 0x725410 | 0x72546f | 24 |
| 8 | 0x725470 | 0x72549b | 11 |
| 9 | 0x72549c | 0x7254ab | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexFleePoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325010, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324dc0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000012c |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    CreateSubTask -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunAnim_callee
    AddTask_callee["AddTask"]
    CreateSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleTired_callee["CTaskSimpleTired"]
    CreateSubTask -->|"call"| CTaskSimpleTired_callee
    AddTask_callee["AddTask"]
    CreateSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CreateSubTask -->|"call"| CTaskSimpleGoToPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexFleePoint` | `0x7255cc` |
| `CreateFirstSubTask` | `CTaskComplexFleePoint` | `0x725224` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x725398` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7253a0` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x7253d8` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x725408` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x725414` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x72541c` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x725424` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x72543c` | No | Yes | CTaskSimpleRunAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x725448` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x725450` | No | Yes | operator_new |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x325010` | `0x72545c` | No | Yes | CTaskSimpleTired |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x725468` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x725474` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x725498` | No | Yes | CTaskSimpleGoToPoint |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882110` | — | — | INDIRECTION | No | Yes |
| `0x8f7fa0` | — | — | DATA | No | Yes |
| `0x725348` | CTaskComplexFleePoint::CreateFirstSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7258b8` | CTaskComplexFleePoint::CreateNextSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFleePoint::CreateSubTask | CTaskComplexFleePoint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleePoint`

```mermaid
classDiagram
    class CTaskComplexFleePoint {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFleePoint()
        CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9384a0`
