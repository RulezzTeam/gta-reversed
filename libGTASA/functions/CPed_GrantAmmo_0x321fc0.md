# Function: `GrantAmmo`

> **Qualified Name:** `CPed::GrantAmmo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321fc0` |
| **Signature** | `void GrantAmmo(CPed * this, eWeaponType weaponType, UInt32 ammoQuantity)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321fc0` .. `0x321fcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321fc0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void GrantAmmo(CPed * this, eWeaponType weaponType, UInt32 ammoQuantity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GrantAmmo @ 0x69b8a0 | CPed
 * TYPE: CPed * | CPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::GrantAmmo(CPed *this,eWeaponType weaponType,UInt32 ammoQuantity)

{
  GrantAmmo(this,weaponType,ammoQuantity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321fcc` | **CALL** | `` | `(ram, 0x69b8a0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x321fcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| weaponType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| ammoQuantity | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| weaponType | eWeaponType | 1 |
| ammoQuantity | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321fc0 | — |
| stmt_0 | StmtNode | call | 0x321fcc | 0 |
| expr_1 | ExprNode | None (ram, 0x69b8a0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x321fcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321fcc | (ram, 0x69b8a0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x69b8a0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x321fcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321fc0\n0x321fcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321fc0 | 0x321fcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321fc0\n0x321fcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321fc0 | 0x321fcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | weaponType | eWeaponType |
| parameter | ammoQuantity | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69b8a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GrantAmmo["GrantAmmo"]
    ExtractAmmoFromPickup_caller["ExtractAmmoFromPickup"]
    ExtractAmmoFromPickup_caller --> GrantAmmo
    RemoveDriver_caller["RemoveDriver"]
    RemoveDriver_caller --> GrantAmmo
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> GrantAmmo
    GrantAmmo_callee["GrantAmmo"]
    GrantAmmo -->|"call"| GrantAmmo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ExtractAmmoFromPickup` | `CPickup` | `0x4e6f30` |
| `RemoveDriver` | `CVehicle` | `0x7a842c` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GrantAmmo` | `CPed` | `0x69b8a0` | `0x321fcc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6fd0` | CPickup::ExtractAmmoFromPickup | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7054` | CPickup::ExtractAmmoFromPickup | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a853c` | CVehicle::RemoveDriver | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6cb0` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPed::GrantAmmo | CPed | DATA | Yes | Yes |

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
