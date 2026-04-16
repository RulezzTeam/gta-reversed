# Function: `FUN_011d2170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d2170` |
| **Signature** | `undefined FUN_011d2170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x11d2170\n0x11d219d"]
    BB1["Block 1\n0x11d219f\n0x11d21b4"]
    BB2["Block 2\n0x11d21b8\n0x11d21bb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d2170 | 0x11d219d | 0 | 2 |
| 1 | 0x11d219f | 0x11d21b4 | 1 | 1 |
| 2 | 0x11d21b8 | 0x11d21bb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar2` | local | 1 |
| `sVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | int |
| parameter | param_3 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011d2170["FUN_011d2170"]
    FUN_011d20d0_caller["FUN_011d20d0"]
    FUN_011d20d0_caller --> FUN_011d2170
    FUN_011d23b0_caller["FUN_011d23b0"]
    FUN_011d23b0_caller --> FUN_011d2170
    _strlen_callee["_strlen"]
    FUN_011d2170 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_011d2170 -->|"call"| _strlen_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d2170 -->|"call"| FUN_0115b470_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d20d0` | `—` | `0x11d20d0` |
| `FUN_011d23b0` | `—` | `0x11d23b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x11d217a` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11d2189` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d21a7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d2161` | FUN_011d20d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d25cd` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
