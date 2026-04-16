# Function: `FireTruckControl`

> **Qualified Name:** `CAutomobile::FireTruckControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f330` |
| **Signature** | `void FireTruckControl(CAutomobile * this, CFire * pFire)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f330` .. `0x31f33f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f330
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void FireTruckControl(CAutomobile * this, CFire * pFire)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FireTruckControl @ 0x7f05a8 | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CFire * | CFire
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CAutomobile::FireTruckControl(CAutomobile *this,CFire *pFire)

{
  FireTruckControl(this,pFire);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f33c` | **CALL** | `` | `(ram, 0x7f05a8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31f33c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pFire | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| pFire | CFire * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f330 | — |
| stmt_0 | StmtNode | call | 0x31f33c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f05a8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f33c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f33c | (ram, 0x7f05a8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7f05a8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31f33c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f330\n0x31f33c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f330 | 0x31f33c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f330\n0x31f33f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f330 | 0x31f33f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | pFire | CFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f05a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FireTruckControl["FireTruckControl"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FireTruckControl
    ExtinguishFire_caller["ExtinguishFire"]
    ExtinguishFire_caller --> FireTruckControl
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> FireTruckControl
    FireTruckControl_callee["FireTruckControl"]
    FireTruckControl -->|"call"| FireTruckControl_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexUseWaterCannon` | `0x724478` |
| `ExtinguishFire` | `CTaskComplexUseWaterCannon` | `0x72451c` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FireTruckControl` | `CAutomobile` | `0x7f05a8` | `0x31f33c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x724504` | CTaskComplexUseWaterCannon::ControlSubTask | CTaskComplexUseWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724558` | CTaskComplexUseWaterCannon::ExtinguishFire | CTaskComplexUseWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774c38` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAutomobile::FireTruckControl | CAutomobile | DATA | Yes | Yes |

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
