# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexMoveBackAndJump::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71f990` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexMoveBackAndJump * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexMoveBackAndJump` |
| **Class** | `CTaskComplexMoveBackAndJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x71f990` .. `0x71f9df` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2516
DWARF DIE: f59a89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexMoveBackAndJump * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71f990
 * Qualified namespace: CTaskComplexMoveBackAndJump
 * Class / struct (namespace): CTaskComplexMoveBackAndJump
 * Signature: CTask * CreateNextSubTask(CTaskComplexMoveBackAndJump * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexJump @ 0x326860 | CTaskComplexJump
 * TYPE: int | int
 * TYPE: CTaskComplexJump * | CTaskComplexJump
 * TYPE: CTaskComplexMoveBackAndJump * | CTaskComplexMoveBackAndJump
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:2516
   DWARF DIE: f59a89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexMoveBackAndJump * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexMoveBackAndJump::CreateNextSubTask(CTaskComplexMoveBackAndJump *this,CPed *pPed)

{
  int iVar1;
  CTaskComplexJump *this_00;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0x19b) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexMoveBackAndJump * this, int
                       iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x20);
    CTaskComplexJump::CTaskComplexJump(this_00,0);
  }
  else {
    this_00 = (CTaskComplexJump *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71f99c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71f99c` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71f99c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71f9a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 4 | `0x71f9a0` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71f9a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x71f9a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x71f9a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x71f9ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x19b, 4)` | Integer equality comparison (==) |
| 9 | `0x71f9b0` | **CBRANCH** | `` | `(ram, 0x71f9cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71f9b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 11 | `0x71f9c4` | **CALL** | `` | `(ram, 0x326860, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 12 | `0x71f9c8` | **BRANCH** | `` | `(ram, 0x71f9d0, 1)` | Unconditional jump to target address |
| 13 | `0x71f9cc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x71f9d0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x71f9d4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 16 | `0x71f9dc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000047, 8)` | Return from current function |
| 17 | `0x71f9dc` | **CAST** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| iVar1 | (register, 0x4000, 4) | ? | — | 24 | 30 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 39 | 121 | 82 |
| this_00 | (register, 0x4098, 8) | ? | — | 52 | 121 | 69 |
| this_00 | (register, 0x4098, 8) | ? | — | 58 | 121 | 63 |
| this | (register, 0x4000, 8) | ? | — | 139 | 139 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexMoveBackAndJump * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x71f9d0 | COPY@0x71f9d4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71f990 | — |
| block_1 | BlockNode | B1 | 0x71f9cc | — |
| block_2 | BlockNode | B2 | 0x71f9b4 | — |
| block_3 | BlockNode | B3 | 0x71f9d0 | — |
| stmt_0 | StmtNode | load | 0x71f99c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71f99c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71f99c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001f, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x71f9a0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71f9a0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x71f9a4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71f9a4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x71f9a8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71f9ac | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x19b, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x71f9b0 | 9 |
| expr_19 | ExprNode | None (ram, 0x71f9cc, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x71f9b8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | call | 0x71f9c4 | 11 |
| expr_23 | ExprNode | None (ram, 0x326860, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x71f9c8 | 12 |
| expr_25 | ExprNode | None (ram, 0x71f9d0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x71f9cc | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71f9d0 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71f9d4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | return | 0x71f9dc | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (unique, 0x10000047, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71f9dc | 17 |
| expr_35 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71f99c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71f99c | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x71f99c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001f, 8), (const, 0x10, 8) | inferred |
| 3 | 0x71f9a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 4 | 0x71f9a0 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71f9a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x71f9a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x71f9a8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x71f9ac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x19b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x19b, 4) | inferred |
| 9 | 0x71f9b0 | if ((register, 0x108, 1)) goto (ram, 0x71f9cc, 1) |  | (ram, 0x71f9cc, 1), (register, 0x108, 1) | inferred |
| 10 | 0x71f9b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 11 | 0x71f9c4 | (ram, 0x326860, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x326860, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x71f9c8 | branch((ram, 0x71f9d0, 1)) |  | (ram, 0x71f9d0, 1) | inferred |
| 13 | 0x71f9cc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x71f9d0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 15 | 0x71f9d4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 16 | 0x71f9dc | return (unique, 0x10000047, 8) |  | (const, 0x0, 8), (unique, 0x10000047, 8) | inferred |
| 17 | 0x71f9dc | (unique, 0x10000047, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x71f990\n0x71f9b0"]
    BB1["Block 1\n0x71f9cc\n0x71f9cc"]
    BB2["Block 2\n0x71f9b4\n0x71f9c8"]
    BB3["Block 3\n0x71f9d0\n0x71f9dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71f990 | 0x71f9b0 | 0 | 2 |
| 1 | 0x71f9cc | 0x71f9cc | 1 | 1 |
| 2 | 0x71f9b4 | 0x71f9c8 | 1 | 1 |
| 3 | 0x71f9d0 | 0x71f9dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x71f990\n0x71f9b3"]
    BB1["Block 1\n0x71f9b4\n0x71f9cb"]
    BB2["Block 2\n0x71f9cc\n0x71f9cf"]
    BB3["Block 3\n0x71f9d0\n0x71f9df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71f990 | 0x71f9b3 | 9 |
| 1 | 0x71f9b4 | 0x71f9cb | 6 |
| 2 | 0x71f9cc | 0x71f9cf | 1 |
| 3 | 0x71f9d0 | 0x71f9df | 4 |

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
| parameter | this | CTaskComplexMoveBackAndJump * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x326860, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000047 |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexJump_callee["CTaskComplexJump"]
    CreateNextSubTask -->|"call"| CTaskComplexJump_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71f9a8` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x71f9b8` | No | Yes | operator_new |
| `CTaskComplexJump` | `CTaskComplexJump` | `0x326860` | `0x71f9c4` | No | Yes | CTaskComplexJump |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881bb0` | — | — | INDIRECTION | No | Yes |
| `0x8f6a80` | — | — | DATA | No | Yes |
| `0x937e30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexMoveBackAndJump::CreateNextSubTask | CTaskComplexMoveBackAndJump | WRITE | Yes | Yes |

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
