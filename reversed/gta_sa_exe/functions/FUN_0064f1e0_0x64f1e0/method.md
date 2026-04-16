# Function: `FUN_0064f1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64f1e0` |
| **Signature** | `undefined FUN_0064f1e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x64f1e0\n0x64f1eb"]
    BB1["Block 1\n0x64f1ed\n0x64f1ff"]
    BB2["Block 2\n0x64f21e\n0x64f225"]
    BB3["Block 3\n0x64f230\n0x64f232"]
    BB4["Block 4\n0x64f227\n0x64f22a"]
    BB5["Block 5\n0x64f230\n0x64f232"]
    BB6["Block 6\n0x64f201\n0x64f208"]
    BB7["Block 7\n0x64f230\n0x64f232"]
    BB8["Block 8\n0x64f20a\n0x64f20b"]
    BB9["Block 9\n0x64f218\n0x64f21d"]
    BB10["Block 10\n0x64f20d\n0x64f210"]
    BB11["Block 11\n0x64f212\n0x64f217"]
    BB12["Block 12\n0x64f22c\n0x64f22f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64f1e0 | 0x64f1eb | 0 | 2 |
| 1 | 0x64f1ed | 0x64f1ff | 1 | 2 |
| 2 | 0x64f21e | 0x64f225 | 2 | 2 |
| 3 | 0x64f230 | 0x64f232 | 1 | 0 |
| 4 | 0x64f227 | 0x64f22a | 1 | 2 |
| 5 | 0x64f230 | 0x64f232 | 1 | 0 |
| 6 | 0x64f201 | 0x64f208 | 1 | 2 |
| 7 | 0x64f230 | 0x64f232 | 1 | 0 |
| 8 | 0x64f20a | 0x64f20b | 1 | 2 |
| 9 | 0x64f218 | 0x64f21d | 1 | 0 |
| 10 | 0x64f20d | 0x64f210 | 1 | 2 |
| 11 | 0x64f212 | 0x64f217 | 1 | 0 |
| 12 | 0x64f22c | 0x64f22f | 2 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064f1e0["FUN_0064f1e0"]
    FUN_00650286_caller["FUN_00650286"]
    FUN_00650286_caller --> FUN_0064f1e0
    FUN_006477f0_caller["FUN_006477f0"]
    FUN_006477f0_caller --> FUN_0064f1e0
    FUN_0063d420_caller["FUN_0063d420"]
    FUN_0063d420_caller --> FUN_0064f1e0
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_0064f1e0
    FUN_0064b5d8_caller["FUN_0064b5d8"]
    FUN_0064b5d8_caller --> FUN_0064f1e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00650286` | `—` | `0x650286` |
| `FUN_006477f0` | `—` | `0x6477f0` |
| `FUN_0063d420` | `—` | `0x63d420` |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x650356` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b6b7` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d54a` | FUN_0063d420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fc9e` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647854` | FUN_006477f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b254` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d609` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e0d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
