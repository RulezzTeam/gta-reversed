# Function: `FUN_011d22f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d22f0` |
| **Signature** | `undefined FUN_011d22f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x11d22f0\n0x11d22fd"]
    BB1["Block 1\n0x11d22ff\n0x11d233b"]
    BB2["Block 2\n0x11d233d\n0x11d2346"]
    BB3["Block 3\n0x11d2348\n0x11d23a4"]
    BB4["Block 4\n0x11d234c\n0x11d2350"]
    BB5["Block 5\n0x11d2352\n0x11d238e"]
    BB6["Block 6\n0x11d2390\n0x11d2399"]
    BB7["Block 7\n0x11d239b\n0x11d23a4"]
    BB8["Block 8\n0x11d239f\n0x11d23a4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d22f0 | 0x11d22fd | 0 | 2 |
| 1 | 0x11d22ff | 0x11d233b | 1 | 2 |
| 2 | 0x11d233d | 0x11d2346 | 1 | 2 |
| 3 | 0x11d2348 | 0x11d23a4 | 1 | 0 |
| 4 | 0x11d234c | 0x11d2350 | 3 | 2 |
| 5 | 0x11d2352 | 0x11d238e | 1 | 2 |
| 6 | 0x11d2390 | 0x11d2399 | 1 | 2 |
| 7 | 0x11d239b | 0x11d23a4 | 1 | 0 |
| 8 | 0x11d239f | 0x11d23a4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `lVar1` | local | 2 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_88` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a3ec0, 8) |
| call_arg | callee: (ram, 0x115d302, 8) |
| call_arg | callee: (ram, 0x12a3ec0, 8) |
| call_arg | callee: (ram, 0x115d302, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011d22f0["FUN_011d22f0"]
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_011d22f0
    FUN_012a3ec0_callee["FUN_012a3ec0"]
    FUN_011d22f0 -->|"call"| FUN_012a3ec0_callee
    _atol_callee["_atol"]
    FUN_011d22f0 -->|"call"| _atol_callee
    FUN_012a3ec0_callee["FUN_012a3ec0"]
    FUN_011d22f0 -->|"call"| FUN_012a3ec0_callee
    _atol_callee["_atol"]
    FUN_011d22f0 -->|"call"| _atol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d2f10` | `—` | `0x11d2f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` | `0x11d231d` | No | No |  |
| `_atol` | `—` | `0x115d302` | `0x11d2326` | No | Yes | _atol |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` | `0x11d2370` | No | No |  |
| `_atol` | `—` | `0x115d302` | `0x11d2379` | No | Yes | _atol |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d3223` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
