# Function: `FUN_00693440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x693440` |
| **Signature** | `undefined FUN_00693440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x693440\n0x693473"]
    BB1["Block 1\n0x69347a\n0x69347a"]
    BB2["Block 2\n0x693475\n0x693478"]
    BB3["Block 3\n0x69347d\n0x6934dc"]
    BB4["Block 4\n0x6934de\n0x6934e6"]
    BB5["Block 5\n0x6934e8\n0x6934e8"]
    BB6["Block 6\n0x6934eb\n0x6934fd"]
    BB7["Block 7\n0x693508\n0x69350d"]
    BB8["Block 8\n0x69350f\n0x69350f"]
    BB9["Block 9\n0x693512\n0x693524"]
    BB10["Block 10\n0x69352f\n0x69352f"]
    BB11["Block 11\n0x693526\n0x69352d"]
    BB12["Block 12\n0x6934ff\n0x693506"]
    BB13["Block 13\n0x693536\n0x693542"]
    BB14["Block 14\n0x693544\n0x69354a"]
    BB15["Block 15\n0x69355d\n0x693560"]
    BB16["Block 16\n0x693573\n0x693578"]
    BB17["Block 17\n0x69357b\n0x693580"]
    BB18["Block 18\n0x693562\n0x693570"]
    BB19["Block 19\n0x69354c\n0x69355a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x693440 | 0x693473 | 0 | 2 |
| 1 | 0x69347a | 0x69347a | 1 | 1 |
| 2 | 0x693475 | 0x693478 | 1 | 1 |
| 3 | 0x69347d | 0x6934dc | 2 | 2 |
| 4 | 0x6934de | 0x6934e6 | 1 | 2 |
| 5 | 0x6934e8 | 0x6934e8 | 1 | 1 |
| 6 | 0x6934eb | 0x6934fd | 2 | 2 |
| 7 | 0x693508 | 0x69350d | 1 | 2 |
| 8 | 0x69350f | 0x69350f | 1 | 1 |
| 9 | 0x693512 | 0x693524 | 2 | 2 |
| 10 | 0x69352f | 0x69352f | 2 | 1 |
| 11 | 0x693526 | 0x69352d | 1 | 1 |
| 12 | 0x6934ff | 0x693506 | 1 | 1 |
| 13 | 0x693536 | 0x693542 | 3 | 2 |
| 14 | 0x693544 | 0x69354a | 1 | 2 |
| 15 | 0x69355d | 0x693560 | 1 | 2 |
| 16 | 0x693573 | 0x693578 | 1 | 1 |
| 17 | 0x69357b | 0x693580 | 2 | 0 |
| 18 | 0x693562 | 0x693570 | 1 | 0 |
| 19 | 0x69354c | 0x69355a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fStack_24` | local | 2 |
| `fStack_30` | local | 3 |
| `fStack_34` | local | 3 |
| `fStack_38` | local | 3 |
| `fVar2` | local | 2 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar6` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `pfVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00693440["FUN_00693440"]
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_00693440 -->|"call"| FUN_005674e0_callee
    None_callee[""]
    FUN_00693440 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6934d2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x69353a` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x693d29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
