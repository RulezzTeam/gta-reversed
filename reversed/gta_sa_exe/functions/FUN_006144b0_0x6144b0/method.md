# Function: `FUN_006144b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6144b0` |
| **Signature** | `undefined FUN_006144b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6144b0\n0x6144da"]
    BB1["Block 1\n0x6144e0\n0x614501"]
    BB2["Block 2\n0x614576\n0x614579"]
    BB3["Block 3\n0x614503\n0x614507"]
    BB4["Block 4\n0x614509\n0x61450b"]
    BB5["Block 5\n0x614510\n0x614519"]
    BB6["Block 6\n0x61451b\n0x614528"]
    BB7["Block 7\n0x61452a\n0x61452d"]
    BB8["Block 8\n0x61452f\n0x614532"]
    BB9["Block 9\n0x614576\n0x614579"]
    BB10["Block 10\n0x614534\n0x61453a"]
    BB11["Block 11\n0x61453c\n0x61453e"]
    BB12["Block 12\n0x614540\n0x614549"]
    BB13["Block 13\n0x61454b\n0x614558"]
    BB14["Block 14\n0x61455a\n0x61455d"]
    BB15["Block 15\n0x61455f\n0x614562"]
    BB16["Block 16\n0x614576\n0x614579"]
    BB17["Block 17\n0x614564\n0x61456a"]
    BB18["Block 18\n0x61456c\n0x614579"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB5
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB12
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6144b0 | 0x6144da | 0 | 1 |
| 1 | 0x6144e0 | 0x614501 | 2 | 2 |
| 2 | 0x614576 | 0x614579 | 1 | 0 |
| 3 | 0x614503 | 0x614507 | 1 | 2 |
| 4 | 0x614509 | 0x61450b | 1 | 1 |
| 5 | 0x614510 | 0x614519 | 2 | 2 |
| 6 | 0x61451b | 0x614528 | 1 | 2 |
| 7 | 0x61452a | 0x61452d | 1 | 2 |
| 8 | 0x61452f | 0x614532 | 1 | 2 |
| 9 | 0x614576 | 0x614579 | 1 | 0 |
| 10 | 0x614534 | 0x61453a | 4 | 2 |
| 11 | 0x61453c | 0x61453e | 1 | 1 |
| 12 | 0x614540 | 0x614549 | 2 | 2 |
| 13 | 0x61454b | 0x614558 | 1 | 2 |
| 14 | 0x61455a | 0x61455d | 1 | 2 |
| 15 | 0x61455f | 0x614562 | 1 | 2 |
| 16 | 0x614576 | 0x614579 | 1 | 0 |
| 17 | 0x614564 | 0x61456a | 4 | 2 |
| 18 | 0x61456c | 0x614579 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar3` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x611c50, 8) |
| call_arg | callee: (ram, 0x407c50, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006144b0["FUN_006144b0"]
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_006144b0
    _rand_callee["_rand"]
    FUN_006144b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006144b0 -->|"call"| FUN_00821b40_callee
    FUN_00611c50_callee["FUN_00611c50"]
    FUN_006144b0 -->|"call"| FUN_00611c50_callee
    FUN_00407c50_callee["FUN_00407c50"]
    FUN_006144b0 -->|"call"| FUN_00407c50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004619c7` | `—` | `0x4619c7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6144b3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6144d1` | No | No |  |
| `FUN_00611c50` | `—` | `0x611c50` | `0x6144fa` | No | No |  |
| `FUN_00407c50` | `—` | `0x407c50` | `0x61456e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x461b7d` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
