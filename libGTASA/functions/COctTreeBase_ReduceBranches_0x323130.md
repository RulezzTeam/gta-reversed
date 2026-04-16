# Function: `ReduceBranches`

> **Qualified Name:** `COctTreeBase::ReduceBranches`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323130` |
| **Signature** | `void ReduceBranches(COctTreeBase * this, int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `COctTreeBase` |
| **Class** | `COctTreeBase` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323130` .. `0x32313f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323130
 * Qualified namespace: COctTreeBase
 * Class / struct (namespace): COctTreeBase
 * Signature: void ReduceBranches(COctTreeBase * this, int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReduceBranches @ 0x647754 | COctTreeBase
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: COctTreeBase * | COctTreeBase
 */

/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */

void __thiscall COctTreeBase::ReduceBranches(COctTreeBase *this,int32 num)

{
  ReduceBranches(this,num);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32313c` | **CALL** | `` | `(ram, 0x647754, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32313c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| num | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | typedef int32 sdword | 1 |
| this | COctTreeBase * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323130 | — |
| stmt_0 | StmtNode | call | 0x32313c | 0 |
| expr_1 | ExprNode | None (ram, 0x647754, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32313c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32313c | (ram, 0x647754, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x647754, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32313c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323130\n0x32313c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323130 | 0x32313c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323130\n0x32313f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323130 | 0x32313f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | typedef int32 sdword |
| parameter | this | COctTreeBase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x647754, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReduceBranches["ReduceBranches"]
    ReducePaletteSize_caller["ReducePaletteSize"]
    ReducePaletteSize_caller --> ReduceBranches
    ReducePaletteOctTree_caller["ReducePaletteOctTree"]
    ReducePaletteOctTree_caller --> ReduceBranches
    ReduceBranches_callee["ReduceBranches"]
    ReduceBranches -->|"call"| ReduceBranches_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReducePaletteSize` | `CClothesBuilder` | `0x6462e8` |
| `ReducePaletteOctTree` | `CClothesBuilder` | `0x64653c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReduceBranches` | `COctTreeBase` | `0x647754` | `0x32313c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6463cc` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646550` | CClothesBuilder::ReducePaletteOctTree | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | COctTreeBase::ReduceBranches | COctTreeBase | DATA | Yes | Yes |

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
