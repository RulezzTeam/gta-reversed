# Function: `AddAudioEvent`

> **Qualified Name:** `CAEPedWeaponAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3244c0` |
| **Signature** | `void AddAudioEvent(CAEPedWeaponAudioEntity * this, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedWeaponAudioEntity` |
| **Class** | `CAEPedWeaponAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3244c0` .. `0x3244cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3244c0
 * Qualified namespace: CAEPedWeaponAudioEntity
 * Class / struct (namespace): CAEPedWeaponAudioEntity
 * Signature: void AddAudioEvent(CAEPedWeaponAudioEntity * this, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x5798b8 | CAEPedWeaponAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CAEPedWeaponAudioEntity * | CAEPedWeaponAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CAEPedWeaponAudioEntity::AddAudioEvent(CAEPedWeaponAudioEntity *this,tAudioEvent AudioEvent)

{
  AddAudioEvent(this,AudioEvent);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3244cc` | **CALL** | `` | `(ram, 0x5798b8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3244cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| this | CAEPedWeaponAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3244c0 | — |
| stmt_0 | StmtNode | call | 0x3244cc | 0 |
| expr_1 | ExprNode | None (ram, 0x5798b8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3244cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3244cc | (ram, 0x5798b8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x5798b8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3244cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3244c0\n0x3244cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3244c0 | 0x3244cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3244c0\n0x3244cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3244c0 | 0x3244cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | this | CAEPedWeaponAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5798b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> AddAudioEvent
    FightHitPed_caller["FightHitPed"]
    FightHitPed_caller --> AddAudioEvent
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AddAudioEvent
    FightHitCar_caller["FightHitCar"]
    FightHitCar_caller --> AddAudioEvent
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> AddAudioEvent
    FireFromCar_caller["FireFromCar"]
    FireFromCar_caller --> AddAudioEvent
    FightHitObj_caller["FightHitObj"]
    FightHitObj_caller --> AddAudioEvent
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> AddAudioEvent
    Fire_caller["Fire"]
    Fire_caller --> AddAudioEvent
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> AddAudioEvent
    Update_caller["Update"]
    Update_caller --> AddAudioEvent
    AddAudioEvent_callee["AddAudioEvent"]
    AddAudioEvent -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `FightHitCar` | `CTaskSimpleFight` | `0x6dc2e8` |
| `CreateNextSubTask` | `CTaskComplexUseGoggles` | `0x6f8b2c` |
| `FireFromCar` | `CWeapon` | `0x8042d4` |
| `FightHitObj` | `CTaskSimpleFight` | `0x6dc648` |
| `ProcessControl` | `CPed` | `0x698730` |
| `Fire` | `CWeapon` | `0x800c64` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `Update` | `CWeapon` | `0x807730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x5798b8` | `0x3244cc` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x698f50` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2328` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da048` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbebc` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc5c4` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc834` | CTaskSimpleFight::FightHitObj | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8b6c` | CTaskComplexUseGoggles::CreateNextSubTask | CTaskComplexUseGoggles | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75384c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8011a8` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804328` | CWeapon::FireFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807824` | CWeapon::Update | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80788c` | CWeapon::Update | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8079e4` | CWeapon::Update | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807a3c` | CWeapon::Update | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807b1c` | CWeapon::Update | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807b80` | CWeapon::Update | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAEPedWeaponAudioEntity::AddAudioEvent | CAEPedWeaponAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPedWeaponAudioEntity`

```mermaid
classDiagram
    class CAEPedWeaponAudioEntity {
        CAEWeaponAudioEntity super_CAEWeaponAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Service()
        AddAudioEvent()
        Terminate()
        Initialise()
        AddAudioEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322b8`
