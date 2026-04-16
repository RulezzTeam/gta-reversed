# Function: `~CTaskComplexBeCop`

> **Qualified Name:** `CTaskComplexBeCop::~CTaskComplexBeCop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52ddf0` |
| **Signature** | `void ~CTaskComplexBeCop(CTaskComplexBeCop * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexBeCop` |
| **Class** | `CTaskComplexBeCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x52ddf0` .. `0x52de3b` |

## Function Metadata

**Comment:**

taskpolice.h:142
DWARF DIE: 74149a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexBeCop(CTaskComplexBeCop * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52ddf0
 * Qualified namespace: CTaskComplexBeCop
 * Class / struct (namespace): CTaskComplexBeCop
 * Signature: void ~CTaskComplexBeCop(CTaskComplexBeCop * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ~CTaskComplexWander @ 0x3212a0 | CTaskComplexWander
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexBeCop * | CTaskComplexBeCop
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskpolice.h:142
   DWARF DIE: 74149a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexBeCop(CTaskComplexBeCop * this) */

void __thiscall CTaskComplexBeCop::~CTaskComplexBeCop(CTaskComplexBeCop *this)

{
  CTask *pCVar1;
  
                    /* Begin: inline void ~CTaskComplexWanderCop(CTaskComplexWanderCop * this) */
  pCVar1 = (this->super_CTaskComplexWanderCop).m_pTaskToPerform;
  (this->super_CTaskComplexWanderCop).super_CTaskComplexWander.super_CTaskComplex.super_CTask.
  _vptr_CTask = (_func_int **)&PTR__CTaskComplexWanderCop_00939988;
  if (pCVar1 != (CTask *)0x0) {
    (*pCVar1->_vptr_CTask[1])();
  }
  CTaskComplexWander::~CTaskComplexWander((CTaskComplexWander *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52de04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x52de04` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x52de04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000024, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x52de10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000074, 8)` | Store value to memory address |
| 4 | `0x52de10` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x939988, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x52de10` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x52de10` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x52de10` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x52de10` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x52de10` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x52de10` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 11 | `0x52de14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x52de14` | **CBRANCH** | `` | `(ram, 0x52de24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x52de18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 14 | `0x52de18` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x52de1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x52de1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x52de20` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x52de28` | **CALL** | `` | `(ram, 0x3212a0, 8), (unique, 0x1000007c, 8)` | Direct function call |
| 19 | `0x52de28` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x52de38` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x52de38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 19 | 113 | 94 |
| this | (register, 0x4000, 8) | ? | — | 53 | 121 | 68 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexBeCop * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52ddf0 | — |
| block_1 | BlockNode | B1 | 0x52de18 | — |
| block_2 | BlockNode | B2 | 0x52de24 | — |
| stmt_0 | StmtNode | load | 0x52de04 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x52de04 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x52de04 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000024, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | store | 0x52de10 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52de10 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x939988, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52de10 | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52de10 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52de10 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x52de10 | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x52de10 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x52de10 | 10 |
| expr_21 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x52de14 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x52de14 | 12 |
| expr_25 | ExprNode | None (ram, 0x52de24, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x52de18 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x52de18 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x52de1c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x52de1c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x52de20 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | call | 0x52de28 | 18 |
| expr_37 | ExprNode | None (ram, 0x3212a0, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x52de28 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x52de38 | 20 |
| expr_41 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x52de38 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52de04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x52de04 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x52de04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000024, 8), (const, 0x38, 8) | inferred |
| 3 | 0x52de10 | *((unique, 0x1000006c, 8)) = (unique, 0x10000074, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | exact |
| 4 | 0x52de10 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x939988, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x939988, 8) | inferred |
| 5 | 0x52de10 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x52de10 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 7 | 0x52de10 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x52de10 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x52de10 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 10 | 0x52de10 | (unique, 0x10000074, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000001c, 8) | inferred |
| 11 | 0x52de14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x52de14 | if ((unique, 0x31600, 1)) goto (ram, 0x52de24, 1) |  | (ram, 0x52de24, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x52de18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 14 | 0x52de18 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x52de1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x52de1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x52de20 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 18 | 0x52de28 | (ram, 0x3212a0, 8)((unique, 0x1000007c, 8)) |  | (ram, 0x3212a0, 8), (unique, 0x1000007c, 8) | inferred |
| 19 | 0x52de28 | (unique, 0x1000007c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x52de38 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x52de38 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x52ddf0\n0x52de14"]
    BB1["Block 1\n0x52de18\n0x52de20"]
    BB2["Block 2\n0x52de24\n0x52de38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52ddf0 | 0x52de14 | 0 | 2 |
| 1 | 0x52de18 | 0x52de20 | 1 | 1 |
| 2 | 0x52de24 | 0x52de38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x52ddf0\n0x52de17"]
    BB1["Block 1\n0x52de18\n0x52de23"]
    BB2["Block 2\n0x52de24\n0x52de3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52ddf0 | 0x52de17 | 10 |
| 1 | 0x52de18 | 0x52de23 | 3 |
| 2 | 0x52de24 | 0x52de3b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexBeCop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000006c, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3212a0, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexBeCop["~CTaskComplexBeCop"]
    None_callee[""]
    _CTaskComplexBeCop --->|"indirect"| None_callee
    _CTaskComplexWander_callee["~CTaskComplexWander"]
    _CTaskComplexBeCop -->|"call"| _CTaskComplexWander_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexBeCop -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x52de20` | Yes | No |  |
| `~CTaskComplexWander` | `CTaskComplexWander` | `0x3212a0` | `0x52de28` | No | Yes | ~CTaskComplexWander |
| `operator_delete` | `CTask` | `0x326c30` | `0x52de38` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8731b8` | — | — | INDIRECTION | No | Yes |
| `0x8badf8` | — | — | DATA | No | Yes |
| `0x92c2e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexBeCop::~CTaskComplexBeCop | CTaskComplexBeCop | WRITE | Yes | Yes |

## Class Context: `CTaskComplexBeCop`

```mermaid
classDiagram
    class CTaskComplexBeCop {
        CTaskComplexWanderCop super_CTaskComplexWanderCop
        virtual ~CTaskComplexBeCop()
        virtual Clone()
        virtual GetTaskType()
        virtual 0x0()
        virtual ~CTaskComplexWanderCop()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c2c8`
