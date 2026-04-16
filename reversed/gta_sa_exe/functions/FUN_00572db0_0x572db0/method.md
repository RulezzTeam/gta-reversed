# Function: `FUN_00572db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572db0` |
| **Signature** | `undefined FUN_00572db0(void)` |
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
    BB0["Block 0\n0x572db0\n0x572db8"]
    BB1["Block 1\n0x572dba\n0x572dc2"]
    BB2["Block 2\n0x572dc7\n0x572dc9"]
    BB3["Block 3\n0x572dc4\n0x572dc6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572db0 | 0x572db8 | 0 | 2 |
| 1 | 0x572dba | 0x572dc2 | 1 | 2 |
| 2 | 0x572dc7 | 0x572dc9 | 2 | 0 |
| 3 | 0x572dc4 | 0x572dc6 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00572db0["FUN_00572db0"]
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> FUN_00572db0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057b750` | `—` | `0x57b750` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57beb7` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bef0` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bf32` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb733a8` | — | FUN_00572db0 | — | READ | Yes | Yes |
