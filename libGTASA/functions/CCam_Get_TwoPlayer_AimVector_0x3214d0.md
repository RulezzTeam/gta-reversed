# Function: `Get_TwoPlayer_AimVector`

> **Qualified Name:** `CCam::Get_TwoPlayer_AimVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3214d0` |
| **Signature** | `CEntity * Get_TwoPlayer_AimVector(CCam * this, CVector * vecFront)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3214d0` .. `0x3214df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3214d0
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: CEntity * Get_TwoPlayer_AimVector(CCam * this, CVector * vecFront)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get_TwoPlayer_AimVector @ 0x5b4864 | CCam
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CCam * | CCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CEntity * __thiscall CCam::Get_TwoPlayer_AimVector(CCam *this,CVector *vecFront)

{
  CEntity *pCVar1;
  
  pCVar1 = Get_TwoPlayer_AimVector(this,vecFront);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3214dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5b4864, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3214dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| vecFront | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecFront | CVector * | 1 |
| this | CCam * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| this | CCam * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3214d0 | — |
| stmt_0 | StmtNode | call | 0x3214dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5b4864, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3214dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3214dc | (register, 0x4000, 8) = (ram, 0x5b4864, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x5b4864, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3214dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3214d0\n0x3214dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3214d0 | 0x3214dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3214d0\n0x3214df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3214d0 | 0x3214df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecFront | CVector * |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b4864, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Get_TwoPlayer_AimVector["Get_TwoPlayer_AimVector"]
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> Get_TwoPlayer_AimVector
    PlayerTarget_caller["PlayerTarget"]
    PlayerTarget_caller --> Get_TwoPlayer_AimVector
    Get_TwoPlayer_AimVector_callee["Get_TwoPlayer_AimVector"]
    Get_TwoPlayer_AimVector -->|"call"| Get_TwoPlayer_AimVector_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `PlayerTarget` | `CTaskSimpleGangDriveBy` | `0x6e8a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get_TwoPlayer_AimVector` | `CCam` | `0x5b4864` | `0x3214dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e8ae8` | CTaskSimpleGangDriveBy::PlayerTarget | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802390` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCam::Get_TwoPlayer_AimVector | CCam | DATA | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

