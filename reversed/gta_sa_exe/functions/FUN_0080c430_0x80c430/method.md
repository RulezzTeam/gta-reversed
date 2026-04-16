# Function: `FUN_0080c430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80c430` |
| **Signature** | `undefined FUN_0080c430(void)` |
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
    BB0["Block 0\n0x80c430\n0x80c430"]
    BB1["Block 1\n0x80c430\n0x80c436"]
    BB2["Block 2\n0x80c440\n0x80c461"]
    BB3["Block 3\n0x80c438\n0x80c43f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80c430 | 0x80c430 | 0 | 1 |
| 1 | 0x80c430 | 0x80c436 | 2 | 2 |
| 2 | 0x80c440 | 0x80c461 | 1 | 1 |
| 3 | 0x80c438 | 0x80c43f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080c430["FUN_0080c430"]
    FUN_0080bf20_caller["FUN_0080bf20"]
    FUN_0080bf20_caller --> FUN_0080c430
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080bf20` | `—` | `0x80bf20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80c027` | FUN_0080bf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80c16c` | FUN_0080bf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80c2b5` | FUN_0080bf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80c3d0` | FUN_0080bf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80c461` | FUN_0080c430 | — | UNCONDITIONAL_JUMP | No | Yes |
