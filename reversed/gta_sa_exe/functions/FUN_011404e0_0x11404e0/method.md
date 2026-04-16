# Function: `FUN_011404e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11404e0` |
| **Signature** | `undefined FUN_011404e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x11404e0\n0x11404ea"]
    BB1["Block 1\n0x11404ec\n0x11404f0"]
    BB2["Block 2\n0x11404f2\n0x11404f5"]
    BB3["Block 3\n0x11404f7\n0x1140505"]
    BB4["Block 4\n0x1140510\n0x1140516"]
    BB5["Block 5\n0x1140518\n0x114051c"]
    BB6["Block 6\n0x114051e\n0x1140536"]
    BB7["Block 7\n0x1140538\n0x114053b"]
    BB8["Block 8\n0x1140507\n0x114053e"]
    BB9["Block 9\n0x1140543\n0x1140546"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11404e0 | 0x11404ea | 0 | 2 |
| 1 | 0x11404ec | 0x11404f0 | 1 | 2 |
| 2 | 0x11404f2 | 0x11404f5 | 2 | 1 |
| 3 | 0x11404f7 | 0x1140505 | 1 | 1 |
| 4 | 0x1140510 | 0x1140516 | 2 | 2 |
| 5 | 0x1140518 | 0x114051c | 1 | 2 |
| 6 | 0x114051e | 0x1140536 | 1 | 2 |
| 7 | 0x1140538 | 0x114053b | 2 | 1 |
| 8 | 0x1140507 | 0x114053e | 2 | 1 |
| 9 | 0x1140543 | 0x1140546 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011404e0["FUN_011404e0"]
    FUN_01140550_caller["FUN_01140550"]
    FUN_01140550_caller --> FUN_011404e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01140550` | `—` | `0x1140550` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1140577` | FUN_01140550 | — | UNCONDITIONAL_CALL | Yes | Yes |
