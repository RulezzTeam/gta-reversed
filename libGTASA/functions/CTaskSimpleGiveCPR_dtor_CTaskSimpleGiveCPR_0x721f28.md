# Function: `~CTaskSimpleGiveCPR`

> **Qualified Name:** `CTaskSimpleGiveCPR::~CTaskSimpleGiveCPR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721f28` |
| **Signature** | `void ~CTaskSimpleGiveCPR(CTaskSimpleGiveCPR * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGiveCPR` |
| **Class** | `CTaskSimpleGiveCPR` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x721f28` .. `0x721f77` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:40
DWARF DIE: f67761
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleGiveCPR(CTaskSimpleGiveCPR * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x721f28
 * Qualified namespace: CTaskSimpleGiveCPR
 * Class / struct (namespace): CTaskSimpleGiveCPR
 * Signature: void ~CTaskSimpleGiveCPR(CTaskSimpleGiveCPR * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleGiveCPR * | CTaskSimpleGiveCPR
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:40
   DWARF DIE: f67761
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleGiveCPR(CTaskSimpleGiveCPR * this) */

void __thiscall CTaskSimpleGiveCPR::~CTaskSimpleGiveCPR(CTaskSimpleGiveCPR *this)

{
  CAnimBlendAssociation *this_00;
  
                    /* Begin: inline void ~CTaskSimpleGiveCPR(CTaskSimpleGiveCPR * this) */
  this_00 = this->m_pAnim;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleGiveCPR_00937fc0;
  if (this_00 != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x721f3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x721f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x721f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x1000004c, 8)` | Store value to memory address |
| 3 | `0x721f48` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x937fc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x721f48` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x721f48` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x721f48` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x721f48` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 8 | `0x721f4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x721f4c` | **CBRANCH** | `` | `(ram, 0x721f60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x721f5c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (...` | Direct function call |
| 11 | `0x721f5c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x721f64` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000054, 8)` | Direct function call |
| 13 | `0x721f64` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x721f74` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x721f74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 38 | 19 |
| this | (register, 0x4000, 8) | ? | — | 52 | 114 | 62 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGiveCPR * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x721f28 | — |
| block_1 | BlockNode | B1 | 0x721f50 | — |
| block_2 | BlockNode | B2 | 0x721f60 | — |
| stmt_0 | StmtNode | load | 0x721f3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x721f3c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | store | 0x721f48 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x721f48 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x937fc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x721f48 | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x721f48 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x721f48 | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x721f48 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000024, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x721f4c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x721f4c | 9 |
| expr_19 | ExprNode | None (ram, 0x721f60, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x721f5c | 10 |
| expr_21 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x721f5c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | call | 0x721f64 | 12 |
| expr_25 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000054, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x721f64 | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | call | 0x721f74 | 14 |
| expr_29 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x721f74 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x721f3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x721f3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x721f48 | *((unique, 0x10000044, 8)) = (unique, 0x1000004c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | exact |
| 3 | 0x721f48 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x937fc0, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x937fc0, 8) | inferred |
| 4 | 0x721f48 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x721f48 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 6 | 0x721f48 | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x721f48 | (unique, 0x1000004c, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000024, 8) | inferred |
| 8 | 0x721f4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x721f4c | if ((unique, 0x31600, 1)) goto (ram, 0x721f60, 1) |  | (ram, 0x721f60, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x721f5c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000001c, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8),... | inferred |
| 11 | 0x721f5c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x721f64 | (ram, 0x330470, 8)((unique, 0x10000054, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000054, 8) | inferred |
| 13 | 0x721f64 | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x721f74 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x721f74 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x721f28\n0x721f4c"]
    BB1["Block 1\n0x721f50\n0x721f5c"]
    BB2["Block 2\n0x721f60\n0x721f74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721f28 | 0x721f4c | 0 | 2 |
| 1 | 0x721f50 | 0x721f5c | 1 | 1 |
| 2 | 0x721f60 | 0x721f74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x721f28\n0x721f4f"]
    BB1["Block 1\n0x721f50\n0x721f5f"]
    BB2["Block 2\n0x721f60\n0x721f77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x721f28 | 0x721f4f | 10 |
| 1 | 0x721f50 | 0x721f5f | 4 |
| 2 | 0x721f60 | 0x721f77 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGiveCPR * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000044, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleGiveCPR["~CTaskSimpleGiveCPR"]
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleGiveCPR -->|"call"| SetFinishCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleGiveCPR -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleGiveCPR -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x721f5c` | No | Yes | SetFinishCallback |
| `~CTask` | `CTask` | `0x330470` | `0x721f64` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x721f74` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881df8` | — | — | INDIRECTION | No | Yes |
| `0x8f7388` | — | — | DATA | No | Yes |
| `0x937fc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleGiveCPR::~CTaskSimpleGiveCPR | CTaskSimpleGiveCPR | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGiveCPR`

```mermaid
classDiagram
    class CTaskSimpleGiveCPR {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleGiveCPR()
        CreateTask()
        CreateTask()
        CTaskSimpleGiveCPR()
        virtual ~CTaskSimpleGiveCPR()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937fb0`
