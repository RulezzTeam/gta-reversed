# Function: `FUN_01153e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1153e60` |
| **Signature** | `undefined FUN_01153e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1153e60\n0x1153e77"]
    BB1["Block 1\n0x1153e79\n0x1153e7d"]
    BB2["Block 2\n0x1153e7f\n0x1153e84"]
    BB3["Block 3\n0x1153e86\n0x1153ee0"]
    BB4["Block 4\n0x1153ee2\n0x1153ef4"]
    BB5["Block 5\n0x1153efd\n0x1153f00"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1153e60 | 0x1153e77 | 0 | 2 |
| 1 | 0x1153e79 | 0x1153e7d | 1 | 2 |
| 2 | 0x1153e7f | 0x1153e84 | 2 | 1 |
| 3 | 0x1153e86 | 0x1153ee0 | 1 | 2 |
| 4 | 0x1153ee2 | 0x1153ef4 | 1 | 1 |
| 5 | 0x1153efd | 0x1153f00 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_810` | local | 5 |
| `uStack_814` | local | 4 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | void * |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x114d2c0, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01153e60["FUN_01153e60"]
    FUN_010887d0_caller["FUN_010887d0"]
    FUN_010887d0_caller --> FUN_01153e60
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01153e60 -->|"call"| FUN_0115b460_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01153e60 -->|"call"| FUN_0115b460_callee
    FUN_0114d2c0_callee["FUN_0114d2c0"]
    FUN_01153e60 -->|"call"| FUN_0114d2c0_callee
    _memcpy_callee["_memcpy"]
    FUN_01153e60 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010887d0` | `—` | `0x10887d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1153e91` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1153ea4` | No | No |  |
| `FUN_0114d2c0` | `—` | `0x114d2c0` | `0x1153ece` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1153eef` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108881c` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
