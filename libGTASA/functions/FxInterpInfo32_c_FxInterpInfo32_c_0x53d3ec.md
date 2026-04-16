# Function: `FxInterpInfo32_c`

> **Qualified Name:** `FxInterpInfo32_c::FxInterpInfo32_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d3ec` |
| **Signature** | `void FxInterpInfo32_c(FxInterpInfo32_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfo32_c` |
| **Class** | `FxInterpInfo32_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x53d3ec` .. `0x53d407` |

## Function Metadata

**Comment:**

fxInterp.cpp:462
DWARF DIE: 77c2c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FxInterpInfo32_c(FxInterpInfo32_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53d3ec
 * Qualified namespace: FxInterpInfo32_c
 * Class / struct (namespace): FxInterpInfo32_c
 * Signature: void FxInterpInfo32_c(FxInterpInfo32_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxInterpInfo32_c * | FxInterpInfo32_c
 */

/* fxInterp.cpp:462
   DWARF DIE: 77c2c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FxInterpInfo32_c(FxInterpInfo32_c * this) */

void __thiscall FxInterpInfo32_c::FxInterpInfo32_c(FxInterpInfo32_c *this)

{
                    /* Begin: inline void FxInterpInfo_c(FxInterpInfo_c * this) */
  (this->super_FxInterpInfo_c).m_looped = '\0';
  (this->super_FxInterpInfo_c).m_times = (uint16 *)0x0;
  this->m_keys = (int16 **)0x0;
  (this->super_FxInterpInfo_c)._vptr_FxInterpInfo_c = (_func_int **)&PTR__FxInterpInfo_c_0092ca80;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x53d3ec` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53d3ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53d3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x53d3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x53d3f0` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53d3f0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53d3f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53d400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x10000050, 8)` | Store value to memory address |
| 9 | `0x53d400` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92ca80, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53d400` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53d400` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53d400` | **CAST** | `(unique, 0x10000050, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 13 | `0x53d404` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxInterpInfo32_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53d3ec | — |
| stmt_0 | StmtNode | store | 0x53d3ec | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x53d3ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53d3ec | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x53d3f0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x53d3f0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53d3f0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53d3f0 | 6 |
| expr_13 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53d3f0 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000018, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | store | 0x53d400 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x10000050, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53d400 | 9 |
| expr_19 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92ca80, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53d400 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53d400 | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53d400 | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000000, 8) | — | — |
| stmt_26 | StmtNode | return | 0x53d404 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53d3ec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x53d3ec | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x53d3ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 3 | 0x53d3f0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 4 | 0x53d3f0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 5 | 0x53d3f0 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x53d3f0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x53d3f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000018, 8), (const, 0x10, 8) | inferred |
| 8 | 0x53d400 | *((unique, 0x10000048, 8)) = (unique, 0x10000050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x10000050, 8) | exact |
| 9 | 0x53d400 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92ca80, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92ca80, 8) | inferred |
| 10 | 0x53d400 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x53d400 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 12 | 0x53d400 | (unique, 0x10000050, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000000, 8) | inferred |
| 13 | 0x53d404 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53d3ec\n0x53d404"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d3ec | 0x53d404 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53d3ec\n0x53d407"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53d3ec | 0x53d407 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfo32_c * |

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
    FxInterpInfo32_c["FxInterpInfo32_c"]
    FxInterpInfo32_c_caller["FxInterpInfo32_c"]
    FxInterpInfo32_c_caller --> FxInterpInfo32_c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FxInterpInfo32_c` | `FxInterpInfo32_c` | `0x330d70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949768` | — | — | DATA | No | Yes |
| `0x330d7c` | FxInterpInfo32_c::FxInterpInfo32_c | FxInterpInfo32_c | COMPUTED_CALL | Yes | Yes |
| `0x873ba8` | — | — | INDIRECTION | No | Yes |
| `0x8bd5a8` | — | — | DATA | No | Yes |

## Class Context: `FxInterpInfo32_c`

```mermaid
classDiagram
    class FxInterpInfo32_c {
        FxInterpInfo_c super_FxInterpInfo_c
        int16 * * m_keys
        Load()
        GetVal()
        FxInterpInfo32_c()
        FxInterpInfo32_c()
        virtual ~FxInterpInfo32_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca70`
