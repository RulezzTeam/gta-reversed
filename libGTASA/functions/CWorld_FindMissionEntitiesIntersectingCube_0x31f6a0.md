# Function: `FindMissionEntitiesIntersectingCube`

> **Qualified Name:** `CWorld::FindMissionEntitiesIntersectingCube`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f6a0` |
| **Signature** | `void FindMissionEntitiesIntersectingCube(CVector * CoorsMin, CVector * CoorsMax, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f6a0` .. `0x31f6af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f6a0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindMissionEntitiesIntersectingCube(CVector * CoorsMin, CVector * CoorsMax, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindMissionEntitiesIntersectingCube @ 0x60eb50 | CWorld
 * TYPE: bool | bool
 * TYPE: CEntity * * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: Int16 * | Int16
 */

void CWorld::FindMissionEntitiesIntersectingCube
               (CVector *CoorsMin,CVector *CoorsMax,Int16 *pNum,Int16 MaxNum,CEntity **ppResults,
               bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects)

{
  FindMissionEntitiesIntersectingCube
            (CoorsMin,CoorsMax,pNum,MaxNum,ppResults,bCheckVehicles,bCheckPeds,bCheckObjects);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f6ac` | **CALL** | `` | `(ram, 0x60eb50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31f6ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckVehicles | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| ppResults | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| bCheckObjects | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bCheckPeds | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| CoorsMax | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| CoorsMin | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| MaxNum | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| pNum | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckVehicles | bool | 1 |
| ppResults | CEntity * * | 1 |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |
| CoorsMax | CVector * | 1 |
| CoorsMin | CVector * | 1 |
| MaxNum | typedef Int16 sword | 1 |
| pNum | Int16 * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f6a0 | — |
| stmt_0 | StmtNode | call | 0x31f6ac | 0 |
| expr_1 | ExprNode | None (ram, 0x60eb50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f6ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f6ac | (ram, 0x60eb50, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 2), (register, 0x4020, 8), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1)) |  | (ram, 0x60eb50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31f6ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f6a0\n0x31f6ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f6a0 | 0x31f6ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f6a0\n0x31f6af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f6a0 | 0x31f6af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckVehicles | bool |
| parameter | ppResults | CEntity * * |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |
| parameter | CoorsMax | CVector * |
| parameter | CoorsMin | CVector * |
| parameter | MaxNum | typedef Int16 sword |
| parameter | pNum | Int16 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60eb50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindMissionEntitiesIntersectingCube["FindMissionEntitiesIntersectingCube"]
    AttemptToWarpVehicle_caller["AttemptToWarpVehicle"]
    AttemptToWarpVehicle_caller --> FindMissionEntitiesIntersectingCube
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> FindMissionEntitiesIntersectingCube
    FindMissionEntitiesIntersectingCube_callee["FindMissionEntitiesIntersectingCube"]
    FindMissionEntitiesIntersectingCube -->|"call"| FindMissionEntitiesIntersectingCube_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttemptToWarpVehicle` | `CStuckCarCheck` | `0x4f0ef4` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindMissionEntitiesIntersectingCube` | `CWorld` | `0x60eb50` | `0x31f6ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0f84` | CStuckCarCheck::AttemptToWarpVehicle | CStuckCarCheck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514088` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWorld::FindMissionEntitiesIntersectingCube | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

