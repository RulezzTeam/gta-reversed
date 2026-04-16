# Function: `FUN_014c14e3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c14e3` |
| **Signature** | `undefined FUN_014c14e3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x14c14e3\n0x14c14ee"]
    BB1["Block 1\n0x14c14f0\n0x14c14f0"]
    BB2["Block 2\n0x14c14f5\n0x14c14fb"]
    BB3["Block 3\n0x14c14fd\n0x14c1501"]
    BB4["Block 4\n0x14c1503\n0x14c1505"]
    BB5["Block 5\n0x14c1507\n0x14c1507"]
    BB6["Block 6\n0x14c1508\n0x14c1513"]
    BB7["Block 7\n0x14c1515\n0x14c152d"]
    BB8["Block 8\n0x14c152f\n0x14c1536"]
    BB9["Block 9\n0x14c1537\n0x14c153f"]
    BB10["Block 10\n0x14c153f\n0x14c153f"]
    BB11["Block 11\n0x14c1542\n0x14c154f"]
    BB12["Block 12\n0x14c1551\n0x14c155c"]
    BB13["Block 13\n0x14c155e\n0x14c1565"]
    BB14["Block 14\n0x14c1566\n0x14c1572"]
    BB15["Block 15\n0x14c1573\n0x14c1577"]
    BB16["Block 16\n0x14c157a\n0x14c159b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB3
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c14e3 | 0x14c14ee | 0 | 2 |
| 1 | 0x14c14f0 | 0x14c14f0 | 1 | 1 |
| 2 | 0x14c14f5 | 0x14c14fb | 2 | 1 |
| 3 | 0x14c14fd | 0x14c1501 | 2 | 2 |
| 4 | 0x14c1503 | 0x14c1505 | 1 | 2 |
| 5 | 0x14c1507 | 0x14c1507 | 1 | 1 |
| 6 | 0x14c1508 | 0x14c1513 | 2 | 1 |
| 7 | 0x14c1515 | 0x14c152d | 1 | 2 |
| 8 | 0x14c152f | 0x14c1536 | 1 | 1 |
| 9 | 0x14c1537 | 0x14c153f | 2 | 1 |
| 10 | 0x14c153f | 0x14c153f | 2 | 2 |
| 11 | 0x14c1542 | 0x14c154f | 1 | 2 |
| 12 | 0x14c1551 | 0x14c155c | 1 | 2 |
| 13 | 0x14c155e | 0x14c1565 | 1 | 1 |
| 14 | 0x14c1566 | 0x14c1572 | 2 | 1 |
| 15 | 0x14c1573 | 0x14c1577 | 2 | 1 |
| 16 | 0x14c157a | 0x14c159b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar5` | local | 4 |
| `pcVar6` | local | 6 |
| `puVar3` | local | 4 |
| `pvVar4` | local | 1 |
| `sVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c26cf, 8) |
| call_arg | callee: (ram, 0x14c227c, 8) |
| call_arg | callee: (ram, 0x14c2052, 8) |
| call_arg | callee: (ram, 0x14c0ff6, 8) |
| call_arg | callee: (ram, 0x14c227c, 8) |
| call_arg | callee: (ram, 0x14c2052, 8) |
| global_write | addr: (unique, 0x100000b8, 4) |
| call_arg | callee: (ram, 0x14c0ff6, 8) |
| call_arg | callee: (ram, 0x14c218c, 8) |
| call_arg | callee: (ram, 0x14c1f69, 8) |
| global_write | addr: (unique, 0x100000b8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c14e3["FUN_014c14e3"]
    FUN_014c0e80_caller["FUN_014c0e80"]
    FUN_014c0e80_caller --> FUN_014c14e3
    FUN_014c26cf_callee["FUN_014c26cf"]
    FUN_014c14e3 -->|"call"| FUN_014c26cf_callee
    _strlen_callee["_strlen"]
    FUN_014c14e3 -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    FUN_014c14e3 -->|"call"| _malloc_callee
    __amsg_exit_callee["__amsg_exit"]
    FUN_014c14e3 -->|"call"| __amsg_exit_callee
    _strlen_callee["_strlen"]
    FUN_014c14e3 -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    FUN_014c14e3 -->|"call"| _malloc_callee
    __amsg_exit_callee["__amsg_exit"]
    FUN_014c14e3 -->|"call"| __amsg_exit_callee
    FUN_014c218c_callee["FUN_014c218c"]
    FUN_014c14e3 -->|"call"| FUN_014c218c_callee
    FUN_014c1f69_callee["FUN_014c1f69"]
    FUN_014c14e3 -->|"call"| FUN_014c1f69_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c0e80` | `—` | `0x14c0e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c26cf` | `—` | `0x14c26cf` | `0x14c14f0` | No | No |  |
| `_strlen` | `—` | `0x14c227c` | `0x14c1509` | No | No |  |
| `_malloc` | `—` | `0x14c2052` | `0x14c151d` | No | No |  |
| `__amsg_exit` | `—` | `0x14c0ff6` | `0x14c1531` | No | No |  |
| `_strlen` | `—` | `0x14c227c` | `0x14c1543` | No | No |  |
| `_malloc` | `—` | `0x14c2052` | `0x14c1552` | No | No |  |
| `__amsg_exit` | `—` | `0x14c0ff6` | `0x14c1560` | No | No |  |
| `FUN_014c218c` | `—` | `0x14c218c` | `0x14c1569` | No | No |  |
| `FUN_014c1f69` | `—` | `0x14c1f69` | `0x14c1580` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c0f03` | FUN_014c0e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
