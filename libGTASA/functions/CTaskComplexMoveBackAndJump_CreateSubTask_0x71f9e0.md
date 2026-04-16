# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexMoveBackAndJump::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71f9e0` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexMoveBackAndJump * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexMoveBackAndJump` |
| **Class** | `CTaskComplexMoveBackAndJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x71f9e0` .. `0x71fa67` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2544
DWARF DIE: f59af6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexMoveBackAndJump * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71f9e0
 * Qualified namespace: CTaskComplexMoveBackAndJump
 * Class / struct (namespace): CTaskComplexMoveBackAndJump
 * Signature: CTask * CreateSubTask(CTaskComplexMoveBackAndJump * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexJump @ 0x326860 | CTaskComplexJump
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTaskComplexMoveBackAndJump * | CTaskComplexMoveBackAndJump
 * TYPE: int | int
 */

/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskCollisionResponse.cpp:2544
   DWARF DIE: f59af6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexMoveBackAndJump * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexMoveBackAndJump::CreateSubTask(CTaskComplexMoveBackAndJump *this,int iSubTaskType)

{
  CTaskSimpleRunAnim *this_00;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0x19b) {
    this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleHitWall(CTaskSimpleHitWall * this) */
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (this_00,ANIM_STD_PED,ANIM_STD_HIT_WALL,4.0,0x19b,"HitWall",false);
    (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleAnim_00931690;
  }
  else if (iSubTaskType == 0xd3) {
    this_00 = CTask::operator_new(0x20);
    CTaskComplexJump::CTaskComplexJump((CTaskComplexJump *)this_00,0);
  }
  else {
    this_00 = (CTaskSimpleRunAnim *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71f9ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x19b, 4)` | Integer equality comparison (==) |
| 1 | `0x71f9f0` | **CBRANCH** | `` | `(ram, 0x71fa14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x71f9f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd3, 4)` | Integer equality comparison (==) |
| 3 | `0x71f9f8` | **CBRANCH** | `` | `(ram, 0x71fa54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71fa00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 5 | `0x71fa0c` | **CALL** | `` | `(ram, 0x326860, 8), (unique, 0x10000064, 8), (const, 0x0, 4)` | Direct function call |
| 6 | `0x71fa0c` | **CAST** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x71fa10` | **BRANCH** | `` | `(ram, 0x71fa58, 1)` | Unconditional jump to target address |
| 8 | `0x71fa18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 9 | `0x71fa3c` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 10 | `0x71fa3c` | **COPY** | `(unique, 0x1000002c, 8)` | `(const, 0x85cacc, 8)` | Direct copy/assignment of a value |
| 11 | `0x71fa4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x1000005c, 8)` | Store value to memory address |
| 12 | `0x71fa4c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x931690, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71fa4c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71fa4c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71fa4c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71fa4c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x71fa4c` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 18 | `0x71fa50` | **BRANCH** | `` | `(ram, 0x71fa58, 1)` | Unconditional jump to target address |
| 19 | `0x71fa54` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x71fa58` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x71fa5c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 22 | `0x71fa64` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000006c, 8)` | Return from current function |
| 23 | `0x71fa64` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 41 | 265 | 224 |
| this_00 | (register, 0x4000, 8) | ? | — | 65 | 260 | 195 |
| this_00 | (register, 0x4098, 8) | ? | — | 54 | 210 | 156 |
| this_00 | (register, 0x4098, 8) | ? | — | 60 | 210 | 150 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 21 | 32 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexMoveBackAndJump * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x71fa58 | COPY@0x71fa5c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71f9e0 | — |
| block_1 | BlockNode | B1 | 0x71fa14 | — |
| block_2 | BlockNode | B2 | 0x71f9f4 | — |
| block_3 | BlockNode | B3 | 0x71fa54 | — |
| block_4 | BlockNode | B4 | 0x71f9fc | — |
| block_5 | BlockNode | B5 | 0x71fa58 | — |
| stmt_0 | StmtNode | assignment | 0x71f9ec | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x19b, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x71f9f0 | 1 |
| expr_3 | ExprNode | None (ram, 0x71fa14, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x71f9f4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd3, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x71f9f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x71fa54, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x71fa00 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x71fa0c | 5 |
| expr_11 | ExprNode | None (ram, 0x326860, 8), (unique, 0x10000064, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x71fa0c | 6 |
| expr_13 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x71fa10 | 7 |
| expr_15 | ExprNode | None (ram, 0x71fa58, 1) | — | — |
| stmt_16 | StmtNode | call | 0x71fa18 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | call | 0x71fa3c | 9 |
| expr_19 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x26... | — | — |
| stmt_20 | StmtNode | assignment | 0x71fa3c | 10 |
| expr_21 | ExprNode | (unique, 0x1000002c, 8) (const, 0x85cacc, 8) | — | — |
| stmt_22 | StmtNode | store | 0x71fa4c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71fa4c | 12 |
| expr_25 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x931690, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71fa4c | 13 |
| expr_27 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71fa4c | 14 |
| expr_29 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71fa4c | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71fa4c | 16 |
| expr_33 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71fa4c | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000034, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x71fa50 | 18 |
| expr_37 | ExprNode | None (ram, 0x71fa58, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x71fa54 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71fa58 | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x71fa5c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | return | 0x71fa64 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71fa64 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71f9ec | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x19b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x19b, 4) | inferred |
| 1 | 0x71f9f0 | if ((register, 0x108, 1)) goto (ram, 0x71fa14, 1) |  | (ram, 0x71fa14, 1), (register, 0x108, 1) | inferred |
| 2 | 0x71f9f4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd3, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd3, 4) | inferred |
| 3 | 0x71f9f8 | if ((register, 0x108, 1)) goto (ram, 0x71fa54, 1) |  | (ram, 0x71fa54, 1), (register, 0x108, 1) | inferred |
| 4 | 0x71fa00 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 5 | 0x71fa0c | (ram, 0x326860, 8)((unique, 0x10000064, 8), (const, 0x0, 4)) |  | (ram, 0x326860, 8), (unique, 0x10000064, 8), (const, 0x0, 4) | inferred |
| 6 | 0x71fa0c | (unique, 0x10000064, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x71fa10 | branch((ram, 0x71fa58, 1)) |  | (ram, 0x71fa58, 1) | inferred |
| 8 | 0x71fa18 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 9 | 0x71fa3c | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x26, 4), (const, 0x40800000, 4), (const, 0x19b, 4), (unique, 0x1000002c, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 10 | 0x71fa3c | (unique, 0x1000002c, 8) = copy((const, 0x85cacc, 8)) | (unique, 0x1000002c, 8) | (const, 0x85cacc, 8) | inferred |
| 11 | 0x71fa4c | *((unique, 0x10000054, 8)) = (unique, 0x1000005c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | exact |
| 12 | 0x71fa4c | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x931690, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x931690, 8) | inferred |
| 13 | 0x71fa4c | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71fa4c | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71fa4c | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 16 | 0x71fa4c | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x71fa4c | (unique, 0x1000005c, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000034, 8) | inferred |
| 18 | 0x71fa50 | branch((ram, 0x71fa58, 1)) |  | (ram, 0x71fa58, 1) | inferred |
| 19 | 0x71fa54 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x71fa58 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x71fa5c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 22 | 0x71fa64 | return (unique, 0x1000006c, 8) |  | (const, 0x0, 8), (unique, 0x1000006c, 8) | inferred |
| 23 | 0x71fa64 | (unique, 0x1000006c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x71f9e0\n0x71f9f0"]
    BB1["Block 1\n0x71fa14\n0x71fa50"]
    BB2["Block 2\n0x71f9f4\n0x71f9f8"]
    BB3["Block 3\n0x71fa54\n0x71fa54"]
    BB4["Block 4\n0x71f9fc\n0x71fa10"]
    BB5["Block 5\n0x71fa58\n0x71fa64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71f9e0 | 0x71f9f0 | 0 | 2 |
| 1 | 0x71fa14 | 0x71fa50 | 1 | 1 |
| 2 | 0x71f9f4 | 0x71f9f8 | 1 | 2 |
| 3 | 0x71fa54 | 0x71fa54 | 1 | 1 |
| 4 | 0x71f9fc | 0x71fa10 | 1 | 1 |
| 5 | 0x71fa58 | 0x71fa64 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x71f9e0\n0x71f9f3"]
    BB1["Block 1\n0x71f9f4\n0x71f9fb"]
    BB2["Block 2\n0x71f9fc\n0x71fa13"]
    BB3["Block 3\n0x71fa14\n0x71fa53"]
    BB4["Block 4\n0x71fa54\n0x71fa57"]
    BB5["Block 5\n0x71fa58\n0x71fa67"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71f9e0 | 0x71f9f3 | 5 |
| 1 | 0x71f9f4 | 0x71f9fb | 2 |
| 2 | 0x71f9fc | 0x71fa13 | 6 |
| 3 | 0x71fa14 | 0x71fa53 | 16 |
| 4 | 0x71fa54 | 0x71fa57 | 1 |
| 5 | 0x71fa58 | 0x71fa67 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexMoveBackAndJump * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x326860, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| global_write | addr: (unique, 0x10000054, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000006c |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexJump_callee["CTaskComplexJump"]
    CreateSubTask -->|"call"| CTaskComplexJump_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x71fa00` | No | Yes | operator_new |
| `CTaskComplexJump` | `CTaskComplexJump` | `0x326860` | `0x71fa0c` | No | Yes | CTaskComplexJump |
| `operator_new` | `CTask` | `0x32c460` | `0x71fa18` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x71fa3c` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881bb8` | — | — | INDIRECTION | No | Yes |
| `0x8f6aa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexMoveBackAndJump::CreateSubTask | CTaskComplexMoveBackAndJump | WRITE | Yes | Yes |

## Class Context: `CTaskComplexMoveBackAndJump`

```mermaid
classDiagram
    class CTaskComplexMoveBackAndJump {
        CTaskComplex super_CTaskComplex
        CTaskComplexMoveBackAndJump()
        CTaskComplexMoveBackAndJump()
        virtual ~CTaskComplexMoveBackAndJump()
        virtual ~CTaskComplexMoveBackAndJump()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937dd0`
