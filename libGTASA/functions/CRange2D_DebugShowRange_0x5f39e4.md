# Function: `DebugShowRange`

> **Qualified Name:** `CRange2D::DebugShowRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f39e4` |
| **Signature** | `void DebugShowRange(CRange2D * this, float fRangeZ, int32 nColour)` |
| **Return Type** | `void` |
| **Namespace** | `CRange2D` |
| **Class** | `CRange2D` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5f39e4` .. `0x5f39e7` |

## Function Metadata

**Comment:**

Range2D.cpp:84
DWARF DIE: a6b95f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DebugShowRange(CRange2D * this, float fRangeZ, int32 nColour)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f39e4
 * Qualified namespace: CRange2D
 * Class / struct (namespace): CRange2D
 * Signature: void DebugShowRange(CRange2D * this, float fRangeZ, int32 nColour)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CRange2D * | CRange2D
 */

/* Range2D.cpp:84
   DWARF DIE: a6b95f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DebugShowRange(CRange2D * this, float fRangeZ, int32 nColour) */

void __thiscall CRange2D::DebugShowRange(CRange2D *this,float fRangeZ,int32 nColour)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f39e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fRangeZ | (register, 0x5000, 4) | ? | — | — | — | — |
| nColour | (register, 0x4008, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fRangeZ | float | 1 |
| nColour | typedef int32 sdword | 1 |
| this | CRange2D * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f39e4 | — |
| stmt_0 | StmtNode | return | 0x5f39e4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f39e4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f39e4\n0x5f39e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f39e4 | 0x5f39e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f39e4\n0x5f39e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f39e4 | 0x5f39e7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fRangeZ | float |
| parameter | nColour | typedef int32 sdword |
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
| `0x879340` | — | — | INDIRECTION | No | Yes |
| `0x8d2f90` | — | — | DATA | No | Yes |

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

