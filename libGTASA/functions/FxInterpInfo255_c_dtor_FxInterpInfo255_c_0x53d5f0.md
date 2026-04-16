# Function: `~FxInterpInfo255_c`

> **Qualified Name:** `FxInterpInfo255_c::~FxInterpInfo255_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d5f0` |
| **Signature** | `void ~FxInterpInfo255_c(FxInterpInfo255_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfo255_c` |
| **Class** | `FxInterpInfo255_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x53d5f0` .. `0x53d5f3` |

## Function Metadata

**Comment:**

fxInterp.cpp:624
DWARF DIE: 77c513
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~FxInterpInfo255_c(FxInterpInfo255_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53d5f0
 * Qualified namespace: FxInterpInfo255_c
 * Class / struct (namespace): FxInterpInfo255_c
 * Signature: void ~FxInterpInfo255_c(FxInterpInfo255_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete @ 0xe3e2f0 | <EXTERNAL>
 * TYPE: FxInterpInfo255_c * | FxInterpInfo255_c
 */

/* fxInterp.cpp:624
   DWARF DIE: 77c513
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~FxInterpInfo255_c(FxInterpInfo255_c * this) */

void __thiscall FxInterpInfo255_c::~FxInterpInfo255_c(FxInterpInfo255_c *this)

{
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3209ac` | **CALL** | `` | `(ram, 0xe3e2f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3209ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInterpInfo255_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3209a0 | — |
| stmt_0 | StmtNode | call | 0x3209ac | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e2f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3209ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3209ac | (ram, 0xe3e2f0, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e2f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3209ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209a0\n0x53d5f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3209a0 | 0x53d5f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53d5f0\n0x53d5f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53d5f0 | 0x53d5f3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfo255_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxInterpInfo255_c["~FxInterpInfo255_c"]
    operator_delete_callee["operator.delete"]
    _FxInterpInfo255_c -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete` | `<EXTERNAL>` | `0xe3e2f0` | `0x3209ac` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873bc8` | — | — | INDIRECTION | No | Yes |
| `0x8bd608` | — | — | DATA | No | Yes |
| `0x92cab0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3209a0` | <EXTERNAL>::operator.delete | FxInterpInfo255_c::~FxInterpInfo255_c | FxInterpInfo255_c | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `FxInterpInfo255_c`

```mermaid
classDiagram
    class FxInterpInfo255_c {
        FxInterpInfo_c super_FxInterpInfo_c
        int16 * * m_keys
        FxInterpInfo255_c()
        Load()
        GetVal()
        FxInterpInfo255_c()
        virtual ~FxInterpInfo255_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca98`
