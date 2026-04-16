# Function: `SetBumperDamage`

> **Qualified Name:** `CAutomobile::SetBumperDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323990` |
| **Signature** | `void SetBumperDamage(CAutomobile * this, ePanels PanelID, bool bDontSpawnStuff)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323990` .. `0x32399f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323990
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void SetBumperDamage(CAutomobile * this, ePanels PanelID, bool bDontSpawnStuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBumperDamage @ 0x7729ec | CAutomobile
 * TYPE: bool | bool
 * TYPE: ePanels | ePanels
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CAutomobile::SetBumperDamage(CAutomobile *this,ePanels PanelID,bool bDontSpawnStuff)

{
  SetBumperDamage(this,PanelID,bDontSpawnStuff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32399c` | **CALL** | `` | `(ram, 0x7729ec, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32399c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDontSpawnStuff | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| PanelID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDontSpawnStuff | bool | 1 |
| PanelID | ePanels | 1 |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323990 | — |
| stmt_0 | StmtNode | call | 0x32399c | 0 |
| expr_1 | ExprNode | None (ram, 0x7729ec, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32399c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32399c | (ram, 0x7729ec, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x7729ec, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32399c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323990\n0x32399c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323990 | 0x32399c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323990\n0x32399f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323990 | 0x32399f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDontSpawnStuff | bool |
| parameter | PanelID | ePanels |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7729ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBumperDamage["SetBumperDamage"]
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> SetBumperDamage
    ApplyPanelDamageToCar_caller["ApplyPanelDamageToCar"]
    ApplyPanelDamageToCar_caller --> SetBumperDamage
    ApplyDamage_caller["ApplyDamage"]
    ApplyDamage_caller --> SetBumperDamage
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> SetBumperDamage
    SetupDamageAfterLoad_caller["SetupDamageAfterLoad"]
    SetupDamageAfterLoad_caller --> SetBumperDamage
    SetBumperDamage_callee["SetBumperDamage"]
    SetBumperDamage -->|"call"| SetBumperDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BlowUpCar` | `CHeli` | `0x796998` |
| `ApplyPanelDamageToCar` | `—` | `0x6391ac` |
| `ApplyDamage` | `CDamageManager` | `0x790c50` |
| `BlowUpCar` | `CPlane` | `0x79d5b0` |
| `SetupDamageAfterLoad` | `CQuadBike` | `0x79e648` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBumperDamage` | `CAutomobile` | `0x7729ec` | `0x32399c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6392a8` | ApplyPanelDamageToCar | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796b18` | CHeli::BlowUpCar | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796b28` | CHeli::BlowUpCar | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d7e4` | CPlane::BlowUpCar | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d7f4` | CPlane::BlowUpCar | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e66c` | CQuadBike::SetupDamageAfterLoad | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6392e0` | ApplyPanelDamageToCar | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790e5c` | CDamageManager::ApplyDamage | CDamageManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAutomobile::SetBumperDamage | CAutomobile | DATA | Yes | Yes |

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
