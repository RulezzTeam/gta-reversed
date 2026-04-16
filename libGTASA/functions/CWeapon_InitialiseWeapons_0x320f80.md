# Function: `InitialiseWeapons`

> **Qualified Name:** `CWeapon::InitialiseWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320f80` |
| **Signature** | `void InitialiseWeapons(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320f80` .. `0x320f8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320f80
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void InitialiseWeapons(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitialiseWeapons @ 0x800a8c | CWeapon
 */

void CWeapon::InitialiseWeapons(void)

{
  InitialiseWeapons();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320f8c` | **CALL** | `` | `(ram, 0x800a8c, 8)` | Direct function call |
| 1 | `0x320f8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320f80 | — |
| stmt_0 | StmtNode | call | 0x320f8c | 0 |
| expr_1 | ExprNode | None (ram, 0x800a8c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320f8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320f8c | (ram, 0x800a8c, 8)() |  | (ram, 0x800a8c, 8) | inferred |
| 1 | 0x320f8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f80\n0x320f8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320f80 | 0x320f8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f80\n0x320f8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320f80 | 0x320f8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x800a8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitialiseWeapons["InitialiseWeapons"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> InitialiseWeapons
    Init2_caller["Init2"]
    Init2_caller --> InitialiseWeapons
    InitialiseWeapons_callee["InitialiseWeapons"]
    InitialiseWeapons -->|"call"| InitialiseWeapons_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `Init2` | `CGame` | `0x65f544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitialiseWeapons` | `CWeapon` | `0x800a8c` | `0x320f8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5db0` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f6b0` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CWeapon::InitialiseWeapons | CWeapon | DATA | Yes | Yes |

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

