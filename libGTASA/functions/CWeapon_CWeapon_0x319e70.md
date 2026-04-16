# Function: `CWeapon`

> **Qualified Name:** `CWeapon::CWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319e70` |
| **Signature** | `void CWeapon(CWeapon * this, eWeaponType WeaponType, int32 nAmmoTotal)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319e70` .. `0x319e7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319e70
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void CWeapon(CWeapon * this, eWeaponType WeaponType, int32 nAmmoTotal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWeapon @ 0x8009c0 | CWeapon
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CWeapon * | CWeapon
 * TYPE: eWeaponType | eWeaponType
 */

void __thiscall CWeapon::CWeapon(CWeapon *this,eWeaponType WeaponType,int32 nAmmoTotal)

{
  CWeapon(this,WeaponType,nAmmoTotal);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319e7c` | **CALL** | `` | `(ram, 0x8009c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x319e7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nAmmoTotal | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| WeaponType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAmmoTotal | typedef int32 sdword | 1 |
| this | CWeapon * | 1 |
| WeaponType | eWeaponType | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319e70 | — |
| stmt_0 | StmtNode | call | 0x319e7c | 0 |
| expr_1 | ExprNode | None (ram, 0x8009c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x319e7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319e7c | (ram, 0x8009c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x8009c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x319e7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319e70\n0x319e7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319e70 | 0x319e7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319e70\n0x319e7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319e70 | 0x319e7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAmmoTotal | typedef int32 sdword |
| parameter | this | CWeapon * |
| parameter | WeaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8009c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWeapon["CWeapon"]
    TankControl_caller["TankControl"]
    TankControl_caller --> CWeapon
    FirePlaneGuns_caller["FirePlaneGuns"]
    FirePlaneGuns_caller --> CWeapon
    FireUnguidedMissile_caller["FireUnguidedMissile"]
    FireUnguidedMissile_caller --> CWeapon
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> CWeapon
    Update_caller["Update"]
    Update_caller --> CWeapon
    CWeapon_callee["CWeapon"]
    CWeapon -->|"call"| CWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TankControl` | `CAutomobile` | `0x776588` |
| `FirePlaneGuns` | `CVehicle` | `0x7b2550` |
| `FireUnguidedMissile` | `CVehicle` | `0x7b2f28` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |
| `Update` | `CPlayerCrossHair` | `0x5eff18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWeapon` | `CWeapon` | `0x8009c0` | `0x319e7c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0108` | CPlayerCrossHair::Update | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77660c` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b275c` | CVehicle::FirePlaneGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3068` | CVehicle::FireUnguidedMissile | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f198` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CWeapon::CWeapon | CWeapon | DATA | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

