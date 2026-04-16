# Function: `MakeRequestForNodesToBeLoaded`

> **Qualified Name:** `CPathFind::MakeRequestForNodesToBeLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3287c0` |
| **Signature** | `void MakeRequestForNodesToBeLoaded(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3287c0` .. `0x3287cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3287c0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void MakeRequestForNodesToBeLoaded(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeRequestForNodesToBeLoaded @ 0x4e0858 | CPathFind
 * TYPE: CPathFind * | CPathFind
 * TYPE: float | float
 */

void __thiscall
CPathFind::MakeRequestForNodesToBeLoaded
          (CPathFind *this,float MinX,float MaxX,float MinY,float MaxY)

{
  MakeRequestForNodesToBeLoaded(this,MinX,MaxX,MinY,MaxY);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3287cc` | **CALL** | `` | `(ram, 0x4e0858, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x3287cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| MinY | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| MaxX | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| MinX | float | 1 |
| MinY | float | 1 |
| MaxX | float | 1 |
| MaxY | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3287c0 | — |
| stmt_0 | StmtNode | call | 0x3287cc | 0 |
| expr_1 | ExprNode | None (ram, 0x4e0858, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3287cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3287cc | (ram, 0x4e0858, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x4e0858, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x3287cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3287c0\n0x3287cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3287c0 | 0x3287cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3287c0\n0x3287cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3287c0 | 0x3287cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | MinX | float |
| parameter | MinY | float |
| parameter | MaxX | float |
| parameter | MaxY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e0858, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeRequestForNodesToBeLoaded["MakeRequestForNodesToBeLoaded"]
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> MakeRequestForNodesToBeLoaded
    MakeRequestForNodesToBeLoaded_callee["MakeRequestForNodesToBeLoaded"]
    MakeRequestForNodesToBeLoaded -->|"call"| MakeRequestForNodesToBeLoaded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeRequestForNodesToBeLoaded` | `CPathFind` | `0x4e0858` | `0x3287cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x521cb4` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPathFind::MakeRequestForNodesToBeLoaded | CPathFind | DATA | Yes | Yes |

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

