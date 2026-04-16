# Function: `FUN_005dacc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dacc0` |
| **Signature** | `undefined FUN_005dacc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5dacc0\n0x5dacc7"]
    BB1["Block 1\n0x5daccc\n0x5dacd9"]
    BB2["Block 2\n0x5dacc9\n0x5daccb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dacc0 | 0x5dacc7 | 0 | 2 |
| 1 | 0x5daccc | 0x5dacd9 | 1 | 0 |
| 2 | 0x5dacc9 | 0x5daccb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000009, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005dacc0["FUN_005dacc0"]
    FUN_005dd910_caller["FUN_005dd910"]
    FUN_005dd910_caller --> FUN_005dacc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dd910` | `—` | `0x5dd910` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ddb0f` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddb1c` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddb2a` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddb38` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
