# Function: `DistToLine`

> **Qualified Name:** `CCollision::DistToLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319cd0` |
| **Signature** | `float DistToLine(CVector * pVecStart, CVector * pVecEnd, CVector * pPoint)` |
| **Return Type** | `float` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319cd0` .. `0x319cdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319cd0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: float DistToLine(CVector * pVecStart, CVector * pVecEnd, CVector * pPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DistToLine @ 0x49d6d0 | CCollision
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

float CCollision::DistToLine(CVector *pVecStart,CVector *pVecEnd,CVector *pPoint)

{
  float fVar1;
  
  fVar1 = DistToLine(pVecStart,pVecEnd,pPoint);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319cdc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x49d6d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x319cdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| pVecEnd | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pVecStart | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPoint | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecEnd | CVector * | 1 |
| pVecStart | CVector * | 1 |
| pPoint | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319cd0 | — |
| stmt_0 | StmtNode | call | 0x319cdc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x49d6d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x319cdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319cdc | (register, 0x5000, 4) = (ram, 0x49d6d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x5000, 4) | (ram, 0x49d6d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x319cdc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319cd0\n0x319cdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319cd0 | 0x319cdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319cd0\n0x319cdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319cd0 | 0x319cdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecEnd | CVector * |
| parameter | pVecStart | CVector * |
| parameter | pPoint | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49d6d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    DistToLine["DistToLine"]
    UpdateInTunnelness_caller["UpdateInTunnelness"]
    UpdateInTunnelness_caller --> DistToLine
    TestSniperCollision_caller["TestSniperCollision"]
    TestSniperCollision_caller --> DistToLine
    FindPedToAttack_caller["FindPedToAttack"]
    FindPedToAttack_caller --> DistToLine
    EvaluateTargetForHeatSeekingMissile_caller["EvaluateTargetForHeatSeekingMissile"]
    EvaluateTargetForHeatSeekingMissile_caller --> DistToLine
    DoDriveByAutoAiming_caller["DoDriveByAutoAiming"]
    DoDriveByAutoAiming_caller --> DistToLine
    FindNodesThisCarIsNearestTo_caller["FindNodesThisCarIsNearestTo"]
    FindNodesThisCarIsNearestTo_caller --> DistToLine
    DoTankDoomAiming_caller["DoTankDoomAiming"]
    DoTankDoomAiming_caller --> DistToLine
    FindLinksToGoWithTheseNodes_caller["FindLinksToGoWithTheseNodes"]
    FindLinksToGoWithTheseNodes_caller --> DistToLine
    GunShotSetsOilOnFire_caller["GunShotSetsOilOnFire"]
    GunShotSetsOilOnFire_caller --> DistToLine
    DistToLine_callee["DistToLine"]
    DistToLine -->|"call"| DistToLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateInTunnelness` | `CWeather` | `0x7f2308` |
| `TestSniperCollision` | `CHeli` | `0x796698` |
| `FindPedToAttack` | `CPlayerPed` | `0x6c7b60` |
| `EvaluateTargetForHeatSeekingMissile` | `CWeapon` | `0x808aa8` |
| `DoDriveByAutoAiming` | `CWeapon` | `0x804eec` |
| `FindNodesThisCarIsNearestTo` | `CCarCtrl` | `0x4bfdc4` |
| `DoTankDoomAiming` | `CWeapon` | `0x807284` |
| `FindLinksToGoWithTheseNodes` | `CCarCtrl` | `0x4bee0c` |
| `GunShotSetsOilOnFire` | `CShadows` | `0x7e20d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DistToLine` | `CCollision` | `0x49d6d0` | `0x319cdc` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bf278` | CCarCtrl::FindLinksToGoWithTheseNodes | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0184` | CCarCtrl::FindNodesThisCarIsNearestTo | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7cd4` | CPlayerPed::FindPedToAttack | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796744` | CHeli::TestSniperCollision | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796818` | CHeli::TestSniperCollision | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2184` | CShadows::GunShotSetsOilOnFire | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2454` | CWeather::UpdateInTunnelness | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f246c` | CWeather::UpdateInTunnelness | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805068` | CWeapon::DoDriveByAutoAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808b54` | CWeapon::EvaluateTargetForHeatSeekingMissile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807614` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CCollision::DistToLine | CCollision | DATA | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

