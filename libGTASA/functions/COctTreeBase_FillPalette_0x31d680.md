# Function: `FillPalette`

> **Qualified Name:** `COctTreeBase::FillPalette`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d680` |
| **Signature** | `void FillPalette(COctTreeBase * this, UInt8 * pPalette)` |
| **Return Type** | `void` |
| **Namespace** | `COctTreeBase` |
| **Class** | `COctTreeBase` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d680` .. `0x31d68f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d680
 * Qualified namespace: COctTreeBase
 * Class / struct (namespace): COctTreeBase
 * Signature: void FillPalette(COctTreeBase * this, UInt8 * pPalette)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillPalette @ 0x6478e8 | COctTreeBase
 * TYPE: COctTreeBase * | COctTreeBase
 * TYPE: UInt8 * | UInt8
 */

/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */

void __thiscall COctTreeBase::FillPalette(COctTreeBase *this,UInt8 *pPalette)

{
  FillPalette(this,pPalette);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d68c` | **CALL** | `` | `(ram, 0x6478e8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPalette | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COctTreeBase * | 1 |
| pPalette | UInt8 * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d680 | — |
| stmt_0 | StmtNode | call | 0x31d68c | 0 |
| expr_1 | ExprNode | None (ram, 0x6478e8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d68c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d68c | (ram, 0x6478e8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6478e8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d68c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d680\n0x31d68c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d680 | 0x31d68c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d680\n0x31d68f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d680 | 0x31d68f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COctTreeBase * |
| parameter | pPalette | UInt8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6478e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FillPalette["FillPalette"]
    FillPalette_caller["FillPalette"]
    FillPalette_caller --> FillPalette
    ReducePaletteSize_caller["ReducePaletteSize"]
    ReducePaletteSize_caller --> FillPalette
    FillPalette_callee["FillPalette"]
    FillPalette -->|"call"| FillPalette_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FillPalette` | `CClothesBuilder` | `0x646554` |
| `ReducePaletteSize` | `CClothesBuilder` | `0x6462e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillPalette` | `COctTreeBase` | `0x6478e8` | `0x31d68c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6463e0` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646568` | CClothesBuilder::FillPalette | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | COctTreeBase::FillPalette | COctTreeBase | DATA | Yes | Yes |

## Class Context: `COctTreeBase`

```mermaid
classDiagram
    class COctTreeBase {
        COctTree super_COctTree
        Int32 noOfColsLeft
        int32 includeAlpha
        undefined ?
        undefined ?
        FillPalette()
        Insert()
        ReduceBranches()
        Init()
        COctTreeBase()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930560`
