# Function: `FUN_0057c440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57c440` |
| **Signature** | `undefined FUN_0057c440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x57c440\n0x57c447"]
    BB1["Block 1\n0x57c449\n0x57c450"]
    BB2["Block 2\n0x57c455\n0x57c457"]
    BB3["Block 3\n0x57c452\n0x57c454"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57c440 | 0x57c447 | 0 | 2 |
| 1 | 0x57c449 | 0x57c450 | 1 | 2 |
| 2 | 0x57c455 | 0x57c457 | 2 | 0 |
| 3 | 0x57c452 | 0x57c454 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0057c440["FUN_0057c440"]
    FUN_0057e4d0_caller["FUN_0057e4d0"]
    FUN_0057e4d0_caller --> FUN_0057c440
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057e4d0` | `—` | `0x57e4d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57e5dd` | FUN_0057e4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7341d` | — | FUN_0057c440 | — | READ | Yes | Yes |
