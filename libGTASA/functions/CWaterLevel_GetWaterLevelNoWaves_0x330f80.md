# Function: `GetWaterLevelNoWaves`

> **Qualified Name:** `CWaterLevel::GetWaterLevelNoWaves`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330f80` |
| **Signature** | `bool GetWaterLevelNoWaves(float x, float y, float z, float * pWaterZ, float * pBigWaves, float * pSmallWaves)` |
| **Return Type** | `bool` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330f80` .. `0x330f8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330f80
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: bool GetWaterLevelNoWaves(float x, float y, float z, float * pWaterZ, float * pBigWaves, float * pSmallWaves)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWaterLevelNoWaves @ 0x7ba8dc | CWaterLevel
 * TYPE: float | float
 * TYPE: bool | bool
 */

bool CWaterLevel::GetWaterLevelNoWaves
               (float x,float y,float z,float *pWaterZ,float *pBigWaves,float *pSmallWaves)

{
  bool bVar1;
  
  bVar1 = GetWaterLevelNoWaves(x,y,z,pWaterZ,pBigWaves,pSmallWaves);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330f8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7ba8dc, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x330f8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x330f8c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| z | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| pBigWaves | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pWaterZ | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pSmallWaves | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| z | float | 1 |
| y | float | 1 |
| pBigWaves | float * | 1 |
| pWaterZ | float * | 1 |
| pSmallWaves | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330f80 | — |
| stmt_0 | StmtNode | call | 0x330f8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7ba8dc, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x330f8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x330f8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330f8c | (register, 0x4000, 1) = (ram, 0x7ba8dc, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x7ba8dc, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x330f8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x330f8c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330f80\n0x330f8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330f80 | 0x330f8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330f80\n0x330f8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330f80 | 0x330f8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | z | float |
| parameter | y | float |
| parameter | pBigWaves | float * |
| parameter | pWaterZ | float * |
| parameter | pSmallWaves | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ba8dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWaterLevelNoWaves["GetWaterLevelNoWaves"]
    PlaceMarker_caller["PlaceMarker"]
    PlaceMarker_caller --> GetWaterLevelNoWaves
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> GetWaterLevelNoWaves
    Update_caller["Update"]
    Update_caller --> GetWaterLevelNoWaves
    Render_caller["Render"]
    Render_caller --> GetWaterLevelNoWaves
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> GetWaterLevelNoWaves
    StartFire_caller["StartFire"]
    StartFire_caller --> GetWaterLevelNoWaves
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> GetWaterLevelNoWaves
    SendDownSwat_caller["SendDownSwat"]
    SendDownSwat_caller --> GetWaterLevelNoWaves
    ProcessPedsDeadBaby_caller["ProcessPedsDeadBaby"]
    ProcessPedsDeadBaby_caller --> GetWaterLevelNoWaves
    PreRender_caller["PreRender"]
    PreRender_caller --> GetWaterLevelNoWaves
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetWaterLevelNoWaves
    GetWaterLevelNoWaves_callee["GetWaterLevelNoWaves"]
    GetWaterLevelNoWaves -->|"call"| GetWaterLevelNoWaves_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `Update` | `CBirds` | `0x7c13f0` |
| `Render` | `CCheckpoint` | `0x7e8314` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `StartFire` | `CFireManager` | `0x5d45b0` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `SendDownSwat` | `CHeli` | `0x794284` |
| `ProcessPedsDeadBaby` | `CCam` | `0x5a86e0` |
| `PreRender` | `CEntity` | `0x5cbdc0` |
| `ProcessPed` | `CTaskSimpleDead` | `0x6f0f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x7ba8dc` | `0x330f8c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a8794` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc66c` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d45f8` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1344` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794470` | CHeli::SendDownSwat | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1640` | CBirds::Update | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7f10` | C3dMarkers::PlaceMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8290` | C3dMarkers::PlaceMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8374` | CCheckpoint::Render | CCheckpoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507edc` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bec98` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bed9c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be800` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be904` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd8a0` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CWaterLevel::GetWaterLevelNoWaves | CWaterLevel | DATA | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

