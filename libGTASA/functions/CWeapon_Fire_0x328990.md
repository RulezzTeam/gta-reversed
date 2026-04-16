# Function: `Fire`

> **Qualified Name:** `CWeapon::Fire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328990` |
| **Signature** | `bool Fire(CWeapon * this, CEntity * pEntity, CVector * pStartPosn, CVector * pBarrelPosn, CEntity * pTargetEnt, CVector * pTargetPosn, CVector * pAltPosn)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328990` .. `0x32899f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328990
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool Fire(CWeapon * this, CEntity * pEntity, CVector * pStartPosn, CVector * pBarrelPosn, CEntity * pTargetEnt, CVector * pTargetPosn, CVector * pAltPosn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Fire @ 0x800c64 | CWeapon
 * TYPE: CWeapon * | CWeapon
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 */

bool __thiscall
CWeapon::Fire(CWeapon *this,CEntity *pEntity,CVector *pStartPosn,CVector *pBarrelPosn,
             CEntity *pTargetEnt,CVector *pTargetPosn,CVector *pAltPosn)

{
  bool bVar1;
  
  bVar1 = Fire(this,pEntity,pStartPosn,pBarrelPosn,pTargetEnt,pTargetPosn,pAltPosn);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32899c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x800c64, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32899c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32899c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pBarrelPosn | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pStartPosn | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pTargetPosn | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| pTargetEnt | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| pAltPosn | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |
| pEntity | CEntity * | 1 |
| pBarrelPosn | CVector * | 1 |
| pStartPosn | CVector * | 1 |
| pTargetPosn | CVector * | 1 |
| pTargetEnt | CEntity * | 1 |
| pAltPosn | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328990 | — |
| stmt_0 | StmtNode | call | 0x32899c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x800c64, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32899c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32899c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32899c | (register, 0x4000, 1) = (ram, 0x800c64, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8)) | (register, 0x4000, 1) | (ram, 0x800c64, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32899c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32899c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328990\n0x32899c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328990 | 0x32899c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328990\n0x32899f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328990 | 0x32899f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |
| parameter | pEntity | CEntity * |
| parameter | pBarrelPosn | CVector * |
| parameter | pStartPosn | CVector * |
| parameter | pTargetPosn | CVector * |
| parameter | pTargetEnt | CEntity * |
| parameter | pAltPosn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x800c64, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Fire["Fire"]
    FireGun_caller["FireGun"]
    FireGun_caller --> Fire
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Fire
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> Fire
    FireGun_caller["FireGun"]
    FireGun_caller --> Fire
    Fire_callee["Fire"]
    Fire -->|"call"| Fire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireGun` | `CTaskSimpleGangDriveBy` | `0x6e9174` |
| `ProcessPed` | `CTaskSimpleThrowProjectile` | `0x6e104c` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `FireGun` | `CTaskSimpleUseGun` | `0x6dfd50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Fire` | `CWeapon` | `0x800c64` | `0x32899c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6dff14` | CTaskSimpleUseGun::FireGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e128c` | CTaskSimpleThrowProjectile::ProcessPed | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9624` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7536ec` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CWeapon::Fire | CWeapon | DATA | Yes | Yes |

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

