# Function: `FUN_01153f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1153f10` |
| **Signature** | `undefined FUN_01153f10(void)` |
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
    BB0["Block 0\n0x1153f10\n0x1153f27"]
    BB1["Block 1\n0x1153f30\n0x1153f71"]
    BB2["Block 2\n0x1153f73\n0x1153f85"]
    BB3["Block 3\n0x1153f29\n0x1153f2e"]
    BB4["Block 4\n0x1153f8e\n0x1153f91"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1153f10 | 0x1153f27 | 0 | 2 |
| 1 | 0x1153f30 | 0x1153f71 | 1 | 2 |
| 2 | 0x1153f73 | 0x1153f85 | 1 | 1 |
| 3 | 0x1153f29 | 0x1153f2e | 1 | 1 |
| 4 | 0x1153f8e | 0x1153f91 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_408` | local | 4 |
| `uStack_40c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x114d2c0, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01153f10["FUN_01153f10"]
    FUN_01088730_caller["FUN_01088730"]
    FUN_01088730_caller --> FUN_01153f10
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01153f10 -->|"call"| FUN_0115b460_callee
    FUN_0114d2c0_callee["FUN_0114d2c0"]
    FUN_01153f10 -->|"call"| FUN_0114d2c0_callee
    _memcpy_callee["_memcpy"]
    FUN_01153f10 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088730` | `—` | `0x1088730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1153f3b` | No | No |  |
| `FUN_0114d2c0` | `—` | `0x114d2c0` | `0x1153f5f` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1153f80` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088752` | FUN_01088730 | — | UNCONDITIONAL_CALL | Yes | Yes |
