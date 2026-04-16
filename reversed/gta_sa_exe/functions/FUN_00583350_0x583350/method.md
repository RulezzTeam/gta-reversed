# Function: `FUN_00583350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583350` |
| **Signature** | `undefined FUN_00583350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x583350\n0x583358"]
    BB1["Block 1\n0x583361\n0x583367"]
    BB2["Block 2\n0x58335a\n0x58335f"]
    BB3["Block 3\n0x58336c\n0x583398"]
    BB4["Block 4\n0x58339a\n0x58339c"]
    BB5["Block 5\n0x5833a0\n0x5833bd"]
    BB6["Block 6\n0x5833bf\n0x5833c1"]
    BB7["Block 7\n0x5833c5\n0x5833e6"]
    BB8["Block 8\n0x5833e8\n0x5833ea"]
    BB9["Block 9\n0x5833ee\n0x58340b"]
    BB10["Block 10\n0x58340d\n0x583410"]
    BB11["Block 11\n0x583411\n0x583414"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583350 | 0x583358 | 0 | 2 |
| 1 | 0x583361 | 0x583367 | 1 | 1 |
| 2 | 0x58335a | 0x58335f | 1 | 1 |
| 3 | 0x58336c | 0x583398 | 2 | 2 |
| 4 | 0x58339a | 0x58339c | 1 | 1 |
| 5 | 0x5833a0 | 0x5833bd | 2 | 2 |
| 6 | 0x5833bf | 0x5833c1 | 1 | 1 |
| 7 | 0x5833c5 | 0x5833e6 | 2 | 2 |
| 8 | 0x5833e8 | 0x5833ea | 1 | 1 |
| 9 | 0x5833ee | 0x58340b | 2 | 2 |
| 10 | 0x58340d | 0x583410 | 1 | 0 |
| 11 | 0x583411 | 0x583414 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00583350["FUN_00583350"]
    FUN_00584850_caller["FUN_00584850"]
    FUN_00584850_caller --> FUN_00583350
    FUN_00585ff0_caller["FUN_00585ff0"]
    FUN_00585ff0_caller --> FUN_00583350
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> FUN_00583350
    FUN_00584070_caller["FUN_00584070"]
    FUN_00584070_caller --> FUN_00583350
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00583350 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00584850` | `—` | `0x584850` |
| `FUN_00585ff0` | `—` | `0x585ff0` |
| `FUN_00588050` | `—` | `0x588050` |
| `FUN_00584070` | `—` | `0x584070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x583367` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58822d` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58488e` | FUN_00584850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58602e` | FUN_00585ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5840ae` | FUN_00584070 | — | UNCONDITIONAL_CALL | Yes | Yes |
