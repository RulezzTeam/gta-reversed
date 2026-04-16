# Function: `FUN_005950d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5950d0` |
| **Signature** | `undefined FUN_005950d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5950d0\n0x5950dc"]
    BB1["Block 1\n0x5950de\n0x5950e3"]
    BB2["Block 2\n0x5950f4\n0x5950f6"]
    BB3["Block 3\n0x595107\n0x595109"]
    BB4["Block 4\n0x59510b\n0x595118"]
    BB5["Block 5\n0x5950f8\n0x595105"]
    BB6["Block 6\n0x5950e5\n0x5950f2"]
    BB7["Block 7\n0x59511e\n0x59512a"]
    BB8["Block 8\n0x59512c\n0x59513e"]
    BB9["Block 9\n0x59513f\n0x595148"]
    BB10["Block 10\n0x59514f\n0x595151"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5950d0 | 0x5950dc | 0 | 2 |
| 1 | 0x5950de | 0x5950e3 | 1 | 2 |
| 2 | 0x5950f4 | 0x5950f6 | 1 | 2 |
| 3 | 0x595107 | 0x595109 | 1 | 2 |
| 4 | 0x59510b | 0x595118 | 1 | 1 |
| 5 | 0x5950f8 | 0x595105 | 1 | 1 |
| 6 | 0x5950e5 | 0x5950f2 | 1 | 1 |
| 7 | 0x59511e | 0x59512a | 4 | 2 |
| 8 | 0x59512c | 0x59513e | 1 | 0 |
| 9 | 0x59513f | 0x595148 | 1 | 1 |
| 10 | 0x59514f | 0x595151 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 8 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005950d0["FUN_005950d0"]
    FUN_005968e0_caller["FUN_005968e0"]
    FUN_005968e0_caller --> FUN_005950d0
    FUN_00595320_caller["FUN_00595320"]
    FUN_00595320_caller --> FUN_005950d0
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_005950d0 -->|"call"| FUN_004d3990_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_005950d0 -->|"call"| FUN_004d3990_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_005950d0 -->|"call"| FUN_004d3990_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_005950d0 -->|"call"| FUN_004087e0_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_005950d0 -->|"call"| FUN_004d3fb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005968e0` | `—` | `0x5968e0` |
| `FUN_00595320` | `—` | `0x595320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x5950ea` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x5950fd` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x595110` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x595134` | No | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x595140` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x595335` | FUN_00595320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59536b` | FUN_00595320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595377` | FUN_00595320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596928` | FUN_005968e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
