# Function: `FUN_0145a56c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145a56c` |
| **Signature** | `undefined FUN_0145a56c(void)` |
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
    BB0["Block 0\n0x145a56c\n0x145a58a"]
    BB1["Block 1\n0x145a5a9\n0x145a5c3"]
    BB2["Block 2\n0x145a58c\n0x145a5a7"]
    BB3["Block 3\n0x145a5c8\n0x145a5cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145a56c | 0x145a58a | 0 | 2 |
| 1 | 0x145a5a9 | 0x145a5c3 | 1 | 1 |
| 2 | 0x145a58c | 0x145a5a7 | 1 | 1 |
| 3 | 0x145a5c8 | 0x145a5cc | 2 | 0 |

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
| call_arg | callee: (ram, 0x145a69c, 8) |
| call_arg | callee: (ram, 0x145a65c, 8) |
| call_arg | callee: (ram, 0x145a85c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x147210c, 8) |
| call_arg | callee: (ram, 0x145a6dc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145a56c["FUN_0145a56c"]
    FUN_01457e0c_caller["FUN_01457e0c"]
    FUN_01457e0c_caller --> FUN_0145a56c
    FUN_0145910c_caller["FUN_0145910c"]
    FUN_0145910c_caller --> FUN_0145a56c
    FUN_0145a69c_callee["FUN_0145a69c"]
    FUN_0145a56c -->|"call"| FUN_0145a69c_callee
    FUN_0145a65c_callee["FUN_0145a65c"]
    FUN_0145a56c -->|"call"| FUN_0145a65c_callee
    FUN_0145a85c_callee["FUN_0145a85c"]
    FUN_0145a56c -->|"call"| FUN_0145a85c_callee
    FUN_0147210c_callee["FUN_0147210c"]
    FUN_0145a56c -->|"call"| FUN_0147210c_callee
    FUN_0145a6dc_callee["FUN_0145a6dc"]
    FUN_0145a56c -->|"call"| FUN_0145a6dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01457e0c` | `—` | `0x1457e0c` |
| `FUN_0145910c` | `—` | `0x145910c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145a69c` | `—` | `0x145a69c` | `0x145a579` | No | No |  |
| `FUN_0145a65c` | `—` | `0x145a65c` | `0x145a583` | No | No |  |
| `FUN_0145a85c` | `—` | `0x145a85c` | `0x145a59c` | No | No |  |
| `FUN_0147210c` | `—` | `0x147210c` | `0x145a5b4` | No | No |  |
| `FUN_0145a6dc` | `—` | `0x145a6dc` | `0x145a5c3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457f23` | FUN_01457e0c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459329` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
