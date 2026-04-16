# Function: `PlaceMarkerSet`

> **Qualified Name:** `C3dMarkers::PlaceMarkerSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fbc0` |
| **Signature** | `C3dMarker * PlaceMarkerSet(u_native nIdentifier, uint16 nType, CVector * vecPosition, float fSize, uint8 r, uint8 g, uint8 b, uint8 a, uint16 nPeriod, float fPulseFrac, int16 nRotRate)` |
| **Return Type** | `C3dMarker *` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fbc0` .. `0x32fbcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fbc0
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: C3dMarker * PlaceMarkerSet(u_native nIdentifier, uint16 nType, CVector * vecPosition, float fSize, uint8 r, uint8 g, uint8 b, uint8 a, uint16 nPeriod, float fPulseFrac, int16 nRotRate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceMarkerSet @ 0x7e82cc | C3dMarkers
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CVector * | CVector
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 * TYPE: C3dMarker * | C3dMarker
 * TYPE: typedef int16 sword | typedef int16 sword
 */

C3dMarker *
C3dMarkers::PlaceMarkerSet
          (u_native nIdentifier,uint16 nType,CVector *vecPosition,float fSize,uint8 r,uint8 g,
          uint8 b,uint8 a,uint16 nPeriod,float fPulseFrac,int16 nRotRate)

{
  C3dMarker *pCVar1;
  
  pCVar1 = PlaceMarkerSet(nIdentifier,nType,vecPosition,fSize,r,g,b,a,nPeriod,fPulseFrac,nRotRate);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fbcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7e82cc, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32fbcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIdentifier | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecPosition | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| nType | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| r | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| fSize | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| b | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| g | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| nPeriod | (register, 0x4038, 2) | ? | — | 11 | 11 | 0 |
| a | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| nRotRate | (stack, 0x0, 2) | ? | — | 11 | 11 | 0 |
| fPulseFrac | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIdentifier | typedef u_native ulong | 1 |
| vecPosition | CVector * | 1 |
| nType | typedef uint16 word | 1 |
| r | typedef uint8 uchar | 1 |
| fSize | float | 1 |
| b | typedef uint8 uchar | 1 |
| g | typedef uint8 uchar | 1 |
| nPeriod | typedef uint16 word | 1 |
| a | typedef uint8 uchar | 1 |
| nRotRate | typedef int16 sword | 1 |
| fPulseFrac | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nIdentifier | typedef u_native ulong | (register, 0x4000, 8) |
| pCVar1 | C3dMarker * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 12 | Edges: 13

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fbc0 | — |
| stmt_0 | StmtNode | call | 0x32fbcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7e82cc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32fbcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fbcc | (register, 0x4000, 8) = (ram, 0x7e82cc, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 2), (register, 0x5020, 4), (stack, 0x0, 2)) | (register, 0x4000, 8) | (ram, 0x7e82cc, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32fbcc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | nRotRate | typedef int16 sword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fbc0\n0x32fbcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fbc0 | 0x32fbcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fbc0\n0x32fbcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fbc0 | 0x32fbcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIdentifier | typedef u_native ulong |
| parameter | vecPosition | CVector * |
| parameter | nType | typedef uint16 word |
| parameter | r | typedef uint8 uchar |
| parameter | fSize | float |
| parameter | b | typedef uint8 uchar |
| parameter | g | typedef uint8 uchar |
| parameter | nPeriod | typedef uint16 word |
| parameter | a | typedef uint8 uchar |
| parameter | nRotRate | typedef int16 sword |
| parameter | fPulseFrac | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e82cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlaceMarkerSet["PlaceMarkerSet"]
    RenderIndicatorShadow_caller["RenderIndicatorShadow"]
    RenderIndicatorShadow_caller --> PlaceMarkerSet
    DrawScriptSpheres_caller["DrawScriptSpheres"]
    DrawScriptSpheres_caller --> PlaceMarkerSet
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> PlaceMarkerSet
    Draw3dMarkers_caller["Draw3dMarkers"]
    Draw3dMarkers_caller --> PlaceMarkerSet
    PlaceMarkerSet_callee["PlaceMarkerSet"]
    PlaceMarkerSet -->|"call"| PlaceMarkerSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderIndicatorShadow` | `CShadows` | `0x7e25f4` |
| `DrawScriptSpheres` | `CTheScripts` | `0x516348` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `Draw3dMarkers` | `CRadar` | `0x6272dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceMarkerSet` | `C3dMarkers` | `0x7e82cc` | `0x32fbcc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5163b4` | CTheScripts::DrawScriptSpheres | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2664` | CShadows::RenderIndicatorShadow | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e269c` | CShadows::RenderIndicatorShadow | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e26cc` | CShadows::RenderIndicatorShadow | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514880` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6275c4` | CRadar::Draw3dMarkers | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | C3dMarkers::PlaceMarkerSet | C3dMarkers | DATA | Yes | Yes |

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

