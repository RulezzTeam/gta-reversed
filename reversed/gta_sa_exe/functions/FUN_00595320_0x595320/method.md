# Function: `FUN_00595320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x595320` |
| **Signature** | `undefined FUN_00595320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x595320\n0x59532c"]
    BB1["Block 1\n0x59533a\n0x595345"]
    BB2["Block 2\n0x595347\n0x595352"]
    BB3["Block 3\n0x595370\n0x595377"]
    BB4["Block 4\n0x595354\n0x59536b"]
    BB5["Block 5\n0x59532e\n0x595335"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x595320 | 0x59532c | 0 | 2 |
| 1 | 0x59533a | 0x595345 | 1 | 2 |
| 2 | 0x595347 | 0x595352 | 1 | 2 |
| 3 | 0x595370 | 0x595377 | 2 | 0 |
| 4 | 0x595354 | 0x59536b | 1 | 0 |
| 5 | 0x59532e | 0x595335 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 4 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x595250, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5950d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x595250, 8) |
| call_arg | callee: (ram, 0x595250, 8) |
| call_arg | callee: (ram, 0x595250, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5950d0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5950d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00595320["FUN_00595320"]
    FUN_00598f50_caller["FUN_00598f50"]
    FUN_00598f50_caller --> FUN_00595320
    FUN_00595250_callee["FUN_00595250"]
    FUN_00595320 -->|"call"| FUN_00595250_callee
    FUN_005950d0_callee["FUN_005950d0"]
    FUN_00595320 -->|"call"| FUN_005950d0_callee
    FUN_00595250_callee["FUN_00595250"]
    FUN_00595320 -->|"call"| FUN_00595250_callee
    FUN_00595250_callee["FUN_00595250"]
    FUN_00595320 -->|"call"| FUN_00595250_callee
    FUN_00595250_callee["FUN_00595250"]
    FUN_00595320 -->|"call"| FUN_00595250_callee
    FUN_005950d0_callee["FUN_005950d0"]
    FUN_00595320 -->|"call"| FUN_005950d0_callee
    FUN_005950d0_callee["FUN_005950d0"]
    FUN_00595320 -->|"call"| FUN_005950d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00598f50` | `—` | `0x598f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00595250` | `—` | `0x595250` | `0x595325` | No | No |  |
| `FUN_005950d0` | `—` | `0x5950d0` | `0x595335` | No | No |  |
| `FUN_00595250` | `—` | `0x595250` | `0x59533e` | No | No |  |
| `FUN_00595250` | `—` | `0x595250` | `0x59534b` | No | No |  |
| `FUN_00595250` | `—` | `0x595250` | `0x595358` | No | No |  |
| `FUN_005950d0` | `—` | `0x5950d0` | `0x59536b` | No | No |  |
| `FUN_005950d0` | `—` | `0x5950d0` | `0x595377` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5991b2` | FUN_00598f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
