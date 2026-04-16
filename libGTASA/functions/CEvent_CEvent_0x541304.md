# Function: `CEvent`

> **Qualified Name:** `CEvent::CEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541304` |
| **Signature** | `void CEvent(CEvent * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x541304` .. `0x54131f` |

## Function Metadata

**Comment:**

Events.cpp:47
DWARF DIE: 7a886d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEvent(CEvent * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x541304
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: void CEvent(CEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 */

/* Events.cpp:47
   DWARF DIE: 7a886d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEvent(CEvent * this) */

void __thiscall CEvent::CEvent(CEvent *this)

{
  this->m_iAccumulatedTime = 0;
  this->m_bIsPersistent = false;
  this->_vptr_CEvent = (_func_int **)&PTR__CEvent_0092cba8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54130c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x54130c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x541310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x541310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x541318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x10000020, 8)` | Store value to memory address |
| 5 | `0x541318` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92cba8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x541318` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x541318` | **CAST** | `(unique, 0x10000020, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 8 | `0x54131c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 23 | 25 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEvent * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x541304 | — |
| stmt_0 | StmtNode | store | 0x54130c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54130c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x541310 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x541310 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | store | 0x541318 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x10000020, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x541318 | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92cba8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x541318 | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x541318 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x54131c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54130c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x54130c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x541310 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x541310 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x541318 | *((unique, 0x10000018, 8)) = (unique, 0x10000020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x10000020, 8) | exact |
| 5 | 0x541318 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92cba8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92cba8, 8) | inferred |
| 6 | 0x541318 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x541318 | (unique, 0x10000020, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000000, 8) | inferred |
| 8 | 0x54131c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x541304\n0x54131c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541304 | 0x54131c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x541304\n0x54131f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x541304 | 0x54131f | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEvent["CEvent"]
    CEvent_caller["CEvent"]
    CEvent_caller --> CEvent
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEvent` | `CEvent` | `0x32e540` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948350` | — | — | DATA | No | Yes |
| `0x32e54c` | CEvent::CEvent | CEvent | COMPUTED_CALL | Yes | Yes |
| `0x874000` | — | — | INDIRECTION | No | Yes |
| `0x8be628` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CEvent::CEvent | CEvent | DATA | Yes | Yes |

## Class Context: `CEvent`

```mermaid
classDiagram
    class CEvent {
        _func_int * * _vptr$CEvent
        int m_iAccumulatedTime
        bool m_bIsPersistent
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb98`
