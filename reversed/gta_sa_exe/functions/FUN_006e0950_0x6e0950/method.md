# Function: `FUN_006e0950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e0950` |
| **Signature** | `undefined FUN_006e0950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0950\n0x6e095b"]
    BB1["Block 1\n0x6e0a06\n0x6e0a0c"]
    BB2["Block 2\n0x6e0a0e\n0x6e0a18"]
    BB3["Block 3\n0x6e0a1a\n0x6e0a1e"]
    BB4["Block 4\n0x6e0a20\n0x6e0a29"]
    BB5["Block 5\n0x6e0a2b\n0x6e0a3b"]
    BB6["Block 6\n0x6e0a41\n0x6e0a43"]
    BB7["Block 7\n0x6e0963\n0x6e0963"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e0950 | 0x6e095b | 0 | 2 |
| 1 | 0x6e0a06 | 0x6e0a0c | 1 | 2 |
| 2 | 0x6e0a0e | 0x6e0a18 | 1 | 2 |
| 3 | 0x6e0a1a | 0x6e0a1e | 1 | 2 |
| 4 | 0x6e0a20 | 0x6e0a29 | 1 | 2 |
| 5 | 0x6e0a2b | 0x6e0a3b | 3 | 1 |
| 6 | 0x6e0a41 | 0x6e0a43 | 3 | 0 |
| 7 | 0x6e0963 | 0x6e0963 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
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
| call_arg | callee: (ram, 0x6d8470, 8) |
| call_arg | callee: (ram, 0x403940, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x53fee0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e0950["FUN_006e0950"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006e0950
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_006e0950
    FUN_006d8470_callee["FUN_006d8470"]
    FUN_006e0950 -->|"call"| FUN_006d8470_callee
    FUN_00403940_callee["FUN_00403940"]
    FUN_006e0950 -->|"call"| FUN_00403940_callee
    FUN_0053fee0_callee["FUN_0053fee0"]
    FUN_006e0950 -->|"call"| FUN_0053fee0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006b9250` | `—` | `0x6b9250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d8470` | `—` | `0x6d8470` | `0x6e0954` | No | No |  |
| `FUN_00403940` | `—` | `0x403940` | `0x6e0963` | No | No |  |
| `FUN_0053fee0` | `—` | `0x53fee0` | `0x6e0a30` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bbc00` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2b58` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2b64` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
