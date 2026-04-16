# Function: `ClearExcitingStuffFromArea`

> **Qualified Name:** `CWorld::ClearExcitingStuffFromArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cf20` |
| **Signature** | `void ClearExcitingStuffFromArea(CVector * Centre, float Radius, Bool8 bRemoveProjectiles)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cf20` .. `0x31cf2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cf20
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ClearExcitingStuffFromArea(CVector * Centre, float Radius, Bool8 bRemoveProjectiles)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearExcitingStuffFromArea @ 0x610e34 | CWorld
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

void CWorld::ClearExcitingStuffFromArea(CVector *Centre,float Radius,Bool8 bRemoveProjectiles)

{
  ClearExcitingStuffFromArea(Centre,Radius,bRemoveProjectiles);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cf2c` | **CALL** | `` | `(ram, 0x610e34, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31cf2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Radius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Centre | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bRemoveProjectiles | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| Centre | CVector * | 1 |
| bRemoveProjectiles | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cf20 | — |
| stmt_0 | StmtNode | call | 0x31cf2c | 0 |
| expr_1 | ExprNode | None (ram, 0x610e34, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31cf2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cf2c | (ram, 0x610e34, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 1)) |  | (ram, 0x610e34, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31cf2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf20\n0x31cf2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cf20 | 0x31cf2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf20\n0x31cf2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cf20 | 0x31cf2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | Centre | CVector * |
| parameter | bRemoveProjectiles | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x610e34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearExcitingStuffFromArea["ClearExcitingStuffFromArea"]
    Update_caller["Update"]
    Update_caller --> ClearExcitingStuffFromArea
    RemoveEverythingBecauseCutsceneDoesntFitInMemory_caller["RemoveEverythingBecauseCutsceneDoesntFitInMemory"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory_caller --> ClearExcitingStuffFromArea
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> ClearExcitingStuffFromArea
    ResetStuffUponResurrection_caller["ResetStuffUponResurrection"]
    ResetStuffUponResurrection_caller --> ClearExcitingStuffFromArea
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> ClearExcitingStuffFromArea
    ClearExcitingStuffFromArea_callee["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea -->|"call"| ClearExcitingStuffFromArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGameLogic` | `0x4cd630` |
| `RemoveEverythingBecauseCutsceneDoesntFitInMemory` | `CCutsceneMgr` | `0x569e20` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `ResetStuffUponResurrection` | `CGameLogic` | `0x4ccfbc` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` | `0x31cf2c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd018` | CGameLogic::ResetStuffUponResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd48c` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cde20` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce0b0` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce364` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569e78` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51468c` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CWorld::ClearExcitingStuffFromArea | CWorld | DATA | Yes | Yes |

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

