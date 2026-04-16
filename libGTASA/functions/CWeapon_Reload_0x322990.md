# Function: `Reload`

> **Qualified Name:** `CWeapon::Reload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322990` |
| **Signature** | `void Reload(CWeapon * this, CPed * pOwnerPed)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322990` .. `0x32299f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322990
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void Reload(CWeapon * this, CPed * pOwnerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Reload @ 0x800a2c | CWeapon
 * TYPE: CPed * | CPed
 * TYPE: CWeapon * | CWeapon
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CWeapon::Reload(CWeapon *this,CPed *pOwnerPed)

{
  Reload(this,pOwnerPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32299c` | **CALL** | `` | `(ram, 0x800a2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32299c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pOwnerPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOwnerPed | CPed * | 1 |
| this | CWeapon * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322990 | — |
| stmt_0 | StmtNode | call | 0x32299c | 0 |
| expr_1 | ExprNode | None (ram, 0x800a2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32299c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32299c | (ram, 0x800a2c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x800a2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32299c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322990\n0x32299c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322990 | 0x32299c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322990\n0x32299f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322990 | 0x32299f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOwnerPed | CPed * |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x800a2c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reload["Reload"]
    Update_caller["Update"]
    Update_caller --> Reload
    GiveWeapon_caller["GiveWeapon"]
    GiveWeapon_caller --> Reload
    Reload_callee["Reload"]
    Reload -->|"call"| Reload_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPickup` | `0x4e4ab4` |
| `GiveWeapon` | `CPed` | `0x69525c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Reload` | `CWeapon` | `0x800a2c` | `0x32299c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6953a4` | CPed::GiveWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5db4` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWeapon::Reload | CWeapon | DATA | Yes | Yes |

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

