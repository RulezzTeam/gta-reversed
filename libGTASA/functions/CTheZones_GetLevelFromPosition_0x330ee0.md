# Function: `GetLevelFromPosition`

> **Qualified Name:** `CTheZones::GetLevelFromPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330ee0` |
| **Signature** | `eLevelName GetLevelFromPosition(CVector * pPoint)` |
| **Return Type** | `eLevelName` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330ee0` .. `0x330eef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330ee0
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: eLevelName GetLevelFromPosition(CVector * pPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLevelFromPosition @ 0x612498 | CTheZones
 * TYPE: CVector * | CVector
 * TYPE: eLevelName | eLevelName
 */

eLevelName CTheZones::GetLevelFromPosition(CVector *pPoint)

{
  eLevelName eVar1;
  
  eVar1 = GetLevelFromPosition(pPoint);
  return eVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330eec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x612498, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330eec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x330eec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPoint | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| eVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPoint | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| eVar1 | eLevelName | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330ee0 | — |
| stmt_0 | StmtNode | call | 0x330eec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x612498, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330eec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x330eec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330eec | (register, 0x4000, 4) = (ram, 0x612498, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x612498, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330eec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x330eec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ee0\n0x330eec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330ee0 | 0x330eec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ee0\n0x330eef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330ee0 | 0x330eef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPoint | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x612498, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLevelFromPosition["GetLevelFromPosition"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> GetLevelFromPosition
    FindClosestHospitalRestartPoint_caller["FindClosestHospitalRestartPoint"]
    FindClosestHospitalRestartPoint_caller --> GetLevelFromPosition
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> GetLevelFromPosition
    IsNextStationAllowed_caller["IsNextStationAllowed"]
    IsNextStationAllowed_caller --> GetLevelFromPosition
    SkipToNextAllowedStation_caller["SkipToNextAllowedStation"]
    SkipToNextAllowedStation_caller --> GetLevelFromPosition
    FindClosestPoliceRestartPoint_caller["FindClosestPoliceRestartPoint"]
    FindClosestPoliceRestartPoint_caller --> GetLevelFromPosition
    GetLevelFromPosition_callee["GetLevelFromPosition"]
    GetLevelFromPosition -->|"call"| GetLevelFromPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CStreaming` | `0x496eec` |
| `FindClosestHospitalRestartPoint` | `CRestart` | `0x4ece90` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `IsNextStationAllowed` | `CTrain` | `0x7a4764` |
| `SkipToNextAllowedStation` | `CTrain` | `0x7a4990` |
| `FindClosestPoliceRestartPoint` | `CRestart` | `0x4ed0b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLevelFromPosition` | `CTheZones` | `0x612498` | `0x330eec` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x496f14` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecf94` | CRestart::FindClosestHospitalRestartPoint | CRestart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed024` | CRestart::FindClosestHospitalRestartPoint | CRestart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed1b8` | CRestart::FindClosestPoliceRestartPoint | CRestart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed248` | CRestart::FindClosestPoliceRestartPoint | CRestart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4874` | CTrain::IsNextStationAllowed | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4ac8` | CTrain::SkipToNextAllowedStation | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50048c` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTheZones::GetLevelFromPosition | CTheZones | DATA | Yes | Yes |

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

