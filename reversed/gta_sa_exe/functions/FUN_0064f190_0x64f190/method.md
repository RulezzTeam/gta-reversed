# Function: `FUN_0064f190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64f190` |
| **Signature** | `undefined FUN_0064f190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x64f190\n0x64f1a0"]
    BB1["Block 1\n0x64f1a2\n0x64f1a7"]
    BB2["Block 2\n0x64f1a8\n0x64f1af"]
    BB3["Block 3\n0x64f1bd\n0x64f1c4"]
    BB4["Block 4\n0x64f1c6\n0x64f1d8"]
    BB5["Block 5\n0x64f1a2\n0x64f1a7"]
    BB6["Block 6\n0x64f1b1\n0x64f1b2"]
    BB7["Block 7\n0x64f1b4\n0x64f1b5"]
    BB8["Block 8\n0x64f1b7\n0x64f1bc"]
    BB9["Block 9\n0x64f1df\n0x64f1df"]
    BB10["Block 10\n0x64f1da\n0x64f1df"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64f190 | 0x64f1a0 | 0 | 2 |
| 1 | 0x64f1a2 | 0x64f1a7 | 1 | 0 |
| 2 | 0x64f1a8 | 0x64f1af | 1 | 2 |
| 3 | 0x64f1bd | 0x64f1c4 | 1 | 2 |
| 4 | 0x64f1c6 | 0x64f1d8 | 1 | 2 |
| 5 | 0x64f1a2 | 0x64f1a7 | 1 | 0 |
| 6 | 0x64f1b1 | 0x64f1b2 | 1 | 2 |
| 7 | 0x64f1b4 | 0x64f1b5 | 1 | 2 |
| 8 | 0x64f1b7 | 0x64f1bc | 1 | 0 |
| 9 | 0x64f1df | 0x64f1df | 1 | 0 |
| 10 | 0x64f1da | 0x64f1df | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064f190["FUN_0064f190"]
    FUN_00613a00_caller["FUN_00613a00"]
    FUN_00613a00_caller --> FUN_0064f190
    FUN_006408d0_caller["FUN_006408d0"]
    FUN_006408d0_caller --> FUN_0064f190
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00613a00` | `—` | `0x613a00` |
| `FUN_006408d0` | `—` | `0x6408d0` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x613b97` | FUN_00613a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640956` | FUN_006408d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f70f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46db8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d96c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489e17` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4903ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
