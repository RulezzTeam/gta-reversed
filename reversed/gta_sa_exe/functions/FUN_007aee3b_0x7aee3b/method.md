# Function: `FUN_007aee3b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aee3b` |
| **Signature** | `undefined FUN_007aee3b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7aee3b\n0x7aee44"]
    BB1["Block 1\n0x7aee4a\n0x7aee5a"]
    BB2["Block 2\n0x7aee63\n0x7aee6a"]
    BB3["Block 3\n0x7aee6c\n0x7aee6c"]
    BB4["Block 4\n0x7aee6f\n0x7aee73"]
    BB5["Block 5\n0x7aee75\n0x7aee79"]
    BB6["Block 6\n0x7aee7b\n0x7aee81"]
    BB7["Block 7\n0x7aee83\n0x7aee86"]
    BB8["Block 8\n0x7aee8b\n0x7aee91"]
    BB9["Block 9\n0x7aee93\n0x7aee97"]
    BB10["Block 10\n0x7aee99\n0x7aeea1"]
    BB11["Block 11\n0x7aeea3\n0x7aeea9"]
    BB12["Block 12\n0x7aeeb0\n0x7aeeb3"]
    BB13["Block 13\n0x7aeeb8\n0x7aeeb8"]
    BB14["Block 14\n0x7aeebb\n0x7aeebf"]
    BB15["Block 15\n0x7aeec1\n0x7aeec1"]
    BB16["Block 16\n0x7aee5c\n0x7aee61"]
    BB17["Block 17\n0x7aee46\n0x7aee48"]
    BB18["Block 18\n0x7aeec6\n0x7aeec7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aee3b | 0x7aee44 | 0 | 2 |
| 1 | 0x7aee4a | 0x7aee5a | 1 | 2 |
| 2 | 0x7aee63 | 0x7aee6a | 1 | 2 |
| 3 | 0x7aee6c | 0x7aee6c | 1 | 1 |
| 4 | 0x7aee6f | 0x7aee73 | 2 | 2 |
| 5 | 0x7aee75 | 0x7aee79 | 1 | 2 |
| 6 | 0x7aee7b | 0x7aee81 | 1 | 2 |
| 7 | 0x7aee83 | 0x7aee86 | 1 | 2 |
| 8 | 0x7aee8b | 0x7aee91 | 3 | 2 |
| 9 | 0x7aee93 | 0x7aee97 | 2 | 2 |
| 10 | 0x7aee99 | 0x7aeea1 | 2 | 2 |
| 11 | 0x7aeea3 | 0x7aeea9 | 1 | 2 |
| 12 | 0x7aeeb0 | 0x7aeeb3 | 1 | 2 |
| 13 | 0x7aeeb8 | 0x7aeeb8 | 2 | 1 |
| 14 | 0x7aeebb | 0x7aeebf | 3 | 2 |
| 15 | 0x7aeec1 | 0x7aeec1 | 2 | 1 |
| 16 | 0x7aee5c | 0x7aee61 | 3 | 1 |
| 17 | 0x7aee46 | 0x7aee48 | 1 | 1 |
| 18 | 0x7aeec6 | 0x7aeec7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar2` | local | 1 |
| `piVar4` | local | 4 |
| `uVar1` | local | 1 |
| `uVar3` | local | 4 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007aee3b["FUN_007aee3b"]
    FUN_007a8ff5_caller["FUN_007a8ff5"]
    FUN_007a8ff5_caller --> FUN_007aee3b
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a8ff5` | `—` | `0x7a8ff5` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a995e` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
