# Function: `FUN_00cbf4f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbf4f0` |
| **Signature** | `undefined FUN_00cbf4f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0xcbf4f0\n0xcbf501"]
    BB1["Block 1\n0xcbf503\n0xcbf51b"]
    BB2["Block 2\n0xcbf520\n0xcbf521"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbf4f0 | 0xcbf501 | 0 | 2 |
| 1 | 0xcbf503 | 0xcbf51b | 1 | 1 |
| 2 | 0xcbf520 | 0xcbf521 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbf4f0["FUN_00cbf4f0"]
    FUN_00cbf3a0_caller["FUN_00cbf3a0"]
    FUN_00cbf3a0_caller --> FUN_00cbf4f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbf3a0` | `—` | `0xcbf3a0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbf427` | FUN_00cbf3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
