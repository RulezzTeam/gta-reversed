# Function: `FUN_0072dec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72dec0` |
| **Signature** | `undefined FUN_0072dec0(void)` |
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
    BB0["Block 0\n0x72dec0\n0x72dece"]
    BB1["Block 1\n0x72df40\n0x72df67"]
    BB2["Block 2\n0x72ded0\n0x72ded3"]
    BB3["Block 3\n0x72ded9\n0x72df0d"]
    BB4["Block 4\n0x72df0f\n0x72df12"]
    BB5["Block 5\n0x72df14\n0x72df27"]
    BB6["Block 6\n0x72df6c\n0x72df6f"]
    BB7["Block 7\n0x72df29\n0x72df3f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72dec0 | 0x72dece | 0 | 2 |
| 1 | 0x72df40 | 0x72df67 | 1 | 1 |
| 2 | 0x72ded0 | 0x72ded3 | 1 | 2 |
| 3 | 0x72ded9 | 0x72df0d | 1 | 2 |
| 4 | 0x72df0f | 0x72df12 | 1 | 2 |
| 5 | 0x72df14 | 0x72df27 | 1 | 2 |
| 6 | 0x72df6c | 0x72df6f | 5 | 0 |
| 7 | 0x72df29 | 0x72df3f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `puVar2` | local | 2 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x72d970, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x609f30, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x50ae50, 8) |
| call_arg | callee: (ram, 0x72d970, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072dec0["FUN_0072dec0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0072dec0
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0072dec0 -->|"call"| FUN_0056e010_callee
    FUN_0072d970_callee["FUN_0072d970"]
    FUN_0072dec0 -->|"call"| FUN_0072d970_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0072dec0 -->|"call"| FUN_0056e210_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_0072dec0 -->|"call"| FUN_005e0170_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0072dec0 -->|"call"| FUN_0056e210_callee
    FUN_00609f30_callee["FUN_00609f30"]
    FUN_0072dec0 -->|"call"| FUN_00609f30_callee
    FUN_0050ae50_callee["FUN_0050ae50"]
    FUN_0072dec0 -->|"call"| FUN_0050ae50_callee
    FUN_0072d970_callee["FUN_0072d970"]
    FUN_0072dec0 -->|"call"| FUN_0072d970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x72dee0` | No | No |  |
| `FUN_0072d970` | `—` | `0x72d970` | `0x72def8` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x72df16` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x72df20` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x72df2d` | No | No |  |
| `FUN_00609f30` | `—` | `0x609f30` | `0x72df37` | No | No |  |
| `FUN_0050ae50` | `—` | `0x50ae50` | `0x72df45` | No | No |  |
| `FUN_0072d970` | `—` | `0x72d970` | `0x72df5f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c110` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb4c` | — | FUN_0072dec0 | — | READ | Yes | Yes |
