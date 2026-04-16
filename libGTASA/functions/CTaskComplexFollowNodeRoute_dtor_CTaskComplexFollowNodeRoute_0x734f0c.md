# Function: `~CTaskComplexFollowNodeRoute`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::~CTaskComplexFollowNodeRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734f0c` |
| **Signature** | `void ~CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x734f0c` .. `0x734f5b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2088
DWARF DIE: fbdb26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x734f0c
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: void ~CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x321b30 | CPointRoute
 * CALLEE: operator_delete @ 0x31c7e0 | CNodeRoute
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 */

/* TaskGoTo.cpp:2088
   DWARF DIE: fbdb26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute * this)
    */

void __thiscall
CTaskComplexFollowNodeRoute::~CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute *this)

{
  CPointRoute *pVoid;
  
                    /* Begin: inline void ~CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute *
                       this) */
  pVoid = this->m_pPointRoute;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFollowNodeRoute_009392a8;
  if (pVoid != (CPointRoute *)0x0) {
    CPointRoute::operator_delete(pVoid);
  }
  if (this->m_pNodeRoute != (CNodeRoute *)0x0) {
    CNodeRoute::operator_delete(this->m_pNodeRoute);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x734f20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x734f20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x734f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8)` | Store value to memory address |
| 3 | `0x734f2c` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x9392a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x734f2c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x734f2c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x734f2c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x734f2c` | **CAST** | `(unique, 0x10000056, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 8 | `0x734f30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x734f30` | **CBRANCH** | `` | `(ram, 0x734f38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x734f34` | **CALL** | `` | `(ram, 0x321b30, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x734f38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x734f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x734f3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x734f3c` | **CBRANCH** | `` | `(ram, 0x734f44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x734f40` | **CALL** | `` | `(ram, 0x31c7e0, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x734f48` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x1000005e, 8)` | Direct function call |
| 17 | `0x734f48` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x734f58` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x734f58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pVoid | (register, 0x4000, 8) | ? | — | 19 | 34 | 15 |
| this | (register, 0x4000, 8) | ? | — | 54 | 129 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowNodeRoute * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x734f0c | — |
| block_1 | BlockNode | B1 | 0x734f34 | — |
| block_2 | BlockNode | B2 | 0x734f38 | — |
| block_3 | BlockNode | B3 | 0x734f40 | — |
| block_4 | BlockNode | B4 | 0x734f44 | — |
| stmt_0 | StmtNode | load | 0x734f20 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x734f20 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | store | 0x734f2c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x734f2c | 3 |
| expr_7 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x9392a8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x734f2c | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x734f2c | 5 |
| expr_11 | ExprNode | (unique, 0x10000046, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x734f2c | 6 |
| expr_13 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x734f2c | 7 |
| expr_15 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000026, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x734f30 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x734f30 | 9 |
| expr_19 | ExprNode | None (ram, 0x734f38, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x734f34 | 10 |
| expr_21 | ExprNode | None (ram, 0x321b30, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x734f38 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x734f38 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x734f3c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x734f3c | 14 |
| expr_29 | ExprNode | None (ram, 0x734f44, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x734f40 | 15 |
| expr_31 | ExprNode | None (ram, 0x31c7e0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | call | 0x734f48 | 16 |
| expr_33 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x734f48 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x734f58 | 18 |
| expr_37 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | return | 0x734f58 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x734f20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x734f20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x734f2c | *((unique, 0x1000004e, 8)) = (unique, 0x10000056, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x10000056, 8) | exact |
| 3 | 0x734f2c | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x9392a8, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x9392a8, 8) | inferred |
| 4 | 0x734f2c | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x734f2c | (unique, 0x10000046, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 6 | 0x734f2c | (unique, 0x1000004e, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 7 | 0x734f2c | (unique, 0x10000056, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000026, 8) | inferred |
| 8 | 0x734f30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x734f30 | if ((unique, 0x31600, 1)) goto (ram, 0x734f38, 1) |  | (ram, 0x734f38, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x734f34 | (ram, 0x321b30, 8)((register, 0x4000, 8)) |  | (ram, 0x321b30, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x734f38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x734f38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 13 | 0x734f3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x734f3c | if ((unique, 0x31600, 1)) goto (ram, 0x734f44, 1) |  | (ram, 0x734f44, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x734f40 | (ram, 0x31c7e0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c7e0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x734f48 | (ram, 0x31e360, 8)((unique, 0x1000005e, 8)) |  | (ram, 0x31e360, 8), (unique, 0x1000005e, 8) | inferred |
| 17 | 0x734f48 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x734f58 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x734f58 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x734f0c\n0x734f30"]
    BB1["Block 1\n0x734f34\n0x734f34"]
    BB2["Block 2\n0x734f38\n0x734f3c"]
    BB3["Block 3\n0x734f40\n0x734f40"]
    BB4["Block 4\n0x734f44\n0x734f58"]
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
| 0 | 0x734f0c | 0x734f30 | 0 | 2 |
| 1 | 0x734f34 | 0x734f34 | 1 | 1 |
| 2 | 0x734f38 | 0x734f3c | 2 | 2 |
| 3 | 0x734f40 | 0x734f40 | 1 | 1 |
| 4 | 0x734f44 | 0x734f58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x734f0c\n0x734f33"]
    BB1["Block 1\n0x734f34\n0x734f37"]
    BB2["Block 2\n0x734f38\n0x734f3f"]
    BB3["Block 3\n0x734f40\n0x734f43"]
    BB4["Block 4\n0x734f44\n0x734f5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x734f0c | 0x734f33 | 10 |
| 1 | 0x734f34 | 0x734f37 | 1 |
| 2 | 0x734f38 | 0x734f3f | 2 |
| 3 | 0x734f40 | 0x734f43 | 1 |
| 4 | 0x734f44 | 0x734f5b | 6 |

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
| parameter | this | CTaskComplexFollowNodeRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004e, 8) |
| call_arg | callee: (ram, 0x321b30, 8) |
| call_arg | callee: (ram, 0x31c7e0, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexFollowNodeRoute["~CTaskComplexFollowNodeRoute"]
    operator_delete_callee["operator_delete"]
    _CTaskComplexFollowNodeRoute -->|"call"| operator_delete_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexFollowNodeRoute -->|"call"| operator_delete_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexFollowNodeRoute -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexFollowNodeRoute -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CPointRoute` | `0x321b30` | `0x734f34` | No | Yes | operator_delete |
| `operator_delete` | `CNodeRoute` | `0x31c7e0` | `0x734f40` | No | Yes | operator_delete |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x734f48` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x734f58` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8829e0` | — | — | INDIRECTION | No | Yes |
| `0x8fa4a8` | — | — | DATA | No | Yes |
| `0x9392b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFollowNodeRoute::~CTaskComplexFollowNodeRoute | CTaskComplexFollowNodeRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
