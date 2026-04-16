# Function: `PickTargetForHeatSeekingMissile`

> **Qualified Name:** `CWeapon::PickTargetForHeatSeekingMissile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f7f0` |
| **Signature** | `CEntity * PickTargetForHeatSeekingMissile(CVector Origin, CVector AimingVector, float Tolerance, CEntity * pException, bool bPlanesPriority, CEntity * pPreferredExistingTarget)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f7f0` .. `0x31f7ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f7f0
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: CEntity * PickTargetForHeatSeekingMissile(CVector Origin, CVector AimingVector, float Tolerance, CEntity * pException, bool bPlanesPriority, CEntity * pPreferredExistingTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PickTargetForHeatSeekingMissile @ 0x806c08 | CWeapon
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
 * TYPE: float | float
 * TYPE: bool | bool
 */

CEntity * CWeapon::PickTargetForHeatSeekingMissile
                    (CVector Origin,CVector AimingVector,float Tolerance,CEntity *pException,
                    bool bPlanesPriority,CEntity *pPreferredExistingTarget)

{
  CEntity *pCVar1;
  
  pCVar1 = PickTargetForHeatSeekingMissile
                     (Origin,AimingVector,Tolerance,pException,bPlanesPriority,
                      pPreferredExistingTarget);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f7fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x806c08, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12), (regis...` | Direct function call |
| 1 | `0x31f7fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AimingVector | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| Origin | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| pException | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Tolerance | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| pPreferredExistingTarget | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bPlanesPriority | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AimingVector | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Origin | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pException | CEntity * | 1 |
| Tolerance | float | 1 |
| pPreferredExistingTarget | CEntity * | 1 |
| bPlanesPriority | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pException | CEntity * | (register, 0x4000, 8) |
| pCVar1 | CEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f7f0 | — |
| stmt_0 | StmtNode | call | 0x31f7fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x806c08, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x... | — | — |
| stmt_2 | StmtNode | return | 0x31f7fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f7fc | (register, 0x4000, 8) = (ram, 0x806c08, 8)((VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12), (register, 0x50c0, 4), (register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x806c08, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12), (reg... | inferred |
| 1 | 0x31f7fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f7f0\n0x31f7fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f7f0 | 0x31f7fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f7f0\n0x31f7ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f7f0 | 0x31f7ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AimingVector | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Origin | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pException | CEntity * |
| parameter | Tolerance | float |
| parameter | pPreferredExistingTarget | CEntity * |
| parameter | bPlanesPriority | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x806c08, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PickTargetForHeatSeekingMissile["PickTargetForHeatSeekingMissile"]
    Process_Rocket_caller["Process_Rocket"]
    Process_Rocket_caller --> PickTargetForHeatSeekingMissile
    ScanAndMarkTargetForHeatSeekingMissile_caller["ScanAndMarkTargetForHeatSeekingMissile"]
    ScanAndMarkTargetForHeatSeekingMissile_caller --> PickTargetForHeatSeekingMissile
    PickTargetForHeatSeekingMissile_callee["PickTargetForHeatSeekingMissile"]
    PickTargetForHeatSeekingMissile -->|"call"| PickTargetForHeatSeekingMissile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_Rocket` | `CCam` | `0x5a5484` |
| `ScanAndMarkTargetForHeatSeekingMissile` | `CVehicle` | `0x7b3928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PickTargetForHeatSeekingMissile` | `CWeapon` | `0x806c08` | `0x31f7fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a5924` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3980` | CVehicle::ScanAndMarkTargetForHeatSeekingMissile | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWeapon::PickTargetForHeatSeekingMissile | CWeapon | DATA | Yes | Yes |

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

