# Function: `FUN_00cbfa60`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbfa60` |
| **Signature** | `undefined FUN_00cbfa60(void)` |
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
    BB0["Block 0\n0xcbfa60\n0xcbfa71"]
    BB1["Block 1\n0xcbfa7d\n0xcbfa7d"]
    BB2["Block 2\n0xcbfa73\n0xcbfa7b"]
    BB3["Block 3\n0xcbfa84\n0xcbfaa1"]
    BB4["Block 4\n0xcbfaa3\n0xcbfaa3"]
    BB5["Block 5\n0xcbfaa5\n0xcbfaab"]
    BB6["Block 6\n0xcbfaad\n0xcbfad4"]
    BB7["Block 7\n0xcbfad7\n0xcbfadb"]
    BB8["Block 8\n0xcbfadd\n0xcbfae3"]
    BB9["Block 9\n0xcbfae5\n0xcbfaec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbfa60 | 0xcbfa71 | 0 | 2 |
| 1 | 0xcbfa7d | 0xcbfa7d | 1 | 1 |
| 2 | 0xcbfa73 | 0xcbfa7b | 1 | 1 |
| 3 | 0xcbfa84 | 0xcbfaa1 | 2 | 2 |
| 4 | 0xcbfaa3 | 0xcbfaa3 | 1 | 2 |
| 5 | 0xcbfaa5 | 0xcbfaab | 1 | 2 |
| 6 | 0xcbfaad | 0xcbfad4 | 2 | 1 |
| 7 | 0xcbfad7 | 0xcbfadb | 3 | 2 |
| 8 | 0xcbfadd | 0xcbfae3 | 1 | 1 |
| 9 | 0xcbfae5 | 0xcbfaec | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_10` | local | 3 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbfa60["FUN_00cbfa60"]
    FUN_00cbf860_caller["FUN_00cbf860"]
    FUN_00cbf860_caller --> FUN_00cbfa60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbf860` | `—` | `0xcbf860` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbf8d6` | FUN_00cbf860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf917` | FUN_00cbf860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf94b` | FUN_00cbf860 | — | UNCONDITIONAL_CALL | Yes | Yes |
