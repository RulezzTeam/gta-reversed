# Function: `FUN_005e37c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e37c0` |
| **Signature** | `undefined FUN_005e37c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5e37c0\n0x5e37cf"]
    BB1["Block 1\n0x5e37d5\n0x5e37dc"]
    BB2["Block 2\n0x5e37e3\n0x5e37e3"]
    BB3["Block 3\n0x5e37de\n0x5e37e1"]
    BB4["Block 4\n0x5e37e8\n0x5e380b"]
    BB5["Block 5\n0x5e3811\n0x5e384e"]
    BB6["Block 6\n0x5e3854\n0x5e3856"]
    BB7["Block 7\n0x5e3860\n0x5e3919"]
    BB8["Block 8\n0x5e391b\n0x5e3943"]
    BB9["Block 9\n0x5e3948\n0x5e3949"]
    BB10["Block 10\n0x5e394f\n0x5e3953"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e37c0 | 0x5e37cf | 0 | 2 |
| 1 | 0x5e37d5 | 0x5e37dc | 1 | 2 |
| 2 | 0x5e37e3 | 0x5e37e3 | 1 | 1 |
| 3 | 0x5e37de | 0x5e37e1 | 1 | 1 |
| 4 | 0x5e37e8 | 0x5e380b | 2 | 2 |
| 5 | 0x5e3811 | 0x5e384e | 1 | 2 |
| 6 | 0x5e3854 | 0x5e3856 | 1 | 2 |
| 7 | 0x5e3860 | 0x5e3919 | 2 | 2 |
| 8 | 0x5e391b | 0x5e3943 | 1 | 1 |
| 9 | 0x5e3948 | 0x5e3949 | 2 | 2 |
| 10 | 0x5e394f | 0x5e3953 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `fStack_24` | local | 12 |
| `fStack_28` | local | 12 |
| `fStack_2c` | local | 6 |
| `fStack_30` | local | 7 |
| `fStack_34` | local | 7 |
| `iVar3` | local | 4 |
| `in_EAX` | local | 3 |
| `pfVar2` | local | 3 |
| `uStack_20` | local | 12 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x55e8b0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e37c0["FUN_005e37c0"]
    FUN_005e5380_caller["FUN_005e5380"]
    FUN_005e5380_caller --> FUN_005e37c0
    FUN_00534540_callee["FUN_00534540"]
    FUN_005e37c0 -->|"call"| FUN_00534540_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_005e37c0 -->|"call"| FUN_004ab290_callee
    FUN_0055e8b0_callee["FUN_0055e8b0"]
    FUN_005e37c0 -->|"call"| FUN_0055e8b0_callee
    _rand_callee["_rand"]
    FUN_005e37c0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005e37c0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005e37c0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005e37c0 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_005e37c0 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e5380` | `—` | `0x5e5380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00534540` | `—` | `0x534540` | `0x5e37c8` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x5e3835` | No | No |  |
| `FUN_0055e8b0` | `—` | `0x55e8b0` | `0x5e3847` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e3876` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e389d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e38c4` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e38e7` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x5e3943` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e563f` | FUN_005e5380 | — | UNCONDITIONAL_CALL | Yes | Yes |
