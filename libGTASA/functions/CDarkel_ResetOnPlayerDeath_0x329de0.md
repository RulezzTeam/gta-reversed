# Function: `ResetOnPlayerDeath`

> **Qualified Name:** `CDarkel::ResetOnPlayerDeath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329de0` |
| **Signature** | `void ResetOnPlayerDeath(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329de0` .. `0x329def` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329de0
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void ResetOnPlayerDeath(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetOnPlayerDeath @ 0x4c8f4c | CDarkel
 */

void CDarkel::ResetOnPlayerDeath(void)

{
  ResetOnPlayerDeath();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329dec` | **CALL** | `` | `(ram, 0x4c8f4c, 8)` | Direct function call |
| 1 | `0x329dec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329de0 | — |
| stmt_0 | StmtNode | call | 0x329dec | 0 |
| expr_1 | ExprNode | None (ram, 0x4c8f4c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329dec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329dec | (ram, 0x4c8f4c, 8)() |  | (ram, 0x4c8f4c, 8) | inferred |
| 1 | 0x329dec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329de0\n0x329dec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329de0 | 0x329dec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329de0\n0x329def"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329de0 | 0x329def | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c8f4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetOnPlayerDeath["ResetOnPlayerDeath"]
    ArrestPlayer_caller["ArrestPlayer"]
    ArrestPlayer_caller --> ResetOnPlayerDeath
    PlayerFailedCriticalMission_caller["PlayerFailedCriticalMission"]
    PlayerFailedCriticalMission_caller --> ResetOnPlayerDeath
    KillPlayer_caller["KillPlayer"]
    KillPlayer_caller --> ResetOnPlayerDeath
    ResetOnPlayerDeath_callee["ResetOnPlayerDeath"]
    ResetOnPlayerDeath -->|"call"| ResetOnPlayerDeath_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ArrestPlayer` | `CPlayerInfo` | `0x5f07f8` |
| `PlayerFailedCriticalMission` | `CPlayerInfo` | `0x5f0834` |
| `KillPlayer` | `CPlayerInfo` | `0x5f07a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetOnPlayerDeath` | `CDarkel` | `0x4c8f4c` | `0x329dec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f07bc` | CPlayerInfo::KillPlayer | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0818` | CPlayerInfo::ArrestPlayer | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f086c` | CPlayerInfo::PlayerFailedCriticalMission | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CDarkel::ResetOnPlayerDeath | CDarkel | DATA | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

