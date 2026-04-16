# Function: `~FxInfoFriction_c`

> **Qualified Name:** `FxInfoFriction_c::~FxInfoFriction_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c860` |
| **Signature** | `void ~FxInfoFriction_c(FxInfoFriction_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoFriction_c` |
| **Class** | `FxInfoFriction_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x53c860` .. `0x53c893` |

## Function Metadata

**Comment:**

fxInfo.h:325
DWARF DIE: 77848b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~FxInfoFriction_c(FxInfoFriction_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53c860
 * Qualified namespace: FxInfoFriction_c
 * Class / struct (namespace): FxInfoFriction_c
 * Signature: void ~FxInfoFriction_c(FxInfoFriction_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FxInterpInfo_c @ 0x325f30 | FxInterpInfo_c
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: FxInfoFriction_c * | FxInfoFriction_c
 */

/* fxInfo.h:325
   DWARF DIE: 77848b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~FxInfoFriction_c(FxInfoFriction_c * this) */

void __thiscall FxInfoFriction_c::~FxInfoFriction_c(FxInfoFriction_c *this)

{
                    /* Begin: inline void ~FxInfoFriction_c(FxInfoFriction_c * this) */
  (this->super_FxInfo_c)._vptr_FxInfo_c = (_func_int **)&PTR__FxInfoFriction_c_0092c618;
  FxInterpInfo_c::~FxInterpInfo_c(&(this->m_interpInfo).super_FxInterpInfo_c);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53c87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 1 | `0x53c87c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92c618, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53c87c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53c87c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53c87c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53c87c` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 6 | `0x53c880` | **CALL** | `` | `(ram, 0x325f30, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 7 | `0x53c880` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x53c890` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x53c890` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxInfoFriction_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53c860 | — |
| stmt_0 | StmtNode | store | 0x53c87c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53c87c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92c618, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53c87c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53c87c | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53c87c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53c87c | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000012, 8) | — | — |
| stmt_12 | StmtNode | call | 0x53c880 | 6 |
| expr_13 | ExprNode | None (ram, 0x325f30, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53c880 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x53c890 | 8 |
| expr_17 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x53c890 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53c87c | *((unique, 0x1000002a, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | exact |
| 1 | 0x53c87c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92c618, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92c618, 8) | inferred |
| 2 | 0x53c87c | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x53c87c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53c87c | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53c87c | (unique, 0x10000032, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000012, 8) | inferred |
| 6 | 0x53c880 | (ram, 0x325f30, 8)((unique, 0x1000003a, 8)) |  | (ram, 0x325f30, 8), (unique, 0x1000003a, 8) | inferred |
| 7 | 0x53c880 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x53c890 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x53c890 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53c860\n0x53c890"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c860 | 0x53c890 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53c860\n0x53c893"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53c860 | 0x53c893 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoFriction_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002a, 8) |
| call_arg | callee: (ram, 0x325f30, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxInfoFriction_c["~FxInfoFriction_c"]
    _FxInterpInfo_c_callee["~FxInterpInfo_c"]
    _FxInfoFriction_c -->|"call"| _FxInterpInfo_c_callee
    operator_delete_callee["operator.delete"]
    _FxInfoFriction_c -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FxInterpInfo_c` | `FxInterpInfo_c` | `0x325f30` | `0x53c880` | No | Yes | ~FxInterpInfo_c |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x53c890` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873a10` | — | — | INDIRECTION | No | Yes |
| `0x8bd038` | — | — | DATA | No | Yes |
| `0x92c620` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxInfoFriction_c::~FxInfoFriction_c | FxInfoFriction_c | WRITE | Yes | Yes |

## Class Context: `FxInfoFriction_c`

```mermaid
classDiagram
    class FxInfoFriction_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfo32_c m_interpInfo
        FxInfoFriction_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoFriction_c()
        virtual ~FxInfoFriction_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c608`
