# Function: `dmgDrawCarCollidingParticles`

> **Qualified Name:** `CAutomobile::dmgDrawCarCollidingParticles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3301e0` |
| **Signature** | `void dmgDrawCarCollidingParticles(CAutomobile * this, CVector * DamagePosition, float fImpulse, eWeaponType weaponType)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3301e0` .. `0x3301ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3301e0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void dmgDrawCarCollidingParticles(CAutomobile * this, CVector * DamagePosition, float fImpulse, eWeaponType weaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: dmgDrawCarCollidingParticles @ 0x770f14 | CAutomobile
 * TYPE: CVector * | CVector
 * TYPE: eWeaponType | eWeaponType
 * TYPE: float | float
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CAutomobile::dmgDrawCarCollidingParticles
          (CAutomobile *this,CVector *DamagePosition,float fImpulse,eWeaponType weaponType)

{
  dmgDrawCarCollidingParticles(this,DamagePosition,fImpulse,weaponType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3301ec` | **CALL** | `` | `(ram, 0x770f14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3301ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| DamagePosition | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| weaponType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| fImpulse | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DamagePosition | CVector * | 1 |
| weaponType | eWeaponType | 1 |
| fImpulse | float | 1 |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3301e0 | — |
| stmt_0 | StmtNode | call | 0x3301ec | 0 |
| expr_1 | ExprNode | None (ram, 0x770f14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3301ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3301ec | (ram, 0x770f14, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 4)) |  | (ram, 0x770f14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3301ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3301e0\n0x3301ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3301e0 | 0x3301ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3301e0\n0x3301ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3301e0 | 0x3301ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DamagePosition | CVector * |
| parameter | weaponType | eWeaponType |
| parameter | fImpulse | float |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x770f14, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    dmgDrawCarCollidingParticles["dmgDrawCarCollidingParticles"]
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> dmgDrawCarCollidingParticles
    dmgDrawCarCollidingParticles_callee["dmgDrawCarCollidingParticles"]
    dmgDrawCarCollidingParticles -->|"call"| dmgDrawCarCollidingParticles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VehicleDamage` | `CPlane` | `0x79bea4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `dmgDrawCarCollidingParticles` | `CAutomobile` | `0x770f14` | `0x3301ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79c344` | CPlane::VehicleDamage | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAutomobile::dmgDrawCarCollidingParticles | CAutomobile | DATA | Yes | Yes |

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
