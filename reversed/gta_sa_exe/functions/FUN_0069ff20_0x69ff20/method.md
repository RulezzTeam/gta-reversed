# Function: `FUN_0069ff20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69ff20` |
| **Signature** | `undefined FUN_0069ff20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x69ff20\n0x69ff33"]
    BB1["Block 1\n0x69ff40\n0x69ff48"]
    BB2["Block 2\n0x69ff56\n0x69ff60"]
    BB3["Block 3\n0x69ff62\n0x69ff67"]
    BB4["Block 4\n0x69ff75\n0x69ff7d"]
    BB5["Block 5\n0x69ff8b\n0x69ff98"]
    BB6["Block 6\n0x69ff9b\n0x69ff9d"]
    BB7["Block 7\n0x69ff7f\n0x69ff80"]
    BB8["Block 8\n0x69ff69\n0x69ff6a"]
    BB9["Block 9\n0x69ff4a\n0x69ff4b"]
    BB10["Block 10\n0x69ff35\n0x69ff36"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69ff20 | 0x69ff33 | 0 | 2 |
| 1 | 0x69ff40 | 0x69ff48 | 1 | 2 |
| 2 | 0x69ff56 | 0x69ff60 | 1 | 2 |
| 3 | 0x69ff62 | 0x69ff67 | 1 | 2 |
| 4 | 0x69ff75 | 0x69ff7d | 1 | 2 |
| 5 | 0x69ff8b | 0x69ff98 | 1 | 1 |
| 6 | 0x69ff9b | 0x69ff9d | 2 | 0 |
| 7 | 0x69ff7f | 0x69ff80 | 1 | 0 |
| 8 | 0x69ff69 | 0x69ff6a | 1 | 0 |
| 9 | 0x69ff4a | 0x69ff4b | 1 | 0 |
| 10 | 0x69ff35 | 0x69ff36 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| call_arg | callee: (ram, 0x69edc0, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069ff20["FUN_0069ff20"]
    FUN_00747420_caller["FUN_00747420"]
    FUN_00747420_caller --> FUN_0069ff20
    FUN_007465b0_caller["FUN_007465b0"]
    FUN_007465b0_caller --> FUN_0069ff20
    FUN_0053bc30_caller["FUN_0053bc30"]
    FUN_0053bc30_caller --> FUN_0069ff20
    FUN_006a01a0_caller["FUN_006a01a0"]
    FUN_006a01a0_caller --> FUN_0069ff20
    FUN_0069edc0_callee["FUN_0069edc0"]
    FUN_0069ff20 -->|"call"| FUN_0069edc0_callee
    _free_callee["_free"]
    FUN_0069ff20 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0069ff20 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0069ff20 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0069ff20 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00747420` | `—` | `0x747420` |
| `FUN_007465b0` | `—` | `0x7465b0` |
| `FUN_0053bc30` | `—` | `0x53bc30` |
| `FUN_006a01a0` | `—` | `0x6a01a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069edc0` | `—` | `0x69edc0` | `0x69ff27` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x69ff36` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x69ff4b` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x69ff6a` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x69ff80` | No | Yes | _free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a01b9` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747646` | FUN_00747420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74669d` | FUN_007465b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bc50` | FUN_0053bc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
