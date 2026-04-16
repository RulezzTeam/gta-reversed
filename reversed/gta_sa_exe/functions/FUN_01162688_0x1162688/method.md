# Function: `FUN_01162688`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1162688` |
| **Signature** | `undefined FUN_01162688(void)` |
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
    BB0["Block 0\n0x1162688\n0x1162696"]
    BB1["Block 1\n0x1162699\n0x116269d"]
    BB2["Block 2\n0x1162698\n0x1162698"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1162688 | 0x1162696 | 0 | 2 |
| 1 | 0x1162699 | 0x116269d | 1 | 0 |
| 2 | 0x1162698 | 0x1162698 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01162688["FUN_01162688"]
    FUN_0115d930_caller["FUN_0115d930"]
    FUN_0115d930_caller --> FUN_01162688
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0115d930` | `—` | `0x115d930` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115d936` | FUN_0115d930 | — | UNCONDITIONAL_CALL | Yes | Yes |
