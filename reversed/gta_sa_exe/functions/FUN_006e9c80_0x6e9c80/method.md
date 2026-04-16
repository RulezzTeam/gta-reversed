# Function: `FUN_006e9c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e9c80` |
| **Signature** | `undefined FUN_006e9c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9c80\n0x6e9c87"]
    BB1["Block 1\n0x6e9c8e\n0x6e9c8e"]
    BB2["Block 2\n0x6e9c89\n0x6e9c8c"]
    BB3["Block 3\n0x6e9c93\n0x6e9cc2"]
    BB4["Block 4\n0x6e9cc9\n0x6e9cc9"]
    BB5["Block 5\n0x6e9cc4\n0x6e9cc7"]
    BB6["Block 6\n0x6e9cce\n0x6e9cfd"]
    BB7["Block 7\n0x6e9d04\n0x6e9d04"]
    BB8["Block 8\n0x6e9cff\n0x6e9d02"]
    BB9["Block 9\n0x6e9d09\n0x6e9d39"]
    BB10["Block 10\n0x6e9d40\n0x6e9d40"]
    BB11["Block 11\n0x6e9d3b\n0x6e9d3e"]
    BB12["Block 12\n0x6e9d45\n0x6e9d6e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e9c80 | 0x6e9c87 | 0 | 2 |
| 1 | 0x6e9c8e | 0x6e9c8e | 1 | 1 |
| 2 | 0x6e9c89 | 0x6e9c8c | 1 | 1 |
| 3 | 0x6e9c93 | 0x6e9cc2 | 2 | 2 |
| 4 | 0x6e9cc9 | 0x6e9cc9 | 1 | 1 |
| 5 | 0x6e9cc4 | 0x6e9cc7 | 1 | 1 |
| 6 | 0x6e9cce | 0x6e9cfd | 2 | 2 |
| 7 | 0x6e9d04 | 0x6e9d04 | 1 | 1 |
| 8 | 0x6e9cff | 0x6e9d02 | 1 | 1 |
| 9 | 0x6e9d09 | 0x6e9d39 | 2 | 2 |
| 10 | 0x6e9d40 | 0x6e9d40 | 1 | 1 |
| 11 | 0x6e9d3b | 0x6e9d3e | 1 | 1 |
| 12 | 0x6e9d45 | 0x6e9d6e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `pfVar1` | local | 6 |
| `puVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x823820, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x823820, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e9c80["FUN_006e9c80"]
    FUN_006ef650_caller["FUN_006ef650"]
    FUN_006ef650_caller --> FUN_006e9c80
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e9c80 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e9c80 -->|"call"| FUN_00821b40_callee
    FUN_00823820_callee["FUN_00823820"]
    FUN_006e9c80 -->|"call"| FUN_00823820_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e9c80 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e9c80 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e9c80 -->|"call"| FUN_00821b40_callee
    FUN_00823820_callee["FUN_00823820"]
    FUN_006e9c80 -->|"call"| FUN_00823820_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e9c80 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ef650` | `—` | `0x6ef650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e9ca7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e9caf` | No | No |  |
| `FUN_00823820` | `—` | `0x823820` | `0x6e9ce2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e9cea` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e9d1e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e9d26` | No | No |  |
| `FUN_00823820` | `—` | `0x823820` | `0x6e9d5a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e9d62` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ef664` | FUN_006ef650 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_006e9c80 | — | READ | Yes | Yes |
