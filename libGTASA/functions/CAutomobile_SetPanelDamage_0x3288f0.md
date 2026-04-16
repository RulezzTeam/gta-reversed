# Function: `SetPanelDamage`

> **Qualified Name:** `CAutomobile::SetPanelDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3288f0` |
| **Signature** | `void SetPanelDamage(CAutomobile * this, ePanels PanelID, bool bDontSpawnStuff)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3288f0` .. `0x3288ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3288f0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void SetPanelDamage(CAutomobile * this, ePanels PanelID, bool bDontSpawnStuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPanelDamage @ 0x7731c0 | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: bool | bool
 * TYPE: ePanels | ePanels
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CAutomobile::SetPanelDamage(CAutomobile *this,ePanels PanelID,bool bDontSpawnStuff)

{
  SetPanelDamage(this,PanelID,bDontSpawnStuff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3288fc` | **CALL** | `` | `(ram, 0x7731c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3288fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bDontSpawnStuff | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| PanelID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| bDontSpawnStuff | bool | 1 |
| PanelID | ePanels | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3288f0 | — |
| stmt_0 | StmtNode | call | 0x3288fc | 0 |
| expr_1 | ExprNode | None (ram, 0x7731c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3288fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3288fc | (ram, 0x7731c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x7731c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3288fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3288f0\n0x3288fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3288f0 | 0x3288fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3288f0\n0x3288ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3288f0 | 0x3288ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | bDontSpawnStuff | bool |
| parameter | PanelID | ePanels |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7731c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPanelDamage["SetPanelDamage"]
    ApplyPanelDamageToCar_caller["ApplyPanelDamageToCar"]
    ApplyPanelDamageToCar_caller --> SetPanelDamage
    ApplyDamage_caller["ApplyDamage"]
    ApplyDamage_caller --> SetPanelDamage
    RestoreVehicleMods_caller["RestoreVehicleMods"]
    RestoreVehicleMods_caller --> SetPanelDamage
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> SetPanelDamage
    SetPanelDamage_callee["SetPanelDamage"]
    SetPanelDamage -->|"call"| SetPanelDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplyPanelDamageToCar` | `—` | `0x6391ac` |
| `ApplyDamage` | `CDamageManager` | `0x790c50` |
| `RestoreVehicleMods` | `CShopping` | `0x52ff64` |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPanelDamage` | `CAutomobile` | `0x7731c0` | `0x3288fc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6391f4` | ApplyPanelDamageToCar | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639220` | ApplyPanelDamageToCar | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63927c` | ApplyPanelDamageToCar | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804ea8` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5301b0` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790e54` | CDamageManager::ApplyDamage | CDamageManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAutomobile::SetPanelDamage | CAutomobile | DATA | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
