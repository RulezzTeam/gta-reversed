# Function: `FUN_007e10a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e10a0` |
| **Signature** | `undefined FUN_007e10a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7e10a0\n0x7e10a6"]
    BB1["Block 1\n0x7e10ab\n0x7e10ba"]
    BB2["Block 2\n0x7e10c0\n0x7e10c3"]
    BB3["Block 3\n0x7e10c6\n0x7e11a7"]
    BB4["Block 4\n0x7e11b0\n0x7e11b0"]
    BB5["Block 5\n0x7e11b2\n0x7e11ce"]
    BB6["Block 6\n0x7e11d0\n0x7e11d4"]
    BB7["Block 7\n0x7e10a8\n0x7e10aa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e10a0 | 0x7e10a6 | 0 | 2 |
| 1 | 0x7e10ab | 0x7e10ba | 1 | 2 |
| 2 | 0x7e10c0 | 0x7e10c3 | 1 | 1 |
| 3 | 0x7e10c6 | 0x7e11a7 | 2 | 2 |
| 4 | 0x7e11b0 | 0x7e11b0 | 3 | 2 |
| 5 | 0x7e11b2 | 0x7e11ce | 1 | 1 |
| 6 | 0x7e11d0 | 0x7e11d4 | 1 | 0 |
| 7 | 0x7e10a8 | 0x7e10aa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 6 |
| `param_2` | param | 5 |
| `param_3` | param | 5 |
| `uVar1` | local | 7 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | byte * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007e10a0["FUN_007e10a0"]
    FUN_007d2e10_caller["FUN_007d2e10"]
    FUN_007d2e10_caller --> FUN_007e10a0
    FUN_007d2e30_caller["FUN_007d2e30"]
    FUN_007d2e30_caller --> FUN_007e10a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d2e10` | `—` | `0x7d2e10` |
| `FUN_007d2e30` | `—` | `0x7d2e30` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d2e16` | FUN_007d2e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2e65` | FUN_007d2e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
