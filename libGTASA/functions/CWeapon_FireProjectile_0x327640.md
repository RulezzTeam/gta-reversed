# Function: `FireProjectile`

> **Qualified Name:** `CWeapon::FireProjectile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327640` |
| **Signature** | `bool FireProjectile(CWeapon * this, CEntity * pEntity, CVector * pPosn, CEntity * pTargetEnt, CVector * pTargetPosn, float fThrowForce)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327640` .. `0x32764f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327640
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool FireProjectile(CWeapon * this, CEntity * pEntity, CVector * pPosn, CEntity * pTargetEnt, CVector * pTargetPosn, float fThrowForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FireProjectile @ 0x803274 | CWeapon
 * TYPE: CWeapon * | CWeapon
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

bool __thiscall
CWeapon::FireProjectile
          (CWeapon *this,CEntity *pEntity,CVector *pPosn,CEntity *pTargetEnt,CVector *pTargetPosn,
          float fThrowForce)

{
  bool bVar1;
  
  bVar1 = FireProjectile(this,pEntity,pPosn,pTargetEnt,pTargetPosn,fThrowForce);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32764c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x803274, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32764c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32764c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pTargetEnt | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pPosn | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fThrowForce | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pTargetPosn | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |
| pEntity | CEntity * | 1 |
| pTargetEnt | CEntity * | 1 |
| pPosn | CVector * | 1 |
| fThrowForce | float | 1 |
| pTargetPosn | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327640 | — |
| stmt_0 | StmtNode | call | 0x32764c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x803274, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32764c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32764c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32764c | (register, 0x4000, 1) = (ram, 0x803274, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x803274, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32764c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32764c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327640\n0x32764c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327640 | 0x32764c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327640\n0x32764f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327640 | 0x32764f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |
| parameter | pEntity | CEntity * |
| parameter | pTargetEnt | CEntity * |
| parameter | pPosn | CVector * |
| parameter | fThrowForce | float |
| parameter | pTargetPosn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x803274, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FireProjectile["FireProjectile"]
    FireUnguidedMissile_caller["FireUnguidedMissile"]
    FireUnguidedMissile_caller --> FireProjectile
    FireProjectile_callee["FireProjectile"]
    FireProjectile -->|"call"| FireProjectile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireUnguidedMissile` | `CVehicle` | `0x7b2f28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FireProjectile` | `CWeapon` | `0x803274` | `0x32764c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b31e0` | CVehicle::FireUnguidedMissile | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3348` | CVehicle::FireUnguidedMissile | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CWeapon::FireProjectile | CWeapon | DATA | Yes | Yes |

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

