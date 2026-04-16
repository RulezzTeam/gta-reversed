# Function: `FUN_005336b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5336b0` |
| **Signature** | `undefined FUN_005336b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5336b0\n0x5336b6"]
    BB1["Block 1\n0x5336c0\n0x5336c2"]
    BB2["Block 2\n0x5336c4\n0x5336c9"]
    BB3["Block 3\n0x5336cb\n0x5336cc"]
    BB4["Block 4\n0x5336cf\n0x5336d1"]
    BB5["Block 5\n0x5336d3\n0x5336d6"]
    BB6["Block 6\n0x5336d8\n0x5336dd"]
    BB7["Block 7\n0x5336df\n0x5336e2"]
    BB8["Block 8\n0x5336e5\n0x5336ea"]
    BB9["Block 9\n0x5336ec\n0x5336ef"]
    BB10["Block 10\n0x5336f2\n0x5336fb"]
    BB11["Block 11\n0x5336fc\n0x5336fc"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5336b0 | 0x5336b6 | 0 | 2 |
| 1 | 0x5336c0 | 0x5336c2 | 2 | 2 |
| 2 | 0x5336c4 | 0x5336c9 | 1 | 2 |
| 3 | 0x5336cb | 0x5336cc | 1 | 0 |
| 4 | 0x5336cf | 0x5336d1 | 1 | 2 |
| 5 | 0x5336d3 | 0x5336d6 | 1 | 1 |
| 6 | 0x5336d8 | 0x5336dd | 2 | 2 |
| 7 | 0x5336df | 0x5336e2 | 1 | 1 |
| 8 | 0x5336e5 | 0x5336ea | 2 | 2 |
| 9 | 0x5336ec | 0x5336ef | 1 | 1 |
| 10 | 0x5336f2 | 0x5336fb | 2 | 1 |
| 11 | 0x5336fc | 0x5336fc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5523d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005336b0["FUN_005336b0"]
    FUN_00533fb0_caller["FUN_00533fb0"]
    FUN_00533fb0_caller --> FUN_005336b0
    FUN_00534030_caller["FUN_00534030"]
    FUN_00534030_caller --> FUN_005336b0
    FUN_005523d0_callee["FUN_005523d0"]
    FUN_005336b0 -->|"call"| FUN_005523d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533fb0` | `—` | `0x533fb0` |
| `FUN_00534030` | `—` | `0x534030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005523d0` | `—` | `0x5523d0` | `0x5336f3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5340fe` | FUN_00534030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53400b` | FUN_00533fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
