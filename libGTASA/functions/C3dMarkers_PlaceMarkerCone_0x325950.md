# Function: `PlaceMarkerCone`

> **Qualified Name:** `C3dMarkers::PlaceMarkerCone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325950` |
| **Signature** | `void PlaceMarkerCone(u_native nIdentifier, CVector * vecPosition, float fSize, uint8 r, uint8 g, uint8 b, uint8 a, uint16 nPeriod, float fPulseFrac, int16 nRotRate, bool8 useCollision)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325950` .. `0x32595f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325950
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: void PlaceMarkerCone(u_native nIdentifier, CVector * vecPosition, float fSize, uint8 r, uint8 g, uint8 b, uint8 a, uint16 nPeriod, float fPulseFrac, int16 nRotRate, bool8 useCollision)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceMarkerCone @ 0x7e7978 | C3dMarkers
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef uint16 word | typedef uint16 word
 */

void C3dMarkers::PlaceMarkerCone
               (u_native nIdentifier,CVector *vecPosition,float fSize,uint8 r,uint8 g,uint8 b,
               uint8 a,uint16 nPeriod,float fPulseFrac,int16 nRotRate,bool8 useCollision)

{
  PlaceMarkerCone(nIdentifier,vecPosition,fSize,r,g,b,a,nPeriod,fPulseFrac,nRotRate,useCollision);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32595c` | **CALL** | `` | `(ram, 0x7e7978, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32595c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| useCollision | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| nRotRate | (register, 0x4038, 2) | ? | — | 11 | 11 | 0 |
| nIdentifier | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fSize | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vecPosition | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| g | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| r | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| a | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| b | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| fPulseFrac | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| nPeriod | (register, 0x4030, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| useCollision | typedef bool8 uchar | 1 |
| nRotRate | typedef int16 sword | 1 |
| nIdentifier | typedef u_native ulong | 1 |
| fSize | float | 1 |
| vecPosition | CVector * | 1 |
| g | typedef uint8 uchar | 1 |
| r | typedef uint8 uchar | 1 |
| a | typedef uint8 uchar | 1 |
| b | typedef uint8 uchar | 1 |
| fPulseFrac | float | 1 |
| nPeriod | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 11

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325950 | — |
| stmt_0 | StmtNode | call | 0x32595c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e7978, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32595c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32595c | (ram, 0x7e7978, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 2), (register, 0x5020, 4), (register, 0x4038, 2), (stack, 0x0, 1)) |  | (ram, 0x7e7978, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32595c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | useCollision | typedef bool8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325950\n0x32595c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325950 | 0x32595c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325950\n0x32595f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325950 | 0x32595f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | useCollision | typedef bool8 uchar |
| parameter | nRotRate | typedef int16 sword |
| parameter | nIdentifier | typedef u_native ulong |
| parameter | fSize | float |
| parameter | vecPosition | CVector * |
| parameter | g | typedef uint8 uchar |
| parameter | r | typedef uint8 uchar |
| parameter | a | typedef uint8 uchar |
| parameter | b | typedef uint8 uchar |
| parameter | fPulseFrac | float |
| parameter | nPeriod | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e7978, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlaceMarkerCone["PlaceMarkerCone"]
    Update_caller["Update"]
    Update_caller --> PlaceMarkerCone
    Draw3dMarkers_caller["Draw3dMarkers"]
    Draw3dMarkers_caller --> PlaceMarkerCone
    PlaceMarkerCone_callee["PlaceMarkerCone"]
    PlaceMarkerCone -->|"call"| PlaceMarkerCone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CEntryExitManager` | `0x4ca290` |
| `Draw3dMarkers` | `CRadar` | `0x6272dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceMarkerCone` | `C3dMarkers` | `0x7e7978` | `0x32595c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ca480` | CEntryExitManager::Update | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6277a8` | CRadar::Draw3dMarkers | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | C3dMarkers::PlaceMarkerCone | C3dMarkers | DATA | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

