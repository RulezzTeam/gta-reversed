# Function: `FUN_0049d4d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d4d0` |
| **Signature** | `undefined FUN_0049d4d0(void)` |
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
    BB0["Block 0\n0x49d4d0\n0x49d4df"]
    BB1["Block 1\n0x49d4e1\n0x49d4f0"]
    BB2["Block 2\n0x49d4f2\n0x49d501"]
    BB3["Block 3\n0x49d503\n0x49d512"]
    BB4["Block 4\n0x49d51a\n0x49d51f"]
    BB5["Block 5\n0x49d514\n0x49d519"]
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
| 0 | 0x49d4d0 | 0x49d4df | 0 | 2 |
| 1 | 0x49d4e1 | 0x49d4f0 | 1 | 2 |
| 2 | 0x49d4f2 | 0x49d501 | 2 | 2 |
| 3 | 0x49d503 | 0x49d512 | 1 | 2 |
| 4 | 0x49d51a | 0x49d51f | 2 | 0 |
| 5 | 0x49d514 | 0x49d519 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0049d4d0["FUN_0049d4d0"]
    FUN_0049dab0_caller["FUN_0049dab0"]
    FUN_0049dab0_caller --> FUN_0049d4d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049dab0` | `—` | `0x49dab0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49db52` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
