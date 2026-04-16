# Function: `FUN_005ec5b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec5b0` |
| **Signature** | `undefined FUN_005ec5b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec5b0\n0x5ec5c1"]
    BB1["Block 1\n0x5ec5c1\n0x5ec5c1"]
    BB2["Block 2\n0x5ec5c3\n0x5ec5c5"]
    BB3["Block 3\n0x5ec5d0\n0x5ec5fd"]
    BB4["Block 4\n0x5ec5c7\n0x5ec5cc"]
    BB5["Block 5\n0x5ec600\n0x5ec608"]
    BB6["Block 6\n0x5ec608\n0x5ec608"]
    BB7["Block 7\n0x5ec610\n0x5ec612"]
    BB8["Block 8\n0x5ec629\n0x5ec631"]
    BB9["Block 9\n0x5ec633\n0x5ec633"]
    BB10["Block 10\n0x5ec635\n0x5ec63f"]
    BB11["Block 11\n0x5ec641\n0x5ec64f"]
    BB12["Block 12\n0x5ec614\n0x5ec619"]
    BB13["Block 13\n0x5ec61b\n0x5ec626"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB12 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec5b0 | 0x5ec5c1 | 0 | 1 |
| 1 | 0x5ec5c1 | 0x5ec5c1 | 2 | 2 |
| 2 | 0x5ec5c3 | 0x5ec5c5 | 1 | 2 |
| 3 | 0x5ec5d0 | 0x5ec5fd | 1 | 1 |
| 4 | 0x5ec5c7 | 0x5ec5cc | 1 | 1 |
| 5 | 0x5ec600 | 0x5ec608 | 2 | 1 |
| 6 | 0x5ec608 | 0x5ec608 | 2 | 2 |
| 7 | 0x5ec610 | 0x5ec612 | 1 | 2 |
| 8 | 0x5ec629 | 0x5ec631 | 1 | 2 |
| 9 | 0x5ec633 | 0x5ec633 | 1 | 1 |
| 10 | 0x5ec635 | 0x5ec63f | 2 | 2 |
| 11 | 0x5ec641 | 0x5ec64f | 2 | 0 |
| 12 | 0x5ec614 | 0x5ec619 | 1 | 1 |
| 13 | 0x5ec61b | 0x5ec626 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `piVar1` | local | 1 |
| `piVar2` | local | 6 |
| `piVar4` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eab80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ec5b0["FUN_005ec5b0"]
    FUN_005ec740_caller["FUN_005ec740"]
    FUN_005ec740_caller --> FUN_005ec5b0
    FUN_005eab80_callee["FUN_005eab80"]
    FUN_005ec5b0 -->|"call"| FUN_005eab80_callee
    None_callee[""]
    FUN_005ec5b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ec740` | `—` | `0x5ec740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eab80` | `—` | `0x5eab80` | `0x5ec5ef` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ec620` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ec791` | FUN_005ec740 | — | UNCONDITIONAL_CALL | Yes | Yes |
