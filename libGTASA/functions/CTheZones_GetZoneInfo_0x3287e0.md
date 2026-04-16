# Function: `GetZoneInfo`

> **Qualified Name:** `CTheZones::GetZoneInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3287e0` |
| **Signature** | `CZoneInfo * GetZoneInfo(CVector * pPoint, CZone * * ppZoneReturn)` |
| **Return Type** | `CZoneInfo *` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3287e0` .. `0x3287ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3287e0
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: CZoneInfo * GetZoneInfo(CVector * pPoint, CZone * * ppZoneReturn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetZoneInfo @ 0x613034 | CTheZones
 * TYPE: CZoneInfo * | CZoneInfo
 * TYPE: CVector * | CVector
 * TYPE: CZone * * | CZone
 */

CZoneInfo * CTheZones::GetZoneInfo(CVector *pPoint,CZone **ppZoneReturn)

{
  CZoneInfo *pCVar1;
  
  pCVar1 = GetZoneInfo(pPoint,ppZoneReturn);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3287ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x613034, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3287ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pPoint | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ppZoneReturn | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPoint | CVector * | 1 |
| ppZoneReturn | CZone * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CZoneInfo * | (register, 0x4000, 8) |
| pPoint | CVector * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3287e0 | — |
| stmt_0 | StmtNode | call | 0x3287ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x613034, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3287ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3287ec | (register, 0x4000, 8) = (ram, 0x613034, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x613034, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3287ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3287e0\n0x3287ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3287e0 | 0x3287ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3287e0\n0x3287ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3287e0 | 0x3287ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPoint | CVector * |
| parameter | ppZoneReturn | CZone * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x613034, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetZoneInfo["GetZoneInfo"]
    Update_caller["Update"]
    Update_caller --> GetZoneInfo
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> GetZoneInfo
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> GetZoneInfo
    LoadZoneVehicle_caller["LoadZoneVehicle"]
    LoadZoneVehicle_caller --> GetZoneInfo
    StartOffensiveGangWar_caller["StartOffensiveGangWar"]
    StartOffensiveGangWar_caller --> GetZoneInfo
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> GetZoneInfo
    GetZoneInfo_callee["GetZoneInfo"]
    GetZoneInfo -->|"call"| GetZoneInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPopCycle` | `0x6c9c1c` |
| `LoadScene` | `CStreaming` | `0x496eec` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `LoadZoneVehicle` | `CStreaming` | `0x49732c` |
| `StartOffensiveGangWar` | `CGangWars` | `0x4cfb84` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetZoneInfo` | `CTheZones` | `0x613034` | `0x3287ec` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c9d24` | CPopCycle::Update | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497104` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497114` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497138` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497160` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497188` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4971b0` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4971d8` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497348` | CStreaming::LoadZoneVehicle | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac3a0` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cfbc4` | CGangWars::StartOffensiveGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f64c` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTheZones::GetZoneInfo | CTheZones | DATA | Yes | Yes |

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

