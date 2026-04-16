# Function: `FUN_00793067`

| Property | Value |
| -------- | ----- |
| **Address** | `0x793067` |
| **Signature** | `undefined FUN_00793067(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x793067\n0x79306d"]
    BB1["Block 1\n0x79306f\n0x793071"]
    BB2["Block 2\n0x7930d7\n0x7930db"]
    BB3["Block 3\n0x793073\n0x793079"]
    BB4["Block 4\n0x79308e\n0x793091"]
    BB5["Block 5\n0x7930b3\n0x7930db"]
    BB6["Block 6\n0x793093\n0x793096"]
    BB7["Block 7\n0x7930d7\n0x7930db"]
    BB8["Block 8\n0x793098\n0x79309e"]
    BB9["Block 9\n0x7930c8\n0x7930cb"]
    BB10["Block 10\n0x7930d2\n0x7930db"]
    BB11["Block 11\n0x7930cd\n0x7930cd"]
    BB12["Block 12\n0x7930a0\n0x7930a3"]
    BB13["Block 13\n0x7930a5\n0x7930a7"]
    BB14["Block 14\n0x7930d2\n0x7930db"]
    BB15["Block 15\n0x7930a9\n0x7930ac"]
    BB16["Block 16\n0x7930be\n0x7930c1"]
    BB17["Block 17\n0x7930d2\n0x7930db"]
    BB18["Block 18\n0x7930c3\n0x7930c6"]
    BB19["Block 19\n0x7930d0\n0x7930d0"]
    BB20["Block 20\n0x7930d2\n0x7930db"]
    BB21["Block 21\n0x7930d7\n0x7930db"]
    BB22["Block 22\n0x7930ae\n0x7930b1"]
    BB23["Block 23\n0x79307b\n0x793087"]
    BB24["Block 24\n0x7930d2\n0x7930db"]
    BB25["Block 25\n0x793089\n0x79308c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB21
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB21
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB24
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB24
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB24
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB1
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x793067 | 0x79306d | 0 | 1 |
| 1 | 0x79306f | 0x793071 | 3 | 2 |
| 2 | 0x7930d7 | 0x7930db | 1 | 0 |
| 3 | 0x793073 | 0x793079 | 1 | 2 |
| 4 | 0x79308e | 0x793091 | 1 | 2 |
| 5 | 0x7930b3 | 0x7930db | 1 | 0 |
| 6 | 0x793093 | 0x793096 | 1 | 2 |
| 7 | 0x7930d7 | 0x7930db | 1 | 0 |
| 8 | 0x793098 | 0x79309e | 1 | 2 |
| 9 | 0x7930c8 | 0x7930cb | 1 | 2 |
| 10 | 0x7930d2 | 0x7930db | 1 | 0 |
| 11 | 0x7930cd | 0x7930cd | 1 | 1 |
| 12 | 0x7930a0 | 0x7930a3 | 1 | 2 |
| 13 | 0x7930a5 | 0x7930a7 | 1 | 2 |
| 14 | 0x7930d2 | 0x7930db | 1 | 0 |
| 15 | 0x7930a9 | 0x7930ac | 1 | 2 |
| 16 | 0x7930be | 0x7930c1 | 1 | 2 |
| 17 | 0x7930d2 | 0x7930db | 1 | 0 |
| 18 | 0x7930c3 | 0x7930c6 | 1 | 1 |
| 19 | 0x7930d0 | 0x7930d0 | 2 | 2 |
| 20 | 0x7930d2 | 0x7930db | 1 | 0 |
| 21 | 0x7930d7 | 0x7930db | 1 | 0 |
| 22 | 0x7930ae | 0x7930b1 | 2 | 1 |
| 23 | 0x79307b | 0x793087 | 1 | 2 |
| 24 | 0x7930d2 | 0x7930db | 1 | 0 |
| 25 | 0x793089 | 0x79308c | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `bVar4` | local | 3 |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x793067, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00793067["FUN_00793067"]
    FUN_00796f1a_caller["FUN_00796f1a"]
    FUN_00796f1a_caller --> FUN_00793067
    FUN_007994a6_caller["FUN_007994a6"]
    FUN_007994a6_caller --> FUN_00793067
    FUN_00793067_caller["FUN_00793067"]
    FUN_00793067_caller --> FUN_00793067
    FUN_00793067_callee["FUN_00793067"]
    FUN_00793067 -->|"call"| FUN_00793067_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00796f1a` | `—` | `0x796f1a` |
| `FUN_007994a6` | `—` | `0x7994a6` |
| `FUN_00793067` | `—` | `0x793067` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00793067` | `—` | `0x793067` | `0x793080` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x797020` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793080` | FUN_00793067 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79966e` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
