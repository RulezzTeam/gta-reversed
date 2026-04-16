# Function: `StopWeaponEffect`

> **Qualified Name:** `CWeapon::StopWeaponEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329fb0` |
| **Signature** | `void StopWeaponEffect(CWeapon * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329fb0` .. `0x329fbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329fb0
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void StopWeaponEffect(CWeapon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopWeaponEffect @ 0x807c18 | CWeapon
 * TYPE: CWeapon * | CWeapon
 */

void __thiscall CWeapon::StopWeaponEffect(CWeapon *this)

{
  StopWeaponEffect(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329fbc` | **CALL** | `` | `(ram, 0x807c18, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329fbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329fb0 | — |
| stmt_0 | StmtNode | call | 0x329fbc | 0 |
| expr_1 | ExprNode | None (ram, 0x807c18, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329fbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329fbc | (ram, 0x807c18, 8)((register, 0x4000, 8)) |  | (ram, 0x807c18, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329fbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329fb0\n0x329fbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329fb0 | 0x329fbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329fb0\n0x329fbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329fb0 | 0x329fbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x807c18, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopWeaponEffect["StopWeaponEffect"]
    MakeChangesForNewWeapon_caller["MakeChangesForNewWeapon"]
    MakeChangesForNewWeapon_caller --> StopWeaponEffect
    StopWeaponEffect_callee["StopWeaponEffect"]
    StopWeaponEffect -->|"call"| StopWeaponEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x6c43fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopWeaponEffect` | `CWeapon` | `0x807c18` | `0x329fbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c4420` | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CWeapon::StopWeaponEffect | CWeapon | DATA | Yes | Yes |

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

