# Function: `FUN_0145c96c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c96c` |
| **Signature** | `undefined FUN_0145c96c(void)` |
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
    BB0["Block 0\n0x145c96c\n0x145c98a"]
    BB1["Block 1\n0x145c9a9\n0x145c9c3"]
    BB2["Block 2\n0x145c98c\n0x145c9a7"]
    BB3["Block 3\n0x145c9c8\n0x145c9cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c96c | 0x145c98a | 0 | 2 |
| 1 | 0x145c9a9 | 0x145c9c3 | 1 | 1 |
| 2 | 0x145c98c | 0x145c9a7 | 1 | 1 |
| 3 | 0x145c9c8 | 0x145c9cc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `puVar4` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145ca1c, 8) |
| call_arg | callee: (ram, 0x145c9dc, 8) |
| call_arg | callee: (ram, 0x145cb5c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x147210c, 8) |
| call_arg | callee: (ram, 0x145ca5c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c96c["FUN_0145c96c"]
    FUN_0145c74c_caller["FUN_0145c74c"]
    FUN_0145c74c_caller --> FUN_0145c96c
    FUN_0145ca1c_callee["FUN_0145ca1c"]
    FUN_0145c96c -->|"call"| FUN_0145ca1c_callee
    FUN_0145c9dc_callee["FUN_0145c9dc"]
    FUN_0145c96c -->|"call"| FUN_0145c9dc_callee
    FUN_0145cb5c_callee["FUN_0145cb5c"]
    FUN_0145c96c -->|"call"| FUN_0145cb5c_callee
    FUN_0147210c_callee["FUN_0147210c"]
    FUN_0145c96c -->|"call"| FUN_0147210c_callee
    FUN_0145ca5c_callee["FUN_0145ca5c"]
    FUN_0145c96c -->|"call"| FUN_0145ca5c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145c74c` | `—` | `0x145c74c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145ca1c` | `—` | `0x145ca1c` | `0x145c979` | No | No |  |
| `FUN_0145c9dc` | `—` | `0x145c9dc` | `0x145c983` | No | No |  |
| `FUN_0145cb5c` | `—` | `0x145cb5c` | `0x145c99c` | No | No |  |
| `FUN_0147210c` | `—` | `0x147210c` | `0x145c9b4` | No | No |  |
| `FUN_0145ca5c` | `—` | `0x145ca5c` | `0x145c9c3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c8d5` | FUN_0145c74c | — | UNCONDITIONAL_CALL | Yes | Yes |
