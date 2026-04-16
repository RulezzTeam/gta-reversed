# Function: `IsPointerValid`

> **Qualified Name:** `CPed::IsPointerValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3251d0` |
| **Signature** | `bool IsPointerValid(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3251d0` .. `0x3251df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3251d0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool IsPointerValid(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPointerValid @ 0x69df64 | CPed
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CPed::IsPointerValid(CPed *this)

{
  bool bVar1;
  
  bVar1 = IsPointerValid(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3251dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x69df64, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3251dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3251dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3251d0 | — |
| stmt_0 | StmtNode | call | 0x3251dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x69df64, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3251dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3251dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3251dc | (register, 0x4000, 1) = (ram, 0x69df64, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x69df64, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3251dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3251dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3251d0\n0x3251dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3251d0 | 0x3251dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3251d0\n0x3251df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3251d0 | 0x3251df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69df64, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPointerValid["IsPointerValid"]
    UpdateOfficePeds_caller["UpdateOfficePeds"]
    UpdateOfficePeds_caller --> IsPointerValid
    UpdatePeds_caller["UpdatePeds"]
    UpdatePeds_caller --> IsPointerValid
    Exit_caller["Exit"]
    Exit_caller --> IsPointerValid
    Update_caller["Update"]
    Update_caller --> IsPointerValid
    Update_caller["Update"]
    Update_caller --> IsPointerValid
    Update_caller["Update"]
    Update_caller --> IsPointerValid
    Update_caller["Update"]
    Update_caller --> IsPointerValid
    IsPointerValid_callee["IsPointerValid"]
    IsPointerValid -->|"call"| IsPointerValid_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateOfficePeds` | `InteriorGroup_c` | `0x631ae0` |
| `UpdatePeds` | `InteriorGroup_c` | `0x630968` |
| `Exit` | `InteriorGroup_c` | `0x62f82c` |
| `Update` | `CShotInfo` | `0x8004a8` |
| `Update` | `InteriorGroup_c` | `0x62fa1c` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `Update` | `CProjectileInfo` | `0x7ff218` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPointerValid` | `CPed` | `0x69df64` | `0x3251dc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62f940` | InteriorGroup_c::Exit | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fb40` | InteriorGroup_c::Update | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631c88` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6309a0` | InteriorGroup_c::UpdatePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fc71c` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff360` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80052c` | CShotInfo::Update | CShotInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800670` | CShotInfo::Update | CShotInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPed::IsPointerValid | CPed | DATA | Yes | Yes |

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
