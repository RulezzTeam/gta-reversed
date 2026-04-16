# Function: `SwitchPedRoadsOffInArea`

> **Qualified Name:** `CPathFind::SwitchPedRoadsOffInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f260` |
| **Signature** | `void SwitchPedRoadsOffInArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ, bool SwitchRoadsOff, bool bBackToOriginal)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f260` .. `0x32f26f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f260
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void SwitchPedRoadsOffInArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ, bool SwitchRoadsOff, bool bBackToOriginal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwitchPedRoadsOffInArea @ 0x4df290 | CPathFind
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CPathFind * | CPathFind
 */

void __thiscall
CPathFind::SwitchPedRoadsOffInArea
          (CPathFind *this,float MinX,float MaxX,float MinY,float MaxY,float MinZ,float MaxZ,
          bool SwitchRoadsOff,bool bBackToOriginal)

{
  SwitchPedRoadsOffInArea(this,MinX,MaxX,MinY,MaxY,MinZ,MaxZ,SwitchRoadsOff,bBackToOriginal);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f26c` | **CALL** | `` | `(ram, 0x4df290, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32f26c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MinY | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| MaxX | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| MinZ | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| SwitchRoadsOff | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| bBackToOriginal | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinY | float | 1 |
| MaxX | float | 1 |
| MinZ | float | 1 |
| MaxY | float | 1 |
| SwitchRoadsOff | bool | 1 |
| MaxZ | float | 1 |
| bBackToOriginal | bool | 1 |
| this | CPathFind * | 1 |
| MinX | float | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f260 | — |
| stmt_0 | StmtNode | call | 0x32f26c | 0 |
| expr_1 | ExprNode | None (ram, 0x4df290, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32f26c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f26c | (ram, 0x4df290, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x4df290, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32f26c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f260\n0x32f26c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f260 | 0x32f26c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f260\n0x32f26f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f260 | 0x32f26f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MinY | float |
| parameter | MaxX | float |
| parameter | MinZ | float |
| parameter | MaxY | float |
| parameter | SwitchRoadsOff | bool |
| parameter | MaxZ | float |
| parameter | bBackToOriginal | bool |
| parameter | this | CPathFind * |
| parameter | MinX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4df290, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchPedRoadsOffInArea["SwitchPedRoadsOffInArea"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> SwitchPedRoadsOffInArea
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> SwitchPedRoadsOffInArea
    SwitchPedRoadsOffInArea_callee["SwitchPedRoadsOffInArea"]
    SwitchPedRoadsOffInArea -->|"call"| SwitchPedRoadsOffInArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SwitchPedRoadsOffInArea` | `CPathFind` | `0x4df290` | `0x32f26c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50fc7c` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506d78` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPathFind::SwitchPedRoadsOffInArea | CPathFind | DATA | Yes | Yes |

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

