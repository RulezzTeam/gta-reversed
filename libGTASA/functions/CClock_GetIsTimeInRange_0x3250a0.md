# Function: `GetIsTimeInRange`

> **Qualified Name:** `CClock::GetIsTimeInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3250a0` |
| **Signature** | `bool GetIsTimeInRange(uint8 nStartHour, uint8 nEndHour)` |
| **Return Type** | `bool` |
| **Namespace** | `CClock` |
| **Class** | `CClock` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3250a0` .. `0x3250af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3250a0
 * Qualified namespace: CClock
 * Class / struct (namespace): CClock
 * Signature: bool GetIsTimeInRange(uint8 nStartHour, uint8 nEndHour)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsTimeInRange @ 0x5c2054 | CClock
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: bool | bool
 */

bool CClock::GetIsTimeInRange(uint8 nStartHour,uint8 nEndHour)

{
  bool bVar1;
  
  bVar1 = GetIsTimeInRange(nStartHour,nEndHour);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3250ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5c2054, 8), (register, 0x4000, 1), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x3250ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3250ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nEndHour | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| nStartHour | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nEndHour | typedef uint8 uchar | 1 |
| nStartHour | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nStartHour | typedef uint8 uchar | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3250a0 | — |
| stmt_0 | StmtNode | call | 0x3250ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5c2054, 8), (register, 0x4000, 1), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3250ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3250ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3250ac | (register, 0x4000, 1) = (ram, 0x5c2054, 8)((register, 0x4000, 1), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x5c2054, 8), (register, 0x4000, 1), (register, 0x4008, 1) | inferred |
| 1 | 0x3250ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3250ac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3250a0\n0x3250ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3250a0 | 0x3250ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3250a0\n0x3250af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3250a0 | 0x3250af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nEndHour | typedef uint8 uchar |
| parameter | nStartHour | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c2054, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsTimeInRange["GetIsTimeInRange"]
    ProcessEntitiesInSectorList_caller["ProcessEntitiesInSectorList"]
    ProcessEntitiesInSectorList_caller --> GetIsTimeInRange
    TransitionStarted_caller["TransitionStarted"]
    TransitionStarted_caller --> GetIsTimeInRange
    UpdateOfficePeds_caller["UpdateOfficePeds"]
    UpdateOfficePeds_caller --> GetIsTimeInRange
    ShouldModelBeStreamed_caller["ShouldModelBeStreamed"]
    ShouldModelBeStreamed_caller --> GetIsTimeInRange
    Update_caller["Update"]
    Update_caller --> GetIsTimeInRange
    SetupBigBuildingVisibility_caller["SetupBigBuildingVisibility"]
    SetupBigBuildingVisibility_caller --> GetIsTimeInRange
    PreRender_caller["PreRender"]
    PreRender_caller --> GetIsTimeInRange
    ProcessEntitiesInSectorList_caller["ProcessEntitiesInSectorList"]
    ProcessEntitiesInSectorList_caller --> GetIsTimeInRange
    SetupEntityVisibility_caller["SetupEntityVisibility"]
    SetupEntityVisibility_caller --> GetIsTimeInRange
    GetIsTimeInRange_callee["GetIsTimeInRange"]
    GetIsTimeInRange -->|"call"| GetIsTimeInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessEntitiesInSectorList` | `CStreaming` | `0x494808` |
| `TransitionStarted` | `CEntryExit` | `0x4cb040` |
| `UpdateOfficePeds` | `InteriorGroup_c` | `0x631ae0` |
| `ShouldModelBeStreamed` | `CRenderer` | `0x5f6e24` |
| `Update` | `CEntryExitManager` | `0x4ca290` |
| `SetupBigBuildingVisibility` | `CRenderer` | `0x5f6948` |
| `PreRender` | `CHeli` | `0x794f64` |
| `ProcessEntitiesInSectorList` | `CStreaming` | `0x4946dc` |
| `SetupEntityVisibility` | `CRenderer` | `0x5f6490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsTimeInRange` | `CClock` | `0x5c2054` | `0x3250ac` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4947b4` | CStreaming::ProcessEntitiesInSectorList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49490c` | CStreaming::ProcessEntitiesInSectorList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca40c` | CEntryExitManager::Update | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb08c` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f654c` | CRenderer::SetupEntityVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f69e4` | CRenderer::SetupBigBuildingVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6e90` | CRenderer::ShouldModelBeStreamed | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631c20` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631cb8` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631cc8` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794fbc` | CHeli::PreRender | CHeli | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CClock::GetIsTimeInRange | CClock | DATA | Yes | Yes |

## Class Context: `CClock`

```mermaid
classDiagram
    class CClock {
        undefined ?
        RestoreClock()
        Update()
        SetGameClock()
        OffsetClockByADay()
        GetIsTimeInRange()
    }
    note "No inheritance relations found"
```

