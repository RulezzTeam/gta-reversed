# Function: `UpdateWeapons`

> **Qualified Name:** `CWeapon::UpdateWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b880` |
| **Signature** | `void UpdateWeapons(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b880` .. `0x32b88f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b880
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void UpdateWeapons(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateWeapons @ 0x800af4 | CWeapon
 */

void CWeapon::UpdateWeapons(void)

{
  UpdateWeapons();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b88c` | **CALL** | `` | `(ram, 0x800af4, 8)` | Direct function call |
| 1 | `0x32b88c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32b880 | — |
| stmt_0 | StmtNode | call | 0x32b88c | 0 |
| expr_1 | ExprNode | None (ram, 0x800af4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b88c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b88c | (ram, 0x800af4, 8)() |  | (ram, 0x800af4, 8) | inferred |
| 1 | 0x32b88c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b880\n0x32b88c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b880 | 0x32b88c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b880\n0x32b88f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b880 | 0x32b88f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x800af4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateWeapons["UpdateWeapons"]
    Process_caller["Process"]
    Process_caller --> UpdateWeapons
    UpdateWeapons_callee["UpdateWeapons"]
    UpdateWeapons -->|"call"| UpdateWeapons_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateWeapons` | `CWeapon` | `0x800af4` | `0x32b88c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d647c` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CWeapon::UpdateWeapons | CWeapon | DATA | Yes | Yes |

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

