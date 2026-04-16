# Function: `CColLine`

> **Qualified Name:** `CColLine::CColLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3281a0` |
| **Signature** | `void CColLine(CColLine * this, CVector * vecStart, CVector * vecEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CColLine` |
| **Class** | `CColLine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3281a0` .. `0x3281af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3281a0
 * Qualified namespace: CColLine
 * Class / struct (namespace): CColLine
 * Signature: void CColLine(CColLine * this, CVector * vecStart, CVector * vecEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CColLine @ 0x49c278 | CColLine
 * TYPE: CColLine * | CColLine
 * TYPE: CVector * | CVector
 */

void __thiscall CColLine::CColLine(CColLine *this,CVector *vecStart,CVector *vecEnd)

{
  CColLine(this,vecStart,vecEnd);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3281ac` | **CALL** | `` | `(ram, 0x49c278, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3281ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecStart | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vecEnd | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CColLine * | 1 |
| vecStart | CVector * | 1 |
| vecEnd | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3281a0 | — |
| stmt_0 | StmtNode | call | 0x3281ac | 0 |
| expr_1 | ExprNode | None (ram, 0x49c278, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3281ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3281ac | (ram, 0x49c278, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x49c278, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3281ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3281a0\n0x3281ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3281a0 | 0x3281ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3281a0\n0x3281af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3281a0 | 0x3281af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CColLine * |
| parameter | vecStart | CVector * |
| parameter | vecEnd | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49c278, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CColLine["CColLine"]
    GetIsLineOfSightClear_caller["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller --> CColLine
    SphereCastVsSphere_caller["SphereCastVsSphere"]
    SphereCastVsSphere_caller --> CColLine
    ProcessGunShot_caller["ProcessGunShot"]
    ProcessGunShot_caller --> CColLine
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> CColLine
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> CColLine
    SphereCastVsCaches_caller["SphereCastVsCaches"]
    SphereCastVsCaches_caller --> CColLine
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> CColLine
    ProcessVerticalLine_caller["ProcessVerticalLine"]
    ProcessVerticalLine_caller --> CColLine
    SphereCastVsBBox_caller["SphereCastVsBBox"]
    SphereCastVsBBox_caller --> CColLine
    TestLineOfSight_caller["TestLineOfSight"]
    TestLineOfSight_caller --> CColLine
    SphereCastVsEntity_caller["SphereCastVsEntity"]
    SphereCastVsEntity_caller --> CColLine
    GetIsLineOfSightClear_caller["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller --> CColLine
    ProcessVerticalLine_FillGlobeColPoints_caller["ProcessVerticalLine_FillGlobeColPoints"]
    ProcessVerticalLine_FillGlobeColPoints_caller --> CColLine
    HandleGunShot_caller["HandleGunShot"]
    HandleGunShot_caller --> CColLine
    CColLine_callee["CColLine"]
    CColLine -->|"call"| CColLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIsLineOfSightClear` | `CPedGeometryAnalyser` | `0x6a9ae0` |
| `SphereCastVsSphere` | `CCollision` | `0x4a2e40` |
| `ProcessGunShot` | `CPickup` | `0x4e6d74` |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` |
| `ProcessLineOfSight` | `CWorld` | `0x608c7c` |
| `SphereCastVsCaches` | `CCollision` | `0x4a29e0` |
| `ProcessLineOfSight` | `CCollision` | `0x49ec3c` |
| `ProcessVerticalLine` | `CWorld` | `0x60a700` |
| `SphereCastVsBBox` | `CCollision` | `0x4a2da4` |
| `TestLineOfSight` | `CCollision` | `0x49e998` |
| `SphereCastVsEntity` | `CCollision` | `0x4a1660` |
| `GetIsLineOfSightClear` | `CWorld` | `0x6075a4` |
| `ProcessVerticalLine_FillGlobeColPoints` | `CWorld` | `0x60a9c8` |
| `HandleGunShot` | `CBirds` | `0x7c23ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CColLine` | `CColLine` | `0x49c278` | `0x3281ac` | No | No |  |

## Reference Graph

**Incoming:** 57 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49ea68` | CCollision::TestLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ed1c` | CCollision::ProcessLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a16ec` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1724` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1820` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1b3c` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1da0` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2ed8` | CCollision::SphereCastVsSphere | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2b40` | CCollision::SphereCastVsCaches | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2b78` | CCollision::SphereCastVsCaches | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2cbc` | CCollision::SphereCastVsCaches | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2e20` | CCollision::SphereCastVsBBox | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6d8c` | CPickup::ProcessGunShot | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6076a8` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607818` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60791c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607a58` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607b54` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607cc4` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607dd4` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607f34` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608064` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6081fc` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60830c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60846c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60859c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608714` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60881c` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608958` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608a60` | CWorld::GetIsLineOfSightClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608dd8` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608ec8` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608fd0` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6090a4` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6091cc` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609298` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6093a8` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609474` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609598` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609664` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609760` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609880` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609950` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609a7c` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609b78` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609c48` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609d18` | CWorld::ProcessLineOfSight | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a810` | CWorld::ProcessVerticalLine | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aad8` | CWorld::ProcessVerticalLine_FillGlobeColPoints | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9b08` | CPedGeometryAnalyser::GetIsLineOfSightClear | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2424` | CBirds::HandleGunShot | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c24a0` | CBirds::HandleGunShot | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c251c` | CBirds::HandleGunShot | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2598` | CBirds::HandleGunShot | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2614` | CBirds::HandleGunShot | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2690` | CBirds::HandleGunShot | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804b80` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CColLine::CColLine | CColLine | DATA | Yes | Yes |

## Class Context: `CColLine`

```mermaid
classDiagram
    class CColLine {
        CVector m_vecStart
        uint32 m_pad
        CVector m_vecEnd
        uint32 m_pad2
        CColLine()
        Set()
        CColLine()
        Set()
    }
    note "No inheritance relations found"
```

