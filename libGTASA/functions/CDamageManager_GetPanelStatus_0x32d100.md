# Function: `GetPanelStatus`

> **Qualified Name:** `CDamageManager::GetPanelStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d100` |
| **Signature** | `uint32 GetPanelStatus(CDamageManager * this, int32 PanelID)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d100` .. `0x32d10f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d100
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: uint32 GetPanelStatus(CDamageManager * this, int32 PanelID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPanelStatus @ 0x7909a4 | CDamageManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CDamageManager * | CDamageManager
 */

uint32 __thiscall CDamageManager::GetPanelStatus(CDamageManager *this,int32 PanelID)

{
  uint32 uVar1;
  
  uVar1 = GetPanelStatus(this,PanelID);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d10c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7909a4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32d10c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32d10c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PanelID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PanelID | typedef int32 sdword | 1 |
| this | CDamageManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d100 | — |
| stmt_0 | StmtNode | call | 0x32d10c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7909a4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32d10c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d10c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d10c | (register, 0x4000, 4) = (ram, 0x7909a4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x7909a4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32d10c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32d10c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d100\n0x32d10c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d100 | 0x32d10c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d100\n0x32d10f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d100 | 0x32d10f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PanelID | typedef int32 sdword |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7909a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPanelStatus["GetPanelStatus"]
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> GetPanelStatus
    SetBumperDamage_caller["SetBumperDamage"]
    SetBumperDamage_caller --> GetPanelStatus
    StoreVehicleMods_caller["StoreVehicleMods"]
    StoreVehicleMods_caller --> GetPanelStatus
    PopPanel_caller["PopPanel"]
    PopPanel_caller --> GetPanelStatus
    SetPanelDamage_caller["SetPanelDamage"]
    SetPanelDamage_caller --> GetPanelStatus
    SetRandomDamage_caller["SetRandomDamage"]
    SetRandomDamage_caller --> GetPanelStatus
    DoTailLightEffect_caller["DoTailLightEffect"]
    DoTailLightEffect_caller --> GetPanelStatus
    SetTotalDamage_caller["SetTotalDamage"]
    SetTotalDamage_caller --> GetPanelStatus
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> GetPanelStatus
    GetPanelStatus_callee["GetPanelStatus"]
    GetPanelStatus -->|"call"| GetPanelStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `SetBumperDamage` | `CAutomobile` | `0x7729ec` |
| `StoreVehicleMods` | `CShopping` | `0x52fe6c` |
| `PopPanel` | `CAutomobile` | `0x77e2b0` |
| `SetPanelDamage` | `CAutomobile` | `0x7731c0` |
| `SetRandomDamage` | `CAutomobile` | `0x7736bc` |
| `DoTailLightEffect` | `CVehicle` | `0x7b4db8` |
| `SetTotalDamage` | `CAutomobile` | `0x773990` |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPanelStatus` | `CDamageManager` | `0x7909a4` | `0x32d10c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x772a0c` | CAutomobile::SetBumperDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7731e4` | CAutomobile::SetPanelDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773914` | CAutomobile::SetRandomDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773ae0` | CAutomobile::SetTotalDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e2e0` | CAutomobile::PopPanel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4e1c` | CVehicle::DoTailLightEffect | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804e84` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772158` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7721a4` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772294` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ff24` | CShopping::StoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CDamageManager::GetPanelStatus | CDamageManager | DATA | Yes | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```

