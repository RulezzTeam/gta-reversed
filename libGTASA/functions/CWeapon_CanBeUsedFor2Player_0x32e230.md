# Function: `CanBeUsedFor2Player`

> **Qualified Name:** `CWeapon::CanBeUsedFor2Player`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e230` |
| **Signature** | `bool CanBeUsedFor2Player(CWeapon * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e230` .. `0x32e23f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e230
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool CanBeUsedFor2Player(CWeapon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanBeUsedFor2Player @ 0x807fb8 | CWeapon
 * TYPE: bool | bool
 * TYPE: CWeapon * | CWeapon
 */

bool __thiscall CWeapon::CanBeUsedFor2Player(CWeapon *this)

{
  bool bVar1;
  
  bVar1 = CanBeUsedFor2Player(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e23c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x807fb8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e23c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32e23c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e230 | — |
| stmt_0 | StmtNode | call | 0x32e23c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x807fb8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e23c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e23c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e23c | (register, 0x4000, 1) = (ram, 0x807fb8, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x807fb8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e23c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32e23c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e230\n0x32e23c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e230 | 0x32e23c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e230\n0x32e23f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e230 | 0x32e23f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x807fb8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanBeUsedFor2Player["CanBeUsedFor2Player"]
    PickWeaponAllowedFor2Player_caller["PickWeaponAllowedFor2Player"]
    PickWeaponAllowedFor2Player_caller --> CanBeUsedFor2Player
    ProcessWeaponSwitch_caller["ProcessWeaponSwitch"]
    ProcessWeaponSwitch_caller --> CanBeUsedFor2Player
    CanBeUsedFor2Player_callee["CanBeUsedFor2Player"]
    CanBeUsedFor2Player -->|"call"| CanBeUsedFor2Player_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickWeaponAllowedFor2Player` | `CPlayerPed` | `0x6c4330` |
| `ProcessWeaponSwitch` | `CPlayerPed` | `0x6c3278` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanBeUsedFor2Player` | `CWeapon` | `0x807fb8` | `0x32e23c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c3490` | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c35ec` | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4350` | CPlayerPed::PickWeaponAllowedFor2Player | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CWeapon::CanBeUsedFor2Player | CWeapon | DATA | Yes | Yes |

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

