# Function: `FUN_00415320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415320` |
| **Signature** | `undefined FUN_00415320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x415320\n0x415381"]
    BB1["Block 1\n0x415381\n0x415381"]
    BB2["Block 2\n0x415390\n0x41539c"]
    BB3["Block 3\n0x4153a2\n0x4153ae"]
    BB4["Block 4\n0x4153b4\n0x4153ba"]
    BB5["Block 5\n0x4153c0\n0x4153c9"]
    BB6["Block 6\n0x4153cf\n0x415400"]
    BB7["Block 7\n0x415406\n0x41541a"]
    BB8["Block 8\n0x41541c\n0x415447"]
    BB9["Block 9\n0x415449\n0x41544e"]
    BB10["Block 10\n0x415450\n0x41545b"]
    BB11["Block 11\n0x41545d\n0x415479"]
    BB12["Block 12\n0x41547f\n0x415486"]
    BB13["Block 13\n0x415488\n0x41548d"]
    BB14["Block 14\n0x415494\n0x41549b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415320 | 0x415381 | 0 | 1 |
| 1 | 0x415381 | 0x415381 | 2 | 2 |
| 2 | 0x415390 | 0x41539c | 1 | 2 |
| 3 | 0x4153a2 | 0x4153ae | 1 | 2 |
| 4 | 0x4153b4 | 0x4153ba | 1 | 2 |
| 5 | 0x4153c0 | 0x4153c9 | 1 | 2 |
| 6 | 0x4153cf | 0x415400 | 1 | 2 |
| 7 | 0x415406 | 0x41541a | 1 | 2 |
| 8 | 0x41541c | 0x415447 | 1 | 2 |
| 9 | 0x415449 | 0x41544e | 1 | 2 |
| 10 | 0x415450 | 0x41545b | 1 | 2 |
| 11 | 0x41545d | 0x415479 | 1 | 1 |
| 12 | 0x41547f | 0x415486 | 4 | 1 |
| 13 | 0x415488 | 0x41548d | 7 | 1 |
| 14 | 0x415494 | 0x41549b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `fVar4` | local | 1 |
| `fVar9` | local | 1 |
| `iVar3` | local | 1 |
| `iVar7` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar6` | local | 1 |
| `piVar1` | local | 2 |
| `piVar2` | local | 3 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_3 | float * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x50d590, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x600ff0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00415320["FUN_00415320"]
    FUN_01567650_caller["FUN_01567650"]
    FUN_01567650_caller --> FUN_00415320
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00415320 -->|"call"| FUN_0059c910_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00415320 -->|"call"| FUN_005df8f0_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_00415320 -->|"call"| FUN_00534250_callee
    FUN_0050d590_callee["FUN_0050d590"]
    FUN_00415320 -->|"call"| FUN_0050d590_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00415320 -->|"call"| FUN_00571b70_callee
    FUN_00600ff0_callee["FUN_00600ff0"]
    FUN_00415320 -->|"call"| FUN_00600ff0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00415320 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01567650` | `—` | `0x1567650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x41537a` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4153c2` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x4153d6` | No | No |  |
| `FUN_0050d590` | `—` | `0x50d590` | `0x415407` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x41542d` | No | No |  |
| `FUN_00600ff0` | `—` | `0x600ff0` | `0x415440` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x415474` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15676ab` | FUN_01567650 | — | UNCONDITIONAL_CALL | Yes | Yes |
