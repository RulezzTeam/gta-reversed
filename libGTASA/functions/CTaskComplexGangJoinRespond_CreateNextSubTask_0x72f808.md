# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexGangJoinRespond::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f808` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexGangJoinRespond * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGangJoinRespond` |
| **Class** | `CTaskComplexGangJoinRespond` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x72f808` .. `0x72f8bf` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4459
DWARF DIE: f9f37d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGangJoinRespond * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72f808
 * Qualified namespace: CTaskComplexGangJoinRespond
 * Class / struct (namespace): CTaskComplexGangJoinRespond
 * Signature: CTask * CreateNextSubTask(CTaskComplexGangJoinRespond * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * TYPE: AnimationId | AnimationId
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexGangJoinRespond * | CTaskComplexGangJoinRespond
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskGangs.cpp:4459
   DWARF DIE: f9f37d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGangJoinRespond * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGangJoinRespond::CreateNextSubTask(CTaskComplexGangJoinRespond *this,CPed *pPed)

{
  bool8 bVar1;
  int iVar2;
  CTaskSimpleRunAnim *this_00;
  CTaskSimpleStandStill *this_01;
  AnimationId animID;
  
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar2 != 400) {
    if (this->m_animsReferenced != '\0') {
      bVar1 = this->m_response;
      this_00 = CTask::operator_new(0x30);
      if (bVar1 == '\x01') {
        animID = ANIM_GANG_JOIN_YES;
      }
      else {
        animID = ANIM_GANG_JOIN_NO;
      }
      CTaskSimpleRunAnim::CTaskSimpleRunAnim(this_00,ANIM_GANG_PED,animID,4.0,false);
      return (CTask *)this_00;
    }
    iVar2 = this->m_attempts;
    this->m_attempts = iVar2 + 1;
    if (iVar2 < 10) {
      this_01 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,0xfa,false,false,8.0);
      return (CTask *)this_01;
    }
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72f818` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72f818` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72f818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72f81c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 4 | `0x72f81c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72f820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x72f820` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x72f824` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x72f828` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x190, 4)` | Integer inequality comparison (!=) |
| 9 | `0x72f82c` | **CBRANCH** | `` | `(ram, 0x72f838, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72f838` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x72f838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72f83c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x72f83c` | **CBRANCH** | `` | `(ram, 0x72f868, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x72f840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x72f840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72f848` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 17 | `0x72f84c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 18 | `0x72f85c` | **CBRANCH** | `` | `(ram, 0x72f8a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x72f860` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x132, 4)` | Direct copy/assignment of a value |
| 20 | `0x72f864` | **BRANCH** | `` | `(ram, 0x72f8a4, 1)` | Unconditional jump to target address |
| 21 | `0x72f868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x72f868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72f86c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x72f874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 25 | `0x72f874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72f878` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 27 | `0x72f878` | **CBRANCH** | `` | `(ram, 0x72f830, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 28 | `0x72f880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 29 | `0x72f898` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xfa, 4), (const, ...` | Direct function call |
| 30 | `0x72f8a0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x133, 4)` | Direct copy/assignment of a value |
| 31 | `0x72f8a4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x72f8ac` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x34, 4), (registe...` | Direct function call |
| 33 | `0x72f8b4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x72f8b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x72f8b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x72f8bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x72f8bc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000008b, 8)` | Return from current function |
| 38 | `0x72f8bc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000083, 8)` | Return from current function |
| 39 | `0x72f8bc` | **CAST** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x72f8bc` | **CAST** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| animID | (register, 0x4010, 4) | ? | — | 90 | 340 | 250 |
| animID | (register, 0x4010, 4) | ? | — | 338 | 340 | 2 |
| animID | (register, 0x4010, 4) | ? | — | 339 | 340 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 367 | 373 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 64 | 365 | 301 |
| this_01 | (register, 0x4000, 8) | ? | — | 120 | 362 | 242 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 58 | 70 | 12 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 93 | 116 | 23 |
| iVar2 | (register, 0x4000, 4) | ? | — | 25 | 31 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGangJoinRespond * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGangJoinRespond * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleStandStill * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animID | (register, 0x4010, 4) | 0x72f8a4 | CALL@0x72f8ac |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72f808 | — |
| block_1 | BlockNode | B1 | 0x72f838 | — |
| block_2 | BlockNode | B2 | 0x72f840 | — |
| block_3 | BlockNode | B3 | 0x72f8a0 | — |
| block_4 | BlockNode | B4 | 0x72f860 | — |
| block_5 | BlockNode | B5 | 0x72f8a4 | — |
| block_6 | BlockNode | B6 | 0x72f868 | — |
| block_7 | BlockNode | B7 | 0x72f87c | — |
| block_8 | BlockNode | B8 | 0x72f830 | — |
| stmt_0 | StmtNode | load | 0x72f818 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72f818 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72f818 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x72f81c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72f81c | 4 |
| expr_9 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x72f820 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72f820 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x72f824 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72f828 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x190, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x72f82c | 9 |
| expr_19 | ExprNode | None (ram, 0x72f838, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x72f838 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72f838 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72f83c | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x72f83c | 13 |
| expr_27 | ExprNode | None (ram, 0x72f868, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x72f840 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72f840 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | call | 0x72f848 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72f84c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x72f85c | 18 |
| expr_37 | ExprNode | None (ram, 0x72f8a0, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x72f860 | 19 |
| expr_39 | ExprNode | (register, 0x4010, 4) (const, 0x132, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x72f864 | 20 |
| expr_41 | ExprNode | None (ram, 0x72f8a4, 1) | — | — |
| stmt_42 | StmtNode | load | 0x72f868 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72f868 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72f86c | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | store | 0x72f874 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x72f874 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72f878 | 26 |
| expr_53 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x72f878 | 27 |
| expr_55 | ExprNode | None (ram, 0x72f830, 1), (unique, 0x2800, 1) | — | — |
| stmt_56 | StmtNode | call | 0x72f880 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | call | 0x72f898 | 29 |
| expr_59 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xfa, 4), (const, 0x0... | — | — |
| stmt_60 | StmtNode | assignment | 0x72f8a0 | 30 |
| expr_61 | ExprNode | (register, 0x4010, 4) (const, 0x133, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x72f8a4 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_64 | StmtNode | call | 0x72f8ac | 32 |
| expr_65 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x34, 4), (register, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x72f8b4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72f8b4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72f8b4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x72f8bc | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x72f8bc | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_76 | StmtNode | return | 0x72f8bc | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (unique, 0x10000083, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72f8bc | 39 |
| expr_79 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72f8bc | 40 |
| expr_81 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72f818 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72f818 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x72f818 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8), (const, 0x10, 8) | inferred |
| 3 | 0x72f81c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 4 | 0x72f81c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72f820 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x72f820 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x72f824 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x72f828 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x190, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x190, 4) | inferred |
| 9 | 0x72f82c | if ((register, 0x108, 1)) goto (ram, 0x72f838, 1) |  | (ram, 0x72f838, 1), (register, 0x108, 1) | inferred |
| 10 | 0x72f838 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x72f838 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 12 | 0x72f83c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x72f83c | if ((unique, 0x31500, 1)) goto (ram, 0x72f868, 1) |  | (ram, 0x72f868, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x72f840 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x72f840 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x72f848 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 17 | 0x72f84c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 18 | 0x72f85c | if ((register, 0x108, 1)) goto (ram, 0x72f8a0, 1) |  | (ram, 0x72f8a0, 1), (register, 0x108, 1) | inferred |
| 19 | 0x72f860 | (register, 0x4010, 4) = copy((const, 0x132, 4)) | (register, 0x4010, 4) | (const, 0x132, 4) | inferred |
| 20 | 0x72f864 | branch((ram, 0x72f8a4, 1)) |  | (ram, 0x72f8a4, 1) | inferred |
| 21 | 0x72f868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x72f868 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 23 | 0x72f86c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 24 | 0x72f874 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 25 | 0x72f874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 26 | 0x72f878 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 27 | 0x72f878 | if ((unique, 0x2800, 1)) goto (ram, 0x72f830, 1) |  | (ram, 0x72f830, 1), (unique, 0x2800, 1) | inferred |
| 28 | 0x72f880 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 29 | 0x72f898 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0xfa, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xfa, 4), (const... | inferred |
| 30 | 0x72f8a0 | (register, 0x4010, 4) = copy((const, 0x133, 4)) | (register, 0x4010, 4) | (const, 0x133, 4) | inferred |
| 31 | 0x72f8a4 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 32 | 0x72f8ac | (ram, 0x32ee80, 8)((register, 0x4000, 8), (const, 0x34, 4), (register, 0x4010, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x34, 4), (regis... | inferred |
| 33 | 0x72f8b4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x72f8b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x72f8b4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x72f8bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x72f8bc | return (unique, 0x1000008b, 8) |  | (const, 0x0, 8), (unique, 0x1000008b, 8) | inferred |
| 38 | 0x72f8bc | return (unique, 0x10000083, 8) |  | (const, 0x0, 8), (unique, 0x10000083, 8) | inferred |
| 39 | 0x72f8bc | (unique, 0x10000083, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x72f8bc | (unique, 0x1000008b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x72f808\n0x72f82c"]
    BB1["Block 1\n0x72f838\n0x72f83c"]
    BB2["Block 2\n0x72f840\n0x72f85c"]
    BB3["Block 3\n0x72f8a0\n0x72f8a0"]
    BB4["Block 4\n0x72f860\n0x72f864"]
    BB5["Block 5\n0x72f8a4\n0x72f8bc"]
    BB6["Block 6\n0x72f868\n0x72f878"]
    BB7["Block 7\n0x72f87c\n0x72f8bc"]
    BB8["Block 8\n0x72f830\n0x72f8bc"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f808 | 0x72f82c | 0 | 2 |
| 1 | 0x72f838 | 0x72f83c | 1 | 2 |
| 2 | 0x72f840 | 0x72f85c | 1 | 2 |
| 3 | 0x72f8a0 | 0x72f8a0 | 1 | 1 |
| 4 | 0x72f860 | 0x72f864 | 1 | 1 |
| 5 | 0x72f8a4 | 0x72f8bc | 2 | 0 |
| 6 | 0x72f868 | 0x72f878 | 1 | 2 |
| 7 | 0x72f87c | 0x72f8bc | 1 | 0 |
| 8 | 0x72f830 | 0x72f8bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x72f808\n0x72f82f"]
    BB1["Block 1\n0x72f830\n0x72f837"]
    BB2["Block 2\n0x72f838\n0x72f83f"]
    BB3["Block 3\n0x72f840\n0x72f85f"]
    BB4["Block 4\n0x72f860\n0x72f867"]
    BB5["Block 5\n0x72f868\n0x72f87b"]
    BB6["Block 6\n0x72f87c\n0x72f89f"]
    BB7["Block 7\n0x72f8a0\n0x72f8a3"]
    BB8["Block 8\n0x72f8a4\n0x72f8af"]
    BB9["Block 9\n0x72f8b0\n0x72f8bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB9
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72f808 | 0x72f82f | 10 |
| 1 | 0x72f830 | 0x72f837 | 2 |
| 2 | 0x72f838 | 0x72f83f | 2 |
| 3 | 0x72f840 | 0x72f85f | 8 |
| 4 | 0x72f860 | 0x72f867 | 2 |
| 5 | 0x72f868 | 0x72f87b | 5 |
| 6 | 0x72f87c | 0x72f89f | 9 |
| 7 | 0x72f8a0 | 0x72f8a3 | 1 |
| 8 | 0x72f8a4 | 0x72f8af | 3 |
| 9 | 0x72f8b0 | 0x72f8bf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGangJoinRespond * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x1000008b |
| return | ['(const, 0x0, 8)', '(unique, 0x10000083 |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateNextSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72f824` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x72f848` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x72f880` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x72f898` | No | Yes | CTaskSimpleStandStill |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x72f8ac` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882660` | — | — | INDIRECTION | No | Yes |
| `0x8f96a0` | — | — | DATA | No | Yes |
| `0x938d48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGangJoinRespond::CreateNextSubTask | CTaskComplexGangJoinRespond | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGangJoinRespond`

```mermaid
classDiagram
    class CTaskComplexGangJoinRespond {
        CTaskComplex super_CTaskComplex
        bool8 m_response
        bool8 m_animsReferenced
        int32 m_attempts
        CTaskComplexGangJoinRespond()
        CTaskComplexGangJoinRespond()
        virtual ~CTaskComplexGangJoinRespond()
        virtual ~CTaskComplexGangJoinRespond()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938ce8`
