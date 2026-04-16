# Function: `FUN_01135500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135500` |
| **Signature** | `undefined FUN_01135500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1135500\n0x1135515"]
    BB1["Block 1\n0x113552c\n0x113553d"]
    BB2["Block 2\n0x1135517\n0x113552a"]
    BB3["Block 3\n0x1135540\n0x1135543"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135500 | 0x1135515 | 0 | 2 |
| 1 | 0x113552c | 0x113553d | 1 | 1 |
| 2 | 0x1135517 | 0x113552a | 1 | 1 |
| 3 | 0x1135540 | 0x1135543 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01135500["FUN_01135500"]
    FUN_011352b0_caller["FUN_011352b0"]
    FUN_011352b0_caller --> FUN_01135500
    FUN_011355d0_caller["FUN_011355d0"]
    FUN_011355d0_caller --> FUN_01135500
    _strlen_callee["_strlen"]
    FUN_01135500 -->|"call"| _strlen_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01135500 -->|"call"| FUN_0115b460_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01135500 -->|"call"| FUN_0115b460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011352b0` | `—` | `0x11352b0` |
| `FUN_011355d0` | `—` | `0x11355d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x113550b` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1135522` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1135538` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11352f0` | FUN_011352b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11355f2` | FUN_011355d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
