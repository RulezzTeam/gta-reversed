# Function: `PickWeaponAllowedFor2Player`

> **Qualified Name:** `CPlayerPed::PickWeaponAllowedFor2Player`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320cf0` |
| **Signature** | `void PickWeaponAllowedFor2Player(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320cf0` .. `0x320cff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320cf0
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void PickWeaponAllowedFor2Player(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PickWeaponAllowedFor2Player @ 0x6c4330 | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPlayerPed::PickWeaponAllowedFor2Player(CPlayerPed *this)

{
  PickWeaponAllowedFor2Player(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320cfc` | **CALL** | `` | `(ram, 0x6c4330, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x320cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320cf0 | — |
| stmt_0 | StmtNode | call | 0x320cfc | 0 |
| expr_1 | ExprNode | None (ram, 0x6c4330, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320cfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320cfc | (ram, 0x6c4330, 8)((register, 0x4000, 8)) |  | (ram, 0x6c4330, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x320cfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320cf0\n0x320cfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320cf0 | 0x320cfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320cf0\n0x320cff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320cf0 | 0x320cff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c4330, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PickWeaponAllowedFor2Player["PickWeaponAllowedFor2Player"]
    DoWeaponStuffAtStartOf2PlayerGame_caller["DoWeaponStuffAtStartOf2PlayerGame"]
    DoWeaponStuffAtStartOf2PlayerGame_caller --> PickWeaponAllowedFor2Player
    PickWeaponAllowedFor2Player_callee["PickWeaponAllowedFor2Player"]
    PickWeaponAllowedFor2Player -->|"call"| PickWeaponAllowedFor2Player_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoWeaponStuffAtStartOf2PlayerGame` | `CGameLogic` | `0x4cf8d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PickWeaponAllowedFor2Player` | `CPlayerPed` | `0x6c4330` | `0x320cfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cfa28` | CGameLogic::DoWeaponStuffAtStartOf2PlayerGame | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPlayerPed::PickWeaponAllowedFor2Player | CPlayerPed | DATA | Yes | Yes |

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
