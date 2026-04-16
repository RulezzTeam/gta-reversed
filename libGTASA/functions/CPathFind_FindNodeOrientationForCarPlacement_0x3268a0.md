# Function: `FindNodeOrientationForCarPlacement`

> **Qualified Name:** `CPathFind::FindNodeOrientationForCarPlacement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3268a0` |
| **Signature** | `float FindNodeOrientationForCarPlacement(CPathFind * this, CNodeAddress CarNode)` |
| **Return Type** | `float` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3268a0` .. `0x3268af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3268a0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: float FindNodeOrientationForCarPlacement(CPathFind * this, CNodeAddress CarNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNodeOrientationForCarPlacement @ 0x4dedd4 | CPathFind
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: float | float
 * TYPE: CPathFind * | CPathFind
 */

float __thiscall CPathFind::FindNodeOrientationForCarPlacement(CPathFind *this,CNodeAddress CarNode)

{
  float fVar1;
  
  fVar1 = FindNodeOrientationForCarPlacement(this,CarNode);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3268ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4dedd4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3268ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CarNode | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CarNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| this | CPathFind * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3268a0 | — |
| stmt_0 | StmtNode | call | 0x3268ac | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x4dedd4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3268ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3268ac | (register, 0x5000, 4) = (ram, 0x4dedd4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x5000, 4) | (ram, 0x4dedd4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3268ac | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3268a0\n0x3268ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3268a0 | 0x3268ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3268a0\n0x3268af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3268a0 | 0x3268af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CarNode | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dedd4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindNodeOrientationForCarPlacement["FindNodeOrientationForCarPlacement"]
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> FindNodeOrientationForCarPlacement
    Process_caller["Process"]
    Process_caller --> FindNodeOrientationForCarPlacement
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> FindNodeOrientationForCarPlacement
    FindNodeOrientationForCarPlacement_callee["FindNodeOrientationForCarPlacement"]
    FindNodeOrientationForCarPlacement -->|"call"| FindNodeOrientationForCarPlacement_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `Process` | `CStuckCarCheck` | `0x4f0ff4` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNodeOrientationForCarPlacement` | `CPathFind` | `0x4dedd4` | `0x3268ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f1274` | CStuckCarCheck::Process | CStuckCarCheck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5154cc` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529d94` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPathFind::FindNodeOrientationForCarPlacement | CPathFind | DATA | Yes | Yes |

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

