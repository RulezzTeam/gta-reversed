# Function: `thunk_FUN_015635c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43d1f0` |
| **Signature** | `undefined thunk_FUN_015635c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015635c0` @ `0x15635c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x43d1f0\n0x15635ca"]
    BB1["Block 1\n0x15635cc\n0x15635d0"]
    BB2["Block 2\n0x15635d5\n0x15635da"]
    BB3["Block 3\n0x15635d2\n0x15635d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43d1f0 | 0x15635ca | 0 | 2 |
| 1 | 0x15635cc | 0x15635d0 | 1 | 2 |
| 2 | 0x15635d5 | 0x15635da | 2 | 0 |
| 3 | 0x15635d2 | 0x15635d4 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015635c0["thunk_FUN_015635c0"]
    FUN_005893b0_caller["FUN_005893b0"]
    FUN_005893b0_caller --> thunk_FUN_015635c0
    FUN_00610310_caller["FUN_00610310"]
    FUN_00610310_caller --> thunk_FUN_015635c0
    FUN_0060d850_caller["FUN_0060d850"]
    FUN_0060d850_caller --> thunk_FUN_015635c0
    FUN_00454d20_caller["FUN_00454d20"]
    FUN_00454d20_caller --> thunk_FUN_015635c0
    FUN_00611fc0_caller["FUN_00611fc0"]
    FUN_00611fc0_caller --> thunk_FUN_015635c0
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> thunk_FUN_015635c0
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> thunk_FUN_015635c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005893b0` | `—` | `0x5893b0` |
| `FUN_00610310` | `—` | `0x610310` |
| `FUN_0060d850` | `—` | `0x60d850` |
| `FUN_00454d20` | `—` | `0x454d20` |
| `FUN_00611fc0` | `—` | `0x611fc0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00457410` | `—` | `0x457410` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x610393` | FUN_00610310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454d4d` | FUN_00454d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589571` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d854` | FUN_0060d850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6148db` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457d04` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457a44` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61202c` | FUN_00611fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15635c0` | FUN_015635c0 | thunk_FUN_015635c0 | — | UNCONDITIONAL_JUMP | No | Yes |
