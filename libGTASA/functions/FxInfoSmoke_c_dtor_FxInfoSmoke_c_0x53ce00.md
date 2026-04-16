# Function: `~FxInfoSmoke_c`

> **Qualified Name:** `FxInfoSmoke_c::~FxInfoSmoke_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ce00` |
| **Signature** | `void ~FxInfoSmoke_c(FxInfoSmoke_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoSmoke_c` |
| **Class** | `FxInfoSmoke_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x53ce00` .. `0x53ce33` |

## Function Metadata

**Comment:**

fxInfo.h:348
DWARF DIE: 778f03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~FxInfoSmoke_c(FxInfoSmoke_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ce00
 * Qualified namespace: FxInfoSmoke_c
 * Class / struct (namespace): FxInfoSmoke_c
 * Signature: void ~FxInfoSmoke_c(FxInfoSmoke_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FxInterpInfo_c @ 0x325dc0 | FxInterpInfo_c
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: FxInfoSmoke_c * | FxInfoSmoke_c
 */

/* fxInfo.h:348
   DWARF DIE: 778f03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~FxInfoSmoke_c(FxInfoSmoke_c * this) */

void __thiscall FxInfoSmoke_c::~FxInfoSmoke_c(FxInfoSmoke_c *this)

{
                    /* Begin: inline void ~FxInfoSmoke_c(FxInfoSmoke_c * this) */
  (this->super_FxInfo_c)._vptr_FxInfo_c = (_func_int **)&PTR__FxInfoSmoke_c_0092c9d8;
  FxInterpInfo_c::~FxInterpInfo_c(&(this->m_interpInfo).super_FxInterpInfo_c);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ce1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 1 | `0x53ce1c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92c9d8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53ce1c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53ce1c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53ce1c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53ce1c` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 6 | `0x53ce20` | **CALL** | `` | `(ram, 0x325dc0, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 7 | `0x53ce20` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x53ce30` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x53ce30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxInfoSmoke_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ce00 | — |
| stmt_0 | StmtNode | store | 0x53ce1c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53ce1c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92c9d8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53ce1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53ce1c | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53ce1c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53ce1c | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000012, 8) | — | — |
| stmt_12 | StmtNode | call | 0x53ce20 | 6 |
| expr_13 | ExprNode | None (ram, 0x325dc0, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53ce20 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x53ce30 | 8 |
| expr_17 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x53ce30 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ce1c | *((unique, 0x1000002a, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | exact |
| 1 | 0x53ce1c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92c9d8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92c9d8, 8) | inferred |
| 2 | 0x53ce1c | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x53ce1c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53ce1c | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53ce1c | (unique, 0x10000032, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000012, 8) | inferred |
| 6 | 0x53ce20 | (ram, 0x325dc0, 8)((unique, 0x1000003a, 8)) |  | (ram, 0x325dc0, 8), (unique, 0x1000003a, 8) | inferred |
| 7 | 0x53ce20 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x53ce30 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x53ce30 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ce00\n0x53ce30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ce00 | 0x53ce30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ce00\n0x53ce33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ce00 | 0x53ce33 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoSmoke_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002a, 8) |
| call_arg | callee: (ram, 0x325dc0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxInfoSmoke_c["~FxInfoSmoke_c"]
    _FxInterpInfo_c_callee["~FxInterpInfo_c"]
    _FxInfoSmoke_c -->|"call"| _FxInterpInfo_c_callee
    operator_delete_callee["operator.delete"]
    _FxInfoSmoke_c -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FxInterpInfo_c` | `FxInterpInfo_c` | `0x325dc0` | `0x53ce20` | No | Yes | ~FxInterpInfo_c |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x53ce30` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873b50` | — | — | INDIRECTION | No | Yes |
| `0x8bd498` | — | — | DATA | No | Yes |
| `0x92c9e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxInfoSmoke_c::~FxInfoSmoke_c | FxInfoSmoke_c | WRITE | Yes | Yes |

## Class Context: `FxInfoSmoke_c`

```mermaid
classDiagram
    class FxInfoSmoke_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoU255_c m_interpInfo
        FxInfoSmoke_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoSmoke_c()
        virtual ~FxInfoSmoke_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c9c8`
