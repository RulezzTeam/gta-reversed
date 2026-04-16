# Function: `FindSmallestZoneForPosition`

> **Qualified Name:** `CTheZones::FindSmallestZoneForPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d590` |
| **Signature** | `CZone * FindSmallestZoneForPosition(CVector * pPoint, Bool8 bCheckForNavigationZonesOnly)` |
| **Return Type** | `CZone *` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d590` .. `0x32d59f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d590
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: CZone * FindSmallestZoneForPosition(CVector * pPoint, Bool8 bCheckForNavigationZonesOnly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindSmallestZoneForPosition @ 0x612f40 | CTheZones
 * TYPE: CVector * | CVector
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CZone * | CZone
 */

CZone * CTheZones::FindSmallestZoneForPosition(CVector *pPoint,Bool8 bCheckForNavigationZonesOnly)

{
  CZone *pCVar1;
  
  pCVar1 = FindSmallestZoneForPosition(pPoint,bCheckForNavigationZonesOnly);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d59c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x612f40, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32d59c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPoint | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bCheckForNavigationZonesOnly | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPoint | CVector * | 1 |
| bCheckForNavigationZonesOnly | typedef Bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPoint | CVector * | (register, 0x4000, 8) |
| pCVar1 | CZone * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d590 | — |
| stmt_0 | StmtNode | call | 0x32d59c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x612f40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32d59c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d59c | (register, 0x4000, 8) = (ram, 0x612f40, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x612f40, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32d59c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d590\n0x32d59c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d590 | 0x32d59c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d590\n0x32d59f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d590 | 0x32d59f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPoint | CVector * |
| parameter | bCheckForNavigationZonesOnly | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x612f40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindSmallestZoneForPosition["FindSmallestZoneForPosition"]
    GetForMap_caller["GetForMap"]
    GetForMap_caller --> FindSmallestZoneForPosition
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> FindSmallestZoneForPosition
    Process_caller["Process"]
    Process_caller --> FindSmallestZoneForPosition
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> FindSmallestZoneForPosition
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> FindSmallestZoneForPosition
    FindSmallestZoneForPosition_callee["FindSmallestZoneForPosition"]
    FindSmallestZoneForPosition -->|"call"| FindSmallestZoneForPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetForMap` | `CPlaceName` | `0x604970` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `Process` | `CPlaceName` | `0x604a40` |
| `AddAudioEvent` | `CAEPoliceScannerAudioEntity` | `0x579e68` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindSmallestZoneForPosition` | `CTheZones` | `0x612f40` | `0x32d59c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x579ec0` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604a28` | CPlaceName::GetForMap | CPlaceName | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604adc` | CPlaceName::Process | CPlaceName | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5021f8` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505ee8` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTheZones::FindSmallestZoneForPosition | CTheZones | DATA | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

