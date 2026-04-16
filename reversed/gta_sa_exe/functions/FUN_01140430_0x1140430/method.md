# Function: `FUN_01140430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140430` |
| **Signature** | `undefined FUN_01140430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1140430\n0x114043f"]
    BB1["Block 1\n0x1140445\n0x1140454"]
    BB2["Block 2\n0x1140456\n0x114045d"]
    BB3["Block 3\n0x114045f\n0x1140466"]
    BB4["Block 4\n0x114046a\n0x114047c"]
    BB5["Block 5\n0x1140441\n0x1140443"]
    BB6["Block 6\n0x1140481\n0x1140484"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140430 | 0x114043f | 0 | 2 |
| 1 | 0x1140445 | 0x1140454 | 2 | 2 |
| 2 | 0x1140456 | 0x114045d | 1 | 2 |
| 3 | 0x114045f | 0x1140466 | 1 | 2 |
| 4 | 0x114046a | 0x114047c | 3 | 1 |
| 5 | 0x1140441 | 0x1140443 | 1 | 1 |
| 6 | 0x1140481 | 0x1140484 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 5 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01140430["FUN_01140430"]
    FUN_0113f930_caller["FUN_0113f930"]
    FUN_0113f930_caller --> FUN_01140430
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f930` | `—` | `0x113f930` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113faaf` | FUN_0113f930 | — | UNCONDITIONAL_CALL | Yes | Yes |
