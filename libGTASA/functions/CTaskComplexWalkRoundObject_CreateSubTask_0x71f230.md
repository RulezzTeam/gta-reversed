# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexWalkRoundObject::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71f230` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexWalkRoundObject * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundObject` |
| **Class** | `CTaskComplexWalkRoundObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x71f230` .. `0x71f2cf` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2481
DWARF DIE: f59428
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexWalkRoundObject * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71f230
 * Qualified namespace: CTaskComplexWalkRoundObject
 * Class / struct (namespace): CTaskComplexWalkRoundObject
 * Signature: CTask * CreateSubTask(CTaskComplexWalkRoundObject * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFollowPointRoute @ 0x31e7b0 | CTaskComplexFollowPointRoute
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: CTaskComplexWalkRoundObject * | CTaskComplexWalkRoundObject
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:2481
   DWARF DIE: f59428
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexWalkRoundObject * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexWalkRoundObject::CreateSubTask
          (CTaskComplexWalkRoundObject *this,int iSubTaskType,CPed *pPed)

{
  CTaskComplexFollowPointRoute *this_00;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0xcb) {
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill
              ((CTaskSimpleStandStill *)this_00,500,false,false,8.0);
  }
  else {
                    /* Begin: inline CTask * CreateRouteTask(CTaskComplexWalkRoundObject * this,
                       CPed * pPed) */
    if ((iSubTaskType == 0x389) && (this->m_pPointRoute->m_iRouteSize != 0)) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CTask * task@[???] */
      this_00 = CTask::operator_new(0x50);
      CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute
                (this_00,this->m_iMoveState,this->m_pPointRoute,0,0.5,0.0,true,false,false);
    }
    else {
      this_00 = (CTaskComplexFollowPointRoute *)0x0;
    }
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71f23c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 1 | `0x71f244` | **CBRANCH** | `` | `(ram, 0x71f2a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x71f248` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x389, 4)` | Integer equality comparison (==) |
| 3 | `0x71f24c` | **CBRANCH** | `` | `(ram, 0x71f298, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71f250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x71f250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71f254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 7 | `0x71f254` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71f258` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x71f258` | **CBRANCH** | `` | `(ram, 0x71f298, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71f260` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 11 | `0x71f268` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x71f268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71f26c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x71f26c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71f290` | **CALL** | `` | `(ram, 0x31e7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 16 | `0x71f294` | **BRANCH** | `` | `(ram, 0x71f2c0, 1)` | Unconditional jump to target address |
| 17 | `0x71f298` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x71f29c` | **BRANCH** | `` | `(ram, 0x71f2c0, 1)` | Unconditional jump to target address |
| 19 | `0x71f2a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 20 | `0x71f2bc` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x1000004c, 8), (const, 0x1f4, 4), (cons...` | Direct function call |
| 21 | `0x71f2bc` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x71f2c0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x71f2c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 24 | `0x71f2cc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000054, 8)` | Return from current function |
| 25 | `0x71f2cc` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 311 | 314 | 3 |
| pPed | (register, 0x4010, 8) | ? | — | — | — | — |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 21 | 33 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 49 | 234 | 185 |
| this_00 | (register, 0x4000, 8) | ? | — | 97 | 315 | 218 |
| this_00 | (register, 0x4098, 8) | ? | — | 87 | 234 | 147 |
| this_00 | (register, 0x4098, 8) | ? | — | 93 | 234 | 141 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundObject * | 1 |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x71f2c0 | COPY@0x71f2c4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71f230 | — |
| block_1 | BlockNode | B1 | 0x71f2a0 | — |
| block_2 | BlockNode | B2 | 0x71f248 | — |
| block_3 | BlockNode | B3 | 0x71f250 | — |
| block_4 | BlockNode | B4 | 0x71f298 | — |
| block_5 | BlockNode | B5 | 0x71f25c | — |
| block_6 | BlockNode | B6 | 0x71f2c0 | — |
| stmt_0 | StmtNode | assignment | 0x71f23c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x71f244 | 1 |
| expr_3 | ExprNode | None (ram, 0x71f2a0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x71f248 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x389, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x71f24c | 3 |
| expr_7 | ExprNode | None (ram, 0x71f298, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x71f250 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71f250 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | load | 0x71f254 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71f254 | 7 |
| expr_15 | ExprNode | (unique, 0x10000034, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71f258 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x71f258 | 9 |
| expr_19 | ExprNode | None (ram, 0x71f298, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x71f260 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_22 | StmtNode | load | 0x71f268 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71f268 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | load | 0x71f26c | 13 |
| expr_27 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71f26c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | call | 0x71f290 | 15 |
| expr_31 | ExprNode | None (ram, 0x31e7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (regist... | — | — |
| stmt_32 | StmtNode | branch | 0x71f294 | 16 |
| expr_33 | ExprNode | None (ram, 0x71f2c0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x71f298 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x71f29c | 18 |
| expr_37 | ExprNode | None (ram, 0x71f2c0, 1) | — | — |
| stmt_38 | StmtNode | call | 0x71f2a4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | call | 0x71f2bc | 20 |
| expr_41 | ExprNode | None (ram, 0x322130, 8), (unique, 0x1000004c, 8), (const, 0x1f4, 4), (const, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x71f2bc | 21 |
| expr_43 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71f2c0 | 22 |
| expr_45 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_46 | StmtNode | assignment | 0x71f2c4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_48 | StmtNode | return | 0x71f2cc | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (unique, 0x10000054, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71f2cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71f23c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 1 | 0x71f244 | if ((register, 0x108, 1)) goto (ram, 0x71f2a0, 1) |  | (ram, 0x71f2a0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x71f248 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x389, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x389, 4) | inferred |
| 3 | 0x71f24c | if ((register, 0x108, 1)) goto (ram, 0x71f298, 1) |  | (ram, 0x71f298, 1), (register, 0x108, 1) | inferred |
| 4 | 0x71f250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x71f250 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 6 | 0x71f254 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 7 | 0x71f254 | (unique, 0x10000034, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x71f258 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x71f258 | if ((unique, 0x31500, 1)) goto (ram, 0x71f298, 1) |  | (ram, 0x71f298, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x71f260 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 11 | 0x71f268 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x71f268 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x71f26c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x71f26c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x71f290 | (ram, 0x31e7b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x3f000000, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31e7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 16 | 0x71f294 | branch((ram, 0x71f2c0, 1)) |  | (ram, 0x71f2c0, 1) | inferred |
| 17 | 0x71f298 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x71f29c | branch((ram, 0x71f2c0, 1)) |  | (ram, 0x71f2c0, 1) | inferred |
| 19 | 0x71f2a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 20 | 0x71f2bc | (ram, 0x322130, 8)((unique, 0x1000004c, 8), (const, 0x1f4, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x1000004c, 8), (const, 0x1f4, 4), (co... | inferred |
| 21 | 0x71f2bc | (unique, 0x1000004c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x71f2c0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x71f2c4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 24 | 0x71f2cc | return (unique, 0x10000054, 8) |  | (const, 0x0, 8), (unique, 0x10000054, 8) | inferred |
| 25 | 0x71f2cc | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x71f230\n0x71f244"]
    BB1["Block 1\n0x71f2a0\n0x71f2bc"]
    BB2["Block 2\n0x71f248\n0x71f24c"]
    BB3["Block 3\n0x71f250\n0x71f258"]
    BB4["Block 4\n0x71f298\n0x71f29c"]
    BB5["Block 5\n0x71f25c\n0x71f294"]
    BB6["Block 6\n0x71f2c0\n0x71f2cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71f230 | 0x71f244 | 0 | 2 |
| 1 | 0x71f2a0 | 0x71f2bc | 1 | 1 |
| 2 | 0x71f248 | 0x71f24c | 1 | 2 |
| 3 | 0x71f250 | 0x71f258 | 1 | 2 |
| 4 | 0x71f298 | 0x71f29c | 2 | 1 |
| 5 | 0x71f25c | 0x71f294 | 1 | 1 |
| 6 | 0x71f2c0 | 0x71f2cc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x71f230\n0x71f247"]
    BB1["Block 1\n0x71f248\n0x71f24f"]
    BB2["Block 2\n0x71f250\n0x71f25b"]
    BB3["Block 3\n0x71f25c\n0x71f297"]
    BB4["Block 4\n0x71f298\n0x71f29f"]
    BB5["Block 5\n0x71f2a0\n0x71f2bf"]
    BB6["Block 6\n0x71f2c0\n0x71f2cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71f230 | 0x71f247 | 6 |
| 1 | 0x71f248 | 0x71f24f | 2 |
| 2 | 0x71f250 | 0x71f25b | 3 |
| 3 | 0x71f25c | 0x71f297 | 15 |
| 4 | 0x71f298 | 0x71f29f | 2 |
| 5 | 0x71f2a0 | 0x71f2bf | 8 |
| 6 | 0x71f2c0 | 0x71f2cf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundObject * |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e7b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000054 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexFollowPointRoute_callee["CTaskComplexFollowPointRoute"]
    CreateSubTask -->|"call"| CTaskComplexFollowPointRoute_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x71f260` | No | Yes | operator_new |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x31e7b0` | `0x71f290` | No | Yes | CTaskComplexFollowPointRoute |
| `operator_new` | `CTask` | `0x32c460` | `0x71f2a4` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x71f2bc` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b70` | — | — | INDIRECTION | No | Yes |
| `0x8f6968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWalkRoundObject::CreateSubTask | CTaskComplexWalkRoundObject | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundObject`

```mermaid
classDiagram
    class CTaskComplexWalkRoundObject {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTargetPos
        CEntity * m_pObject
        CPointRoute * m_pPointRoute
        CTaskComplexWalkRoundObject()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundObject()
        virtual ~CTaskComplexWalkRoundObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937d58`
