# Function: `StaticUpdate`

> **Qualified Name:** `CWeapon::StaticUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fe50` |
| **Signature** | `void StaticUpdate(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fe50` .. `0x31fe5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fe50
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void StaticUpdate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StaticUpdate @ 0x807c50 | CWeapon
 */

void CWeapon::StaticUpdate(void)

{
  StaticUpdate();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fe5c` | **CALL** | `` | `(ram, 0x807c50, 8)` | Direct function call |
| 1 | `0x31fe5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31fe50 | — |
| stmt_0 | StmtNode | call | 0x31fe5c | 0 |
| expr_1 | ExprNode | None (ram, 0x807c50, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fe5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fe5c | (ram, 0x807c50, 8)() |  | (ram, 0x807c50, 8) | inferred |
| 1 | 0x31fe5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fe50\n0x31fe5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fe50 | 0x31fe5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fe50\n0x31fe5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fe50 | 0x31fe5f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x807c50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StaticUpdate["StaticUpdate"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> StaticUpdate
    StaticUpdate_callee["StaticUpdate"]
    StaticUpdate -->|"call"| StaticUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StaticUpdate` | `CWeapon` | `0x807c50` | `0x31fe5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c20ec` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWeapon::StaticUpdate | CWeapon | DATA | Yes | Yes |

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

