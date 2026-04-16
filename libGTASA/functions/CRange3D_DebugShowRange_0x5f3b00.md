# Function: `DebugShowRange`

> **Qualified Name:** `CRange3D::DebugShowRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3b00` |
| **Signature** | `void DebugShowRange(CRange3D * this, int32 nColour)` |
| **Return Type** | `void` |
| **Namespace** | `CRange3D` |
| **Class** | `CRange3D` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5f3b00` .. `0x5f3b03` |

## Function Metadata

**Comment:**

Range3D.cpp:74
DWARF DIE: a6d9c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DebugShowRange(CRange3D * this, int32 nColour)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3b00
 * Qualified namespace: CRange3D
 * Class / struct (namespace): CRange3D
 * Signature: void DebugShowRange(CRange3D * this, int32 nColour)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRange3D * | CRange3D
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Range3D.cpp:74
   DWARF DIE: a6d9c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DebugShowRange(CRange3D * this, int32 nColour) */

void __thiscall CRange3D::DebugShowRange(CRange3D *this,int32 nColour)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3b00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| nColour | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRange3D * | 1 |
| nColour | typedef int32 sdword | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3b00 | — |
| stmt_0 | StmtNode | return | 0x5f3b00 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3b00 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3b00\n0x5f3b00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3b00 | 0x5f3b00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3b00\n0x5f3b03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3b00 | 0x5f3b03 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRange3D * |
| parameter | nColour | typedef int32 sdword |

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
| `0x879360` | — | — | INDIRECTION | No | Yes |
| `0x8d3008` | — | — | DATA | No | Yes |

## Class Context: `CRange3D`

```mermaid
classDiagram
    class CRange3D {
        CVector m_vecTopLeft
        CVector m_vecBotRight
        CRange3D()
        IsInRange()
        GetRandomPointInRange()
        DebugShowRange()
    }
    note "No inheritance relations found"
```

