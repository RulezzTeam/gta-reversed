# Function: `FUN_0053fbd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53fbd0` |
| **Signature** | `undefined FUN_0053fbd0(void)` |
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
    BB0["Block 0\n0x53fbd0\n0x53fbd8"]
    BB1["Block 1\n0x53fbda\n0x53fbe6"]
    BB2["Block 2\n0x53fbed\n0x53fbf1"]
    BB3["Block 3\n0x53fbf2\n0x53fbf5"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch"| BB2
    BB1 -->|"branch"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53fbd0 | 0x53fbd8 | 0 | 2 |
| 1 | 0x53fbda | 0x53fbe6 | 1 | 2 |
| 2 | 0x53fbed | 0x53fbf1 | 1 | 0 |
| 3 | 0x53fbf2 | 0x53fbf5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053fbd0["FUN_0053fbd0"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_0053fbd0
    FUN_0056ec80_caller["FUN_0056ec80"]
    FUN_0056ec80_caller --> FUN_0053fbd0
    FUN_006d85f6_caller["FUN_006d85f6"]
    FUN_006d85f6_caller --> FUN_0053fbd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_0056ec80` | `—` | `0x56ec80` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52554d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5255b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be426` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be454` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be4d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be621` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4924` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c493c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c495e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4a5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6caeac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6caeda` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6caf56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb095` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce0cf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce0e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce118` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce1bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4eb7` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d892b` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8b84` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da2aa` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da3b7` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ecd4` | FUN_0056ec80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ecff` | FUN_0056ec80 | — | UNCONDITIONAL_CALL | Yes | Yes |
