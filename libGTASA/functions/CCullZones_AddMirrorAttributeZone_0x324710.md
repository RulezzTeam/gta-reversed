# Function: `AddMirrorAttributeZone`

> **Qualified Name:** `CCullZones::AddMirrorAttributeZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324710` |
| **Signature** | `void AddMirrorAttributeZone(CVector * posn, float ArgVec1X, float ArgVec1Y, float ArgMinZ, float ArgVec2X, float ArgVec2Y, float ArgMaxZ, UInt16 ArgFlags, float ArgMirrorV, float ArgMirrorNormalX, float ArgMirrorNormalY, float ArgMirrorNormalZ)` |
| **Return Type** | `void` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324710` .. `0x32471f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324710
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: void AddMirrorAttributeZone(CVector * posn, float ArgVec1X, float ArgVec1Y, float ArgMinZ, float ArgVec2X, float ArgVec2Y, float ArgMaxZ, UInt16 ArgFlags, float ArgMirrorV, float ArgMirrorNormalX, float ArgMirrorNormalY, float ArgMirrorNormalZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMirrorAttributeZone @ 0x7f43e8 | CCullZones
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

void CCullZones::AddMirrorAttributeZone
               (CVector *posn,float ArgVec1X,float ArgVec1Y,float ArgMinZ,float ArgVec2X,
               float ArgVec2Y,float ArgMaxZ,UInt16 ArgFlags,float ArgMirrorV,float ArgMirrorNormalX,
               float ArgMirrorNormalY,float ArgMirrorNormalZ)

{
  AddMirrorAttributeZone
            (posn,ArgVec1X,ArgVec1Y,ArgMinZ,ArgVec2X,ArgVec2Y,ArgMaxZ,ArgFlags,ArgMirrorV,
             ArgMirrorNormalX,ArgMirrorNormalY,ArgMirrorNormalZ);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32471c` | **CALL** | `` | `(ram, 0x7f43e8, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32471c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ArgVec1Y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| ArgVec1X | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| ArgVec2X | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| ArgMinZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| ArgMaxZ | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| ArgVec2Y | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| ArgMirrorV | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| ArgFlags | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| ArgMirrorNormalY | (stack, 0x0, 4) | ? | — | 11 | 11 | 0 |
| ArgMirrorNormalX | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |
| ArgMirrorNormalZ | (stack, 0x8, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |
| ArgVec1Y | float | 1 |
| ArgVec1X | float | 1 |
| ArgVec2X | float | 1 |
| ArgMinZ | float | 1 |
| ArgMaxZ | float | 1 |
| ArgVec2Y | float | 1 |
| ArgMirrorV | float | 1 |
| ArgFlags | typedef UInt16 word | 1 |
| ArgMirrorNormalY | float | 1 |
| ArgMirrorNormalX | float | 1 |
| ArgMirrorNormalZ | float | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 12

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324710 | — |
| stmt_0 | StmtNode | call | 0x32471c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f43e8, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32471c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32471c | (ram, 0x7f43e8, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x4008, 2), (register, 0x50c0, 4), (register, 0x50e0, 4), (stack, 0x0, 4), (stack, 0x8, 4)) |  | (ram, 0x7f43e8, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32471c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | ArgMirrorNormalY | float | parameter | 0 | 0 | 0 |
| 8 | ArgMirrorNormalZ | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324710\n0x32471c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324710 | 0x32471c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324710\n0x32471f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324710 | 0x32471f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |
| parameter | ArgVec1Y | float |
| parameter | ArgVec1X | float |
| parameter | ArgVec2X | float |
| parameter | ArgMinZ | float |
| parameter | ArgMaxZ | float |
| parameter | ArgVec2Y | float |
| parameter | ArgMirrorV | float |
| parameter | ArgFlags | typedef UInt16 word |
| parameter | ArgMirrorNormalY | float |
| parameter | ArgMirrorNormalX | float |
| parameter | ArgMirrorNormalZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f43e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMirrorAttributeZone["AddMirrorAttributeZone"]
    LoadCullZone_caller["LoadCullZone"]
    LoadCullZone_caller --> AddMirrorAttributeZone
    AddMirrorAttributeZone_callee["AddMirrorAttributeZone"]
    AddMirrorAttributeZone -->|"call"| AddMirrorAttributeZone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCullZone` | `CFileLoader` | `0x656840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMirrorAttributeZone` | `CCullZones` | `0x7f43e8` | `0x32471c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6568f4` | CFileLoader::LoadCullZone | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CCullZones::AddMirrorAttributeZone | CCullZones | DATA | Yes | Yes |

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

