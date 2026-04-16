# Function: `FUN_011d23b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d23b0` |
| **Signature** | `undefined FUN_011d23b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x11d23b0\n0x11d23f9"]
    BB1["Block 1\n0x11d23fb\n0x11d241f"]
    BB2["Block 2\n0x11d2422\n0x11d2426"]
    BB3["Block 3\n0x11d2428\n0x11d244c"]
    BB4["Block 4\n0x11d244f\n0x11d24dc"]
    BB5["Block 5\n0x11d24de\n0x11d24ff"]
    BB6["Block 6\n0x11d2502\n0x11d250a"]
    BB7["Block 7\n0x11d250c\n0x11d252d"]
    BB8["Block 8\n0x11d2530\n0x11d2559"]
    BB9["Block 9\n0x11d255f\n0x11d258d"]
    BB10["Block 10\n0x11d25d9\n0x11d25d9"]
    BB11["Block 11\n0x11d258f\n0x11d2593"]
    BB12["Block 12\n0x11d2595\n0x11d2599"]
    BB13["Block 13\n0x11d259b\n0x11d25d2"]
    BB14["Block 14\n0x11d25d5\n0x11d25d7"]
    BB15["Block 15\n0x11d255b\n0x11d255d"]
    BB16["Block 16\n0x11d25db\n0x11d25de"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d23b0 | 0x11d23f9 | 0 | 2 |
| 1 | 0x11d23fb | 0x11d241f | 1 | 1 |
| 2 | 0x11d2422 | 0x11d2426 | 2 | 2 |
| 3 | 0x11d2428 | 0x11d244c | 1 | 1 |
| 4 | 0x11d244f | 0x11d24dc | 2 | 2 |
| 5 | 0x11d24de | 0x11d24ff | 1 | 1 |
| 6 | 0x11d2502 | 0x11d250a | 2 | 2 |
| 7 | 0x11d250c | 0x11d252d | 1 | 1 |
| 8 | 0x11d2530 | 0x11d2559 | 2 | 2 |
| 9 | 0x11d255f | 0x11d258d | 1 | 2 |
| 10 | 0x11d25d9 | 0x11d25d9 | 1 | 1 |
| 11 | 0x11d258f | 0x11d2593 | 1 | 2 |
| 12 | 0x11d2595 | 0x11d2599 | 1 | 2 |
| 13 | 0x11d259b | 0x11d25d2 | 1 | 1 |
| 14 | 0x11d25d5 | 0x11d25d7 | 3 | 1 |
| 15 | 0x11d255b | 0x11d255d | 1 | 1 |
| 16 | 0x11d25db | 0x11d25de | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `sStack_90` | local | 21 |
| `sVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | int |
| parameter | param_5 | int |
| parameter | param_6 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x12a3ec0, 8) |
| call_arg | callee: (ram, 0x12a3ec0, 8) |
| call_arg | callee: (ram, 0x12a3ec0, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x11d21c0, 8) |
| call_arg | callee: (ram, 0x11d21c0, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x11d2170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011d23b0["FUN_011d23b0"]
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_011d23b0
    _memset_callee["_memset"]
    FUN_011d23b0 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_011d23b0 -->|"call"| _memset_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_011d23b0 -->|"call"| FUN_0115b460_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d23b0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d23b0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d23b0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d23b0 -->|"call"| FUN_0115b470_callee
    FUN_012a3ec0_callee["FUN_012a3ec0"]
    FUN_011d23b0 -->|"call"| FUN_012a3ec0_callee
    FUN_012a3ec0_callee["FUN_012a3ec0"]
    FUN_011d23b0 -->|"call"| FUN_012a3ec0_callee
    FUN_012a3ec0_callee["FUN_012a3ec0"]
    FUN_011d23b0 -->|"call"| FUN_012a3ec0_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_011d23b0 -->|"call"| FUN_0115b460_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d23b0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d23b0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d23b0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d23b0 -->|"call"| FUN_0115b470_callee
    FUN_011d21c0_callee["FUN_011d21c0"]
    FUN_011d23b0 -->|"call"| FUN_011d21c0_callee
    FUN_011d21c0_callee["FUN_011d21c0"]
    FUN_011d23b0 -->|"call"| FUN_011d21c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d2f10` | `—` | `0x11d2f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x11d23c7` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x11d23da` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11d23ed` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d2407` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d241a` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d2434` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d2447` | No | No |  |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` | `0x11d2470` | No | No |  |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` | `0x11d2496` | No | No |  |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` | `0x11d24bc` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11d24cc` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d24e7` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d24fa` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d2515` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d2528` | No | No |  |
| `FUN_011d21c0` | `—` | `0x11d21c0` | `0x11d2537` | No | No |  |
| `FUN_011d21c0` | `—` | `0x11d21c0` | `0x11d2543` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11d254f` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11d2563` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0x11d2583` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x11d25b6` | No | No |  |
| `FUN_011d2170` | `—` | `0x11d2170` | `0x11d25cd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d3255` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
