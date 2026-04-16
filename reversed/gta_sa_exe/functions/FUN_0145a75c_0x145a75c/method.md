# Function: `FUN_0145a75c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145a75c` |
| **Signature** | `undefined FUN_0145a75c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x145a75c\n0x145a785"]
    BB1["Block 1\n0x145a78b\n0x145a796"]
    BB2["Block 2\n0x145a7a2\n0x145a7d2"]
    BB3["Block 3\n0x145a798\n0x145a7a0"]
    BB4["Block 4\n0x145a7d5\n0x145a7d5"]
    BB5["Block 5\n0x145a787\n0x145a789"]
    BB6["Block 6\n0x145a7d7\n0x145a7da"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145a75c | 0x145a785 | 0 | 2 |
| 1 | 0x145a78b | 0x145a796 | 1 | 2 |
| 2 | 0x145a7a2 | 0x145a7d2 | 1 | 1 |
| 3 | 0x145a798 | 0x145a7a0 | 1 | 1 |
| 4 | 0x145a7d5 | 0x145a7d5 | 2 | 1 |
| 5 | 0x145a787 | 0x145a789 | 1 | 1 |
| 6 | 0x145a7d7 | 0x145a7da | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x145a96c, 8) |
| call_arg | callee: (ram, 0x145ae1c, 8) |
| call_arg | callee: (ram, 0x145b3fc, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145a75c["FUN_0145a75c"]
    FUN_0145a51c_caller["FUN_0145a51c"]
    FUN_0145a51c_caller --> FUN_0145a75c
    FUN_0145a96c_callee["FUN_0145a96c"]
    FUN_0145a75c -->|"call"| FUN_0145a96c_callee
    FUN_0145ae1c_callee["FUN_0145ae1c"]
    FUN_0145a75c -->|"call"| FUN_0145ae1c_callee
    FUN_0145b3fc_callee["FUN_0145b3fc"]
    FUN_0145a75c -->|"call"| FUN_0145b3fc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a51c` | `—` | `0x145a51c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145a96c` | `—` | `0x145a96c` | `0x145a78e` | No | No |  |
| `FUN_0145ae1c` | `—` | `0x145ae1c` | `0x145a79b` | No | No |  |
| `FUN_0145b3fc` | `—` | `0x145b3fc` | `0x145a7a9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a53a` | FUN_0145a51c | — | UNCONDITIONAL_CALL | Yes | Yes |
