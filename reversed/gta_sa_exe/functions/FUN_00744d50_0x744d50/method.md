# Function: `FUN_00744d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744d50` |
| **Signature** | `undefined FUN_00744d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x744d50\n0x744d58"]
    BB1["Block 1\n0x744d5a\n0x744d62"]
    BB2["Block 2\n0x744d64\n0x744d6c"]
    BB3["Block 3\n0x744d6e\n0x744d76"]
    BB4["Block 4\n0x744d7e\n0x744d80"]
    BB5["Block 5\n0x744d78\n0x744d7d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744d50 | 0x744d58 | 0 | 2 |
| 1 | 0x744d5a | 0x744d62 | 1 | 2 |
| 2 | 0x744d64 | 0x744d6c | 2 | 2 |
| 3 | 0x744d6e | 0x744d76 | 1 | 2 |
| 4 | 0x744d7e | 0x744d80 | 2 | 0 |
| 5 | 0x744d78 | 0x744d7d | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00744d50["FUN_00744d50"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00744d50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748b9d` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb733f6` | — | FUN_00744d50 | — | READ | Yes | Yes |
