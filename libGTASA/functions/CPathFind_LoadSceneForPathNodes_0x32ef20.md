# Function: `LoadSceneForPathNodes`

> **Qualified Name:** `CPathFind::LoadSceneForPathNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ef20` |
| **Signature** | `void LoadSceneForPathNodes(CPathFind * this, CVector CenterCoors)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ef20` .. `0x32ef2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ef20
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void LoadSceneForPathNodes(CPathFind * this, CVector CenterCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadSceneForPathNodes @ 0x4e0aac | CPathFind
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
 * TYPE: CPathFind * | CPathFind
 */

void __thiscall CPathFind::LoadSceneForPathNodes(CPathFind *this,CVector CenterCoors)

{
  LoadSceneForPathNodes(this,CenterCoors);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ef2c` | **CALL** | `` | `(ram, 0x4e0aac, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1 | `0x32ef2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CenterCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CenterCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ef20 | — |
| stmt_0 | StmtNode | call | 0x32ef2c | 0 |
| expr_1 | ExprNode | None (ram, 0x4e0aac, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_2 | StmtNode | return | 0x32ef2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ef2c | (ram, 0x4e0aac, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x4e0aac, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x32ef2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ef20\n0x32ef2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ef20 | 0x32ef2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ef20\n0x32ef2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ef20 | 0x32ef2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CenterCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e0aac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadSceneForPathNodes["LoadSceneForPathNodes"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadSceneForPathNodes
    LoadSceneForPathNodes_callee["LoadSceneForPathNodes"]
    LoadSceneForPathNodes -->|"call"| LoadSceneForPathNodes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CStreaming` | `0x496eec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadSceneForPathNodes` | `CPathFind` | `0x4e0aac` | `0x32ef2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4970dc` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPathFind::LoadSceneForPathNodes | CPathFind | DATA | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

