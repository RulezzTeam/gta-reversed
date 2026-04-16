# Function: `CTaskComplex`

> **Qualified Name:** `CTaskComplex::CTaskComplex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d7500` |
| **Signature** | `void CTaskComplex(CTaskComplex * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplex` |
| **Class** | `CTaskComplex` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x6d7500` .. `0x6d7517` |

## Function Metadata

**Comment:**

Task.cpp:84
DWARF DIE: e7c9e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CTaskComplex(CTaskComplex * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d7500
 * Qualified namespace: CTaskComplex
 * Class / struct (namespace): CTaskComplex
 * Signature: void CTaskComplex(CTaskComplex * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* Task.cpp:84
   DWARF DIE: e7c9e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CTaskComplex(CTaskComplex * this) */

void __thiscall CTaskComplex::CTaskComplex(CTaskComplex *this)

{
  (this->super_CTask).m_pParent = (CTask *)0x0;
  this->m_pSubTask = (CTask *)0x0;
  (this->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_009334a8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d7508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x6d7508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x6d7508` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d7508` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d7508` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d7510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000038, 8)` | Store value to memory address |
| 6 | `0x6d7510` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x9334a8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d7510` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d7510` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d7510` | **CAST** | `(unique, 0x10000038, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 10 | `0x6d7514` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 23 | 26 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplex * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d7500 | — |
| stmt_0 | StmtNode | store | 0x6d7508 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x6d7508 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d7508 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d7508 | 3 |
| expr_7 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d7508 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6d7510 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000038, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d7510 | 6 |
| expr_13 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x9334a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d7510 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d7510 | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d7510 | 9 |
| expr_19 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x6d7514 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d7508 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 1 | 0x6d7508 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 2 | 0x6d7508 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d7508 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6d7508 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6d7510 | *((unique, 0x10000030, 8)) = (unique, 0x10000038, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000038, 8) | exact |
| 6 | 0x6d7510 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x9334a8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x9334a8, 8) | inferred |
| 7 | 0x6d7510 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d7510 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d7510 | (unique, 0x10000038, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000000, 8) | inferred |
| 10 | 0x6d7514 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7500\n0x6d7514"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d7500 | 0x6d7514 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7500\n0x6d7517"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d7500 | 0x6d7517 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplex * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplex["CTaskComplex"]
    CTaskComplex_caller["CTaskComplex"]
    CTaskComplex_caller --> CTaskComplex
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e80` | — | — | DATA | No | Yes |
| `0x329bac` | CTaskComplex::CTaskComplex | CTaskComplex | COMPUTED_CALL | Yes | Yes |
| `0x87ea50` | — | — | INDIRECTION | No | Yes |
| `0x8ea1a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CTaskComplex::CTaskComplex | CTaskComplex | DATA | Yes | Yes |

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
