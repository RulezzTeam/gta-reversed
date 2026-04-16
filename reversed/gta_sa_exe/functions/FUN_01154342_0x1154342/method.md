# Function: `FUN_01154342`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1154342` |
| **Signature** | `undefined FUN_01154342(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x1154342\n0x1154343"]
    BB1["Block 1\n0x1154348\n0x115434a"]
    BB2["Block 2\n0x115434c\n0x115434c"]
    BB3["Block 3\n0x115434e\n0x1154350"]
    BB4["Block 4\n0x1154352\n0x1154354"]
    BB5["Block 5\n0x1154356\n0x1154356"]
    BB6["Block 6\n0x1154358\n0x115435b"]
    BB7["Block 7\n0x115435d\n0x115435e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1154342 | 0x1154343 | 0 | 1 |
| 1 | 0x1154348 | 0x115434a | 2 | 2 |
| 2 | 0x115434c | 0x115434c | 1 | 1 |
| 3 | 0x115434e | 0x1154350 | 2 | 2 |
| 4 | 0x1154352 | 0x1154354 | 1 | 2 |
| 5 | 0x1154356 | 0x1154356 | 1 | 1 |
| 6 | 0x1154358 | 0x115435b | 3 | 2 |
| 7 | 0x115435d | 0x115435e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_EAX` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01154342["FUN_01154342"]
    FUN_01155a7f_caller["FUN_01155a7f"]
    FUN_01155a7f_caller --> FUN_01154342
    FUN_011558a6_caller["FUN_011558a6"]
    FUN_011558a6_caller --> FUN_01154342
    FUN_01154381_caller["FUN_01154381"]
    FUN_01154381_caller --> FUN_01154342
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01155a7f` | `—` | `0x1155a7f` |
| `FUN_011558a6` | `—` | `0x11558a6` |
| `FUN_01154381` | `—` | `0x1154381` |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11545b2` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11545c7` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154616` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115463e` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11546cf` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154719` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11547c3` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11547e1` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154876` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154887` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154f14` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155118` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115519b` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11551b0` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115536a` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155383` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115548f` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155587` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155596` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155998` | FUN_011558a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11559a7` | FUN_011558a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11559b6` | FUN_011558a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11559c5` | FUN_011558a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155af8` | FUN_01155a7f | — | UNCONDITIONAL_CALL | Yes | Yes |
