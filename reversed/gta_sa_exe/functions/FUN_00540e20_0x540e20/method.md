# Function: `FUN_00540e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540e20` |
| **Signature** | `undefined FUN_00540e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x540e20\n0x540e28"]
    BB1["Block 1\n0x540e30\n0x540e3a"]
    BB2["Block 2\n0x540e3c\n0x540e44"]
    BB3["Block 3\n0x540e46\n0x540e4c"]
    BB4["Block 4\n0x540e4e\n0x540e56"]
    BB5["Block 5\n0x540e5d\n0x540e64"]
    BB6["Block 6\n0x540e6d\n0x540e6d"]
    BB7["Block 7\n0x540e71\n0x540e71"]
    BB8["Block 8\n0x540e66\n0x540e6a"]
    BB9["Block 9\n0x540e58\n0x540e5a"]
    BB10["Block 10\n0x540e2a\n0x540e2d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540e20 | 0x540e28 | 0 | 2 |
| 1 | 0x540e30 | 0x540e3a | 1 | 2 |
| 2 | 0x540e3c | 0x540e44 | 1 | 2 |
| 3 | 0x540e46 | 0x540e4c | 2 | 2 |
| 4 | 0x540e4e | 0x540e56 | 1 | 2 |
| 5 | 0x540e5d | 0x540e64 | 2 | 2 |
| 6 | 0x540e6d | 0x540e6d | 1 | 1 |
| 7 | 0x540e71 | 0x540e71 | 2 | 0 |
| 8 | 0x540e66 | 0x540e6a | 1 | 0 |
| 9 | 0x540e58 | 0x540e5a | 1 | 0 |
| 10 | 0x540e2a | 0x540e2d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540e20["FUN_00540e20"]
    FUN_00687c20_caller["FUN_00687c20"]
    FUN_00687c20_caller --> FUN_00540e20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00687c20` | `—` | `0x687c20` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x687c92` | FUN_00687c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
