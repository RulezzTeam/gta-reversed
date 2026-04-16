# Function: `~CTaskSimpleWaitUntilLeaderAreaCodesMatch`

> **Qualified Name:** `CTaskSimpleWaitUntilLeaderAreaCodesMatch::~CTaskSimpleWaitUntilLeaderAreaCodesMatch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa150` |
| **Signature** | `void ~CTaskSimpleWaitUntilLeaderAreaCodesMatch(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` |
| **Class** | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6fa150` .. `0x6fa197` |

## Function Metadata

**Comment:**

TaskBasic.h:3328
DWARF DIE: ee7014
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleWaitUntilLeaderAreaCodesMatch(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fa150
 * Qualified namespace: CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * Class / struct (namespace): CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * Signature: void ~CTaskSimpleWaitUntilLeaderAreaCodesMatch(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleWaitUntilLeaderAreaCodesMatch * | CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:3328
   DWARF DIE: ee7014
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskSimpleWaitUntilLeaderAreaCodesMatch(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this) */

void __thiscall
CTaskSimpleWaitUntilLeaderAreaCodesMatch::~CTaskSimpleWaitUntilLeaderAreaCodesMatch
          (CTaskSimpleWaitUntilLeaderAreaCodesMatch *this)

{
  CPed *this_00;
  CPed **ppAddress;
  
                    /* Begin: inline void
                       ~CTaskSimpleWaitUntilAreaCodesMatch(CTaskSimpleWaitUntilAreaCodesMatch *
                       this) */
  (this->super_CTaskSimpleWaitUntilAreaCodesMatch).super_CTaskSimpleStandStill.super_CTaskSimple.
  super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleWaitUntilAreaCodesMatch_009359a8;
  ppAddress = &(this->super_CTaskSimpleWaitUntilAreaCodesMatch).m_pTargetPed;
  this_00 = *ppAddress;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)ppAddress);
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
| 0 | `0x6fa170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x10000064, 8)` | Store value to memory address |
| 1 | `0x6fa170` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9359a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fa170` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fa170` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fa170` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fa170` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fa170` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6fa170` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 8 | `0x6fa174` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 9 | `0x6fa174` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fa174` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000002c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6fa178` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6fa178` | **CBRANCH** | `` | `(ram, 0x6fa180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6fa17c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8)` | Direct function call |
| 14 | `0x6fa17c` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x6fa17c` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x6fa184` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000007c, 8)` | Direct function call |
| 17 | `0x6fa184` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x6fa194` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x6fa194` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 49 | 111 | 62 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 109 | 78 |
| ppAddress | (register, 0x4008, 8) | ? | — | 31 | 110 | 79 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleWaitUntilLeaderAreaCodesMatch * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fa150 | — |
| block_1 | BlockNode | B1 | 0x6fa17c | — |
| block_2 | BlockNode | B2 | 0x6fa180 | — |
| stmt_0 | StmtNode | store | 0x6fa170 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x10000064, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fa170 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9359a8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fa170 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fa170 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fa170 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fa170 | 5 |
| expr_11 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fa170 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fa170 | 7 |
| expr_15 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6fa174 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fa174 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fa174 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (unique, 0x1000002c, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fa178 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6fa178 | 12 |
| expr_25 | ExprNode | None (ram, 0x6fa180, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6fa17c | 13 |
| expr_27 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fa17c | 14 |
| expr_29 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fa17c | 15 |
| expr_31 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6fa184 | 16 |
| expr_33 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fa184 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6fa194 | 18 |
| expr_37 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | return | 0x6fa194 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fa170 | *((unique, 0x1000005c, 8)) = (unique, 0x10000064, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x10000064, 8) | exact |
| 1 | 0x6fa170 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9359a8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9359a8, 8) | inferred |
| 2 | 0x6fa170 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6fa170 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6fa170 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6fa170 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6fa170 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6fa170 | (unique, 0x10000064, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000001c, 8) | inferred |
| 8 | 0x6fa174 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 9 | 0x6fa174 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6fa174 | (register, 0x4008, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (unique, 0x1000002c, 8), (const, 0x28, 8) | inferred |
| 11 | 0x6fa178 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6fa178 | if ((unique, 0x31600, 1)) goto (ram, 0x6fa180, 1) |  | (ram, 0x6fa180, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x6fa17c | (ram, 0x32e120, 8)((unique, 0x1000006c, 8), (unique, 0x10000074, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | inferred |
| 14 | 0x6fa17c | (unique, 0x1000006c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x6fa17c | (unique, 0x10000074, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x6fa184 | (ram, 0x330470, 8)((unique, 0x1000007c, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000007c, 8) | inferred |
| 17 | 0x6fa184 | (unique, 0x1000007c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x6fa194 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x6fa194 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa150\n0x6fa178"]
    BB1["Block 1\n0x6fa17c\n0x6fa17c"]
    BB2["Block 2\n0x6fa180\n0x6fa194"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa150 | 0x6fa178 | 0 | 2 |
| 1 | 0x6fa17c | 0x6fa17c | 1 | 1 |
| 2 | 0x6fa180 | 0x6fa194 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa150\n0x6fa17b"]
    BB1["Block 1\n0x6fa17c\n0x6fa17f"]
    BB2["Block 2\n0x6fa180\n0x6fa197"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fa150 | 0x6fa17b | 11 |
| 1 | 0x6fa17c | 0x6fa17f | 1 |
| 2 | 0x6fa180 | 0x6fa197 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitUntilLeaderAreaCodesMa... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005c, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleWaitUntilLeaderAreaCodesMatch["~CTaskSimpleWaitUntilLeaderAreaCodesMatch"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleWaitUntilLeaderAreaCodesMatch -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleWaitUntilLeaderAreaCodesMatch -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleWaitUntilLeaderAreaCodesMatch -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6fa17c` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x6fa184` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x6fa194` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8800a8` | — | — | INDIRECTION | No | Yes |
| `0x8efd38` | — | — | DATA | No | Yes |
| `0x935ca8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleWaitUntilLeaderAreaCodesMatch::~CTaskSimpleWaitUntilLeaderAreaCodesMatch | CTaskSimpleWaitUntilLeaderAreaCodesMatch | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleWaitUntilLeaderAreaCodesMatch`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilLeaderAreaCodesMatch {
        CTaskSimpleWaitUntilAreaCodesMatch super_CTaskSimpleWaitUntilAreaCodesMatch
        bool m_bGrabbedStartPos
        CVector m_vStartPos
        bool m_b
        ProcessPed()
        CreateTask()
        CreateTask()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935c90`
