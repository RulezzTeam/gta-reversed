# Function: `FUN_014aba5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aba5c` |
| **Signature** | `undefined FUN_014aba5c(void)` |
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
    BB0["Block 0\n0x14aba5c\n0x14aba8e"]
    BB1["Block 1\n0x14aba9f\n0x14abaa8"]
    BB2["Block 2\n0x14abb4e\n0x14abb51"]
    BB3["Block 3\n0x14abaae\n0x14abada"]
    BB4["Block 4\n0x14abaf6\n0x14abb13"]
    BB5["Block 5\n0x14abadc\n0x14abaf4"]
    BB6["Block 6\n0x14aba90\n0x14abb49"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aba5c | 0x14aba8e | 0 | 1 |
| 1 | 0x14aba9f | 0x14abaa8 | 2 | 2 |
| 2 | 0x14abb4e | 0x14abb51 | 1 | 0 |
| 3 | 0x14abaae | 0x14abada | 1 | 2 |
| 4 | 0x14abaf6 | 0x14abb13 | 1 | 1 |
| 5 | 0x14abadc | 0x14abaf4 | 1 | 1 |
| 6 | 0x14aba90 | 0x14abb49 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_98` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14abddc, 8) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (ram, 0x14b03bc, 8) |
| call_arg | callee: (ram, 0x14b03bc, 8) |
| call_arg | callee: (ram, 0x14abbbc, 8) |
| call_arg | callee: (ram, 0x14b03bc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014aba5c["FUN_014aba5c"]
    CreateIndirect_caller["CreateIndirect"]
    CreateIndirect_caller --> FUN_014aba5c
    CreateIndirect_caller["CreateIndirect"]
    CreateIndirect_caller --> FUN_014aba5c
    FUN_014abddc_callee["FUN_014abddc"]
    FUN_014aba5c -->|"call"| FUN_014abddc_callee
    _memset_callee["_memset"]
    FUN_014aba5c -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_014aba5c -->|"call"| _memset_callee
    FUN_014b03bc_callee["FUN_014b03bc"]
    FUN_014aba5c -->|"call"| FUN_014b03bc_callee
    FUN_014b03bc_callee["FUN_014b03bc"]
    FUN_014aba5c -->|"call"| FUN_014b03bc_callee
    FUN_014abbbc_callee["FUN_014abbbc"]
    FUN_014aba5c -->|"call"| FUN_014abbbc_callee
    FUN_014b03bc_callee["FUN_014b03bc"]
    FUN_014aba5c -->|"call"| FUN_014b03bc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateIndirect` | `CDialog` | `0x14abb8c` |
| `CreateIndirect` | `CDialog` | `0x14abb5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014abddc` | `—` | `0x14abddc` | `0x14aba7c` | No | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14abab6` | No | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14abac6` | No | No |  |
| `FUN_014b03bc` | `—` | `0x14b03bc` | `0x14abaec` | No | No |  |
| `FUN_014b03bc` | `—` | `0x14b03bc` | `0x14abb0e` | No | No |  |
| `FUN_014abbbc` | `—` | `0x14abbbc` | `0x14abb29` | No | No |  |
| `FUN_014b03bc` | `—` | `0x14b03bc` | `0x14abb41` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14abb74` | CDialog::CreateIndirect | CDialog | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14abba4` | CDialog::CreateIndirect | CDialog | UNCONDITIONAL_CALL | Yes | Yes |
