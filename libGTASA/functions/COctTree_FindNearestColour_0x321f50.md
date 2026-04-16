# Function: `FindNearestColour`

> **Qualified Name:** `COctTree::FindNearestColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321f50` |
| **Signature** | `int32 FindNearestColour(COctTree * this, UInt8 r, UInt8 g, UInt8 b)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `COctTree` |
| **Class** | `COctTree` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321f50` .. `0x321f5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321f50
 * Qualified namespace: COctTree
 * Class / struct (namespace): COctTree
 * Signature: int32 FindNearestColour(COctTree * this, UInt8 r, UInt8 g, UInt8 b)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNearestColour @ 0x647278 | COctTree
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: COctTree * | COctTree
 */

int32 __thiscall COctTree::FindNearestColour(COctTree *this,UInt8 r,UInt8 g,UInt8 b)

{
  int32 iVar1;
  
  iVar1 = FindNearestColour(this,r,g,b);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321f5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x647278, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x321f5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x321f5c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | typedef UInt8 uchar | 1 |
| b | typedef UInt8 uchar | 1 |
| g | typedef UInt8 uchar | 1 |
| this | COctTree * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321f50 | — |
| stmt_0 | StmtNode | call | 0x321f5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x647278, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x321f5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x321f5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321f5c | (register, 0x4000, 4) = (ram, 0x647278, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1)) | (register, 0x4000, 4) | (ram, 0x647278, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x321f5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x321f5c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321f50\n0x321f5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321f50 | 0x321f5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321f50\n0x321f5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321f50 | 0x321f5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | typedef UInt8 uchar |
| parameter | b | typedef UInt8 uchar |
| parameter | g | typedef UInt8 uchar |
| parameter | this | COctTree * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x647278, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestColour["FindNearestColour"]
    FindNearestColour_caller["FindNearestColour"]
    FindNearestColour_caller --> FindNearestColour
    ReducePaletteSize_caller["ReducePaletteSize"]
    ReducePaletteSize_caller --> FindNearestColour
    FindNearestColour_callee["FindNearestColour"]
    FindNearestColour -->|"call"| FindNearestColour_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNearestColour` | `CClothesBuilder` | `0x64656c` |
| `ReducePaletteSize` | `CClothesBuilder` | `0x6462e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNearestColour` | `COctTree` | `0x647278` | `0x321f5c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x646424` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646588` | CClothesBuilder::FindNearestColour | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | COctTree::FindNearestColour | COctTree | DATA | Yes | Yes |

## Class Context: `COctTree`

```mermaid
classDiagram
    class COctTree {
        _func_int * * _vptr$COctTree
        Int32 cc
        bool leaf
        int16[8] nextIndex
        UInt32 red
        InitPool()
        FindNearestColour()
        ShutdownPool()
        COctTree()
        ~COctTree()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930540`
