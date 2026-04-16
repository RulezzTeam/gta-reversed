# Function: `CTaskSimple`

> **Qualified Name:** `CTaskSimple::CTaskSimple`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d74e8` |
| **Signature** | `void CTaskSimple(CTaskSimple * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimple` |
| **Class** | `CTaskSimple` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x6d74e8` .. `0x6d74fb` |

## Function Metadata

**Comment:**

Task.cpp:75
DWARF DIE: e7c826
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CTaskSimple(CTaskSimple * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d74e8
 * Qualified namespace: CTaskSimple
 * Class / struct (namespace): CTaskSimple
 * Signature: void CTaskSimple(CTaskSimple * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimple * | CTaskSimple
 */

/* Task.cpp:75
   DWARF DIE: e7c826
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CTaskSimple(CTaskSimple * this) */

void __thiscall CTaskSimple::CTaskSimple(CTaskSimple *this)

{
  (this->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_00933440;
  (this->super_CTask).m_pParent = (CTask *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d74f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x10000030, 8)` | Store value to memory address |
| 1 | `0x6d74f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x6d74f4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x933440, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d74f4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d74f4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d74f4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d74f4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d74f4` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 8 | `0x6d74f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 20 | 21 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimple * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d74e8 | — |
| stmt_0 | StmtNode | store | 0x6d74f4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x10000030, 8) | — | — |
| stmt_2 | StmtNode | store | 0x6d74f4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d74f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x933440, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d74f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d74f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d74f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d74f4 | 6 |
| expr_13 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000010, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d74f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x6d74f8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d74f4 | *((unique, 0x10000020, 8)) = (unique, 0x10000030, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x10000030, 8) | exact |
| 1 | 0x6d74f4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 2 | 0x6d74f4 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x933440, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x933440, 8) | inferred |
| 3 | 0x6d74f4 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d74f4 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d74f4 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d74f4 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000010, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6d74f4 | (unique, 0x10000030, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000000, 8) | inferred |
| 8 | 0x6d74f8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d74e8\n0x6d74f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d74e8 | 0x6d74f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d74e8\n0x6d74fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d74e8 | 0x6d74fb | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimple * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimple["CTaskSimple"]
    CTaskSimple_caller["CTaskSimple"]
    CTaskSimple_caller --> CTaskSimple
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ca8` | — | — | DATA | No | Yes |
| `0x32b7fc` | CTaskSimple::CTaskSimple | CTaskSimple | COMPUTED_CALL | Yes | Yes |
| `0x87ea40` | — | — | INDIRECTION | No | Yes |
| `0x8ea178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CTaskSimple::CTaskSimple | CTaskSimple | DATA | Yes | Yes |

## Class Context: `CTaskSimple`

```mermaid
classDiagram
    class CTaskSimple {
        CTask super_CTask
        CTaskSimple()
        virtual GetSubTask()
        virtual IsSimpleTask()
        virtual SetPedPosition()
        CTaskSimple()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933430`
