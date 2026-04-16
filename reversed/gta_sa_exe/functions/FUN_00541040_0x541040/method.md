# Function: `FUN_00541040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541040` |
| **Signature** | `undefined FUN_00541040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x541040\n0x541048"]
    BB1["Block 1\n0x541050\n0x54105f"]
    BB2["Block 2\n0x541061\n0x541067"]
    BB3["Block 3\n0x541069\n0x541071"]
    BB4["Block 4\n0x541073\n0x54107c"]
    BB5["Block 5\n0x54107e\n0x541086"]
    BB6["Block 6\n0x541088\n0x54108e"]
    BB7["Block 7\n0x541090\n0x5410b5"]
    BB8["Block 8\n0x5410b7\n0x5410b7"]
    BB9["Block 9\n0x5410b9\n0x5410bd"]
    BB10["Block 10\n0x54104a\n0x54104d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541040 | 0x541048 | 0 | 2 |
| 1 | 0x541050 | 0x54105f | 1 | 2 |
| 2 | 0x541061 | 0x541067 | 1 | 2 |
| 3 | 0x541069 | 0x541071 | 1 | 2 |
| 4 | 0x541073 | 0x54107c | 1 | 2 |
| 5 | 0x54107e | 0x541086 | 1 | 2 |
| 6 | 0x541088 | 0x54108e | 1 | 2 |
| 7 | 0x541090 | 0x5410b5 | 2 | 2 |
| 8 | 0x5410b7 | 0x5410b7 | 1 | 1 |
| 9 | 0x5410b9 | 0x5410bd | 7 | 0 |
| 10 | 0x54104a | 0x54104d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00541040["FUN_00541040"]
    FUN_0063a380_caller["FUN_0063a380"]
    FUN_0063a380_caller --> FUN_00541040
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_00541040
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> FUN_00541040
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_00541040
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_00541040
    FUN_00525e50_caller["FUN_00525e50"]
    FUN_00525e50_caller --> FUN_00541040
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_00541040
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063a380` | `—` | `0x63a380` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_00525e50` | `—` | `0x525e50` |
| `FUN_00521500` | `—` | `0x521500` |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5235f6` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523be2` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5243c6` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a45b` | FUN_0063a380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60abd0` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ac04` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ac7e` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aced` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5222db` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526343` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52636c` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5199ae` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686953` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525415` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
