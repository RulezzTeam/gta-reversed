# Function: `DoTankDoomAiming`

> **Qualified Name:** `CWeapon::DoTankDoomAiming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c1a0` |
| **Signature** | `void DoTankDoomAiming(CEntity * pTankEntity, CEntity * pDriverEntity, CVector * pShotOrigin, CVector * pShotTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c1a0` .. `0x31c1af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c1a0
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void DoTankDoomAiming(CEntity * pTankEntity, CEntity * pDriverEntity, CVector * pShotOrigin, CVector * pShotTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoTankDoomAiming @ 0x807284 | CWeapon
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 */

void CWeapon::DoTankDoomAiming
               (CEntity *pTankEntity,CEntity *pDriverEntity,CVector *pShotOrigin,
               CVector *pShotTarget)

{
  DoTankDoomAiming(pTankEntity,pDriverEntity,pShotOrigin,pShotTarget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c1ac` | **CALL** | `` | `(ram, 0x807284, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c1ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDriverEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pTankEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pShotTarget | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pShotOrigin | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDriverEntity | CEntity * | 1 |
| pTankEntity | CEntity * | 1 |
| pShotTarget | CVector * | 1 |
| pShotOrigin | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c1a0 | — |
| stmt_0 | StmtNode | call | 0x31c1ac | 0 |
| expr_1 | ExprNode | None (ram, 0x807284, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c1ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c1ac | (ram, 0x807284, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x807284, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c1ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c1a0\n0x31c1ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c1a0 | 0x31c1ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c1a0\n0x31c1af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c1a0 | 0x31c1af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDriverEntity | CEntity * |
| parameter | pTankEntity | CEntity * |
| parameter | pShotTarget | CVector * |
| parameter | pShotOrigin | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x807284, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoTankDoomAiming["DoTankDoomAiming"]
    TankControl_caller["TankControl"]
    TankControl_caller --> DoTankDoomAiming
    DoTankDoomAiming_callee["DoTankDoomAiming"]
    DoTankDoomAiming -->|"call"| DoTankDoomAiming_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TankControl` | `CAutomobile` | `0x776588` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoTankDoomAiming` | `CWeapon` | `0x807284` | `0x31c1ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x776c08` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CWeapon::DoTankDoomAiming | CWeapon | DATA | Yes | Yes |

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

