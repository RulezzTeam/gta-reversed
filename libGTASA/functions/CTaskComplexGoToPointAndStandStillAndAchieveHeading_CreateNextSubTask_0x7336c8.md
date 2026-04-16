# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7336c8` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Class** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7336c8` .. `0x733733` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1175
DWARF DIE: fbc0c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7336c8
 * Qualified namespace: CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Signature: CTask * CreateNextSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x733734 | CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexGoToPointAndStandStillAndAchieveHeading * | CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * TYPE: CTask * | CTask
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:1175
   DWARF DIE: fbc0c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   CreateNextSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateNextSubTask
          (CTaskComplexGoToPointAndStandStillAndAchieveHeading *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: CTask * p@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0xcb) {
    iVar1 = 0x386;
  }
  else if (iVar1 == 0x386) {
    iVar1 = 0x516;
  }
  else {
    if (iVar1 != 900) {
      return (CTask *)0x0;
    }
    iVar1 = 0xcb;
  }
  pCVar2 = CreateSubTask(this,iVar1);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7336d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7336d8` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7336d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7336dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 4 | `0x7336dc` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7336e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7336e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7336e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x7336e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 9 | `0x7336ec` | **CBRANCH** | `` | `(ram, 0x733708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7336f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 11 | `0x7336f4` | **CBRANCH** | `` | `(ram, 0x733710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7336f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| 13 | `0x7336fc` | **CBRANCH** | `` | `(ram, 0x733724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x733700` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |
| 15 | `0x733704` | **BRANCH** | `` | `(ram, 0x733714, 1)` | Unconditional jump to target address |
| 16 | `0x733708` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x386, 4)` | Direct copy/assignment of a value |
| 17 | `0x73370c` | **BRANCH** | `` | `(ram, 0x733714, 1)` | Unconditional jump to target address |
| 18 | `0x733710` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 19 | `0x733714` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x733720` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x733734, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 21 | `0x733720` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x733728` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x733730` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 72 | 157 | 85 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 72 | 73 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 25 | 53 | 28 |
| iVar1 | (register, 0x4008, 4) | ? | — | 72 | 150 | 78 |
| iVar1 | (register, 0x4008, 4) | ? | — | 147 | 150 | 3 |
| iVar1 | (register, 0x4008, 4) | ? | — | 148 | 150 | 2 |
| iVar1 | (register, 0x4008, 4) | ? | — | 149 | 150 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGoToPointAndStandStillAndAchieveHeading * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGoToPointAndStandStillAndAchieveHeading * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4008, 4) | 0x733714 | CALL@0x733720 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7336c8 | — |
| block_1 | BlockNode | B1 | 0x733708 | — |
| block_2 | BlockNode | B2 | 0x7336f0 | — |
| block_3 | BlockNode | B3 | 0x733710 | — |
| block_4 | BlockNode | B4 | 0x7336f8 | — |
| block_5 | BlockNode | B5 | 0x733724 | — |
| block_6 | BlockNode | B6 | 0x733700 | — |
| block_7 | BlockNode | B7 | 0x733714 | — |
| stmt_0 | StmtNode | load | 0x7336d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7336d8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7336d8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001e, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7336dc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7336dc | 4 |
| expr_9 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7336e0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7336e0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7336e4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7336e8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7336ec | 9 |
| expr_19 | ExprNode | None (ram, 0x733708, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7336f0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7336f4 | 11 |
| expr_23 | ExprNode | None (ram, 0x733710, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7336f8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7336fc | 13 |
| expr_27 | ExprNode | None (ram, 0x733724, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x733700 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (const, 0xcb, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x733704 | 15 |
| expr_31 | ExprNode | None (ram, 0x733714, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x733708 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (const, 0x386, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x73370c | 17 |
| expr_35 | ExprNode | None (ram, 0x733714, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x733710 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x733714 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_40 | StmtNode | call | 0x733720 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x733734, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_42 | StmtNode | return | 0x733720 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x733728 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x733730 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7336d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7336d8 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7336d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001e, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7336dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 4 | 0x7336dc | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7336e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7336e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7336e4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x7336e8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 9 | 0x7336ec | if ((register, 0x108, 1)) goto (ram, 0x733708, 1) |  | (ram, 0x733708, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7336f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 11 | 0x7336f4 | if ((register, 0x108, 1)) goto (ram, 0x733710, 1) |  | (ram, 0x733710, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7336f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 13 | 0x7336fc | if ((register, 0x108, 1)) goto (ram, 0x733724, 1) |  | (ram, 0x733724, 1), (register, 0x108, 1) | inferred |
| 14 | 0x733700 | (register, 0x4008, 4) = copy((const, 0xcb, 4)) | (register, 0x4008, 4) | (const, 0xcb, 4) | inferred |
| 15 | 0x733704 | branch((ram, 0x733714, 1)) |  | (ram, 0x733714, 1) | inferred |
| 16 | 0x733708 | (register, 0x4008, 4) = copy((const, 0x386, 4)) | (register, 0x4008, 4) | (const, 0x386, 4) | inferred |
| 17 | 0x73370c | branch((ram, 0x733714, 1)) |  | (ram, 0x733714, 1) | inferred |
| 18 | 0x733710 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 19 | 0x733714 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 20 | 0x733720 | (register, 0x4000, 8) = (ram, 0x733734, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x733734, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 21 | 0x733720 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x733728 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x733730 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7336c8\n0x7336ec"]
    BB1["Block 1\n0x733708\n0x73370c"]
    BB2["Block 2\n0x7336f0\n0x7336f4"]
    BB3["Block 3\n0x733710\n0x733710"]
    BB4["Block 4\n0x7336f8\n0x7336fc"]
    BB5["Block 5\n0x733724\n0x733730"]
    BB6["Block 6\n0x733700\n0x733704"]
    BB7["Block 7\n0x733714\n0x733720"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7336c8 | 0x7336ec | 0 | 2 |
| 1 | 0x733708 | 0x73370c | 1 | 1 |
| 2 | 0x7336f0 | 0x7336f4 | 1 | 2 |
| 3 | 0x733710 | 0x733710 | 1 | 1 |
| 4 | 0x7336f8 | 0x7336fc | 1 | 2 |
| 5 | 0x733724 | 0x733730 | 1 | 0 |
| 6 | 0x733700 | 0x733704 | 1 | 1 |
| 7 | 0x733714 | 0x733720 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7336c8\n0x7336ef"]
    BB1["Block 1\n0x7336f0\n0x7336f7"]
    BB2["Block 2\n0x7336f8\n0x7336ff"]
    BB3["Block 3\n0x733700\n0x733707"]
    BB4["Block 4\n0x733708\n0x73370f"]
    BB5["Block 5\n0x733710\n0x733713"]
    BB6["Block 6\n0x733714\n0x733723"]
    BB7["Block 7\n0x733724\n0x733733"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7336c8 | 0x7336ef | 10 |
| 1 | 0x7336f0 | 0x7336f7 | 2 |
| 2 | 0x7336f8 | 0x7336ff | 2 |
| 3 | 0x733700 | 0x733707 | 2 |
| 4 | 0x733708 | 0x73370f | 2 |
| 5 | 0x733710 | 0x733713 | 1 |
| 6 | 0x733714 | 0x733723 | 4 |
| 7 | 0x733724 | 0x733733 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGoToPointAndStandStillAnd... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x733734, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7336e4` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x733734` | `0x733720` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882940` | — | — | INDIRECTION | No | Yes |
| `0x8fa1d0` | — | — | DATA | No | Yes |
| `0x939208` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateNextSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTarget
        float m_fTargetRadius
        float m_fDesiredHeading
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        virtual ~CTaskComplexGoToPointAndStandStillAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9391a8`
