# Function: `MakeChangesForNewWeapon`

> **Qualified Name:** `CPlayerPed::MakeChangesForNewWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aa80` |
| **Signature** | `void MakeChangesForNewWeapon(CPlayerPed * this, eWeaponType NewWeaponType)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aa80` .. `0x32aa8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aa80
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void MakeChangesForNewWeapon(CPlayerPed * this, eWeaponType NewWeaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeChangesForNewWeapon @ 0x6c43fc | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPlayerPed::MakeChangesForNewWeapon(CPlayerPed *this,eWeaponType NewWeaponType)

{
  MakeChangesForNewWeapon(this,NewWeaponType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32aa8c` | **CALL** | `` | `(ram, 0x6c43fc, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32aa8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| NewWeaponType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |
| NewWeaponType | eWeaponType | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32aa80 | — |
| stmt_0 | StmtNode | call | 0x32aa8c | 0 |
| expr_1 | ExprNode | None (ram, 0x6c43fc, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32aa8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32aa8c | (ram, 0x6c43fc, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6c43fc, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32aa8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aa80\n0x32aa8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aa80 | 0x32aa8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aa80\n0x32aa8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aa80 | 0x32aa8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |
| parameter | NewWeaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c43fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeChangesForNewWeapon["MakeChangesForNewWeapon"]
    DealWithWeaponChangeAtEndOfFrenzy_caller["DealWithWeaponChangeAtEndOfFrenzy"]
    DealWithWeaponChangeAtEndOfFrenzy_caller --> MakeChangesForNewWeapon
    StartFrenzy_caller["StartFrenzy"]
    StartFrenzy_caller --> MakeChangesForNewWeapon
    AttachPedToEntity_caller["AttachPedToEntity"]
    AttachPedToEntity_caller --> MakeChangesForNewWeapon
    MakeChangesForNewWeapon_callee["MakeChangesForNewWeapon"]
    MakeChangesForNewWeapon -->|"call"| MakeChangesForNewWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DealWithWeaponChangeAtEndOfFrenzy` | `CDarkel` | `0x4c87c4` |
| `StartFrenzy` | `CDarkel` | `0x4c9824` |
| `AttachPedToEntity` | `CPed` | `0x69e630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x6c43fc` | `0x32aa8c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c9ab0` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9af4` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e74c` | CPed::AttachPedToEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8a20` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | DATA | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
