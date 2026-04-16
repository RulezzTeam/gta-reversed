# Function: `~CTaskSimpleStealthKill`

> **Qualified Name:** `CTaskSimpleStealthKill::~CTaskSimpleStealthKill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ecbb4` |
| **Signature** | `void ~CTaskSimpleStealthKill(CTaskSimpleStealthKill * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleStealthKill` |
| **Class** | `CTaskSimpleStealthKill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6ecbb4` .. `0x6ecc0b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10208
DWARF DIE: ebab9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleStealthKill(CTaskSimpleStealthKill * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ecbb4
 * Qualified namespace: CTaskSimpleStealthKill
 * Class / struct (namespace): CTaskSimpleStealthKill
 * Signature: void ~CTaskSimpleStealthKill(CTaskSimpleStealthKill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CTaskSimpleStealthKill * | CTaskSimpleStealthKill
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10208
   DWARF DIE: ebab9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleStealthKill(CTaskSimpleStealthKill * this) */

void __thiscall CTaskSimpleStealthKill::~CTaskSimpleStealthKill(CTaskSimpleStealthKill *this)

{
  CPed *this_00;
  
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleStealthKill_009341a8;
  this_00 = this->m_pOtherPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pOtherPed);
  }
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetDeleteCallback
              (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ecbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8)` | Store value to memory address |
| 1 | `0x6ecbd4` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x9341a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ecbd4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ecbd4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ecbd4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ecbd4` | **CAST** | `(unique, 0x10000055, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 6 | `0x6ecbd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x6ecbd8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ecbdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6ecbdc` | **CBRANCH** | `` | `(ram, 0x6ecbe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6ecbe0` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000005d, 8), (unique, 0x10000065, 8)` | Direct function call |
| 11 | `0x6ecbe0` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x6ecbe0` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x6ecbe4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6ecbe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ecbe8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6ecbe8` | **CBRANCH** | `` | `(ram, 0x6ecbfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6ecbf8` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8), (...` | Direct function call |
| 18 | `0x6ecbf8` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ecc08` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000006d, 8)` | Direct function call |
| 20 | `0x6ecc08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x6ecc08` | **CAST** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 126 | 134 | 8 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 132 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleStealthKill * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ecbb4 | — |
| block_1 | BlockNode | B1 | 0x6ecbe0 | — |
| block_2 | BlockNode | B2 | 0x6ecbe4 | — |
| block_3 | BlockNode | B3 | 0x6ecbec | — |
| block_4 | BlockNode | B4 | 0x6ecbfc | — |
| stmt_0 | StmtNode | store | 0x6ecbd4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ecbd4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x9341a8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ecbd4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ecbd4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ecbd4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ecbd4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000025, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6ecbd8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ecbd8 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ecbdc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6ecbdc | 9 |
| expr_19 | ExprNode | None (ram, 0x6ecbe4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6ecbe0 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000005d, 8), (unique, 0x10000065, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ecbe0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ecbe0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6ecbe4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ecbe4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ecbe8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6ecbe8 | 16 |
| expr_33 | ExprNode | None (ram, 0x6ecbfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x6ecbf8 | 17 |
| expr_35 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8), (con... | — | — |
| stmt_36 | StmtNode | assignment | 0x6ecbf8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6ecc08 | 19 |
| expr_39 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_40 | StmtNode | return | 0x6ecc08 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ecc08 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ecbd4 | *((unique, 0x1000004d, 8)) = (unique, 0x10000055, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | exact |
| 1 | 0x6ecbd4 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x9341a8, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x9341a8, 8) | inferred |
| 2 | 0x6ecbd4 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ecbd4 | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6ecbd4 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6ecbd4 | (unique, 0x10000055, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000025, 8) | inferred |
| 6 | 0x6ecbd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x6ecbd8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6ecbdc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ecbdc | if ((unique, 0x31600, 1)) goto (ram, 0x6ecbe4, 1) |  | (ram, 0x6ecbe4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6ecbe0 | (ram, 0x32e120, 8)((unique, 0x1000005d, 8), (unique, 0x10000065, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000005d, 8), (unique, 0x10000065, 8) | inferred |
| 11 | 0x6ecbe0 | (unique, 0x1000005d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x6ecbe0 | (unique, 0x10000065, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x6ecbe4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6ecbe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x6ecbe8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6ecbe8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ecbfc, 1) |  | (ram, 0x6ecbfc, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6ecbf8 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x1000001d, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8),... | inferred |
| 18 | 0x6ecbf8 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 19 | 0x6ecc08 | (ram, 0x330470, 8)((unique, 0x1000006d, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000006d, 8) | inferred |
| 20 | 0x6ecc08 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x6ecc08 | (unique, 0x1000006d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6ecbb4\n0x6ecbdc"]
    BB1["Block 1\n0x6ecbe0\n0x6ecbe0"]
    BB2["Block 2\n0x6ecbe4\n0x6ecbe8"]
    BB3["Block 3\n0x6ecbec\n0x6ecbf8"]
    BB4["Block 4\n0x6ecbfc\n0x6ecc08"]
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
| 0 | 0x6ecbb4 | 0x6ecbdc | 0 | 2 |
| 1 | 0x6ecbe0 | 0x6ecbe0 | 1 | 1 |
| 2 | 0x6ecbe4 | 0x6ecbe8 | 2 | 2 |
| 3 | 0x6ecbec | 0x6ecbf8 | 1 | 1 |
| 4 | 0x6ecbfc | 0x6ecc08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6ecbb4\n0x6ecbdf"]
    BB1["Block 1\n0x6ecbe0\n0x6ecbe3"]
    BB2["Block 2\n0x6ecbe4\n0x6ecbeb"]
    BB3["Block 3\n0x6ecbec\n0x6ecbfb"]
    BB4["Block 4\n0x6ecbfc\n0x6ecc0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ecbb4 | 0x6ecbdf | 11 |
| 1 | 0x6ecbe0 | 0x6ecbe3 | 1 |
| 2 | 0x6ecbe4 | 0x6ecbeb | 2 |
| 3 | 0x6ecbec | 0x6ecbfb | 4 |
| 4 | 0x6ecbfc | 0x6ecc0b | 4 |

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
| parameter | this | CTaskSimpleStealthKill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004d, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleStealthKill["~CTaskSimpleStealthKill"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleStealthKill -->|"call"| CleanUpOldReference_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    _CTaskSimpleStealthKill -->|"call"| SetDeleteCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleStealthKill -->|"call"| _CTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6ecbe0` | No | Yes | CleanUpOldReference |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6ecbf8` | No | Yes | SetDeleteCallback |
| `~CTask` | `CTask` | `0x330470` | `0x6ecc08` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f258` | — | — | INDIRECTION | No | Yes |
| `0x8ec528` | — | — | DATA | No | Yes |
| `0x9341a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleStealthKill::~CTaskSimpleStealthKill | CTaskSimpleStealthKill | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleStealthKill`

```mermaid
classDiagram
    class CTaskSimpleStealthKill {
        CTaskSimple super_CTaskSimple
        bool m_bAttacker
        CPed * m_pOtherPed
        AssocGroupId m_nAnimGroup
        bool m_bIsFinished
        CTaskSimpleStealthKill()
        CTaskSimpleStealthKill()
        virtual ~CTaskSimpleStealthKill()
        virtual ~CTaskSimpleStealthKill()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934198`
