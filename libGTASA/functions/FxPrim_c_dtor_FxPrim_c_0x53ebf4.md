# Function: `~FxPrim_c`

> **Qualified Name:** `FxPrim_c::~FxPrim_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ebf4` |
| **Signature** | `void ~FxPrim_c(FxPrim_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxPrim_c` |
| **Class** | `FxPrim_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x53ebf4` .. `0x53ec0b` |

## Function Metadata

**Comment:**

fxPrim.cpp:309
DWARF DIE: 788418
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~FxPrim_c(FxPrim_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ebf4
 * Qualified namespace: FxPrim_c
 * Class / struct (namespace): FxPrim_c
 * Signature: void ~FxPrim_c(FxPrim_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxPrim_c * | FxPrim_c
 */

/* fxPrim.cpp:309
   DWARF DIE: 788418
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~FxPrim_c(FxPrim_c * this) */

void __thiscall FxPrim_c::~FxPrim_c(FxPrim_c *this)

{
  this->m_bpPtr = (FxPrimBP_c *)0x0;
  this->m_fxSysPtr = (FxSystem_c *)0x0;
  this->_vptr_FxPrim_c = (_func_int **)&PTR___cxa_pure_virtual_0092cb20;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ebfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x53ebfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x53ebfc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53ebfc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53ec04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x10000020, 8)` | Store value to memory address |
| 5 | `0x53ec04` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92cb20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53ec04` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53ec04` | **CAST** | `(unique, 0x10000020, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 8 | `0x53ec08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxPrim_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ebf4 | — |
| stmt_0 | StmtNode | store | 0x53ebfc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x53ebfc | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53ebfc | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53ebfc | 3 |
| expr_7 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x53ec04 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x10000020, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53ec04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92cb20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53ec04 | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53ec04 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x53ec08 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ebfc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 1 | 0x53ebfc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 2 | 0x53ebfc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x53ebfc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x53ec04 | *((unique, 0x10000018, 8)) = (unique, 0x10000020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x10000020, 8) | exact |
| 5 | 0x53ec04 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92cb20, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92cb20, 8) | inferred |
| 6 | 0x53ec04 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x53ec04 | (unique, 0x10000020, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000000, 8) | inferred |
| 8 | 0x53ec08 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ebf4\n0x53ec08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ebf4 | 0x53ec08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ebf4\n0x53ec0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ebf4 | 0x53ec0b | 6 |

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
| global_write | addr: (unique, 0x10000018, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxPrim_c["~FxPrim_c"]
    _FxPrim_c_caller["~FxPrim_c"]
    _FxPrim_c_caller --> _FxPrim_c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~FxPrim_c` | `FxPrim_c` | `0x31ef10` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940838` | — | — | DATA | No | Yes |
| `0x31ef1c` | FxPrim_c::~FxPrim_c | FxPrim_c | COMPUTED_CALL | Yes | Yes |
| `0x873d80` | — | — | INDIRECTION | No | Yes |
| `0x8bdc68` | — | — | DATA | No | Yes |
| `0x92c3c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | FxPrim_c::~FxPrim_c | FxPrim_c | DATA | Yes | Yes |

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
