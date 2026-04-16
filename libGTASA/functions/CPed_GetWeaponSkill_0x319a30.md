# Function: `GetWeaponSkill`

> **Qualified Name:** `CPed::GetWeaponSkill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319a30` |
| **Signature** | `int8 GetWeaponSkill(CPed * this, eWeaponType weaponType)` |
| **Return Type** | `typedef int8 char` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319a30` .. `0x319a3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319a30
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: int8 GetWeaponSkill(CPed * this, eWeaponType weaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x69be58 | CPed
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CPed * | CPed
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int8 __thiscall CPed::GetWeaponSkill(CPed *this,eWeaponType weaponType)

{
  int8 iVar1;
  
  iVar1 = GetWeaponSkill(this,weaponType);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319a3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x69be58, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x319a3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x319a3c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| weaponType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| weaponType | eWeaponType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int8 char | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319a30 | — |
| stmt_0 | StmtNode | call | 0x319a3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x69be58, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x319a3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x319a3c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319a3c | (register, 0x4000, 1) = (ram, 0x69be58, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x69be58, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x319a3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x319a3c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319a30\n0x319a3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319a30 | 0x319a3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319a30\n0x319a3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319a30 | 0x319a3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | weaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69be58, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWeaponSkill["GetWeaponSkill"]
    ConstructStatLine_caller["ConstructStatLine"]
    ConstructStatLine_caller --> GetWeaponSkill
    CanIKReachThisTarget_caller["CanIKReachThisTarget"]
    CanIKReachThisTarget_caller --> GetWeaponSkill
    DoesPlayerWantNewWeapon_caller["DoesPlayerWantNewWeapon"]
    DoesPlayerWantNewWeapon_caller --> GetWeaponSkill
    FindNextWeaponLockOnTarget_caller["FindNextWeaponLockOnTarget"]
    FindNextWeaponLockOnTarget_caller --> GetWeaponSkill
    HandleTapToTarget_caller["HandleTapToTarget"]
    HandleTapToTarget_caller --> GetWeaponSkill
    Update_caller["Update"]
    Update_caller --> GetWeaponSkill
    DoesTargetHaveToBeBroken_caller["DoesTargetHaveToBeBroken"]
    DoesTargetHaveToBeBroken_caller --> GetWeaponSkill
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> GetWeaponSkill
    Reload_caller["Reload"]
    Reload_caller --> GetWeaponSkill
    Initialise_caller["Initialise"]
    Initialise_caller --> GetWeaponSkill
    Fire_caller["Fire"]
    Fire_caller --> GetWeaponSkill
    FindWeaponLockOnTarget_caller["FindWeaponLockOnTarget"]
    FindWeaponLockOnTarget_caller --> GetWeaponSkill
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> GetWeaponSkill
    GetWeaponSkill_callee["GetWeaponSkill"]
    GetWeaponSkill -->|"call"| GetWeaponSkill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructStatLine` | `CStats` | `0x5fbfd0` |
| `CanIKReachThisTarget` | `CPlayerPed` | `0x6c4f90` |
| `DoesPlayerWantNewWeapon` | `CPlayerPed` | `0x6c4204` |
| `FindNextWeaponLockOnTarget` | `CPlayerPed` | `0x6c5aac` |
| `HandleTapToTarget` | `CPlayerPed` | `0x6c623c` |
| `Update` | `CWeapon` | `0x807730` |
| `DoesTargetHaveToBeBroken` | `CPlayerPed` | `0x6c6d9c` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `Reload` | `CWeapon` | `0x800a2c` |
| `Initialise` | `CWeapon` | `0x800b10` |
| `Fire` | `CWeapon` | `0x800c64` |
| `FindWeaponLockOnTarget` | `CPlayerPed` | `0x6c494c` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x69be58` | `0x319a3c` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c4298` | CPlayerPed::DoesPlayerWantNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c42b8` | CPlayerPed::DoesPlayerWantNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4be8` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4d58` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4e8c` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6e38` | CPlayerPed::DoesTargetHaveToBeBroken | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6ed4` | CPlayerPed::DoesTargetHaveToBeBroken | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4fbc` | CPlayerPed::CanIKReachThisTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c548c` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5c78` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5da0` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5eac` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c62d8` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c66c8` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6944` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800a54` | CWeapon::Reload | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800b54` | CWeapon::Initialise | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800ce4` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801508` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807760` | CWeapon::Update | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807bb4` | CWeapon::Update | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc3b8` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CPed::GetWeaponSkill | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
