# Function: `~CRange2D`

> **Qualified Name:** `CRange2D::~CRange2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3924` |
| **Signature** | `void ~CRange2D(CRange2D * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRange2D` |
| **Class** | `CRange2D` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5f3924` .. `0x5f3927` |

## Function Metadata

**Comment:**

Range2D.cpp:29
DWARF DIE: a6b8b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CRange2D(CRange2D * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3924
 * Qualified namespace: CRange2D
 * Class / struct (namespace): CRange2D
 * Signature: void ~CRange2D(CRange2D * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRange2D * | CRange2D
 */

/* Range2D.cpp:29
   DWARF DIE: a6b8b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CRange2D(CRange2D * this) */

void __thiscall CRange2D::~CRange2D(CRange2D *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3924` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CRange2D * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3924 | — |
| stmt_0 | StmtNode | return | 0x5f3924 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3924 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3924\n0x5f3924"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3924 | 0x5f3924 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3924\n0x5f3927"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3924 | 0x5f3927 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRange2D * |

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
| `0x879328` | — | — | INDIRECTION | No | Yes |
| `0x8d2f38` | — | — | DATA | No | Yes |

## Class Context: `CRange2D`

```mermaid
classDiagram
    class CRange2D {
        CVector2D m_vec2DTopLeft
        CVector2D m_vec2DBotRight
        CRange2D()
        ~CRange2D()
        IsInRange()
        GetRandomPointInRange()
        DebugShowRange()
    }
    note "No inheritance relations found"
```

