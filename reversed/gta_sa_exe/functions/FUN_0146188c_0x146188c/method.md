# Function: `FUN_0146188c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146188c` |
| **Signature** | `undefined FUN_0146188c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x146188c\n0x146189d"]
    BB1["Block 1\n0x14618a8\n0x14618ac"]
    BB2["Block 2\n0x14618ae\n0x14618d2"]
    BB3["Block 3\n0x14618de\n0x14618e2"]
    BB4["Block 4\n0x146189f\n0x14618d9"]
    BB5["Block 5\n0x14618db\n0x14618e2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146188c | 0x146189d | 0 | 1 |
| 1 | 0x14618a8 | 0x14618ac | 2 | 2 |
| 2 | 0x14618ae | 0x14618d2 | 1 | 2 |
| 3 | 0x14618de | 0x14618e2 | 1 | 0 |
| 4 | 0x146189f | 0x14618d9 | 1 | 1 |
| 5 | 0x14618db | 0x14618e2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146972e, 8) |
| call_arg | callee: (ram, 0x146972e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146188c["FUN_0146188c"]
    FUN_0146184c_caller["FUN_0146184c"]
    FUN_0146184c_caller --> FUN_0146188c
    _tolower_callee["_tolower"]
    FUN_0146188c -->|"call"| _tolower_callee
    _tolower_callee["_tolower"]
    FUN_0146188c -->|"call"| _tolower_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146184c` | `—` | `0x146184c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_tolower` | `—` | `0x146972e` | `0x14618b9` | No | No |  |
| `_tolower` | `—` | `0x146972e` | `0x14618c8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146185f` | FUN_0146184c | — | UNCONDITIONAL_CALL | Yes | Yes |
