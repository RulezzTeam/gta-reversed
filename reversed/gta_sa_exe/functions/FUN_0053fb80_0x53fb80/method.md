# Function: `FUN_0053fb80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53fb80` |
| **Signature** | `undefined FUN_0053fb80(void)` |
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
    BB0["Block 0\n0x53fb80\n0x53fb88"]
    BB1["Block 1\n0x53fb8a\n0x53fb96"]
    BB2["Block 2\n0x53fb9d\n0x53fbac"]
    BB3["Block 3\n0x53fbad\n0x53fbb0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch"| BB2
    BB1 -->|"branch"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53fb80 | 0x53fb88 | 0 | 2 |
| 1 | 0x53fb8a | 0x53fb96 | 1 | 2 |
| 2 | 0x53fb9d | 0x53fbac | 1 | 0 |
| 3 | 0x53fbad | 0x53fbb0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053fb80["FUN_0053fb80"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_0053fb80
    FUN_0056ec80_caller["FUN_0056ec80"]
    FUN_0056ec80_caller --> FUN_0053fb80
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_0053fb80
    FUN_006ad690_caller["FUN_006ad690"]
    FUN_006ad690_caller --> FUN_0053fb80
    FUN_006d85f6_caller["FUN_006d85f6"]
    FUN_006d85f6_caller --> FUN_0053fb80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_0056ec80` | `—` | `0x56ec80` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_006ad690` | `—` | `0x6ad690` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6447b2` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6448da` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad805` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad81a` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad846` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad907` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be411` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be43f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be488` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be5d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c490f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4930` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c497c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4a78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cae97` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6caec5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6caf0f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb04f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb191` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce0ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce81e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0b50` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0b65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0b91` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0c3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4da9` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4e9b` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8b42` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da2ec` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da44b` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ec9f` | FUN_0056ec80 | — | UNCONDITIONAL_CALL | Yes | Yes |
