# Function: `FUN_0072fd90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72fd90` |
| **Signature** | `undefined FUN_0072fd90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x72fd90\n0x72fd97"]
    BB1["Block 1\n0x72fd99\n0x72fda0"]
    BB2["Block 2\n0x72fda2\n0x72fdb0"]
    BB3["Block 3\n0x72fdb3\n0x72fdb8"]
    BB4["Block 4\n0x72fdba\n0x72fdc7"]
    BB5["Block 5\n0x72fdc9\n0x72fdcb"]
    BB6["Block 6\n0x72fdcd\n0x72fdd3"]
    BB7["Block 7\n0x72fdd6\n0x72fddb"]
    BB8["Block 8\n0x72fddd\n0x72fdea"]
    BB9["Block 9\n0x72fdec\n0x72fdee"]
    BB10["Block 10\n0x72fdf0\n0x72fdf6"]
    BB11["Block 11\n0x72fdf9\n0x72fe03"]
    BB12["Block 12\n0x72fe04\n0x72fe05"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72fd90 | 0x72fd97 | 0 | 2 |
| 1 | 0x72fd99 | 0x72fda0 | 1 | 2 |
| 2 | 0x72fda2 | 0x72fdb0 | 1 | 1 |
| 3 | 0x72fdb3 | 0x72fdb8 | 2 | 2 |
| 4 | 0x72fdba | 0x72fdc7 | 1 | 2 |
| 5 | 0x72fdc9 | 0x72fdcb | 1 | 2 |
| 6 | 0x72fdcd | 0x72fdd3 | 1 | 1 |
| 7 | 0x72fdd6 | 0x72fddb | 4 | 2 |
| 8 | 0x72fddd | 0x72fdea | 1 | 2 |
| 9 | 0x72fdec | 0x72fdee | 1 | 2 |
| 10 | 0x72fdf0 | 0x72fdf6 | 1 | 1 |
| 11 | 0x72fdf9 | 0x72fe03 | 4 | 1 |
| 12 | 0x72fe04 | 0x72fe05 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 2 |
| `piVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x804ef0, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7ee4b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072fd90["FUN_0072fd90"]
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_0072fd90
    FUN_0053bb80_caller["FUN_0053bb80"]
    FUN_0053bb80_caller --> FUN_0072fd90
    FUN_00804ef0_callee["FUN_00804ef0"]
    FUN_0072fd90 -->|"call"| FUN_00804ef0_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_0072fd90 -->|"call"| FUN_007f05a0_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_0072fd90 -->|"call"| FUN_007fb020_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_0072fd90 -->|"call"| FUN_007fb020_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_0072fd90 -->|"call"| FUN_007fb020_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_0072fd90 -->|"call"| FUN_007fb020_callee
    FUN_007ee4b0_callee["FUN_007ee4b0"]
    FUN_0072fd90 -->|"call"| FUN_007ee4b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd600` | `—` | `0x5bd600` |
| `FUN_0053bb80` | `—` | `0x53bb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00804ef0` | `—` | `0x804ef0` | `0x72fda5` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x72fdab` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x72fdbd` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x72fdce` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x72fde0` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x72fdf1` | No | No |  |
| `FUN_007ee4b0` | `—` | `0x7ee4b0` | `0x72fdfa` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bd679` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd734` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bc05` | FUN_0053bb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
