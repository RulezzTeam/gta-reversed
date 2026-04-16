# Function: `FUN_004d1490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d1490` |
| **Signature** | `undefined FUN_004d1490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4d1490\n0x4d14ab"]
    BB1["Block 1\n0x4d14b1\n0x4d14bf"]
    BB2["Block 2\n0x4d14c1\n0x4d14d6"]
    BB3["Block 3\n0x4d14d8\n0x4d14d8"]
    BB4["Block 4\n0x4d14df\n0x4d14e7"]
    BB5["Block 5\n0x4d1538\n0x4d1546"]
    BB6["Block 6\n0x4d1548\n0x4d155d"]
    BB7["Block 7\n0x4d155f\n0x4d155f"]
    BB8["Block 8\n0x4d1566\n0x4d1569"]
    BB9["Block 9\n0x4d14e9\n0x4d14ef"]
    BB10["Block 10\n0x4d14f1\n0x4d14f4"]
    BB11["Block 11\n0x4d14f6\n0x4d1510"]
    BB12["Block 12\n0x4d1525\n0x4d1525"]
    BB13["Block 13\n0x4d152a\n0x4d1535"]
    BB14["Block 14\n0x4d1512\n0x4d1522"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d1490 | 0x4d14ab | 0 | 2 |
| 1 | 0x4d14b1 | 0x4d14bf | 1 | 2 |
| 2 | 0x4d14c1 | 0x4d14d6 | 1 | 2 |
| 3 | 0x4d14d8 | 0x4d14d8 | 1 | 1 |
| 4 | 0x4d14df | 0x4d14e7 | 2 | 2 |
| 5 | 0x4d1538 | 0x4d1546 | 3 | 2 |
| 6 | 0x4d1548 | 0x4d155d | 1 | 2 |
| 7 | 0x4d155f | 0x4d155f | 1 | 1 |
| 8 | 0x4d1566 | 0x4d1569 | 3 | 0 |
| 9 | 0x4d14e9 | 0x4d14ef | 1 | 2 |
| 10 | 0x4d14f1 | 0x4d14f4 | 1 | 2 |
| 11 | 0x4d14f6 | 0x4d1510 | 2 | 2 |
| 12 | 0x4d1525 | 0x4d1525 | 1 | 1 |
| 13 | 0x4d152a | 0x4d1535 | 2 | 0 |
| 14 | 0x4d1512 | 0x4d1522 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 2 |
| `uVar3` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d1490["FUN_004d1490"]
    FUN_004d34f0_caller["FUN_004d34f0"]
    FUN_004d34f0_caller --> FUN_004d1490
    None_callee[""]
    FUN_004d1490 --->|"indirect"| None_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_004d1490 -->|"call"| FUN_004cebc0_callee
    None_callee[""]
    FUN_004d1490 --->|"indirect"| None_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_004d1490 -->|"call"| FUN_004cebe0_callee
    None_callee[""]
    FUN_004d1490 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d34f0` | `—` | `0x4d34f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d14fb` | Yes | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x4d1512` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d151d` | Yes | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x4d1525` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d1530` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d353c` | FUN_004d34f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
