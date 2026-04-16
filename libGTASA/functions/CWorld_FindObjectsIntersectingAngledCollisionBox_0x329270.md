# Function: `FindObjectsIntersectingAngledCollisionBox`

> **Qualified Name:** `CWorld::FindObjectsIntersectingAngledCollisionBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329270` |
| **Signature** | `void FindObjectsIntersectingAngledCollisionBox(CBox * Box, CMatrix * RotationOfBoxMatrix, CVector * BoxCentre, float MinX, float MinY, float MaxX, float MaxY, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329270` .. `0x32927f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329270
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindObjectsIntersectingAngledCollisionBox(CBox * Box, CMatrix * RotationOfBoxMatrix, CVector * BoxCentre, float MinX, float MinY, float MaxX, float MaxY, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsIntersectingAngledCollisionBox @ 0x60e74c | CWorld
 * TYPE: CMatrix * | CMatrix
 * TYPE: CBox * | CBox
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: Int16 * | Int16
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: bool | bool
 */

void CWorld::FindObjectsIntersectingAngledCollisionBox
               (CBox *Box,CMatrix *RotationOfBoxMatrix,CVector *BoxCentre,float MinX,float MinY,
               float MaxX,float MaxY,Int16 *pNum,Int16 MaxNum,CEntity **ppResults,
               bool bCheckBuildings,bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,
               bool bCheckDummies)

{
  FindObjectsIntersectingAngledCollisionBox
            (Box,RotationOfBoxMatrix,BoxCentre,MinX,MinY,MaxX,MaxY,pNum,MaxNum,ppResults,
             bCheckBuildings,bCheckVehicles,bCheckPeds,bCheckObjects,bCheckDummies);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32927c` | **CALL** | `` | `(ram, 0x60e74c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32927c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RotationOfBoxMatrix | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Box | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| BoxCentre | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| MaxX | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| MinY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| pNum | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| ppResults | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| MaxNum | (register, 0x4020, 2) | ? | — | 11 | 11 | 0 |
| bCheckVehicles | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bCheckBuildings | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| bCheckObjects | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |
| bCheckPeds | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| bCheckDummies | (stack, 0x10, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RotationOfBoxMatrix | CMatrix * | 1 |
| Box | CBox * | 1 |
| MinX | float | 1 |
| BoxCentre | CVector * | 1 |
| MaxX | float | 1 |
| MinY | float | 1 |
| pNum | Int16 * | 1 |
| MaxY | float | 1 |
| ppResults | CEntity * * | 1 |
| MaxNum | typedef Int16 sword | 1 |
| bCheckVehicles | bool | 1 |
| bCheckBuildings | bool | 1 |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |
| bCheckDummies | bool | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 15

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329270 | — |
| stmt_0 | StmtNode | call | 0x32927c | 0 |
| expr_1 | ExprNode | None (ram, 0x60e74c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32927c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32927c | (ram, 0x60e74c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4018, 8), (register, 0x4020, 2), (register, 0x4028, 8), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1)) |  | (ram, 0x60e74c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32927c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bCheckPeds | bool | parameter | 0 | 0 | 0 |
| 8 | bCheckObjects | bool | parameter | 0 | 0 | 0 |
| 16 | bCheckDummies | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329270\n0x32927c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329270 | 0x32927c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329270\n0x32927f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329270 | 0x32927f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | RotationOfBoxMatrix | CMatrix * |
| parameter | Box | CBox * |
| parameter | MinX | float |
| parameter | BoxCentre | CVector * |
| parameter | MaxX | float |
| parameter | MinY | float |
| parameter | pNum | Int16 * |
| parameter | MaxY | float |
| parameter | ppResults | CEntity * * |
| parameter | MaxNum | typedef Int16 sword |
| parameter | bCheckVehicles | bool |
| parameter | bCheckBuildings | bool |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |
| parameter | bCheckDummies | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60e74c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindObjectsIntersectingAngledCollisionBox["FindObjectsIntersectingAngledCollisionBox"]
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> FindObjectsIntersectingAngledCollisionBox
    FindObjectsIntersectingAngledCollisionBox_callee["FindObjectsIntersectingAngledCollisionBox"]
    FindObjectsIntersectingAngledCollisionBox -->|"call"| FindObjectsIntersectingAngledCollisionBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsIntersectingAngledCollisionBox` | `CWorld` | `0x60e74c` | `0x32927c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x513cb0` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513a2c` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CWorld::FindObjectsIntersectingAngledCollisionBox | CWorld | DATA | Yes | Yes |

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

