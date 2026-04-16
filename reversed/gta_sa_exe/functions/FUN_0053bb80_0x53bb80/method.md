# Function: `FUN_0053bb80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53bb80` |
| **Signature** | `undefined FUN_0053bb80(void)` |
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
    BB0["Block 0\n0x53bb80\n0x53bbac"]
    BB1["Block 1\n0x53bbb1\n0x53bbc4"]
    BB2["Block 2\n0x53bbc6\n0x53bc27"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53bb80 | 0x53bbac | 0 | 1 |
| 1 | 0x53bbb1 | 0x53bbc4 | 2 | 2 |
| 2 | 0x53bbc6 | 0x53bc27 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2a20, 8) |
| call_arg | callee: (ram, 0x7f2a20, 8) |
| call_arg | callee: (ram, 0x58ff10, 8) |
| call_arg | callee: (ram, 0x588850, 8) |
| call_arg | callee: (ram, 0x7189b0, 8) |
| call_arg | callee: (ram, 0x56ea80, 8) |
| call_arg | callee: (ram, 0x6ff8d0, 8) |
| call_arg | callee: (ram, 0x734620, 8) |
| call_arg | callee: (ram, 0x735730, 8) |
| call_arg | callee: (ram, 0x732eb0, 8) |
| call_arg | callee: (ram, 0x750f50, 8) |
| call_arg | callee: (ram, 0x74f610, 8) |
| call_arg | callee: (ram, 0x72fd90, 8) |
| call_arg | callee: (ram, 0x730900, 8) |
| call_arg | callee: (ram, 0x7010c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053bb80["FUN_0053bb80"]
    FUN_0053d910_caller["FUN_0053d910"]
    FUN_0053d910_caller --> FUN_0053bb80
    FUN_007f2a20_callee["FUN_007f2a20"]
    FUN_0053bb80 -->|"call"| FUN_007f2a20_callee
    FUN_007f2a20_callee["FUN_007f2a20"]
    FUN_0053bb80 -->|"call"| FUN_007f2a20_callee
    FUN_0058ff10_callee["FUN_0058ff10"]
    FUN_0053bb80 -->|"call"| FUN_0058ff10_callee
    FUN_00588850_callee["FUN_00588850"]
    FUN_0053bb80 -->|"call"| FUN_00588850_callee
    FUN_007189b0_callee["FUN_007189b0"]
    FUN_0053bb80 -->|"call"| FUN_007189b0_callee
    FUN_0056ea80_callee["FUN_0056ea80"]
    FUN_0053bb80 -->|"call"| FUN_0056ea80_callee
    FUN_006ff8d0_callee["FUN_006ff8d0"]
    FUN_0053bb80 -->|"call"| FUN_006ff8d0_callee
    FUN_00734620_callee["FUN_00734620"]
    FUN_0053bb80 -->|"call"| FUN_00734620_callee
    FUN_00735730_callee["FUN_00735730"]
    FUN_0053bb80 -->|"call"| FUN_00735730_callee
    FUN_00732eb0_callee["FUN_00732eb0"]
    FUN_0053bb80 -->|"call"| FUN_00732eb0_callee
    FUN_00750f50_callee["FUN_00750f50"]
    FUN_0053bb80 -->|"call"| FUN_00750f50_callee
    FUN_0074f610_callee["FUN_0074f610"]
    FUN_0053bb80 -->|"call"| FUN_0074f610_callee
    FUN_0072fd90_callee["FUN_0072fd90"]
    FUN_0053bb80 -->|"call"| FUN_0072fd90_callee
    FUN_00730900_callee["FUN_00730900"]
    FUN_0053bb80 -->|"call"| FUN_00730900_callee
    FUN_007010c0_callee["FUN_007010c0"]
    FUN_0053bb80 -->|"call"| FUN_007010c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d910` | `—` | `0x53d910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2a20` | `—` | `0x7f2a20` | `0x53bb87` | No | No |  |
| `FUN_007f2a20` | `—` | `0x7f2a20` | `0x53bb93` | No | No |  |
| `FUN_0058ff10` | `—` | `0x58ff10` | `0x53bb9a` | No | No |  |
| `FUN_00588850` | `—` | `0x588850` | `0x53bba2` | No | No |  |
| `FUN_007189b0` | `—` | `0x7189b0` | `0x53bba7` | No | No |  |
| `FUN_0056ea80` | `—` | `0x56ea80` | `0x53bbb3` | No | No |  |
| `FUN_006ff8d0` | `—` | `0x6ff8d0` | `0x53bbc6` | No | No |  |
| `FUN_00734620` | `—` | `0x734620` | `0x53bbcb` | No | No |  |
| `FUN_00735730` | `—` | `0x735730` | `0x53bbd7` | No | No |  |
| `FUN_00732eb0` | `—` | `0x732eb0` | `0x53bbdc` | No | No |  |
| `FUN_00750f50` | `—` | `0x750f50` | `0x53bbee` | No | No |  |
| `FUN_0074f610` | `—` | `0x74f610` | `0x53bbfa` | No | No |  |
| `FUN_0072fd90` | `—` | `0x72fd90` | `0x53bc05` | No | No |  |
| `FUN_00730900` | `—` | `0x730900` | `0x53bc21` | No | No |  |
| `FUN_007010c0` | `—` | `0x7010c0` | `0x53bc27` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d910` | FUN_0053d910 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb72920` | — | FUN_0053bb80 | — | READ | Yes | Yes |
