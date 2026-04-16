# Function: `RemoveBonnetInPedCollision`

> **Qualified Name:** `CAutomobile::RemoveBonnetInPedCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322cf0` |
| **Signature** | `CPhysical * RemoveBonnetInPedCollision(CAutomobile * this)` |
| **Return Type** | `CPhysical *` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322cf0` .. `0x322cff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322cf0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: CPhysical * RemoveBonnetInPedCollision(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveBonnetInPedCollision @ 0x779d18 | CAutomobile
 * TYPE: CPhysical * | CPhysical
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPhysical * __thiscall CAutomobile::RemoveBonnetInPedCollision(CAutomobile *this)

{
  CPhysical *pCVar1;
  
  pCVar1 = RemoveBonnetInPedCollision(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322cfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x779d18, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x322cfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPhysical * | (register, 0x4000, 8) |
| this | CAutomobile * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322cf0 | — |
| stmt_0 | StmtNode | call | 0x322cfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x779d18, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322cfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322cfc | (register, 0x4000, 8) = (ram, 0x779d18, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x779d18, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x322cfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322cf0\n0x322cfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322cf0 | 0x322cfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322cf0\n0x322cff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322cf0 | 0x322cff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x779d18, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveBonnetInPedCollision["RemoveBonnetInPedCollision"]
    DamageCarBonnet_caller["DamageCarBonnet"]
    DamageCarBonnet_caller --> RemoveBonnetInPedCollision
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> RemoveBonnetInPedCollision
    RemoveBonnetInPedCollision_callee["RemoveBonnetInPedCollision"]
    RemoveBonnetInPedCollision -->|"call"| RemoveBonnetInPedCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DamageCarBonnet` | `CTaskSimpleKillPedWithCar` | `0x71cc20` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveBonnetInPedCollision` | `CAutomobile` | `0x779d18` | `0x322cfc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a6a2c` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71cc54` | CTaskSimpleKillPedWithCar::DamageCarBonnet | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAutomobile::RemoveBonnetInPedCollision | CAutomobile | DATA | Yes | Yes |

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
