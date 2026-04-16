# Function: `FUN_012a5010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a5010` |
| **Signature** | `undefined FUN_012a5010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x12a5010\n0x12a501e"]
    BB1["Block 1\n0x12a5031\n0x12a504b"]
    BB2["Block 2\n0x12a504d\n0x12a5050"]
    BB3["Block 3\n0x12a5053\n0x12a506b"]
    BB4["Block 4\n0x12a5074\n0x12a50a6"]
    BB5["Block 5\n0x12a5111\n0x12a511b"]
    BB6["Block 6\n0x12a50f8\n0x12a510f"]
    BB7["Block 7\n0x12a50df\n0x12a50f6"]
    BB8["Block 8\n0x12a50c6\n0x12a50dd"]
    BB9["Block 9\n0x12a50ad\n0x12a50c4"]
    BB10["Block 10\n0x12a5122\n0x12a5126"]
    BB11["Block 11\n0x12a5128\n0x12a5134"]
    BB12["Block 12\n0x12a506d\n0x12a506f"]
    BB13["Block 13\n0x12a5020\n0x12a502c"]
    BB14["Block 14\n0x12a513a\n0x12a513d"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a5010 | 0x12a501e | 0 | 2 |
| 1 | 0x12a5031 | 0x12a504b | 1 | 2 |
| 2 | 0x12a504d | 0x12a5050 | 1 | 1 |
| 3 | 0x12a5053 | 0x12a506b | 2 | 2 |
| 4 | 0x12a5074 | 0x12a50a6 | 1 | 5 |
| 5 | 0x12a5111 | 0x12a511b | 1 | 1 |
| 6 | 0x12a50f8 | 0x12a510f | 1 | 1 |
| 7 | 0x12a50df | 0x12a50f6 | 1 | 1 |
| 8 | 0x12a50c6 | 0x12a50dd | 1 | 1 |
| 9 | 0x12a50ad | 0x12a50c4 | 1 | 1 |
| 10 | 0x12a5122 | 0x12a5126 | 5 | 2 |
| 11 | 0x12a5128 | 0x12a5134 | 1 | 1 |
| 12 | 0x12a506d | 0x12a506f | 1 | 1 |
| 13 | 0x12a5020 | 0x12a502c | 1 | 1 |
| 14 | 0x12a513a | 0x12a513d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 16 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `ppuStack_10` | local | 11 |
| `pvStack_8` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a4ea0, 8) |
| call_arg | callee: (ram, 0x12a52b0, 8) |
| call_arg | callee: (ram, 0x12a4c60, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x12a4eb0, 8) |
| call_arg | callee: (ram, 0x12a4ef0, 8) |
| call_arg | callee: (ram, 0x12a4f50, 8) |
| call_arg | callee: (ram, 0x12a4fb0, 8) |
| call_arg | callee: (ram, 0x12a52b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a5010["FUN_012a5010"]
    FUN_012a5150_caller["FUN_012a5150"]
    FUN_012a5150_caller --> FUN_012a5010
    FUN_012a4ea0_callee["FUN_012a4ea0"]
    FUN_012a5010 -->|"call"| FUN_012a4ea0_callee
    FUN_012a52b0_callee["FUN_012a52b0"]
    FUN_012a5010 -->|"call"| FUN_012a52b0_callee
    FUN_012a4c60_callee["FUN_012a4c60"]
    FUN_012a5010 -->|"call"| FUN_012a4c60_callee
    None_callee[""]
    FUN_012a5010 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_012a5010 -->|"call"| _memcpy_callee
    FUN_012a4eb0_callee["FUN_012a4eb0"]
    FUN_012a5010 -->|"call"| FUN_012a4eb0_callee
    FUN_012a4ef0_callee["FUN_012a4ef0"]
    FUN_012a5010 -->|"call"| FUN_012a4ef0_callee
    FUN_012a4f50_callee["FUN_012a4f50"]
    FUN_012a5010 -->|"call"| FUN_012a4f50_callee
    FUN_012a4fb0_callee["FUN_012a4fb0"]
    FUN_012a5010 -->|"call"| FUN_012a4fb0_callee
    FUN_012a52b0_callee["FUN_012a52b0"]
    FUN_012a5010 -->|"call"| FUN_012a52b0_callee
    None_callee[""]
    FUN_012a5010 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a5150` | `—` | `0x12a5150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a4ea0` | `—` | `0x12a4ea0` | `0x12a5016` | No | No |  |
| `FUN_012a52b0` | `—` | `0x12a52b0` | `0x12a5022` | No | No |  |
| `FUN_012a4c60` | `—` | `0x12a4c60` | `0x12a5042` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12a5062` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x12a5085` | No | No |  |
| `FUN_012a4eb0` | `—` | `0x12a4eb0` | `0x12a50bc` | No | No |  |
| `FUN_012a4ef0` | `—` | `0x12a4ef0` | `0x12a50d5` | No | No |  |
| `FUN_012a4f50` | `—` | `0x12a4f50` | `0x12a50ee` | No | No |  |
| `FUN_012a4fb0` | `—` | `0x12a4fb0` | `0x12a5107` | No | No |  |
| `FUN_012a52b0` | `—` | `0x12a52b0` | `0x12a5113` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12a5134` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a517b` | FUN_012a5150 | — | UNCONDITIONAL_CALL | Yes | Yes |
