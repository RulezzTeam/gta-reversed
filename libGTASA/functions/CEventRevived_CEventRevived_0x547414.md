# Function: `CEventRevived`

> **Qualified Name:** `CEventRevived::CEventRevived`

| Property | Value |
| -------- | ----- |
| **Address** | `0x547414` |
| **Signature** | `void CEventRevived(CEventRevived * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventRevived` |
| **Class** | `CEventRevived` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x547414` .. `0x54742f` |

## Function Metadata

**Comment:**

Events.cpp:4191
DWARF DIE: 7b701f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventRevived(CEventRevived * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x547414
 * Qualified namespace: CEventRevived
 * Class / struct (namespace): CEventRevived
 * Signature: void CEventRevived(CEventRevived * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventRevived * | CEventRevived
 */

/* Events.cpp:4191
   DWARF DIE: 7b701f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventRevived(CEventRevived * this) */

void __thiscall CEventRevived::CEventRevived(CEventRevived *this)

{
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEvent_0092d6a8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x547414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x547414` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x547414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x547418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x547418` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x547418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x547428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x10000048, 8)` | Store value to memory address |
| 7 | `0x547428` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92d6a8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x547428` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x547428` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x547428` | **CAST** | `(unique, 0x10000048, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 11 | `0x54742c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 23 | 27 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventRevived * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x547414 | — |
| stmt_0 | StmtNode | store | 0x547414 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x547414 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x547414 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x547418 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x547418 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x547418 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x547428 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x10000048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x547428 | 7 |
| expr_15 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92d6a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x547428 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x547428 | 9 |
| expr_19 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x547428 | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x54742c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x547414 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x547414 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x547414 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 3 | 0x547418 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x547418 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x547418 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8), (const, 0xc, 8) | inferred |
| 6 | 0x547428 | *((unique, 0x10000040, 8)) = (unique, 0x10000048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x10000048, 8) | exact |
| 7 | 0x547428 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92d6a8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92d6a8, 8) | inferred |
| 8 | 0x547428 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x547428 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 10 | 0x547428 | (unique, 0x10000048, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000000, 8) | inferred |
| 11 | 0x54742c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x547414\n0x54742c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x547414 | 0x54742c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x547414\n0x54742f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x547414 | 0x54742f | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventRevived * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventRevived["CEventRevived"]
    CEventRevived_caller["CEventRevived"]
    CEventRevived_caller --> CEventRevived
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventRevived` | `CEventRevived` | `0x330cb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949708` | — | — | DATA | No | Yes |
| `0x330cbc` | CEventRevived::CEventRevived | CEventRevived | COMPUTED_CALL | Yes | Yes |
| `0x874470` | — | — | INDIRECTION | No | Yes |
| `0x8bf7d0` | — | — | DATA | No | Yes |

## Class Context: `CEventRevived`

```mermaid
classDiagram
    class CEventRevived {
        CEvent super_CEvent
        CEventRevived()
        CEventRevived()
        virtual ~CEventRevived()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d698`
