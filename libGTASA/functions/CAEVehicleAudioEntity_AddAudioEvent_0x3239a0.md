# Function: `AddAudioEvent`

> **Qualified Name:** `CAEVehicleAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3239a0` |
| **Signature** | `void AddAudioEvent(CAEVehicleAudioEntity * this, tAudioEvent AudioEvent, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3239a0` .. `0x3239af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3239a0
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void AddAudioEvent(CAEVehicleAudioEntity * this, tAudioEvent AudioEvent, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x5886b4 | CAEVehicleAudioEntity
 * TYPE: CEntity * | CEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

void __thiscall
CAEVehicleAudioEntity::AddAudioEvent
          (CAEVehicleAudioEntity *this,tAudioEvent AudioEvent,CEntity *pEntity)

{
  AddAudioEvent(this,AudioEvent,pEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3239ac` | **CALL** | `` | `(ram, 0x5886b4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3239ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3239a0 | — |
| stmt_0 | StmtNode | call | 0x3239ac | 0 |
| expr_1 | ExprNode | None (ram, 0x5886b4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3239ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3239ac | (ram, 0x5886b4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x5886b4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3239ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3239a0\n0x3239ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3239a0 | 0x3239ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3239a0\n0x3239af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3239a0 | 0x3239af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5886b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    RemoveBonnetInPedCollision_caller["RemoveBonnetInPedCollision"]
    RemoveBonnetInPedCollision_caller --> AddAudioEvent
    SetDoorDamage_caller["SetDoorDamage"]
    SetDoorDamage_caller --> AddAudioEvent
    ProcessSwingingDoor_caller["ProcessSwingingDoor"]
    ProcessSwingingDoor_caller --> AddAudioEvent
    PopDoor_caller["PopDoor"]
    PopDoor_caller --> AddAudioEvent
    AddAudioEvent_callee["AddAudioEvent"]
    AddAudioEvent -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveBonnetInPedCollision` | `CAutomobile` | `0x779d18` |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` |
| `ProcessSwingingDoor` | `CAutomobile` | `0x779928` |
| `PopDoor` | `CAutomobile` | `0x77e10c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x5886b4` | `0x3239ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x779bdc` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779d9c` | CAutomobile::RemoveBonnetInPedCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e1a0` | CAutomobile::PopDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773674` | CAutomobile::SetDoorDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAEVehicleAudioEntity::AddAudioEvent | CAEVehicleAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
