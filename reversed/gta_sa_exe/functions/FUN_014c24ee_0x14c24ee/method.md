# Function: `FUN_014c24ee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c24ee` |
| **Signature** | `undefined FUN_014c24ee(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x14c24ee\n0x14c24f7"]
    BB1["Block 1\n0x14c251b\n0x14c2520"]
    BB2["Block 2\n0x14c24f9\n0x14c24fc"]
    BB3["Block 3\n0x14c2515\n0x14c251a"]
    BB4["Block 4\n0x14c24fe\n0x14c2501"]
    BB5["Block 5\n0x14c250f\n0x14c2514"]
    BB6["Block 6\n0x14c2503\n0x14c2504"]
    BB7["Block 7\n0x14c2509\n0x14c250e"]
    BB8["Block 8\n0x14c2506\n0x14c2508"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c24ee | 0x14c24f7 | 0 | 2 |
| 1 | 0x14c251b | 0x14c2520 | 1 | 0 |
| 2 | 0x14c24f9 | 0x14c24fc | 1 | 2 |
| 3 | 0x14c2515 | 0x14c251a | 1 | 0 |
| 4 | 0x14c24fe | 0x14c2501 | 1 | 2 |
| 5 | 0x14c250f | 0x14c2514 | 1 | 0 |
| 6 | 0x14c2503 | 0x14c2504 | 1 | 2 |
| 7 | 0x14c2509 | 0x14c250e | 1 | 0 |
| 8 | 0x14c2506 | 0x14c2508 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c24ee["FUN_014c24ee"]
    FUN_014c22f7_caller["FUN_014c22f7"]
    FUN_014c22f7_caller --> FUN_014c24ee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c22f7` | `—` | `0x14c22f7` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c241b` | FUN_014c22f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c2454` | FUN_014c22f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
