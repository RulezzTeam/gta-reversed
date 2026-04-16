# Function: `FUN_014a9dbc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a9dbc` |
| **Signature** | `undefined FUN_014a9dbc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14a9dbc\n0x14a9ddf"]
    BB1["Block 1\n0x14a9de5\n0x14a9e14"]
    BB2["Block 2\n0x14a9de1\n0x14a9de3"]
    BB3["Block 3\n0x14a9e17\n0x14a9e1a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a9dbc | 0x14a9ddf | 0 | 2 |
| 1 | 0x14a9de5 | 0x14a9e14 | 1 | 1 |
| 2 | 0x14a9de1 | 0x14a9de3 | 1 | 1 |
| 3 | 0x14a9e17 | 0x14a9e1a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `piStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b01ed, 8) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (ram, 0x14aa52c, 8) |
| call_arg | callee: (ram, 0x14aa4ac, 8) |
| global_write | addr: (stack, 0xfffffffffffffff8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a9dbc["FUN_014a9dbc"]
    FUN_014a9d6c_caller["FUN_014a9d6c"]
    FUN_014a9d6c_caller --> FUN_014a9dbc
    operator_new_callee["operator_new"]
    FUN_014a9dbc -->|"call"| operator_new_callee
    _memset_callee["_memset"]
    FUN_014a9dbc -->|"call"| _memset_callee
    FUN_014aa52c_callee["FUN_014aa52c"]
    FUN_014a9dbc -->|"call"| FUN_014aa52c_callee
    FUN_014aa4ac_callee["FUN_014aa4ac"]
    FUN_014a9dbc -->|"call"| FUN_014aa4ac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a9d6c` | `—` | `0x14a9d6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x14b01ed` | `0x14a9dca` | No | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14a9df0` | No | No |  |
| `FUN_014aa52c` | `—` | `0x14aa52c` | `0x14a9dff` | No | No |  |
| `FUN_014aa4ac` | `—` | `0x14aa4ac` | `0x14a9e07` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a9d8e` | FUN_014a9d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
