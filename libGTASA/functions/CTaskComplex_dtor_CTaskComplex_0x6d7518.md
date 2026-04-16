# Function: `~CTaskComplex`

> **Qualified Name:** `CTaskComplex::~CTaskComplex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d7518` |
| **Signature** | `void ~CTaskComplex(CTaskComplex * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplex` |
| **Class** | `CTaskComplex` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6d7518` .. `0x6d755b` |

## Function Metadata

**Comment:**

Task.cpp:90
DWARF DIE: e7ca26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplex(CTaskComplex * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d7518
 * Qualified namespace: CTaskComplex
 * Class / struct (namespace): CTaskComplex
 * Signature: void ~CTaskComplex(CTaskComplex * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * | CTask
 */

/* Task.cpp:90
   DWARF DIE: e7ca26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplex(CTaskComplex * this) */

void __thiscall CTaskComplex::~CTaskComplex(CTaskComplex *this)

{
  CTask *pCVar1;
  
  pCVar1 = this->m_pSubTask;
  (this->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_009334a8;
  if (pCVar1 != (CTask *)0x0) {
    (*pCVar1->_vptr_CTask[1])();
  }
  this->m_pSubTask = (CTask *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d752c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d752c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d7538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000042, 8)` | Store value to memory address |
| 3 | `0x6d7538` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x9334a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d7538` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d7538` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d7538` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 7 | `0x6d753c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x6d753c` | **CBRANCH** | `` | `(ram, 0x6d754c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6d7540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 10 | `0x6d7540` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d7544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6d7544` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6d7548` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x6d754c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x6d754c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d7558` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 85 | 88 | 3 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 19 | 87 | 68 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplex * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d7518 | — |
| block_1 | BlockNode | B1 | 0x6d7540 | — |
| block_2 | BlockNode | B2 | 0x6d754c | — |
| stmt_0 | StmtNode | load | 0x6d752c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d752c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6d7538 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000042, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d7538 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x9334a8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d7538 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d7538 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d7538 | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d753c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6d753c | 8 |
| expr_17 | ExprNode | None (ram, 0x6d754c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6d7540 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d7540 | 10 |
| expr_21 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6d7544 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d7544 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6d7548 | 13 |
| expr_27 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6d754c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d754c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6d7558 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d752c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d752c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6d7538 | *((unique, 0x10000032, 8)) = (unique, 0x10000042, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000042, 8) | exact |
| 3 | 0x6d7538 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x9334a8, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x9334a8, 8) | inferred |
| 4 | 0x6d7538 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d7538 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d7538 | (unique, 0x10000042, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000000a, 8) | inferred |
| 7 | 0x6d753c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d753c | if ((unique, 0x31600, 1)) goto (ram, 0x6d754c, 1) |  | (ram, 0x6d754c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x6d7540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 10 | 0x6d7540 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d7544 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6d7544 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6d7548 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 14 | 0x6d754c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x6d754c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6d7558 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7518\n0x6d753c"]
    BB1["Block 1\n0x6d7540\n0x6d7548"]
    BB2["Block 2\n0x6d754c\n0x6d7558"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d7518 | 0x6d753c | 0 | 2 |
| 1 | 0x6d7540 | 0x6d7548 | 1 | 1 |
| 2 | 0x6d754c | 0x6d7558 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7518\n0x6d753f"]
    BB1["Block 1\n0x6d7540\n0x6d754b"]
    BB2["Block 2\n0x6d754c\n0x6d755b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d7518 | 0x6d753f | 10 |
| 1 | 0x6d7540 | 0x6d754b | 3 |
| 2 | 0x6d754c | 0x6d755b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplex * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000032, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplex["~CTaskComplex"]
    _CTaskComplex_caller["~CTaskComplex"]
    _CTaskComplex_caller --> _CTaskComplex
    None_callee[""]
    _CTaskComplex --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d7548` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940260` | — | — | DATA | No | Yes |
| `0x31e36c` | CTaskComplex::~CTaskComplex | CTaskComplex | COMPUTED_CALL | Yes | Yes |
| `0x87ea58` | — | — | INDIRECTION | No | Yes |
| `0x8ea1c0` | — | — | DATA | No | Yes |
| `0x9334a8` | — | — | DATA | No | Yes |
| `0x935af0` | — | — | DATA | No | Yes |
| `0x936b10` | — | — | DATA | No | Yes |
| `0x939ab8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplex::~CTaskComplex | CTaskComplex | WRITE | Yes | Yes |

## Class Context: `CTaskComplex`

```mermaid
classDiagram
    class CTaskComplex {
        CTask super_CTask
        CTask * m_pSubTask
        ~CTaskComplex()
        CTaskComplex()
        virtual GetSubTask()
        virtual IsSimpleTask()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933498`
