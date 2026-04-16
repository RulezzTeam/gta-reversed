# Function: `SwitchPedRoadsOffInArea`

> **Qualified Name:** `CPathFind::SwitchPedRoadsOffInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df290` |
| **Signature** | `void SwitchPedRoadsOffInArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ, bool SwitchRoadsOff, bool bBackToOriginal)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x4df290` .. `0x4df29f` |

## Function Metadata

**Comment:**

pathfind.cpp:5174
DWARF DIE: 598b1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SwitchPedRoadsOffInArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ, bool SwitchRoadsOff, bool bBackToOriginal)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4df290
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void SwitchPedRoadsOffInArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ, bool SwitchRoadsOff, bool bBackToOriginal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwitchRoadsOffInArea @ 0x4df03c | CPathFind
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:5174
   DWARF DIE: 598b1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SwitchPedRoadsOffInArea(CPathFind * this, float MinX, float MaxX,
   float MinY, float MaxY, float MinZ, float MaxZ, bool SwitchRoadsOff, bool bBackToOriginal) */

void __thiscall
CPathFind::SwitchPedRoadsOffInArea
          (CPathFind *this,float MinX,float MaxX,float MinY,float MaxY,float MinZ,float MaxZ,
          bool SwitchRoadsOff,bool bBackToOriginal)

{
  SwitchRoadsOffInArea(this,MinX,MaxX,MinY,MaxY,MinZ,MaxZ,SwitchRoadsOff,false,bBackToOriginal);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df29c` | **CALL** | `` | `(ram, 0x4df03c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x4df29c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MinY | (register, 0x5040, 4) | ? | — | 6 | 6 | 0 |
| MaxX | (register, 0x5020, 4) | ? | — | 6 | 6 | 0 |
| MinZ | (register, 0x5080, 4) | ? | — | 6 | 6 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 6 | 6 | 0 |
| SwitchRoadsOff | (register, 0x4008, 1) | ? | — | 6 | 6 | 0 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 6 | 6 | 0 |
| bBackToOriginal | (register, 0x4010, 1) | ? | — | 6 | 6 | 0 |
| this | (register, 0x4000, 8) | ? | — | 6 | 6 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 6 | 6 | 0 |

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
| block_0 | BlockNode | B0 | 0x4df290 | — |
| stmt_0 | StmtNode | call | 0x4df29c | 0 |
| expr_1 | ExprNode | None (ram, 0x4df03c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x4df29c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4df29c | (ram, 0x4df03c, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x4008, 1), (const, 0x0, 1), (register, 0x4010, 1)) |  | (ram, 0x4df03c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x4df29c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4df290\n0x4df29c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df290 | 0x4df29c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4df290\n0x4df29f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4df290 | 0x4df29f | 4 |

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
| call_arg | callee: (ram, 0x4df03c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchPedRoadsOffInArea["SwitchPedRoadsOffInArea"]
    SwitchPedRoadsOffInArea_caller["SwitchPedRoadsOffInArea"]
    SwitchPedRoadsOffInArea_caller --> SwitchPedRoadsOffInArea
    SwitchRoadsOffInArea_callee["SwitchRoadsOffInArea"]
    SwitchPedRoadsOffInArea -->|"call"| SwitchRoadsOffInArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SwitchPedRoadsOffInArea` | `CPathFind` | `0x32f260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SwitchRoadsOffInArea` | `CPathFind` | `0x4df03c` | `0x4df29c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9489e0` | — | — | DATA | No | Yes |
| `0x32f26c` | CPathFind::SwitchPedRoadsOffInArea | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872318` | — | — | INDIRECTION | No | Yes |
| `0x8b6d18` | — | — | DATA | No | Yes |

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

