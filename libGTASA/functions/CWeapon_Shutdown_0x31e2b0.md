# Function: `Shutdown`

> **Qualified Name:** `CWeapon::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e2b0` |
| **Signature** | `void Shutdown(CWeapon * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e2b0` .. `0x31e2bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e2b0
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void Shutdown(CWeapon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x800bf0 | CWeapon
 * TYPE: CWeapon * | CWeapon
 */

void __thiscall CWeapon::Shutdown(CWeapon *this)

{
  Shutdown(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e2bc` | **CALL** | `` | `(ram, 0x800bf0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e2bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e2b0 | — |
| stmt_0 | StmtNode | call | 0x31e2bc | 0 |
| expr_1 | ExprNode | None (ram, 0x800bf0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e2bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e2bc | (ram, 0x800bf0, 8)((register, 0x4000, 8)) |  | (ram, 0x800bf0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e2bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e2b0\n0x31e2bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e2b0 | 0x31e2bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e2b0\n0x31e2bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e2b0 | 0x31e2bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x800bf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    ClearWeapons_caller["ClearWeapons"]
    ClearWeapons_caller --> Shutdown
    GiveWeapon_caller["GiveWeapon"]
    GiveWeapon_caller --> Shutdown
    ClearWeapon_caller["ClearWeapon"]
    ClearWeapon_caller --> Shutdown
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearWeapons` | `CPed` | `0x695604` |
| `GiveWeapon` | `CPed` | `0x69525c` |
| `ClearWeapon` | `CPed` | `0x69b998` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Shutdown` | `CWeapon` | `0x800bf0` | `0x31e2bc` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69532c` | CPed::GiveWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695628` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695630` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695638` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695640` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695648` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695650` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695658` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695660` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695668` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695670` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695678` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695680` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695688` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ba04` | CPed::ClearWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWeapon::Shutdown | CWeapon | DATA | Yes | Yes |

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

