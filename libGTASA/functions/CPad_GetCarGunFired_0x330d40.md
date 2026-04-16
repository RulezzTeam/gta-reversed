# Function: `GetCarGunFired`

> **Qualified Name:** `CPad::GetCarGunFired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330d40` |
| **Signature** | `int16 GetCarGunFired(CPad * this, bool bCanShootFwd, bool bAir)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330d40` .. `0x330d4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330d40
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetCarGunFired(CPad * this, bool bCanShootFwd, bool bAir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCarGunFired @ 0x5dc234 | CPad
 * TYPE: CPad * | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: bool | bool
 */

int16 __thiscall CPad::GetCarGunFired(CPad *this,bool bCanShootFwd,bool bAir)

{
  int16 iVar1;
  
  iVar1 = GetCarGunFired(this,bCanShootFwd,bAir);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330d4c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5dc234, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x330d4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x330d4c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 2) | ? | — | 11 | 23 | 12 |
| bAir | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| bCanShootFwd | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| bAir | bool | 1 |
| bCanShootFwd | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330d40 | — |
| stmt_0 | StmtNode | call | 0x330d4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x5dc234, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x330d4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x330d4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330d4c | (register, 0x4000, 2) = (ram, 0x5dc234, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) | (register, 0x4000, 2) | (ram, 0x5dc234, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x330d4c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x330d4c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330d40\n0x330d4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330d40 | 0x330d4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330d40\n0x330d4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330d40 | 0x330d4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | bAir | bool |
| parameter | bCanShootFwd | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dc234, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCarGunFired["GetCarGunFired"]
    FireTruckControl_caller["FireTruckControl"]
    FireTruckControl_caller --> GetCarGunFired
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> GetCarGunFired
    GetPlaneWeaponFiringStatus_caller["GetPlaneWeaponFiringStatus"]
    GetPlaneWeaponFiringStatus_caller --> GetCarGunFired
    DoDriveByShootings_caller["DoDriveByShootings"]
    DoDriveByShootings_caller --> GetCarGunFired
    Update_caller["Update"]
    Update_caller --> GetCarGunFired
    DoFixedMachineGuns_caller["DoFixedMachineGuns"]
    DoFixedMachineGuns_caller --> GetCarGunFired
    GetCarGunFired_callee["GetCarGunFired"]
    GetCarGunFired -->|"call"| GetCarGunFired_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireTruckControl` | `CAutomobile` | `0x7f05a8` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |
| `GetPlaneWeaponFiringStatus` | `CVehicle` | `0x7b2148` |
| `DoDriveByShootings` | `CVehicle` | `0x80801c` |
| `Update` | `CPlayerCrossHair` | `0x5eff18` |
| `DoFixedMachineGuns` | `CVehicle` | `0x808394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCarGunFired` | `CPad` | `0x5dc234` | `0x330d4c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a9b4c` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0018` | CPlayerCrossHair::Update | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b21a8` | CVehicle::GetPlaneWeaponFiringStatus | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b21f0` | CVehicle::GetPlaneWeaponFiringStatus | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2234` | CVehicle::GetPlaneWeaponFiringStatus | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2260` | CVehicle::GetPlaneWeaponFiringStatus | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0950` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808104` | CVehicle::DoDriveByShootings | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8083f4` | CVehicle::DoFixedMachineGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPad::GetCarGunFired | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

