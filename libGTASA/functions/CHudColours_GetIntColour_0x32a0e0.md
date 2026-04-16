# Function: `GetIntColour`

> **Qualified Name:** `CHudColours::GetIntColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a0e0` |
| **Signature** | `UInt32 GetIntColour(CHudColours * this, uint8 colour_id)` |
| **Return Type** | `typedef UInt32 dword` |
| **Namespace** | `CHudColours` |
| **Class** | `CHudColours` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a0e0` .. `0x32a0ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a0e0
 * Qualified namespace: CHudColours
 * Class / struct (namespace): CHudColours
 * Signature: UInt32 GetIntColour(CHudColours * this, uint8 colour_id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIntColour @ 0x61fef0 | CHudColours
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CHudColours * | CHudColours
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

UInt32 __thiscall CHudColours::GetIntColour(CHudColours *this,uint8 colour_id)

{
  UInt32 UVar1;
  
  UVar1 = GetIntColour(this,colour_id);
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a0ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x61fef0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32a0ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32a0ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| colour_id | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHudColours * | 1 |
| colour_id | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a0e0 | — |
| stmt_0 | StmtNode | call | 0x32a0ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x61fef0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a0ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a0ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a0ec | (register, 0x4000, 4) = (ram, 0x61fef0, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x61fef0, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32a0ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32a0ec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a0e0\n0x32a0ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a0e0 | 0x32a0ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a0e0\n0x32a0ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a0e0 | 0x32a0ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHudColours * |
| parameter | colour_id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61fef0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIntColour["GetIntColour"]
    DrawCoordBlip_caller["DrawCoordBlip"]
    DrawCoordBlip_caller --> GetIntColour
    DrawEntityBlip_caller["DrawEntityBlip"]
    DrawEntityBlip_caller --> GetIntColour
    AddBlipToLegendList_caller["AddBlipToLegendList"]
    AddBlipToLegendList_caller --> GetIntColour
    Draw3dMarkers_caller["Draw3dMarkers"]
    Draw3dMarkers_caller --> GetIntColour
    GetRadarTraceColour_caller["GetRadarTraceColour"]
    GetRadarTraceColour_caller --> GetIntColour
    GetIntColour_callee["GetIntColour"]
    GetIntColour -->|"call"| GetIntColour_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawCoordBlip` | `CRadar` | `0x624e04` |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` |
| `AddBlipToLegendList` | `CRadar` | `0x626cac` |
| `Draw3dMarkers` | `CRadar` | `0x6272dc` |
| `GetRadarTraceColour` | `CRadar` | `0x62660c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIntColour` | `CHudColours` | `0x61fef0` | `0x32a0ec` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x624e8c` | CRadar::DrawCoordBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625964` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626e24` | CRadar::AddBlipToLegendList | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6273f8` | CRadar::Draw3dMarkers | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626648` | CRadar::GetRadarTraceColour | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626664` | CRadar::GetRadarTraceColour | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626680` | CRadar::GetRadarTraceColour | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62669c` | CRadar::GetRadarTraceColour | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6266b8` | CRadar::GetRadarTraceColour | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6266d0` | CRadar::GetRadarTraceColour | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CHudColours::GetIntColour | CHudColours | DATA | Yes | Yes |

## Class Context: `CHudColours`

```mermaid
classDiagram
    class CHudColours {
        CRGBA[16] value
        GetRGBA()
        GetIntColour()
        GetRGB()
        CHudColours()
        SetRGBAValue()
    }
    note "No inheritance relations found"
```

