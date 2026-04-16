# Function: `FxInterpInfoFloat_c`

> **Qualified Name:** `FxInterpInfoFloat_c::FxInterpInfoFloat_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ce58` |
| **Signature** | `void FxInterpInfoFloat_c(FxInterpInfoFloat_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfoFloat_c` |
| **Class** | `FxInterpInfoFloat_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x53ce58` .. `0x53ce73` |

## Function Metadata

**Comment:**

fxInterp.cpp:69
DWARF DIE: 77bd98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FxInterpInfoFloat_c(FxInterpInfoFloat_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ce58
 * Qualified namespace: FxInterpInfoFloat_c
 * Class / struct (namespace): FxInterpInfoFloat_c
 * Signature: void FxInterpInfoFloat_c(FxInterpInfoFloat_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxInterpInfoFloat_c * | FxInterpInfoFloat_c
 */

/* fxInterp.cpp:69
   DWARF DIE: 77bd98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FxInterpInfoFloat_c(FxInterpInfoFloat_c * this) */

void __thiscall FxInterpInfoFloat_c::FxInterpInfoFloat_c(FxInterpInfoFloat_c *this)

{
                    /* Begin: inline void FxInterpInfo_c(FxInterpInfo_c * this) */
  (this->super_FxInterpInfo_c).m_looped = '\0';
  (this->super_FxInterpInfo_c).m_times = (uint16 *)0x0;
  this->m_keys = (float **)0x0;
  (this->super_FxInterpInfo_c)._vptr_FxInterpInfo_c = (_func_int **)&PTR__FxInterpInfo_c_0092ca30;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ce58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x53ce58` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53ce58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53ce5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x53ce5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x53ce5c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53ce5c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53ce5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53ce6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x10000050, 8)` | Store value to memory address |
| 9 | `0x53ce6c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92ca30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53ce6c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53ce6c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53ce6c` | **CAST** | `(unique, 0x10000050, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 13 | `0x53ce70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 28 | 33 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInterpInfoFloat_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ce58 | — |
| stmt_0 | StmtNode | store | 0x53ce58 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x53ce58 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53ce58 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x53ce5c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x53ce5c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53ce5c | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53ce5c | 6 |
| expr_13 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53ce5c | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000018, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | store | 0x53ce6c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x10000050, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53ce6c | 9 |
| expr_19 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92ca30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53ce6c | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53ce6c | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53ce6c | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000000, 8) | — | — |
| stmt_26 | StmtNode | return | 0x53ce70 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ce58 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x53ce58 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x53ce58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 3 | 0x53ce5c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 4 | 0x53ce5c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 5 | 0x53ce5c | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x53ce5c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x53ce5c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000018, 8), (const, 0x10, 8) | inferred |
| 8 | 0x53ce6c | *((unique, 0x10000048, 8)) = (unique, 0x10000050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x10000050, 8) | exact |
| 9 | 0x53ce6c | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92ca30, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92ca30, 8) | inferred |
| 10 | 0x53ce6c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x53ce6c | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 12 | 0x53ce6c | (unique, 0x10000050, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000000, 8) | inferred |
| 13 | 0x53ce70 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ce58\n0x53ce70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ce58 | 0x53ce70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ce58\n0x53ce73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ce58 | 0x53ce73 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfoFloat_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxInterpInfoFloat_c["FxInterpInfoFloat_c"]
    FxInterpInfoFloat_c_caller["FxInterpInfoFloat_c"]
    FxInterpInfoFloat_c_caller --> FxInterpInfoFloat_c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FxInterpInfoFloat_c` | `FxInterpInfoFloat_c` | `0x3274c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944b10` | — | — | DATA | No | Yes |
| `0x3274cc` | FxInterpInfoFloat_c::FxInterpInfoFloat_c | FxInterpInfoFloat_c | COMPUTED_CALL | Yes | Yes |
| `0x873b70` | — | — | INDIRECTION | No | Yes |
| `0x8bd500` | — | — | DATA | No | Yes |

## Class Context: `FxInterpInfoFloat_c`

```mermaid
classDiagram
    class FxInterpInfoFloat_c {
        FxInterpInfo_c super_FxInterpInfo_c
        float * * m_keys
        GetVal()
        Load()
        FxInterpInfoFloat_c()
        GetVal()
        FxInterpInfoFloat_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca20`
