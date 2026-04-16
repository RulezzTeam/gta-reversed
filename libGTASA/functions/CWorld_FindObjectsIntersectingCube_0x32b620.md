# Function: `FindObjectsIntersectingCube`

> **Qualified Name:** `CWorld::FindObjectsIntersectingCube`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b620` |
| **Signature** | `void FindObjectsIntersectingCube(CVector * CoorsMin, CVector * CoorsMax, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b620` .. `0x32b62f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b620
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindObjectsIntersectingCube(CVector * CoorsMin, CVector * CoorsMax, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsIntersectingCube @ 0x60e3bc | CWorld
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: Int16 * | Int16
 * TYPE: bool | bool
 * TYPE: CEntity * * | CEntity
 * TYPE: CVector * | CVector
 */

void CWorld::FindObjectsIntersectingCube
               (CVector *CoorsMin,CVector *CoorsMax,Int16 *pNum,Int16 MaxNum,CEntity **ppResults,
               bool bCheckBuildings,bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,
               bool bCheckDummies)

{
  FindObjectsIntersectingCube
            (CoorsMin,CoorsMax,pNum,MaxNum,ppResults,bCheckBuildings,bCheckVehicles,bCheckPeds,
             bCheckObjects,bCheckDummies);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b62c` | **CALL** | `` | `(ram, 0x60e3bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b62c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MaxNum | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| pNum | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bCheckBuildings | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| ppResults | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| bCheckPeds | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bCheckVehicles | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| bCheckDummies | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |
| bCheckObjects | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| CoorsMax | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| CoorsMin | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MaxNum | typedef Int16 sword | 1 |
| pNum | Int16 * | 1 |
| bCheckBuildings | bool | 1 |
| ppResults | CEntity * * | 1 |
| bCheckPeds | bool | 1 |
| bCheckVehicles | bool | 1 |
| bCheckDummies | bool | 1 |
| bCheckObjects | bool | 1 |
| CoorsMax | CVector * | 1 |
| CoorsMin | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b620 | — |
| stmt_0 | StmtNode | call | 0x32b62c | 0 |
| expr_1 | ExprNode | None (ram, 0x60e3bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b62c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b62c | (ram, 0x60e3bc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 2), (register, 0x4020, 8), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1)) |  | (ram, 0x60e3bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b62c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bCheckObjects | bool | parameter | 0 | 0 | 0 |
| 8 | bCheckDummies | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b620\n0x32b62c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b620 | 0x32b62c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b620\n0x32b62f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b620 | 0x32b62f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MaxNum | typedef Int16 sword |
| parameter | pNum | Int16 * |
| parameter | bCheckBuildings | bool |
| parameter | ppResults | CEntity * * |
| parameter | bCheckPeds | bool |
| parameter | bCheckVehicles | bool |
| parameter | bCheckDummies | bool |
| parameter | bCheckObjects | bool |
| parameter | CoorsMax | CVector * |
| parameter | CoorsMin | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60e3bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindObjectsIntersectingCube["FindObjectsIntersectingCube"]
    ClearSpaceForRoadBlockObject_caller["ClearSpaceForRoadBlockObject"]
    ClearSpaceForRoadBlockObject_caller --> FindObjectsIntersectingCube
    IsGarageEmpty_caller["IsGarageEmpty"]
    IsGarageEmpty_caller --> FindObjectsIntersectingCube
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> FindObjectsIntersectingCube
    Update_caller["Update"]
    Update_caller --> FindObjectsIntersectingCube
    FindObjectsIntersectingCube_callee["FindObjectsIntersectingCube"]
    FindObjectsIntersectingCube -->|"call"| FindObjectsIntersectingCube_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearSpaceForRoadBlockObject` | `CRoadBlocks` | `0x4ef280` |
| `IsGarageEmpty` | `CGarage` | `0x4d7f54` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsIntersectingCube` | `CWorld` | `0x60e3bc` | `0x32b62c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d7fc4` | CGarage::IsGarageEmpty | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef2d0` | CRoadBlocks::ClearSpaceForRoadBlockObject | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51258c` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4b94` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5370` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CWorld::FindObjectsIntersectingCube | CWorld | DATA | Yes | Yes |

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

