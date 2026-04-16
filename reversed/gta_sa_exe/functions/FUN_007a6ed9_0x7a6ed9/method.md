# Function: `FUN_007a6ed9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a6ed9` |
| **Signature** | `undefined FUN_007a6ed9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7a6ed9\n0x7a6ee4"]
    BB1["Block 1\n0x7a6ee6\n0x7a6eeb"]
    BB2["Block 2\n0x7a6eed\n0x7a6ef0"]
    BB3["Block 3\n0x7a6ef2\n0x7a6ef9"]
    BB4["Block 4\n0x7a6efb\n0x7a6eff"]
    BB5["Block 5\n0x7a6efe\n0x7a6f04"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a6ed9 | 0x7a6ee4 | 0 | 1 |
| 1 | 0x7a6ee6 | 0x7a6eeb | 2 | 2 |
| 2 | 0x7a6eed | 0x7a6ef0 | 1 | 2 |
| 3 | 0x7a6ef2 | 0x7a6ef9 | 2 | 2 |
| 4 | 0x7a6efb | 0x7a6eff | 1 | 0 |
| 5 | 0x7a6efe | 0x7a6f04 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 2 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a6ed9["FUN_007a6ed9"]
    FUN_007a7d8b_caller["FUN_007a7d8b"]
    FUN_007a7d8b_caller --> FUN_007a6ed9
    FUN_007a7bf1_caller["FUN_007a7bf1"]
    FUN_007a7bf1_caller --> FUN_007a6ed9
    FUN_007a71cb_caller["FUN_007a71cb"]
    FUN_007a71cb_caller --> FUN_007a6ed9
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a7d8b` | `—` | `0x7a7d8b` |
| `FUN_007a7bf1` | `—` | `0x7a7bf1` |
| `FUN_007a71cb` | `—` | `0x7a71cb` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a7d00` | FUN_007a7bf1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7e1c` | FUN_007a7d8b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7369` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a738e` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7470` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7985` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
