# Function: `FUN_007d78c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d78c0` |
| **Signature** | `undefined FUN_007d78c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7d78c0\n0x7d78ce"]
    BB1["Block 1\n0x7d7925\n0x7d7928"]
    BB2["Block 2\n0x7d792a\n0x7d7933"]
    BB3["Block 3\n0x7d7959\n0x7d795f"]
    BB4["Block 4\n0x7d795f\n0x7d795f"]
    BB5["Block 5\n0x7d7963\n0x7d797f"]
    BB6["Block 6\n0x7d7935\n0x7d793d"]
    BB7["Block 7\n0x7d7941\n0x7d7954"]
    BB8["Block 8\n0x7d7956\n0x7d7958"]
    BB9["Block 9\n0x7d78d0\n0x7d78df"]
    BB10["Block 10\n0x7d78fe\n0x7d7900"]
    BB11["Block 11\n0x7d7904\n0x7d7920"]
    BB12["Block 12\n0x7d7922\n0x7d7924"]
    BB13["Block 13\n0x7d78e1\n0x7d78e3"]
    BB14["Block 14\n0x7d78e9\n0x7d78f9"]
    BB15["Block 15\n0x7d78fb\n0x7d78fd"]
    BB16["Block 16\n0x7d7981\n0x7d7983"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d78c0 | 0x7d78ce | 0 | 2 |
| 1 | 0x7d7925 | 0x7d7928 | 1 | 2 |
| 2 | 0x7d792a | 0x7d7933 | 1 | 2 |
| 3 | 0x7d7959 | 0x7d795f | 1 | 1 |
| 4 | 0x7d795f | 0x7d795f | 2 | 2 |
| 5 | 0x7d7963 | 0x7d797f | 1 | 1 |
| 6 | 0x7d7935 | 0x7d793d | 1 | 2 |
| 7 | 0x7d7941 | 0x7d7954 | 2 | 2 |
| 8 | 0x7d7956 | 0x7d7958 | 1 | 0 |
| 9 | 0x7d78d0 | 0x7d78df | 1 | 2 |
| 10 | 0x7d78fe | 0x7d7900 | 1 | 2 |
| 11 | 0x7d7904 | 0x7d7920 | 2 | 2 |
| 12 | 0x7d7922 | 0x7d7924 | 1 | 0 |
| 13 | 0x7d78e1 | 0x7d78e3 | 1 | 2 |
| 14 | 0x7d78e9 | 0x7d78f9 | 2 | 2 |
| 15 | 0x7d78fb | 0x7d78fd | 1 | 0 |
| 16 | 0x7d7981 | 0x7d7983 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar6` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 6 |
| `pcVar1` | local | 2 |
| `pcVar3` | local | 1 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d78c0["FUN_007d78c0"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d78c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d73af` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
