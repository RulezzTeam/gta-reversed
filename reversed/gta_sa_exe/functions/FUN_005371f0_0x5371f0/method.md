# Function: `FUN_005371f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5371f0` |
| **Signature** | `undefined FUN_005371f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5371f0\n0x53720a"]
    BB1["Block 1\n0x53720c\n0x537210"]
    BB2["Block 2\n0x537212\n0x537214"]
    BB3["Block 3\n0x537219\n0x53722e"]
    BB4["Block 4\n0x537230\n0x53723d"]
    BB5["Block 5\n0x537271\n0x537273"]
    BB6["Block 6\n0x537275\n0x537280"]
    BB7["Block 7\n0x53727a\n0x537280"]
    BB8["Block 8\n0x53723f\n0x537257"]
    BB9["Block 9\n0x53725a\n0x53725f"]
    BB10["Block 10\n0x537261\n0x537263"]
    BB11["Block 11\n0x537265\n0x537265"]
    BB12["Block 12\n0x53726a\n0x537270"]
    BB13["Block 13\n0x53727a\n0x537280"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5371f0 | 0x53720a | 0 | 2 |
| 1 | 0x53720c | 0x537210 | 1 | 2 |
| 2 | 0x537212 | 0x537214 | 1 | 1 |
| 3 | 0x537219 | 0x53722e | 3 | 2 |
| 4 | 0x537230 | 0x53723d | 1 | 2 |
| 5 | 0x537271 | 0x537273 | 1 | 2 |
| 6 | 0x537275 | 0x537280 | 1 | 0 |
| 7 | 0x53727a | 0x537280 | 1 | 0 |
| 8 | 0x53723f | 0x537257 | 1 | 1 |
| 9 | 0x53725a | 0x53725f | 2 | 2 |
| 10 | 0x537261 | 0x537263 | 1 | 2 |
| 11 | 0x537265 | 0x537265 | 1 | 1 |
| 12 | 0x53726a | 0x537270 | 2 | 0 |
| 13 | 0x53727a | 0x537280 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c75a0, 8) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x74b420, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| call_arg | callee: (ram, 0x4c75c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4c75c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005371f0["FUN_005371f0"]
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> FUN_005371f0
    None_callee[""]
    FUN_005371f0 --->|"indirect"| None_callee
    FUN_004c75a0_callee["FUN_004c75a0"]
    FUN_005371f0 -->|"call"| FUN_004c75a0_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_005371f0 -->|"call"| FUN_007ed2d0_callee
    FUN_0074b420_callee["FUN_0074b420"]
    FUN_005371f0 -->|"call"| FUN_0074b420_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_005371f0 -->|"call"| FUN_00749b70_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_005371f0 -->|"call"| FUN_0074a310_callee
    FUN_004c75c0_callee["FUN_004c75c0"]
    FUN_005371f0 -->|"call"| FUN_004c75c0_callee
    FUN_004c75c0_callee["FUN_004c75c0"]
    FUN_005371f0 -->|"call"| FUN_004c75c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x537201` | Yes | No |  |
| `FUN_004c75a0` | `—` | `0x4c75a0` | `0x537214` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x537224` | No | No |  |
| `FUN_0074b420` | `—` | `0x74b420` | `0x537231` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x53724c` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x537252` | No | No |  |
| `FUN_004c75c0` | `—` | `0x4c75c0` | `0x537265` | No | No |  |
| `FUN_004c75c0` | `—` | `0x4c75c0` | `0x537275` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40c7e6` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
