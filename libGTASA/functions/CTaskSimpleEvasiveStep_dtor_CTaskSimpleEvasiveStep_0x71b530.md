# Function: `~CTaskSimpleEvasiveStep`

> **Qualified Name:** `CTaskSimpleEvasiveStep::~CTaskSimpleEvasiveStep`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71b530` |
| **Signature** | `void ~CTaskSimpleEvasiveStep(CTaskSimpleEvasiveStep * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleEvasiveStep` |
| **Class** | `CTaskSimpleEvasiveStep` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x71b530` .. `0x71b58f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:126
DWARF DIE: f4ff2f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleEvasiveStep(CTaskSimpleEvasiveStep * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71b530
 * Qualified namespace: CTaskSimpleEvasiveStep
 * Class / struct (namespace): CTaskSimpleEvasiveStep
 * Signature: void ~CTaskSimpleEvasiveStep(CTaskSimpleEvasiveStep * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleEvasiveStep * | CTaskSimpleEvasiveStep
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CEntity * | CEntity
 */

/* TaskCollisionResponse.cpp:126
   DWARF DIE: f4ff2f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleEvasiveStep(CTaskSimpleEvasiveStep * this) */

void __thiscall CTaskSimpleEvasiveStep::~CTaskSimpleEvasiveStep(CTaskSimpleEvasiveStep *this)

{
  CAnimBlendAssociation *this_00;
  CEntity *this_01;
  
                    /* Begin: inline void ~CTaskSimpleEvasiveStep(CTaskSimpleEvasiveStep * this) */
  this_00 = this->m_pAnim;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleEvasiveStep_00937970;
  if (this_00 != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  this_01 = this->m_pTargetEntity;
  if (this_01 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_01,&this->m_pTargetEntity);
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71b544` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71b544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71b550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8)` | Store value to memory address |
| 3 | `0x71b550` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x937970, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71b550` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71b550` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71b550` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71b550` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 8 | `0x71b554` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x71b554` | **CBRANCH** | `` | `(ram, 0x71b568, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71b564` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (...` | Direct function call |
| 11 | `0x71b564` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71b56c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 13 | `0x71b56c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71b570` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x71b570` | **CBRANCH** | `` | `(ram, 0x71b578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x71b574` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x71b57c` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000066, 8)` | Direct function call |
| 18 | `0x71b57c` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x71b58c` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x71b58c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 59 | 148 | 89 |
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 38 | 19 |
| this_01 | (register, 0x4000, 8) | ? | — | 41 | 45 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleEvasiveStep * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71b530 | — |
| block_1 | BlockNode | B1 | 0x71b558 | — |
| block_2 | BlockNode | B2 | 0x71b568 | — |
| block_3 | BlockNode | B3 | 0x71b574 | — |
| block_4 | BlockNode | B4 | 0x71b578 | — |
| stmt_0 | StmtNode | load | 0x71b544 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71b544 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | store | 0x71b550 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71b550 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x937970, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71b550 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71b550 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71b550 | 6 |
| expr_13 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71b550 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71b554 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x71b554 | 9 |
| expr_19 | ExprNode | None (ram, 0x71b568, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x71b564 | 10 |
| expr_21 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x71b564 | 11 |
| expr_23 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | load | 0x71b56c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71b56c | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71b570 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x71b570 | 15 |
| expr_31 | ExprNode | None (ram, 0x71b578, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x71b574 | 16 |
| expr_33 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | call | 0x71b57c | 17 |
| expr_35 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000066, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71b57c | 18 |
| expr_37 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | call | 0x71b58c | 19 |
| expr_39 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x71b58c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71b544 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71b544 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x71b550 | *((unique, 0x10000056, 8)) = (unique, 0x1000005e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | exact |
| 3 | 0x71b550 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x937970, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x937970, 8) | inferred |
| 4 | 0x71b550 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71b550 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71b550 | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71b550 | (unique, 0x1000005e, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000002e, 8) | inferred |
| 8 | 0x71b554 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71b554 | if ((unique, 0x31600, 1)) goto (ram, 0x71b568, 1) |  | (ram, 0x71b568, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x71b564 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000026, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8),... | inferred |
| 11 | 0x71b564 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x71b56c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 13 | 0x71b56c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x71b570 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71b570 | if ((unique, 0x31600, 1)) goto (ram, 0x71b578, 1) |  | (ram, 0x71b578, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x71b574 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x71b57c | (ram, 0x330470, 8)((unique, 0x10000066, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000066, 8) | inferred |
| 18 | 0x71b57c | (unique, 0x10000066, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x71b58c | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x71b58c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x71b530\n0x71b554"]
    BB1["Block 1\n0x71b558\n0x71b564"]
    BB2["Block 2\n0x71b568\n0x71b570"]
    BB3["Block 3\n0x71b574\n0x71b574"]
    BB4["Block 4\n0x71b578\n0x71b58c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71b530 | 0x71b554 | 0 | 2 |
| 1 | 0x71b558 | 0x71b564 | 1 | 1 |
| 2 | 0x71b568 | 0x71b570 | 2 | 2 |
| 3 | 0x71b574 | 0x71b574 | 1 | 1 |
| 4 | 0x71b578 | 0x71b58c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x71b530\n0x71b557"]
    BB1["Block 1\n0x71b558\n0x71b567"]
    BB2["Block 2\n0x71b568\n0x71b573"]
    BB3["Block 3\n0x71b574\n0x71b577"]
    BB4["Block 4\n0x71b578\n0x71b58f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71b530 | 0x71b557 | 10 |
| 1 | 0x71b558 | 0x71b567 | 4 |
| 2 | 0x71b568 | 0x71b573 | 3 |
| 3 | 0x71b574 | 0x71b577 | 1 |
| 4 | 0x71b578 | 0x71b58f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleEvasiveStep * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000056, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleEvasiveStep["~CTaskSimpleEvasiveStep"]
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleEvasiveStep -->|"call"| SetFinishCallback_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleEvasiveStep -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleEvasiveStep -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleEvasiveStep -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x71b564` | No | Yes | SetFinishCallback |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x71b574` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x71b57c` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x71b58c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881908` | — | — | INDIRECTION | No | Yes |
| `0x8f5f58` | — | — | DATA | No | Yes |
| `0x937978` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleEvasiveStep::~CTaskSimpleEvasiveStep | CTaskSimpleEvasiveStep | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleEvasiveStep`

```mermaid
classDiagram
    class CTaskSimpleEvasiveStep {
        CTaskSimple super_CTaskSimple
        CEntity * m_pTargetEntity
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CreateTask()
        CTaskSimpleEvasiveStep()
        CreateTask()
        CTaskSimpleEvasiveStep()
        virtual ~CTaskSimpleEvasiveStep()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937960`
