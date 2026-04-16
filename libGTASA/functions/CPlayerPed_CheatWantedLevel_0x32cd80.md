# Function: `CheatWantedLevel`

> **Qualified Name:** `CPlayerPed::CheatWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cd80` |
| **Signature** | `void CheatWantedLevel(CPlayerPed * this, Int32 NewLevel)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cd80` .. `0x32cd8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cd80
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void CheatWantedLevel(CPlayerPed * this, Int32 NewLevel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheatWantedLevel @ 0x6c7700 | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPlayerPed::CheatWantedLevel(CPlayerPed *this,Int32 NewLevel)

{
  CheatWantedLevel(this,NewLevel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cd8c` | **CALL** | `` | `(ram, 0x6c7700, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32cd8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| NewLevel | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |
| NewLevel | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cd80 | — |
| stmt_0 | StmtNode | call | 0x32cd8c | 0 |
| expr_1 | ExprNode | None (ram, 0x6c7700, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32cd8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cd8c | (ram, 0x6c7700, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6c7700, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32cd8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cd80\n0x32cd8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cd80 | 0x32cd8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cd80\n0x32cd8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cd80 | 0x32cd8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |
| parameter | NewLevel | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c7700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheatWantedLevel["CheatWantedLevel"]
    WantedLevelUpCheat_caller["WantedLevelUpCheat"]
    WantedLevelUpCheat_caller --> CheatWantedLevel
    WantedCheat_caller["WantedCheat"]
    WantedCheat_caller --> CheatWantedLevel
    NotWantedCheat_caller["NotWantedCheat"]
    NotWantedCheat_caller --> CheatWantedLevel
    WantedLevelDownCheat_caller["WantedLevelDownCheat"]
    WantedLevelDownCheat_caller --> CheatWantedLevel
    CheatWantedLevel_callee["CheatWantedLevel"]
    CheatWantedLevel -->|"call"| CheatWantedLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WantedLevelUpCheat` | `CCheat` | `0x4c1bc0` |
| `WantedCheat` | `CCheat` | `0x4c2b04` |
| `NotWantedCheat` | `CCheat` | `0x4c2acc` |
| `WantedLevelDownCheat` | `CCheat` | `0x4c1c24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheatWantedLevel` | `CPlayerPed` | `0x6c7700` | `0x32cd8c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c2ae0` | CCheat::NotWantedCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1c20` | CCheat::WantedLevelUpCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1c3c` | CCheat::WantedLevelDownCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2b1c` | CCheat::WantedCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPlayerPed::CheatWantedLevel | CPlayerPed | DATA | Yes | Yes |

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
