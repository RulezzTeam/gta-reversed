# Function: `FUN_007ae51f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ae51f` |
| **Signature** | `undefined FUN_007ae51f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7ae51f\n0x7ae53b"]
    BB1["Block 1\n0x7ae53d\n0x7ae54a"]
    BB2["Block 2\n0x7ae54e\n0x7ae564"]
    BB3["Block 3\n0x7ae56a\n0x7ae570"]
    BB4["Block 4\n0x7ae576\n0x7ae57c"]
    BB5["Block 5\n0x7ae57e\n0x7ae584"]
    BB6["Block 6\n0x7ae586\n0x7ae592"]
    BB7["Block 7\n0x7ae5f4\n0x7ae5ff"]
    BB8["Block 8\n0x7ae594\n0x7ae5a6"]
    BB9["Block 9\n0x7ae5a8\n0x7ae5c3"]
    BB10["Block 10\n0x7ae5c5\n0x7ae5da"]
    BB11["Block 11\n0x7ae5dc\n0x7ae5e6"]
    BB12["Block 12\n0x7ae5e9\n0x7ae5e9"]
    BB13["Block 13\n0x7ae5e9\n0x7ae5e9"]
    BB14["Block 14\n0x7ae5eb\n0x7ae5ed"]
    BB15["Block 15\n0x7ae5f0\n0x7ae5f0"]
    BB16["Block 16\n0x7ae5f0\n0x7ae5f0"]
    BB17["Block 17\n0x7ae5f2\n0x7ae5fb"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ae51f | 0x7ae53b | 0 | 2 |
| 1 | 0x7ae53d | 0x7ae54a | 1 | 1 |
| 2 | 0x7ae54e | 0x7ae564 | 2 | 2 |
| 3 | 0x7ae56a | 0x7ae570 | 1 | 2 |
| 4 | 0x7ae576 | 0x7ae57c | 1 | 2 |
| 5 | 0x7ae57e | 0x7ae584 | 1 | 2 |
| 6 | 0x7ae586 | 0x7ae592 | 1 | 2 |
| 7 | 0x7ae5f4 | 0x7ae5ff | 5 | 0 |
| 8 | 0x7ae594 | 0x7ae5a6 | 1 | 2 |
| 9 | 0x7ae5a8 | 0x7ae5c3 | 2 | 2 |
| 10 | 0x7ae5c5 | 0x7ae5da | 1 | 2 |
| 11 | 0x7ae5dc | 0x7ae5e6 | 1 | 1 |
| 12 | 0x7ae5e9 | 0x7ae5e9 | 2 | 2 |
| 13 | 0x7ae5e9 | 0x7ae5e9 | 1 | 1 |
| 14 | 0x7ae5eb | 0x7ae5ed | 1 | 1 |
| 15 | 0x7ae5f0 | 0x7ae5f0 | 2 | 2 |
| 16 | 0x7ae5f0 | 0x7ae5f0 | 1 | 1 |
| 17 | 0x7ae5f2 | 0x7ae5fb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `piStack_8` | local | 3 |
| `piStack_c` | local | 3 |
| `piVar4` | local | 7 |
| `piVar5` | local | 8 |
| `puVar1` | local | 1 |
| `uStack_4` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000e5, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ab6b2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
