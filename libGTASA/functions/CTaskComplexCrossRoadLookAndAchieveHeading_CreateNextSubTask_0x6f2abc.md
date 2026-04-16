# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexCrossRoadLookAndAchieveHeading::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2abc` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexCrossRoadLookAndAchieveHeading * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCrossRoadLookAndAchieveHeading` |
| **Class** | `CTaskComplexCrossRoadLookAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6f2abc` .. `0x6f2b1b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2147
DWARF DIE: eda3cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexCrossRoadLookAndAchieveHeading * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2abc
 * Qualified namespace: CTaskComplexCrossRoadLookAndAchieveHeading
 * Class / struct (namespace): CTaskComplexCrossRoadLookAndAchieveHeading
 * Signature: CTask * CreateNextSubTask(CTaskComplexCrossRoadLookAndAchieveHeading * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * TYPE: CTaskComplexCrossRoadLookAndAchieveHeading * | CTaskComplexCrossRoadLookAndAchieveHeading
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskBasic.cpp:2147
   DWARF DIE: eda3cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexCrossRoadLookAndAchieveHeading *
   this, CPed * pPed) */

CTask * __thiscall
CTaskComplexCrossRoadLookAndAchieveHeading::CreateNextSubTask
          (CTaskComplexCrossRoadLookAndAchieveHeading *this,CPed *pPed)

{
  int iVar1;
  CTaskSimpleRunAnim *this_00;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0x386) {
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexCrossRoadLookAndAchieveHeading * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x30);
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (this_00,pPed->m_motionAnimGroup,ANIM_STD_ROADCROSS,4.0,false);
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
| 0 | `0x6f2ac8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f2ac8` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f2ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f2ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 4 | `0x6f2ad0` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f2ad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6f2ad4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f2ad8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6f2adc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 9 | `0x6f2ae0` | **CBRANCH** | `` | `(ram, 0x6f2b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f2ae8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 11 | `0x6f2aec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6f2aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f2b00` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 14 | `0x6f2b04` | **BRANCH** | `` | `(ram, 0x6f2b0c, 1)` | Unconditional jump to target address |
| 15 | `0x6f2b08` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x6f2b0c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6f2b10` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 18 | `0x6f2b18` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000004f, 8)` | Return from current function |
| 19 | `0x6f2b18` | **CAST** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 186 | 186 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 42 | 147 | 105 |
| this_00 | (register, 0x4098, 8) | ? | — | 64 | 147 | 83 |
| this_00 | (register, 0x4098, 8) | ? | — | 70 | 147 | 77 |
| iVar1 | (register, 0x4000, 4) | ? | — | 25 | 31 | 6 |
| pPed | (register, 0x4008, 8) | ? | — | 189 | 189 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCrossRoadLookAndAchieveHeading * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x6f2b0c | COPY@0x6f2b10 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f2abc | — |
| block_1 | BlockNode | B1 | 0x6f2b08 | — |
| block_2 | BlockNode | B2 | 0x6f2ae4 | — |
| block_3 | BlockNode | B3 | 0x6f2b0c | — |
| stmt_0 | StmtNode | load | 0x6f2ac8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f2ac8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f2ac8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001f, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f2ad0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f2ad0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f2ad4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f2ad4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f2ad8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f2adc | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6f2ae0 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f2b08, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6f2ae8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6f2aec | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f2aec | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6f2b00 | 13 |
| expr_27 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_28 | StmtNode | branch | 0x6f2b04 | 14 |
| expr_29 | ExprNode | None (ram, 0x6f2b0c, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f2b08 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f2b0c | 16 |
| expr_33 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f2b10 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6f2b18 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (unique, 0x1000004f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f2b18 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f2ac8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f2ac8 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f2ac8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001f, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f2ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 4 | 0x6f2ad0 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f2ad4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6f2ad4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f2ad8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6f2adc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 9 | 0x6f2ae0 | if ((register, 0x108, 1)) goto (ram, 0x6f2b08, 1) |  | (ram, 0x6f2b08, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6f2ae8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 11 | 0x6f2aec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6f2aec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 13 | 0x6f2b00 | (ram, 0x32ee80, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x4, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 14 | 0x6f2b04 | branch((ram, 0x6f2b0c, 1)) |  | (ram, 0x6f2b0c, 1) | inferred |
| 15 | 0x6f2b08 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x6f2b0c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 17 | 0x6f2b10 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 18 | 0x6f2b18 | return (unique, 0x1000004f, 8) |  | (const, 0x0, 8), (unique, 0x1000004f, 8) | inferred |
| 19 | 0x6f2b18 | (unique, 0x1000004f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2abc\n0x6f2ae0"]
    BB1["Block 1\n0x6f2b08\n0x6f2b08"]
    BB2["Block 2\n0x6f2ae4\n0x6f2b04"]
    BB3["Block 3\n0x6f2b0c\n0x6f2b18"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2abc | 0x6f2ae0 | 0 | 2 |
| 1 | 0x6f2b08 | 0x6f2b08 | 1 | 1 |
| 2 | 0x6f2ae4 | 0x6f2b04 | 1 | 1 |
| 3 | 0x6f2b0c | 0x6f2b18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2abc\n0x6f2ae3"]
    BB1["Block 1\n0x6f2ae4\n0x6f2b07"]
    BB2["Block 2\n0x6f2b08\n0x6f2b0b"]
    BB3["Block 3\n0x6f2b0c\n0x6f2b1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f2abc | 0x6f2ae3 | 10 |
| 1 | 0x6f2ae4 | 0x6f2b07 | 9 |
| 2 | 0x6f2b08 | 0x6f2b0b | 1 |
| 3 | 0x6f2b0c | 0x6f2b1b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCrossRoadLookAndAchieveHe... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000004f |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateNextSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f2ad8` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f2ae8` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x6f2b00` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f878` | — | — | INDIRECTION | No | Yes |
| `0x8edd78` | — | — | DATA | No | Yes |
| `0x934bf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexCrossRoadLookAndAchieveHeading::CreateNextSubTask | CTaskComplexCrossRoadLookAndAchieveHeading | WRITE | Yes | Yes |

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
