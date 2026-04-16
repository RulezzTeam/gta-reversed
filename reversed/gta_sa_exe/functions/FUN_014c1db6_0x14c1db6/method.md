# Function: `FUN_014c1db6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1db6` |
| **Signature** | `undefined FUN_014c1db6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x14c1db6\n0x14c1dcc"]
    BB1["Block 1\n0x14c1dce\n0x14c1ddb"]
    BB2["Block 2\n0x14c1ddd\n0x14c1de4"]
    BB3["Block 3\n0x14c1de5\n0x14c1df1"]
    BB4["Block 4\n0x14c1dfd\n0x14c1e02"]
    BB5["Block 5\n0x14c1df3\n0x14c1dfb"]
    BB6["Block 6\n0x14c1e03\n0x14c1e0b"]
    BB7["Block 7\n0x14c1e0c\n0x14c1e16"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1db6 | 0x14c1dcc | 0 | 2 |
| 1 | 0x14c1dce | 0x14c1ddb | 1 | 2 |
| 2 | 0x14c1ddd | 0x14c1de4 | 1 | 1 |
| 3 | 0x14c1de5 | 0x14c1df1 | 2 | 2 |
| 4 | 0x14c1dfd | 0x14c1e02 | 1 | 1 |
| 5 | 0x14c1df3 | 0x14c1dfb | 1 | 1 |
| 6 | 0x14c1e03 | 0x14c1e0b | 2 | 1 |
| 7 | 0x14c1e0c | 0x14c1e16 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `pvVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c2052, 8) |
| call_arg | callee: (ram, 0x14c0ff6, 8) |
| call_arg | callee: (ram, 0x14c1db6, 8) |
| call_arg | callee: (ram, 0x10006098, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x14c1f69, 8) |
| call_arg | callee: (ram, 0x14c1e17, 8) |
| call_arg | callee: (ram, 0x1000609c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1db6["FUN_014c1db6"]
    FUN_014c1e2c_caller["FUN_014c1e2c"]
    FUN_014c1e2c_caller --> FUN_014c1db6
    FUN_014c22f7_caller["FUN_014c22f7"]
    FUN_014c22f7_caller --> FUN_014c1db6
    FUN_014c4acc_caller["FUN_014c4acc"]
    FUN_014c4acc_caller --> FUN_014c1db6
    FUN_014c111b_caller["FUN_014c111b"]
    FUN_014c111b_caller --> FUN_014c1db6
    FUN_014c1f69_caller["FUN_014c1f69"]
    FUN_014c1f69_caller --> FUN_014c1db6
    FUN_014c49fc_caller["FUN_014c49fc"]
    FUN_014c49fc_caller --> FUN_014c1db6
    FUN_014c43f5_caller["FUN_014c43f5"]
    FUN_014c43f5_caller --> FUN_014c1db6
    FUN_014c1db6_caller["FUN_014c1db6"]
    FUN_014c1db6_caller --> FUN_014c1db6
    FUN_014c2090_caller["FUN_014c2090"]
    FUN_014c2090_caller --> FUN_014c1db6
    _malloc_callee["_malloc"]
    FUN_014c1db6 -->|"call"| _malloc_callee
    __amsg_exit_callee["__amsg_exit"]
    FUN_014c1db6 -->|"call"| __amsg_exit_callee
    FUN_014c1db6_callee["FUN_014c1db6"]
    FUN_014c1db6 -->|"call"| FUN_014c1db6_callee
    None_callee[""]
    FUN_014c1db6 --->|"indirect"| None_callee
    FUN_014c1f69_callee["FUN_014c1f69"]
    FUN_014c1db6 -->|"call"| FUN_014c1f69_callee
    FUN_014c1e17_callee["FUN_014c1e17"]
    FUN_014c1db6 -->|"call"| FUN_014c1e17_callee
    None_callee[""]
    FUN_014c1db6 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1e2c` | `—` | `0x14c1e2c` |
| `FUN_014c22f7` | `—` | `0x14c22f7` |
| `FUN_014c4acc` | `—` | `0x14c4acc` |
| `FUN_014c111b` | `—` | `0x14c111b` |
| `FUN_014c1f69` | `—` | `0x14c1f69` |
| `FUN_014c49fc` | `—` | `0x14c49fc` |
| `FUN_014c43f5` | `—` | `0x14c43f5` |
| `FUN_014c1db6` | `—` | `0x14c1db6` |
| `FUN_014c2090` | `—` | `0x14c2090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x14c2052` | `0x14c1dd1` | No | No |  |
| `__amsg_exit` | `—` | `0x14c0ff6` | `0x14c1ddf` | No | No |  |
| `FUN_014c1db6` | `—` | `0x14c1db6` | `0x14c1de7` | No | No |  |
| `(ram, 0x10006098, 4)` | `—` | `(ram, 0x10006098, 4)` | `0x14c1df3` | Yes | No |  |
| `FUN_014c1f69` | `—` | `0x14c1f69` | `0x14c1dfd` | No | No |  |
| `FUN_014c1e17` | `—` | `0x14c1e17` | `0x14c1e05` | No | No |  |
| `(ram, 0x1000609c, 4)` | `—` | `(ram, 0x1000609c, 4)` | `0x14c1e0e` | Yes | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c111d` | FUN_014c111b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1de7` | FUN_014c1db6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1e9a` | FUN_014c1e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1edd` | FUN_014c1e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1fa3` | FUN_014c1f69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1fe3` | FUN_014c1f69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c20ce` | FUN_014c2090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c2124` | FUN_014c2090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c2302` | FUN_014c22f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c4434` | FUN_014c43f5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c4a6c` | FUN_014c49fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c4b5c` | FUN_014c4acc | — | UNCONDITIONAL_CALL | Yes | Yes |
