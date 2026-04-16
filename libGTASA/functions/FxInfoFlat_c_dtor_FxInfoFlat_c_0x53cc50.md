# Function: `~FxInfoFlat_c`

> **Qualified Name:** `FxInfoFlat_c::~FxInfoFlat_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53cc50` |
| **Signature** | `void ~FxInfoFlat_c(FxInfoFlat_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoFlat_c` |
| **Class** | `FxInfoFlat_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x53cc50` .. `0x53cc83` |

## Function Metadata

**Comment:**

fxInfo.h:342
DWARF DIE: 778bdf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~FxInfoFlat_c(FxInfoFlat_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53cc50
 * Qualified namespace: FxInfoFlat_c
 * Class / struct (namespace): FxInfoFlat_c
 * Signature: void ~FxInfoFlat_c(FxInfoFlat_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FxInterpInfo_c @ 0x31bed0 | FxInterpInfo_c
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: FxInfoFlat_c * | FxInfoFlat_c
 */

/* fxInfo.h:342
   DWARF DIE: 778bdf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~FxInfoFlat_c(FxInfoFlat_c * this) */

void __thiscall FxInfoFlat_c::~FxInfoFlat_c(FxInfoFlat_c *this)

{
                    /* Begin: inline void ~FxInfoFlat_c(FxInfoFlat_c * this) */
  (this->super_FxInfo_c)._vptr_FxInfo_c = (_func_int **)&PTR__FxInfoFlat_c_0092c8b8;
  FxInterpInfo_c::~FxInterpInfo_c(&(this->m_interpInfo).super_FxInterpInfo_c);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53cc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 1 | `0x53cc6c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92c8b8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53cc6c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53cc6c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53cc6c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53cc6c` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 6 | `0x53cc70` | **CALL** | `` | `(ram, 0x31bed0, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 7 | `0x53cc70` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x53cc80` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x53cc80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 43 | 69 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInfoFlat_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53cc50 | — |
| stmt_0 | StmtNode | store | 0x53cc6c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53cc6c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92c8b8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53cc6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53cc6c | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53cc6c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53cc6c | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000012, 8) | — | — |
| stmt_12 | StmtNode | call | 0x53cc70 | 6 |
| expr_13 | ExprNode | None (ram, 0x31bed0, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53cc70 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x53cc80 | 8 |
| expr_17 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x53cc80 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53cc6c | *((unique, 0x1000002a, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | exact |
| 1 | 0x53cc6c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92c8b8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92c8b8, 8) | inferred |
| 2 | 0x53cc6c | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x53cc6c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53cc6c | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53cc6c | (unique, 0x10000032, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000012, 8) | inferred |
| 6 | 0x53cc70 | (ram, 0x31bed0, 8)((unique, 0x1000003a, 8)) |  | (ram, 0x31bed0, 8), (unique, 0x1000003a, 8) | inferred |
| 7 | 0x53cc70 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x53cc80 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x53cc80 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53cc50\n0x53cc80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53cc50 | 0x53cc80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53cc50\n0x53cc83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53cc50 | 0x53cc83 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoFlat_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002a, 8) |
| call_arg | callee: (ram, 0x31bed0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxInfoFlat_c["~FxInfoFlat_c"]
    _FxInterpInfo_c_callee["~FxInterpInfo_c"]
    _FxInfoFlat_c -->|"call"| _FxInterpInfo_c_callee
    operator_delete_callee["operator.delete"]
    _FxInfoFlat_c -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FxInterpInfo_c` | `FxInterpInfo_c` | `0x31bed0` | `0x53cc70` | No | Yes | ~FxInterpInfo_c |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x53cc80` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873af0` | — | — | INDIRECTION | No | Yes |
| `0x8bd348` | — | — | DATA | No | Yes |
| `0x92c8c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxInfoFlat_c::~FxInfoFlat_c | FxInfoFlat_c | WRITE | Yes | Yes |

## Class Context: `FxInfoFlat_c`

```mermaid
classDiagram
    class FxInfoFlat_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoFloat_c m_interpInfo
        FxInfoFlat_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoFlat_c()
        virtual ~FxInfoFlat_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c8a8`
