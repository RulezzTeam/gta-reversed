# Function: `AddGunshell`

> **Qualified Name:** `CWeapon::AddGunshell`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330260` |
| **Signature** | `void AddGunshell(CWeapon * this, CEntity * pEntity, CVector * posGunshell, CVector2D * dirGunshell, float fGunshellSize)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330260` .. `0x33026f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330260
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void AddGunshell(CWeapon * this, CEntity * pEntity, CVector * posGunshell, CVector2D * dirGunshell, float fGunshellSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddGunshell @ 0x80572c | CWeapon
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CVector2D * | CVector2D
 * TYPE: CWeapon * | CWeapon
 */

void __thiscall
CWeapon::AddGunshell
          (CWeapon *this,CEntity *pEntity,CVector *posGunshell,CVector2D *dirGunshell,
          float fGunshellSize)

{
  AddGunshell(this,pEntity,posGunshell,dirGunshell,fGunshellSize);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33026c` | **CALL** | `` | `(ram, 0x80572c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33026c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posGunshell | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fGunshellSize | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| dirGunshell | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posGunshell | CVector * | 1 |
| pEntity | CEntity * | 1 |
| fGunshellSize | float | 1 |
| dirGunshell | CVector2D * | 1 |
| this | CWeapon * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330260 | — |
| stmt_0 | StmtNode | call | 0x33026c | 0 |
| expr_1 | ExprNode | None (ram, 0x80572c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33026c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33026c | (ram, 0x80572c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x5000, 4)) |  | (ram, 0x80572c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33026c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330260\n0x33026c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330260 | 0x33026c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330260\n0x33026f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330260 | 0x33026f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posGunshell | CVector * |
| parameter | pEntity | CEntity * |
| parameter | fGunshellSize | float |
| parameter | dirGunshell | CVector2D * |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80572c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddGunshell["AddGunshell"]
    TankControl_caller["TankControl"]
    TankControl_caller --> AddGunshell
    DoPlaneGunFireFX_caller["DoPlaneGunFireFX"]
    DoPlaneGunFireFX_caller --> AddGunshell
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> AddGunshell
    AddGunshell_callee["AddGunshell"]
    AddGunshell -->|"call"| AddGunshell_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TankControl` | `CAutomobile` | `0x776588` |
| `DoPlaneGunFireFX` | `CVehicle` | `0x7b3b10` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddGunshell` | `CWeapon` | `0x80572c` | `0x33026c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7766ac` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3e9c` | CVehicle::DoPlaneGunFireFX | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f238` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CWeapon::AddGunshell | CWeapon | DATA | Yes | Yes |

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

