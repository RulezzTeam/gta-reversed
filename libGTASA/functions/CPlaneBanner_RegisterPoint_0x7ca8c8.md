# Function: `RegisterPoint`

> **Qualified Name:** `CPlaneBanner::RegisterPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ca8c8` |
| **Signature** | `void RegisterPoint(CPlaneBanner * this, CVector Coors)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaneBanner` |
| **Class** | `CPlaneBanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7ca8c8` .. `0x7ca8cb` |

## Function Metadata

**Comment:**

fluff.cpp:2789
DWARF DIE: 1227da4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RegisterPoint(CPlaneBanner * this, CVector Coors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ca8c8
 * Qualified namespace: CPlaneBanner
 * Class / struct (namespace): CPlaneBanner
 * Signature: void RegisterPoint(CPlaneBanner * this, CVector Coors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CPlaneBanner * | CPlaneBanner
 */

/* fluff.cpp:2789
   DWARF DIE: 1227da4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RegisterPoint(CPlaneBanner * this, CVector Coors) */

void __thiscall CPlaneBanner::RegisterPoint(CPlaneBanner *this,CVector Coors)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ca8c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (VARIABLE, 0x0, 12) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CPlaneBanner * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ca8c8 | — |
| stmt_0 | StmtNode | return | 0x7ca8c8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ca8c8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca8c8\n0x7ca8c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ca8c8 | 0x7ca8c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca8c8\n0x7ca8cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ca8c8 | 0x7ca8cb | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CPlaneBanner * |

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
| `0x886300` | — | — | INDIRECTION | No | Yes |
| `0x909ac8` | — | — | DATA | No | Yes |

## Class Context: `CPlaneBanner`

```mermaid
classDiagram
    class CPlaneBanner {
        CVector[8] aPoints
        Init()
        Render()
        Update()
        RegisterPoint()
    }
    note "No inheritance relations found"
```

