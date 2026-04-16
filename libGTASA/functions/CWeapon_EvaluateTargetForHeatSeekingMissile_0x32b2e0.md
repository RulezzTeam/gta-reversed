# Function: `EvaluateTargetForHeatSeekingMissile`

> **Qualified Name:** `CWeapon::EvaluateTargetForHeatSeekingMissile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b2e0` |
| **Signature** | `float EvaluateTargetForHeatSeekingMissile(CEntity * pPotentialTarget, CVector * vOrigin, CVector * vAimingVector, float fTolerance, bool bPlanesPriority, CEntity * pPreferredExistingTarget)` |
| **Return Type** | `float` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b2e0` .. `0x32b2ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b2e0
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: float EvaluateTargetForHeatSeekingMissile(CEntity * pPotentialTarget, CVector * vOrigin, CVector * vAimingVector, float fTolerance, bool bPlanesPriority, CEntity * pPreferredExistingTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EvaluateTargetForHeatSeekingMissile @ 0x808aa8 | CWeapon
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

float CWeapon::EvaluateTargetForHeatSeekingMissile
                (CEntity *pPotentialTarget,CVector *vOrigin,CVector *vAimingVector,float fTolerance,
                bool bPlanesPriority,CEntity *pPreferredExistingTarget)

{
  float fVar1;
  
  fVar1 = EvaluateTargetForHeatSeekingMissile
                    (pPotentialTarget,vOrigin,vAimingVector,fTolerance,bPlanesPriority,
                     pPreferredExistingTarget);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b2ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x808aa8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b2ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPotentialTarget | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| vAimingVector | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| vOrigin | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bPlanesPriority | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| fTolerance | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pPreferredExistingTarget | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPotentialTarget | CEntity * | 1 |
| vAimingVector | CVector * | 1 |
| vOrigin | CVector * | 1 |
| bPlanesPriority | bool | 1 |
| fTolerance | float | 1 |
| pPreferredExistingTarget | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fTolerance | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b2e0 | — |
| stmt_0 | StmtNode | call | 0x32b2ec | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x808aa8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b2ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b2ec | (register, 0x5000, 4) = (ram, 0x808aa8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 1), (register, 0x4020, 8)) | (register, 0x5000, 4) | (ram, 0x808aa8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b2ec | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b2e0\n0x32b2ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b2e0 | 0x32b2ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b2e0\n0x32b2ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b2e0 | 0x32b2ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPotentialTarget | CEntity * |
| parameter | vAimingVector | CVector * |
| parameter | vOrigin | CVector * |
| parameter | bPlanesPriority | bool |
| parameter | fTolerance | float |
| parameter | pPreferredExistingTarget | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808aa8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    EvaluateTargetForHeatSeekingMissile["EvaluateTargetForHeatSeekingMissile"]
    Update_caller["Update"]
    Update_caller --> EvaluateTargetForHeatSeekingMissile
    EvaluateTargetForHeatSeekingMissile_callee["EvaluateTargetForHeatSeekingMissile"]
    EvaluateTargetForHeatSeekingMissile -->|"call"| EvaluateTargetForHeatSeekingMissile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CProjectileInfo` | `0x7ff218` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EvaluateTargetForHeatSeekingMissile` | `CWeapon` | `0x808aa8` | `0x32b2ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ff934` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff988` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CWeapon::EvaluateTargetForHeatSeekingMissile | CWeapon | DATA | Yes | Yes |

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

