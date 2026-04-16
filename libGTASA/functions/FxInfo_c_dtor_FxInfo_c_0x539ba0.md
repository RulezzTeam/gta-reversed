# Function: `~FxInfo_c`

> **Qualified Name:** `FxInfo_c::~FxInfo_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539ba0` |
| **Signature** | `void ~FxInfo_c(FxInfo_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfo_c` |
| **Class** | `FxInfo_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x539ba0` .. `0x539ba3` |

## Function Metadata

**Comment:**

fxInfo.cpp:70
DWARF DIE: 772ed2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~FxInfo_c(FxInfo_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x539ba0
 * Qualified namespace: FxInfo_c
 * Class / struct (namespace): FxInfo_c
 * Signature: void ~FxInfo_c(FxInfo_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxInfo_c * | FxInfo_c
 */

/* fxInfo.cpp:70
   DWARF DIE: 772ed2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~FxInfo_c(FxInfo_c * this) */

void __thiscall FxInfo_c::~FxInfo_c(FxInfo_c *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x539ba0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxInfo_c * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x539ba0 | — |
| stmt_0 | StmtNode | return | 0x539ba0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x539ba0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x539ba0\n0x539ba0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539ba0 | 0x539ba0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x539ba0\n0x539ba3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x539ba0 | 0x539ba3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfo_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873620` | — | — | INDIRECTION | No | Yes |
| `0x8bc190` | — | — | DATA | No | Yes |

## Class Context: `FxInfo_c`

```mermaid
classDiagram
    class FxInfo_c {
        _func_int * * _vptr$FxInfo_c
        uint16 m_type
        bool8 m_timeModeParticle
        ~FxInfo_c()
        ~FxInfo_c()
    }
    note "No inheritance relations found"
```

