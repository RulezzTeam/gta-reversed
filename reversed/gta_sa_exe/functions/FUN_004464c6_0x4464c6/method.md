# Function: `FUN_004464c6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4464c6` |
| **Signature** | `undefined FUN_004464c6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4464c6\n0x4464d2"]
    BB1["Block 1\n0x4464d4\n0x446512"]
    BB2["Block 2\n0x446514\n0x446514"]
    BB3["Block 3\n0x44651a\n0x446539"]
    BB4["Block 4\n0x44653c\n0x44655c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4464c6 | 0x4464d2 | 0 | 2 |
| 1 | 0x4464d4 | 0x446512 | 1 | 2 |
| 2 | 0x446514 | 0x446514 | 1 | 1 |
| 3 | 0x44651a | 0x446539 | 2 | 1 |
| 4 | 0x44653c | 0x44655c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_EAX` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x445c30, 8) |
| call_arg | callee: (ram, 0x445fd0, 8) |
| call_arg | callee: (ram, 0x572440, 8) |
| call_arg | callee: (ram, 0x445c30, 8) |
| call_arg | callee: (ram, 0x445e20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004464c6["FUN_004464c6"]
    FUN_00401473_caller["FUN_00401473"]
    FUN_00401473_caller --> FUN_004464c6
    _rand_callee["_rand"]
    FUN_004464c6 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004464c6 -->|"call"| FUN_00821b40_callee
    thunk_FUN_015609c0_callee["thunk_FUN_015609c0"]
    FUN_004464c6 -->|"call"| thunk_FUN_015609c0_callee
    FUN_00445fd0_callee["FUN_00445fd0"]
    FUN_004464c6 -->|"call"| FUN_00445fd0_callee
    FUN_00572440_callee["FUN_00572440"]
    FUN_004464c6 -->|"call"| FUN_00572440_callee
    thunk_FUN_015609c0_callee["thunk_FUN_015609c0"]
    FUN_004464c6 -->|"call"| thunk_FUN_015609c0_callee
    FUN_00445e20_callee["FUN_00445e20"]
    FUN_004464c6 -->|"call"| FUN_00445e20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401473` | `—` | `0x401473` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x4464de` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x446503` | No | No |  |
| `thunk_FUN_015609c0` | `—` | `0x445c30` | `0x446524` | No | Yes | FUN_015609c0 |
| `FUN_00445fd0` | `—` | `0x445fd0` | `0x446534` | No | No |  |
| `FUN_00572440` | `—` | `0x572440` | `0x446548` | No | No |  |
| `thunk_FUN_015609c0` | `—` | `0x445c30` | `0x446554` | No | Yes | FUN_015609c0 |
| `FUN_00445e20` | `—` | `0x445e20` | `0x44655c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401482` | FUN_00401473 | — | UNCONDITIONAL_CALL | Yes | Yes |
