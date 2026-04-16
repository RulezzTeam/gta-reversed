# Function: `FindNearestTargetEntityWithScreenCoors`

> **Qualified Name:** `CWeapon::FindNearestTargetEntityWithScreenCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326720` |
| **Signature** | `CEntity * FindNearestTargetEntityWithScreenCoors(float ScreenX, float ScreenY, float fRange, CVector vecSource, float * pTargetScreenX, float * pTargetScreenY)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326720` .. `0x32672f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326720
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: CEntity * FindNearestTargetEntityWithScreenCoors(float ScreenX, float ScreenY, float fRange, CVector vecSource, float * pTargetScreenX, float * pTargetScreenY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNearestTargetEntityWithScreenCoors @ 0x8086d0 | CWeapon
 * TYPE: float * | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CEntity * | CEntity
 */

CEntity * CWeapon::FindNearestTargetEntityWithScreenCoors
                    (float ScreenX,float ScreenY,float fRange,CVector vecSource,
                    float *pTargetScreenX,float *pTargetScreenY)

{
  CEntity *pCVar1;
  
  pCVar1 = FindNearestTargetEntityWithScreenCoors
                     (ScreenX,ScreenY,fRange,vecSource,pTargetScreenX,pTargetScreenY);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32672c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x8086d0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x32672c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetScreenX | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecSource | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pTargetScreenY | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| ScreenX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fRange | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| ScreenY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetScreenX | float * | 1 |
| vecSource | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pTargetScreenY | float * | 1 |
| ScreenX | float | 1 |
| fRange | float | 1 |
| ScreenY | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pTargetScreenX | float * | (register, 0x4000, 8) |
| pCVar1 | CEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326720 | — |
| stmt_0 | StmtNode | call | 0x32672c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x8086d0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32672c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32672c | (register, 0x4000, 8) = (ram, 0x8086d0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (VARIABLE, 0x0, 12), (register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x8086d0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x32672c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326720\n0x32672c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326720 | 0x32672c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326720\n0x32672f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326720 | 0x32672f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetScreenX | float * |
| parameter | vecSource | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pTargetScreenY | float * |
| parameter | ScreenX | float |
| parameter | fRange | float |
| parameter | ScreenY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8086d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestTargetEntityWithScreenCoors["FindNearestTargetEntityWithScreenCoors"]
    Render_caller["Render"]
    Render_caller --> FindNearestTargetEntityWithScreenCoors
    Get_TwoPlayer_AimVector_caller["Get_TwoPlayer_AimVector"]
    Get_TwoPlayer_AimVector_caller --> FindNearestTargetEntityWithScreenCoors
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> FindNearestTargetEntityWithScreenCoors
    FindNearestTargetEntityWithScreenCoors_callee["FindNearestTargetEntityWithScreenCoors"]
    FindNearestTargetEntityWithScreenCoors -->|"call"| FindNearestTargetEntityWithScreenCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CWeaponEffects` | `0x808df0` |
| `Get_TwoPlayer_AimVector` | `CCam` | `0x5b4864` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNearestTargetEntityWithScreenCoors` | `CWeapon` | `0x8086d0` | `0x32672c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a95a8` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b48f8` | CCam::Get_TwoPlayer_AimVector | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809a2c` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CWeapon::FindNearestTargetEntityWithScreenCoors | CWeapon | DATA | Yes | Yes |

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

