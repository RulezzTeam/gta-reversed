# Function: `FUN_005a7970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a7970` |
| **Signature** | `undefined FUN_005a7970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5a7970\n0x5a7986"]
    BB1["Block 1\n0x5a7988\n0x5a799a"]
    BB2["Block 2\n0x5a799c\n0x5a79a1"]
    BB3["Block 3\n0x5a79a3\n0x5a79a8"]
    BB4["Block 4\n0x5a79aa\n0x5a79bc"]
    BB5["Block 5\n0x5a79be\n0x5a79c2"]
    BB6["Block 6\n0x5a79c5\n0x5a79c9"]
    BB7["Block 7\n0x5a79be\n0x5a79c2"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a7970 | 0x5a7986 | 0 | 2 |
| 1 | 0x5a7988 | 0x5a799a | 1 | 2 |
| 2 | 0x5a799c | 0x5a79a1 | 1 | 2 |
| 3 | 0x5a79a3 | 0x5a79a8 | 1 | 2 |
| 4 | 0x5a79aa | 0x5a79bc | 1 | 2 |
| 5 | 0x5a79be | 0x5a79c2 | 1 | 0 |
| 6 | 0x5a79c5 | 0x5a79c9 | 2 | 0 |
| 7 | 0x5a79be | 0x5a79c2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a7970["FUN_005a7970"]
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> FUN_005a7970
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_005a7970
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005a7970 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005a7970 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005a7970 -->|"call"| FUN_0053cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_00521500` | `—` | `0x521500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a797c` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a7990` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a79b2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x521d28` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b552` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
