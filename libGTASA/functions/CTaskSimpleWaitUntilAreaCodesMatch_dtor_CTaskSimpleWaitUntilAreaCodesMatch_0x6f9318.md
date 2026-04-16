# Function: `~CTaskSimpleWaitUntilAreaCodesMatch`

> **Qualified Name:** `CTaskSimpleWaitUntilAreaCodesMatch::~CTaskSimpleWaitUntilAreaCodesMatch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9318` |
| **Signature** | `void ~CTaskSimpleWaitUntilAreaCodesMatch(CTaskSimpleWaitUntilAreaCodesMatch * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleWaitUntilAreaCodesMatch` |
| **Class** | `CTaskSimpleWaitUntilAreaCodesMatch` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6f9318` .. `0x6f935f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6398
DWARF DIE: ee517b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleWaitUntilAreaCodesMatch(CTaskSimpleWaitUntilAreaCodesMatch * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9318
 * Qualified namespace: CTaskSimpleWaitUntilAreaCodesMatch
 * Class / struct (namespace): CTaskSimpleWaitUntilAreaCodesMatch
 * Signature: void ~CTaskSimpleWaitUntilAreaCodesMatch(CTaskSimpleWaitUntilAreaCodesMatch * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleWaitUntilAreaCodesMatch * | CTaskSimpleWaitUntilAreaCodesMatch
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6398
   DWARF DIE: ee517b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskSimpleWaitUntilAreaCodesMatch(CTaskSimpleWaitUntilAreaCodesMatch * this) */

void __thiscall
CTaskSimpleWaitUntilAreaCodesMatch::~CTaskSimpleWaitUntilAreaCodesMatch
          (CTaskSimpleWaitUntilAreaCodesMatch *this)

{
  CPed *this_00;
  
                    /* Begin: inline void
                       ~CTaskSimpleWaitUntilAreaCodesMatch(CTaskSimpleWaitUntilAreaCodesMatch *
                       this) */
  (this->super_CTaskSimpleStandStill).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleWaitUntilAreaCodesMatch_009359a8;
  this_00 = this->m_pTargetPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetPed);
  }
                    /* Begin: inline void ~CTaskSimpleStandStill(CTaskSimpleStandStill * this) */
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x1000004c, 8)` | Store value to memory address |
| 1 | `0x6f9338` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9359a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f9338` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f9338` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f9338` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f9338` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f9338` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 7 | `0x6f933c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x6f933c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f9340` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x6f9340` | **CBRANCH** | `` | `(ram, 0x6f9348, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f9344` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 12 | `0x6f9344` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x6f9344` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x6f934c` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000064, 8)` | Direct function call |
| 15 | `0x6f934c` | **CAST** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x6f935c` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x6f935c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 49 | 108 | 59 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 106 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleWaitUntilAreaCodesMatch * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9318 | — |
| block_1 | BlockNode | B1 | 0x6f9344 | — |
| block_2 | BlockNode | B2 | 0x6f9348 | — |
| stmt_0 | StmtNode | store | 0x6f9338 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f9338 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9359a8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f9338 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f9338 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f9338 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f9338 | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f9338 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6f933c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f933c | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f9340 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6f9340 | 10 |
| expr_21 | ExprNode | None (ram, 0x6f9348, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6f9344 | 11 |
| expr_23 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f9344 | 12 |
| expr_25 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f9344 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6f934c | 14 |
| expr_29 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000064, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f934c | 15 |
| expr_31 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6f935c | 16 |
| expr_33 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x6f935c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9338 | *((unique, 0x10000044, 8)) = (unique, 0x1000004c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | exact |
| 1 | 0x6f9338 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9359a8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9359a8, 8) | inferred |
| 2 | 0x6f9338 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f9338 | (unique, 0x10000034, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f9338 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f9338 | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f9338 | (unique, 0x1000004c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000004c, 8) | (unique, 0x1000001c, 8) | inferred |
| 7 | 0x6f933c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x6f933c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x6f9340 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f9340 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9348, 1) |  | (ram, 0x6f9348, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x6f9344 | (ram, 0x32e120, 8)((unique, 0x10000054, 8), (unique, 0x1000005c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | inferred |
| 12 | 0x6f9344 | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x6f9344 | (unique, 0x1000005c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x6f934c | (ram, 0x330470, 8)((unique, 0x10000064, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000064, 8) | inferred |
| 15 | 0x6f934c | (unique, 0x10000064, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x6f935c | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x6f935c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9318\n0x6f9340"]
    BB1["Block 1\n0x6f9344\n0x6f9344"]
    BB2["Block 2\n0x6f9348\n0x6f935c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9318 | 0x6f9340 | 0 | 2 |
| 1 | 0x6f9344 | 0x6f9344 | 1 | 1 |
| 2 | 0x6f9348 | 0x6f935c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9318\n0x6f9343"]
    BB1["Block 1\n0x6f9344\n0x6f9347"]
    BB2["Block 2\n0x6f9348\n0x6f935f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9318 | 0x6f9343 | 11 |
| 1 | 0x6f9344 | 0x6f9347 | 1 |
| 2 | 0x6f9348 | 0x6f935f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitUntilAreaCodesMatch * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000044, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleWaitUntilAreaCodesMatch["~CTaskSimpleWaitUntilAreaCodesMatch"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleWaitUntilAreaCodesMatch -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleWaitUntilAreaCodesMatch -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleWaitUntilAreaCodesMatch -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f9344` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x6f934c` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x6f935c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ff58` | — | — | INDIRECTION | No | Yes |
| `0x8ef858` | — | — | DATA | No | Yes |
| `0x9359b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleWaitUntilAreaCodesMatch::~CTaskSimpleWaitUntilAreaCodesMatch | CTaskSimpleWaitUntilAreaCodesMatch | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleWaitUntilAreaCodesMatch`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilAreaCodesMatch {
        CTaskSimpleStandStill super_CTaskSimpleStandStill
        CPed * m_pTargetPed
        CTaskSimpleWaitUntilAreaCodesMatch()
        ~CTaskSimpleWaitUntilAreaCodesMatch()
        CTaskSimpleWaitUntilAreaCodesMatch()
        CTaskSimpleWaitUntilAreaCodesMatch()
        virtual ~CTaskSimpleWaitUntilAreaCodesMatch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935998`
