# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexCrossRoadLookAndAchieveHeading::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2a30` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexCrossRoadLookAndAchieveHeading * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCrossRoadLookAndAchieveHeading` |
| **Class** | `CTaskComplexCrossRoadLookAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x6f2a30` .. `0x6f2abb` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2125
DWARF DIE: eda34c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexCrossRoadLookAndAchieveHeading * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2a30
 * Qualified namespace: CTaskComplexCrossRoadLookAndAchieveHeading
 * Class / struct (namespace): CTaskComplexCrossRoadLookAndAchieveHeading
 * Signature: CTask * CreateSubTask(CTaskComplexCrossRoadLookAndAchieveHeading * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTaskComplexCrossRoadLookAndAchieveHeading * | CTaskComplexCrossRoadLookAndAchieveHeading
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskBasic.cpp:2125
   DWARF DIE: eda34c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexCrossRoadLookAndAchieveHeading *
   this, int iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexCrossRoadLookAndAchieveHeading::CreateSubTask
          (CTaskComplexCrossRoadLookAndAchieveHeading *this,int iSubTaskType,CPed *pPed)

{
  CTaskSimpleRunAnim *this_00;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 400) {
    this_00 = CTask::operator_new(0x30);
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (this_00,pPed->m_motionAnimGroup,ANIM_STD_ROADCROSS,4.0,false);
  }
  else if (iSubTaskType == 0x386) {
    this_00 = CTask::operator_new(0x20);
    CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading
              ((CTaskSimpleAchieveHeading *)this_00,this->m_fTargetHeading,0.5,0.2);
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
| 0 | `0x6f2a40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x190, 4)` | Integer equality comparison (==) |
| 1 | `0x6f2a48` | **CBRANCH** | `` | `(ram, 0x6f2a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f2a4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 3 | `0x6f2a50` | **CBRANCH** | `` | `(ram, 0x6f2aa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f2a58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 5 | `0x6f2a64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6f2a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f2a7c` | **CALL** | `` | `(ram, 0x32de50, 8), (unique, 0x1000003c, 8), (register, 0x5000, 4), (...` | Direct function call |
| 8 | `0x6f2a7c` | **CAST** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x6f2a80` | **BRANCH** | `` | `(ram, 0x6f2aac, 1)` | Unconditional jump to target address |
| 10 | `0x6f2a88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 11 | `0x6f2a8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6f2a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f2aa0` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 14 | `0x6f2aa4` | **BRANCH** | `` | `(ram, 0x6f2aac, 1)` | Unconditional jump to target address |
| 15 | `0x6f2aa8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x6f2aac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6f2ab0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 18 | `0x6f2ab8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000044, 8)` | Return from current function |
| 19 | `0x6f2ab8` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4010, 8) | ? | — | 317 | 317 | 0 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 25 | 37 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 46 | 318 | 272 |
| this_00 | (register, 0x4000, 8) | ? | — | 96 | 214 | 118 |
| this_00 | (register, 0x4098, 8) | ? | — | 81 | 214 | 133 |
| this_00 | (register, 0x4098, 8) | ? | — | 91 | 214 | 123 |
| this | (register, 0x4000, 8) | ? | — | 316 | 316 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |
| this | CTaskComplexCrossRoadLookAndAchieveHeading * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x6f2aac | COPY@0x6f2ab0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f2a30 | — |
| block_1 | BlockNode | B1 | 0x6f2a84 | — |
| block_2 | BlockNode | B2 | 0x6f2a4c | — |
| block_3 | BlockNode | B3 | 0x6f2aa8 | — |
| block_4 | BlockNode | B4 | 0x6f2a54 | — |
| block_5 | BlockNode | B5 | 0x6f2aac | — |
| stmt_0 | StmtNode | assignment | 0x6f2a40 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x190, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6f2a48 | 1 |
| expr_3 | ExprNode | None (ram, 0x6f2a84, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f2a4c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x386, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6f2a50 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f2aa8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6f2a58 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f2a64 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f2a64 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f2a7c | 7 |
| expr_15 | ExprNode | None (ram, 0x32de50, 8), (unique, 0x1000003c, 8), (register, 0x5000, 4), (con... | — | — |
| stmt_16 | StmtNode | assignment | 0x6f2a7c | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6f2a80 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f2aac, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6f2a88 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6f2a8c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f2a8c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x630, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6f2aa0 | 13 |
| expr_27 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_28 | StmtNode | branch | 0x6f2aa4 | 14 |
| expr_29 | ExprNode | None (ram, 0x6f2aac, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f2aa8 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f2aac | 16 |
| expr_33 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_34 | StmtNode | assignment | 0x6f2ab0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6f2ab8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (unique, 0x10000044, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f2ab8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f2a40 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x190, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x190, 4) | inferred |
| 1 | 0x6f2a48 | if ((register, 0x108, 1)) goto (ram, 0x6f2a84, 1) |  | (ram, 0x6f2a84, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6f2a4c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x386, 4) | inferred |
| 3 | 0x6f2a50 | if ((register, 0x108, 1)) goto (ram, 0x6f2aa8, 1) |  | (ram, 0x6f2aa8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6f2a58 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6f2a64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6f2a64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x6f2a7c | (ram, 0x32de50, 8)((unique, 0x1000003c, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (unique, 0x1000003c, 8), (register, 0x5000, 4),... | inferred |
| 8 | 0x6f2a7c | (unique, 0x1000003c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x6f2a80 | branch((ram, 0x6f2aac, 1)) |  | (ram, 0x6f2aac, 1) | inferred |
| 10 | 0x6f2a88 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 11 | 0x6f2a8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6f2a8c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x630, 8) | inferred |
| 13 | 0x6f2aa0 | (ram, 0x32ee80, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x4, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 14 | 0x6f2aa4 | branch((ram, 0x6f2aac, 1)) |  | (ram, 0x6f2aac, 1) | inferred |
| 15 | 0x6f2aa8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x6f2aac | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x6f2ab0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 18 | 0x6f2ab8 | return (unique, 0x10000044, 8) |  | (const, 0x0, 8), (unique, 0x10000044, 8) | inferred |
| 19 | 0x6f2ab8 | (unique, 0x10000044, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2a30\n0x6f2a48"]
    BB1["Block 1\n0x6f2a84\n0x6f2aa4"]
    BB2["Block 2\n0x6f2a4c\n0x6f2a50"]
    BB3["Block 3\n0x6f2aa8\n0x6f2aa8"]
    BB4["Block 4\n0x6f2a54\n0x6f2a80"]
    BB5["Block 5\n0x6f2aac\n0x6f2ab8"]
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
| 0 | 0x6f2a30 | 0x6f2a48 | 0 | 2 |
| 1 | 0x6f2a84 | 0x6f2aa4 | 1 | 1 |
| 2 | 0x6f2a4c | 0x6f2a50 | 1 | 2 |
| 3 | 0x6f2aa8 | 0x6f2aa8 | 1 | 1 |
| 4 | 0x6f2a54 | 0x6f2a80 | 1 | 1 |
| 5 | 0x6f2aac | 0x6f2ab8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2a30\n0x6f2a4b"]
    BB1["Block 1\n0x6f2a4c\n0x6f2a53"]
    BB2["Block 2\n0x6f2a54\n0x6f2a83"]
    BB3["Block 3\n0x6f2a84\n0x6f2aa7"]
    BB4["Block 4\n0x6f2aa8\n0x6f2aab"]
    BB5["Block 5\n0x6f2aac\n0x6f2abb"]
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
| 0 | 0x6f2a30 | 0x6f2a4b | 7 |
| 1 | 0x6f2a4c | 0x6f2a53 | 2 |
| 2 | 0x6f2a54 | 0x6f2a83 | 12 |
| 3 | 0x6f2a84 | 0x6f2aa7 | 9 |
| 4 | 0x6f2aa8 | 0x6f2aab | 1 |
| 5 | 0x6f2aac | 0x6f2abb | 4 |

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
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexCrossRoadLookAndAchieveHe... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000044 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6f2a58` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x6f2a7c` | No | Yes | CTaskSimpleAchieveHeading |
| `operator_new` | `CTask` | `0x32c460` | `0x6f2a88` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x6f2aa0` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f870` | — | — | INDIRECTION | No | Yes |
| `0x8edd58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexCrossRoadLookAndAchieveHeading::CreateSubTask | CTaskComplexCrossRoadLookAndAchieveHeading | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCrossRoadLookAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexCrossRoadLookAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        float m_fTargetHeading
        CreateTask()
        CTaskComplexCrossRoadLookAndAchieveHeading()
        CreateTask()
        CTaskComplexCrossRoadLookAndAchieveHeading()
        virtual ~CTaskComplexCrossRoadLookAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934b98`
