# Function: `Find3rdPersonCamTargetVector`

> **Qualified Name:** `CCamera::Find3rdPersonCamTargetVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330000` |
| **Signature** | `bool Find3rdPersonCamTargetVector(CCamera * this, float fRange, CVector vecGunMuzzle, CVector * vecSource, CVector * vecTarget)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330000` .. `0x33000f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330000
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool Find3rdPersonCamTargetVector(CCamera * this, float fRange, CVector vecGunMuzzle, CVector * vecSource, CVector * vecTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Find3rdPersonCamTargetVector @ 0x5b9ad8 | CCamera
 * TYPE: CCamera * | CCamera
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
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall
CCamera::Find3rdPersonCamTargetVector
          (CCamera *this,float fRange,CVector vecGunMuzzle,CVector *vecSource,CVector *vecTarget)

{
  bool bVar1;
  
  bVar1 = Find3rdPersonCamTargetVector(this,fRange,vecGunMuzzle,vecSource,vecTarget);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33000c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b9ad8, 8), (register, 0x4000, 8), (register, 0x5000, 4), (VA...` | Direct function call |
| 1 | `0x33000c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x33000c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| vecGunMuzzle | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 31 | 20 |
| fRange | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vecTarget | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| vecSource | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| vecGunMuzzle | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fRange | float | 1 |
| vecTarget | CVector * | 1 |
| vecSource | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330000 | — |
| stmt_0 | StmtNode | call | 0x33000c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5b9ad8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33000c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33000c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33000c | (register, 0x4000, 1) = (ram, 0x5b9ad8, 8)((register, 0x4000, 8), (register, 0x5000, 4), (VARIABLE, 0x0, 12), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x5b9ad8, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x33000c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x33000c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330000\n0x33000c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330000 | 0x33000c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330000\n0x33000f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330000 | 0x33000f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | vecGunMuzzle | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fRange | float |
| parameter | vecTarget | CVector * |
| parameter | vecSource | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b9ad8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Find3rdPersonCamTargetVector["Find3rdPersonCamTargetVector"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Find3rdPersonCamTargetVector
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> Find3rdPersonCamTargetVector
    FireAreaEffect_caller["FireAreaEffect"]
    FireAreaEffect_caller --> Find3rdPersonCamTargetVector
    AimGun_caller["AimGun"]
    AimGun_caller --> Find3rdPersonCamTargetVector
    Compute3rdPersonMouseTarget_caller["Compute3rdPersonMouseTarget"]
    Compute3rdPersonMouseTarget_caller --> Find3rdPersonCamTargetVector
    FireGun_caller["FireGun"]
    FireGun_caller --> Find3rdPersonCamTargetVector
    WillBulletHitSomething_caller["WillBulletHitSomething"]
    WillBulletHitSomething_caller --> Find3rdPersonCamTargetVector
    AimGun_caller["AimGun"]
    AimGun_caller --> Find3rdPersonCamTargetVector
    Find3rdPersonCamTargetVector_callee["Find3rdPersonCamTargetVector"]
    Find3rdPersonCamTargetVector -->|"call"| Find3rdPersonCamTargetVector_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |
| `AimGun` | `CTaskSimpleGangDriveBy` | `0x6e9674` |
| `Compute3rdPersonMouseTarget` | `CPlayerPed` | `0x6c6f1c` |
| `FireGun` | `CTaskSimpleGangDriveBy` | `0x6e9174` |
| `WillBulletHitSomething` | `CPad` | `0x5de4e0` |
| `AimGun` | `CTaskSimpleUseGun` | `0x6deef4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Find3rdPersonCamTargetVector` | `CCamera` | `0x5b9ad8` | `0x33000c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5de54c` | CPad::WillBulletHitSomething | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6f98` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de8fc` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df0f4` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e934c` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e981c` | CTaskSimpleGangDriveBy::AimGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80225c` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803ca0` | CWeapon::FireAreaEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCamera::Find3rdPersonCamTargetVector | CCamera | DATA | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
