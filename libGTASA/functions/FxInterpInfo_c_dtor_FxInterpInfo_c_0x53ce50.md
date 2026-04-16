# Function: `~FxInterpInfo_c`

> **Qualified Name:** `FxInterpInfo_c::~FxInterpInfo_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ce50` |
| **Signature** | `void ~FxInterpInfo_c(FxInterpInfo_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfo_c` |
| **Class** | `FxInterpInfo_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x53ce50` .. `0x53ce53` |

## Function Metadata

**Comment:**

fxInterp.cpp:49
DWARF DIE: 77bc68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~FxInterpInfo_c(FxInterpInfo_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ce50
 * Qualified namespace: FxInterpInfo_c
 * Class / struct (namespace): FxInterpInfo_c
 * Signature: void ~FxInterpInfo_c(FxInterpInfo_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxInterpInfo_c * | FxInterpInfo_c
 */

/* fxInterp.cpp:49
   DWARF DIE: 77bc68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~FxInterpInfo_c(FxInterpInfo_c * this) */

void __thiscall FxInterpInfo_c::~FxInterpInfo_c(FxInterpInfo_c *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ce50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInterpInfo_c * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ce50 | — |
| stmt_0 | StmtNode | return | 0x53ce50 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ce50 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ce50\n0x53ce50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ce50 | 0x53ce50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ce50\n0x53ce53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ce50 | 0x53ce53 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfo_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxInterpInfo_c["~FxInterpInfo_c"]
    _FxInterpInfo_c_caller["~FxInterpInfo_c"]
    _FxInterpInfo_c_caller --> _FxInterpInfo_c
    _FxInterpInfo_c_caller["~FxInterpInfo_c"]
    _FxInterpInfo_c_caller --> _FxInterpInfo_c
    _FxInterpInfo_c_caller["~FxInterpInfo_c"]
    _FxInterpInfo_c_caller --> _FxInterpInfo_c
    _FxInterpInfo_c_caller["~FxInterpInfo_c"]
    _FxInterpInfo_c_caller --> _FxInterpInfo_c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~FxInterpInfo_c` | `FxInterpInfo_c` | `0x325f30` |
| `~FxInterpInfo_c` | `FxInterpInfo_c` | `0x325dc0` |
| `~FxInterpInfo_c` | `FxInterpInfo_c` | `0x319490` |
| `~FxInterpInfo_c` | `FxInterpInfo_c` | `0x31bed0` |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93daf8` | — | — | DATA | No | Yes |
| `0x93f018` | — | — | DATA | No | Yes |
| `0x943f90` | — | — | DATA | No | Yes |
| `0x944048` | — | — | DATA | No | Yes |
| `0x31949c` | FxInterpInfo_c::~FxInterpInfo_c | FxInterpInfo_c | COMPUTED_CALL | Yes | Yes |
| `0x31bedc` | FxInterpInfo_c::~FxInterpInfo_c | FxInterpInfo_c | COMPUTED_CALL | Yes | Yes |
| `0x325dcc` | FxInterpInfo_c::~FxInterpInfo_c | FxInterpInfo_c | COMPUTED_CALL | Yes | Yes |
| `0x325f3c` | FxInterpInfo_c::~FxInterpInfo_c | FxInterpInfo_c | COMPUTED_CALL | Yes | Yes |
| `0x873b60` | — | — | INDIRECTION | No | Yes |
| `0x8bd4d0` | — | — | DATA | No | Yes |
| `0x92ca08` | — | — | DATA | No | Yes |
| `0x92ca30` | — | — | DATA | No | Yes |
| `0x92ca58` | — | — | DATA | No | Yes |
| `0x92ca80` | — | — | DATA | No | Yes |
| `0x92caa8` | — | — | DATA | No | Yes |

## Class Context: `FxInterpInfo_c`

```mermaid
classDiagram
    class FxInterpInfo_c {
        _func_int * * _vptr$FxInterpInfo_c
        bool8 m_looped
        int8 m_numKeys
        int8 m_numAttribs
        uint16 * m_times
        ~FxInterpInfo_c()
        ~FxInterpInfo_c()
        ~FxInterpInfo_c()
        ~FxInterpInfo_c()
        FxInterpInfo_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c9f8`
