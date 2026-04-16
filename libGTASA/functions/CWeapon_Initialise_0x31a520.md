# Function: `Initialise`

> **Qualified Name:** `CWeapon::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a520` |
| **Signature** | `void Initialise(CWeapon * this, eWeaponType WeaponType, int32 nAmmoTotal, CPed * pOwnerPed)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a520` .. `0x31a52f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a520
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void Initialise(CWeapon * this, eWeaponType WeaponType, int32 nAmmoTotal, CPed * pOwnerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x800b10 | CWeapon
 * TYPE: CWeapon * | CWeapon
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CWeapon::Initialise(CWeapon *this,eWeaponType WeaponType,int32 nAmmoTotal,CPed *pOwnerPed)

{
  Initialise(this,WeaponType,nAmmoTotal,pOwnerPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a52c` | **CALL** | `` | `(ram, 0x800b10, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31a52c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nAmmoTotal | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| WeaponType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pOwnerPed | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |
| nAmmoTotal | typedef int32 sdword | 1 |
| WeaponType | eWeaponType | 1 |
| pOwnerPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a520 | — |
| stmt_0 | StmtNode | call | 0x31a52c | 0 |
| expr_1 | ExprNode | None (ram, 0x800b10, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a52c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a52c | (ram, 0x800b10, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x800b10, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31a52c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a520\n0x31a52c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a520 | 0x31a52c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a520\n0x31a52f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a520 | 0x31a52f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |
| parameter | nAmmoTotal | typedef int32 sdword |
| parameter | WeaponType | eWeaponType |
| parameter | pOwnerPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x800b10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    GiveWeapon_caller["GiveWeapon"]
    GiveWeapon_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GiveWeapon` | `CPed` | `0x69525c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CWeapon` | `0x800b10` | `0x31a52c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x695340` | CPed::GiveWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CWeapon::Initialise | CWeapon | DATA | Yes | Yes |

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

