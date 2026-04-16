# Function: `FxPrim_c`

> **Qualified Name:** `FxPrim_c::FxPrim_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ebd4` |
| **Signature** | `void FxPrim_c(FxPrim_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxPrim_c` |
| **Class** | `FxPrim_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x53ebd4` .. `0x53ebf3` |

## Function Metadata

**Comment:**

fxPrim.cpp:297
DWARF DIE: 7883ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FxPrim_c(FxPrim_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ebd4
 * Qualified namespace: FxPrim_c
 * Class / struct (namespace): FxPrim_c
 * Signature: void FxPrim_c(FxPrim_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxPrim_c * | FxPrim_c
 */

/* fxPrim.cpp:297
   DWARF DIE: 7883ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FxPrim_c(FxPrim_c * this) */

void __thiscall FxPrim_c::FxPrim_c(FxPrim_c *this)

{
  this->m_bpPtr = (FxPrimBP_c *)0x0;
  this->m_fxSysPtr = (FxSystem_c *)0x0;
  this->m_enabled = '\x01';
  this->_vptr_FxPrim_c = (_func_int **)&PTR___cxa_pure_virtual_0092cb20;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ebe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x53ebe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x53ebe0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53ebe0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53ebe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 5 | `0x53ebe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53ebec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x10000028, 8)` | Store value to memory address |
| 7 | `0x53ebec` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92cb20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53ebec` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53ebec` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 10 | `0x53ebf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 32 | 35 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxPrim_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ebd4 | — |
| stmt_0 | StmtNode | store | 0x53ebe0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x53ebe0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53ebe0 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53ebe0 | 3 |
| expr_7 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x53ebe4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x53ebe4 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x53ebec | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x10000028, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53ebec | 7 |
| expr_15 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92cb20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53ebec | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53ebec | 9 |
| expr_19 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x53ebf0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ebe0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 1 | 0x53ebe0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 2 | 0x53ebe0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x53ebe0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x53ebe4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 5 | 0x53ebe4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x53ebec | *((unique, 0x10000020, 8)) = (unique, 0x10000028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x10000028, 8) | exact |
| 7 | 0x53ebec | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92cb20, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92cb20, 8) | inferred |
| 8 | 0x53ebec | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x53ebec | (unique, 0x10000028, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000000, 8) | inferred |
| 10 | 0x53ebf0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ebd4\n0x53ebf0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ebd4 | 0x53ebf0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ebd4\n0x53ebf3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ebd4 | 0x53ebf3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxPrim_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxPrim_c["FxPrim_c"]
    FxPrim_c_caller["FxPrim_c"]
    FxPrim_c_caller --> FxPrim_c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FxPrim_c` | `FxPrim_c` | `0x327650` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944bd8` | — | — | DATA | No | Yes |
| `0x32765c` | FxPrim_c::FxPrim_c | FxPrim_c | COMPUTED_CALL | Yes | Yes |
| `0x873d78` | — | — | INDIRECTION | No | Yes |
| `0x8bdc50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | FxPrim_c::FxPrim_c | FxPrim_c | DATA | Yes | Yes |

## Class Context: `FxPrim_c`

```mermaid
classDiagram
    class FxPrim_c {
        _func_int * * _vptr$FxPrim_c
        FxPrimBP_c * m_bpPtr
        FxSystem_c * m_fxSysPtr
        bool8 m_enabled
        Enable()
        ~FxPrim_c()
        FxPrim_c()
        FxPrim_c()
        ~FxPrim_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb10`
