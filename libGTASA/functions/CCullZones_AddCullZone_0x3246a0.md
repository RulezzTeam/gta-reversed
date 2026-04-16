# Function: `AddCullZone`

> **Qualified Name:** `CCullZones::AddCullZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3246a0` |
| **Signature** | `void AddCullZone(CVector * posn, float ArgVec1X, float ArgVec1Y, float ArgMinZ, float ArgVec2X, float ArgVec2Y, float ArgMaxZ, UInt16 ArgFlags, Int16 ArgWantedLevelDrop)` |
| **Return Type** | `void` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3246a0` .. `0x3246af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3246a0
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: void AddCullZone(CVector * posn, float ArgVec1X, float ArgVec1Y, float ArgMinZ, float ArgVec2X, float ArgVec2Y, float ArgMaxZ, UInt16 ArgFlags, Int16 ArgWantedLevelDrop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddCullZone @ 0x7f4210 | CCullZones
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CVector * | CVector
 */

void CCullZones::AddCullZone
               (CVector *posn,float ArgVec1X,float ArgVec1Y,float ArgMinZ,float ArgVec2X,
               float ArgVec2Y,float ArgMaxZ,UInt16 ArgFlags,Int16 ArgWantedLevelDrop)

{
  AddCullZone(posn,ArgVec1X,ArgVec1Y,ArgMinZ,ArgVec2X,ArgVec2Y,ArgMaxZ,ArgFlags,ArgWantedLevelDrop);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3246ac` | **CALL** | `` | `(ram, 0x7f4210, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x3246ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ArgMinZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| ArgVec1Y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| ArgVec2Y | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| ArgVec2X | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| ArgFlags | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| ArgMaxZ | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| ArgWantedLevelDrop | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| ArgVec1X | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| posn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArgMinZ | float | 1 |
| ArgVec1Y | float | 1 |
| ArgVec2Y | float | 1 |
| ArgVec2X | float | 1 |
| ArgFlags | typedef UInt16 word | 1 |
| ArgMaxZ | float | 1 |
| ArgWantedLevelDrop | typedef Int16 sword | 1 |
| ArgVec1X | float | 1 |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3246a0 | — |
| stmt_0 | StmtNode | call | 0x3246ac | 0 |
| expr_1 | ExprNode | None (ram, 0x7f4210, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3246ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3246ac | (ram, 0x7f4210, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x4008, 2), (register, 0x4010, 2)) |  | (ram, 0x7f4210, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x3246ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3246a0\n0x3246ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3246a0 | 0x3246ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3246a0\n0x3246af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3246a0 | 0x3246af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArgMinZ | float |
| parameter | ArgVec1Y | float |
| parameter | ArgVec2Y | float |
| parameter | ArgVec2X | float |
| parameter | ArgFlags | typedef UInt16 word |
| parameter | ArgMaxZ | float |
| parameter | ArgWantedLevelDrop | typedef Int16 sword |
| parameter | ArgVec1X | float |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f4210, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddCullZone["AddCullZone"]
    LoadCullZone_caller["LoadCullZone"]
    LoadCullZone_caller --> AddCullZone
    AddCullZone_callee["AddCullZone"]
    AddCullZone -->|"call"| AddCullZone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCullZone` | `CFileLoader` | `0x656840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddCullZone` | `CCullZones` | `0x7f4210` | `0x3246ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65694c` | CFileLoader::LoadCullZone | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CCullZones::AddCullZone | CCullZones | DATA | Yes | Yes |

## Class Context: `CCullZones`

```mermaid
classDiagram
    class CCullZones {
        undefined ?
        Cam1stPersonForPlayer()
        FindTunnelAttributesForCoors()
        FewerPeds()
        PlayerNoRain()
        FewerCars()
    }
    note "No inheritance relations found"
```

