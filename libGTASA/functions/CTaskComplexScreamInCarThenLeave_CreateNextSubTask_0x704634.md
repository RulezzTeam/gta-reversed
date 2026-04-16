# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexScreamInCarThenLeave::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x704634` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexScreamInCarThenLeave * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexScreamInCarThenLeave` |
| **Class** | `CTaskComplexScreamInCarThenLeave` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x704634` .. `0x704697` |

## Function Metadata

**Comment:**

TaskCar.cpp:6078
DWARF DIE: f05a07
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexScreamInCarThenLeave * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x704634
 * Qualified namespace: CTaskComplexScreamInCarThenLeave
 * Class / struct (namespace): CTaskComplexScreamInCarThenLeave
 * Signature: CTask * CreateNextSubTask(CTaskComplexScreamInCarThenLeave * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x704698 | CTaskComplexScreamInCarThenLeave
 * TYPE: CTaskComplexScreamInCarThenLeave * | CTaskComplexScreamInCarThenLeave
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6078
   DWARF DIE: f05a07
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexScreamInCarThenLeave * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexScreamInCarThenLeave::CreateNextSubTask
          (CTaskComplexScreamInCarThenLeave *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0x2c2) {
    iVar1 = 0x516;
  }
  else {
    if (iVar1 != 0x2c5) {
      return (CTask *)0x0;
    }
    iVar1 = 0x2c2;
  }
  pCVar2 = CreateSubTask(this,iVar1,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x704644` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x704644` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x704644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70464c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 4 | `0x70464c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x704650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x704650` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x704654` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x704658` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c2, 4)` | Integer equality comparison (==) |
| 9 | `0x70465c` | **CBRANCH** | `` | `(ram, 0x704670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x704660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer inequality comparison (!=) |
| 11 | `0x704664` | **CBRANCH** | `` | `(ram, 0x704688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x704668` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2c2, 4)` | Direct copy/assignment of a value |
| 13 | `0x70466c` | **BRANCH** | `` | `(ram, 0x704674, 1)` | Unconditional jump to target address |
| 14 | `0x704670` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 15 | `0x704674` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x704684` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x704698, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 17 | `0x704684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x70468c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x704694` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 70 | 156 | 86 |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 46 | 17 |
| iVar1 | (register, 0x4008, 4) | ? | — | 70 | 147 | 77 |
| iVar1 | (register, 0x4008, 4) | ? | — | 145 | 147 | 2 |
| iVar1 | (register, 0x4008, 4) | ? | — | 146 | 147 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 70 | 71 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 70 | 70 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexScreamInCarThenLeave * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexScreamInCarThenLeave * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4008, 4) | 0x704674 | CALL@0x704684 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x704634 | — |
| block_1 | BlockNode | B1 | 0x704670 | — |
| block_2 | BlockNode | B2 | 0x704660 | — |
| block_3 | BlockNode | B3 | 0x704688 | — |
| block_4 | BlockNode | B4 | 0x704668 | — |
| block_5 | BlockNode | B5 | 0x704674 | — |
| stmt_0 | StmtNode | load | 0x704644 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x704644 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x704644 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x70464c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70464c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x704650 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x704650 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x704654 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x704658 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x70465c | 9 |
| expr_19 | ExprNode | None (ram, 0x704670, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x704660 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x704664 | 11 |
| expr_23 | ExprNode | None (ram, 0x704688, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x704668 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 4) (const, 0x2c2, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x70466c | 13 |
| expr_27 | ExprNode | None (ram, 0x704674, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x704670 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x704674 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | call | 0x704684 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x704698, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_34 | StmtNode | return | 0x704684 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70468c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x704694 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x704644 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x704644 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x704644 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (const, 0x10, 8) | inferred |
| 3 | 0x70464c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 4 | 0x70464c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x704650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x704650 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x704654 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x704658 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c2, 4) | inferred |
| 9 | 0x70465c | if ((register, 0x108, 1)) goto (ram, 0x704670, 1) |  | (ram, 0x704670, 1), (register, 0x108, 1) | inferred |
| 10 | 0x704660 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 11 | 0x704664 | if ((register, 0x108, 1)) goto (ram, 0x704688, 1) |  | (ram, 0x704688, 1), (register, 0x108, 1) | inferred |
| 12 | 0x704668 | (register, 0x4008, 4) = copy((const, 0x2c2, 4)) | (register, 0x4008, 4) | (const, 0x2c2, 4) | inferred |
| 13 | 0x70466c | branch((ram, 0x704674, 1)) |  | (ram, 0x704674, 1) | inferred |
| 14 | 0x704670 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 15 | 0x704674 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 16 | 0x704684 | (register, 0x4000, 8) = (ram, 0x704698, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x704698, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 17 | 0x704684 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x70468c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x704694 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x704634\n0x70465c"]
    BB1["Block 1\n0x704670\n0x704670"]
    BB2["Block 2\n0x704660\n0x704664"]
    BB3["Block 3\n0x704688\n0x704694"]
    BB4["Block 4\n0x704668\n0x70466c"]
    BB5["Block 5\n0x704674\n0x704684"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x704634 | 0x70465c | 0 | 2 |
| 1 | 0x704670 | 0x704670 | 1 | 1 |
| 2 | 0x704660 | 0x704664 | 1 | 2 |
| 3 | 0x704688 | 0x704694 | 1 | 0 |
| 4 | 0x704668 | 0x70466c | 1 | 1 |
| 5 | 0x704674 | 0x704684 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x704634\n0x70465f"]
    BB1["Block 1\n0x704660\n0x704667"]
    BB2["Block 2\n0x704668\n0x70466f"]
    BB3["Block 3\n0x704670\n0x704673"]
    BB4["Block 4\n0x704674\n0x704687"]
    BB5["Block 5\n0x704688\n0x704697"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x704634 | 0x70465f | 11 |
| 1 | 0x704660 | 0x704667 | 2 |
| 2 | 0x704668 | 0x70466f | 2 |
| 3 | 0x704670 | 0x704673 | 1 |
| 4 | 0x704674 | 0x704687 | 5 |
| 5 | 0x704688 | 0x704697 | 4 |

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
| parameter | this | CTaskComplexScreamInCarThenLeave * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x704698, 8) |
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x704654` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexScreamInCarThenLeave` | `0x704698` | `0x704684` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880930` | — | — | INDIRECTION | No | Yes |
| `0x8f1ed0` | — | — | DATA | No | Yes |
| `0x9365f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexScreamInCarThenLeave::CreateNextSubTask | CTaskComplexScreamInCarThenLeave | WRITE | Yes | Yes |

## Class Context: `CTaskComplexScreamInCarThenLeave`

```mermaid
classDiagram
    class CTaskComplexScreamInCarThenLeave {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskTimer m_timer
        CTaskComplexScreamInCarThenLeave()
        CreateTask()
        CreateTask()
        CTaskComplexScreamInCarThenLeave()
        virtual ~CTaskComplexScreamInCarThenLeave()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936598`
