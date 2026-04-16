# Function: `Insert`

> **Qualified Name:** `COctTreeBase::Insert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321c10` |
| **Signature** | `bool Insert(COctTreeBase * this, UInt8 r, UInt8 g, UInt8 b)` |
| **Return Type** | `bool` |
| **Namespace** | `COctTreeBase` |
| **Class** | `COctTreeBase` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321c10` .. `0x321c1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321c10
 * Qualified namespace: COctTreeBase
 * Class / struct (namespace): COctTreeBase
 * Signature: bool Insert(COctTreeBase * this, UInt8 r, UInt8 g, UInt8 b)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Insert @ 0x647450 | COctTreeBase
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool | bool
 * TYPE: COctTreeBase * | COctTreeBase
 */

/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */

bool __thiscall COctTreeBase::Insert(COctTreeBase *this,UInt8 r,UInt8 g,UInt8 b)

{
  bool bVar1;
  
  bVar1 = Insert(this,r,g,b);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321c1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x647450, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x321c1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x321c1c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| b | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| g | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 24 | 13 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | typedef UInt8 uchar | 1 |
| b | typedef UInt8 uchar | 1 |
| g | typedef UInt8 uchar | 1 |
| this | COctTreeBase * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321c10 | — |
| stmt_0 | StmtNode | call | 0x321c1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x647450, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x321c1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x321c1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321c1c | (register, 0x4000, 1) = (ram, 0x647450, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1)) | (register, 0x4000, 1) | (ram, 0x647450, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x321c1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x321c1c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321c10\n0x321c1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321c10 | 0x321c1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321c10\n0x321c1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321c10 | 0x321c1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | typedef UInt8 uchar |
| parameter | b | typedef UInt8 uchar |
| parameter | g | typedef UInt8 uchar |
| parameter | this | COctTreeBase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x647450, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Insert["Insert"]
    AddColour_caller["AddColour"]
    AddColour_caller --> Insert
    ReducePaletteSize_caller["ReducePaletteSize"]
    ReducePaletteSize_caller --> Insert
    Insert_callee["Insert"]
    Insert -->|"call"| Insert_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddColour` | `CClothesBuilder` | `0x64650c` |
| `ReducePaletteSize` | `CClothesBuilder` | `0x6462e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Insert` | `COctTreeBase` | `0x647450` | `0x321c1c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6463a0` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646538` | CClothesBuilder::AddColour | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | COctTreeBase::Insert | COctTreeBase | DATA | Yes | Yes |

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
