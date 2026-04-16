# Function: `~CTaskComplexFollowPointRoute`

> **Qualified Name:** `CTaskComplexFollowPointRoute::~CTaskComplexFollowPointRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733b84` |
| **Signature** | `void ~CTaskComplexFollowPointRoute(CTaskComplexFollowPointRoute * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x733b84` .. `0x733bbf` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1291
DWARF DIE: fbc6d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexFollowPointRoute(CTaskComplexFollowPointRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x733b84
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: void ~CTaskComplexFollowPointRoute(CTaskComplexFollowPointRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x321b30 | CPointRoute
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 */

/* TaskGoTo.cpp:1291
   DWARF DIE: fbc6d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexFollowPointRoute(CTaskComplexFollowPointRoute * this)
    */

void __thiscall
CTaskComplexFollowPointRoute::~CTaskComplexFollowPointRoute(CTaskComplexFollowPointRoute *this)

{
  CPointRoute *pVoid;
  
  pVoid = this->m_pRoute;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFollowPointRoute_00939230;
  if (pVoid != (CPointRoute *)0x0) {
    CPointRoute::operator_delete(pVoid);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x733b98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x733b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x733ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 3 | `0x733ba4` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x939230, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x733ba4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x733ba4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x733ba4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x733ba4` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x733ba8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x733ba8` | **CBRANCH** | `` | `(ram, 0x733bb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x733bac` | **CALL** | `` | `(ram, 0x321b30, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x733bbc` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000043, 8)` | Direct function call |
| 12 | `0x733bbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x733bbc` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 81 | 86 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPointRoute * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x733b84 | — |
| block_1 | BlockNode | B1 | 0x733bac | — |
| block_2 | BlockNode | B2 | 0x733bb0 | — |
| stmt_0 | StmtNode | load | 0x733b98 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x733b98 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | store | 0x733ba4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x733ba4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x939230, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x733ba4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x733ba4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x733ba4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x733ba4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x733ba8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x733ba8 | 9 |
| expr_19 | ExprNode | None (ram, 0x733bb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x733bac | 10 |
| expr_21 | ExprNode | None (ram, 0x321b30, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | call | 0x733bbc | 11 |
| expr_23 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000043, 8) | — | — |
| stmt_24 | StmtNode | return | 0x733bbc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x733bbc | 13 |
| expr_27 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x733b98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x733b98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x733ba4 | *((unique, 0x10000033, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | exact |
| 3 | 0x733ba4 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x939230, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x939230, 8) | inferred |
| 4 | 0x733ba4 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x733ba4 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x733ba4 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x733ba4 | (unique, 0x1000003b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x733ba8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x733ba8 | if ((unique, 0x31600, 1)) goto (ram, 0x733bb0, 1) |  | (ram, 0x733bb0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x733bac | (ram, 0x321b30, 8)((register, 0x4000, 8)) |  | (ram, 0x321b30, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x733bbc | (ram, 0x31e360, 8)((unique, 0x10000043, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000043, 8) | inferred |
| 12 | 0x733bbc | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x733bbc | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x733b84\n0x733ba8"]
    BB1["Block 1\n0x733bac\n0x733bac"]
    BB2["Block 2\n0x733bb0\n0x733bbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733b84 | 0x733ba8 | 0 | 2 |
| 1 | 0x733bac | 0x733bac | 1 | 1 |
| 2 | 0x733bb0 | 0x733bbc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x733b84\n0x733bab"]
    BB1["Block 1\n0x733bac\n0x733baf"]
    BB2["Block 2\n0x733bb0\n0x733bbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x733b84 | 0x733bab | 10 |
| 1 | 0x733bac | 0x733baf | 1 |
| 2 | 0x733bb0 | 0x733bbf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPointRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000033, 8) |
| call_arg | callee: (ram, 0x321b30, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexFollowPointRoute["~CTaskComplexFollowPointRoute"]
    operator_delete_callee["operator_delete"]
    _CTaskComplexFollowPointRoute -->|"call"| operator_delete_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexFollowPointRoute -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CPointRoute` | `0x321b30` | `0x733bac` | No | Yes | operator_delete |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x733bbc` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882970` | — | — | INDIRECTION | No | Yes |
| `0x8fa2a8` | — | — | DATA | No | Yes |
| `0x939230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFollowPointRoute::~CTaskComplexFollowPointRoute | CTaskComplexFollowPointRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowPointRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPointRoute {
        CTaskComplex super_CTaskComplex
        int m_iMode
        int m_iRouteTraversals
        int m_iMoveState
        float m_fTargetRadius
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939220`
