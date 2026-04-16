# Function: `ShutdownWeapons`

> **Qualified Name:** `CWeapon::ShutdownWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330020` |
| **Signature** | `void ShutdownWeapons(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330020` .. `0x33002f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330020
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void ShutdownWeapons(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShutdownWeapons @ 0x800ac8 | CWeapon
 */

void CWeapon::ShutdownWeapons(void)

{
  ShutdownWeapons();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33002c` | **CALL** | `` | `(ram, 0x800ac8, 8)` | Direct function call |
| 1 | `0x33002c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330020 | — |
| stmt_0 | StmtNode | call | 0x33002c | 0 |
| expr_1 | ExprNode | None (ram, 0x800ac8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33002c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33002c | (ram, 0x800ac8, 8)() |  | (ram, 0x800ac8, 8) | inferred |
| 1 | 0x33002c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330020\n0x33002c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330020 | 0x33002c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330020\n0x33002f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330020 | 0x33002f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x800ac8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownWeapons["ShutdownWeapons"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> ShutdownWeapons
    ShutdownWeapons_callee["ShutdownWeapons"]
    ShutdownWeapons -->|"call"| ShutdownWeapons_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGame` | `0x5d5b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShutdownWeapons` | `CWeapon` | `0x800ac8` | `0x33002c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5b64` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CWeapon::ShutdownWeapons | CWeapon | DATA | Yes | Yes |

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

