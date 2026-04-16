# Function: `FUN_0115d9f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d9f0` |
| **Signature** | `undefined FUN_0115d9f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x115d9f0\n0x115d9f7"]
    BB1["Block 1\n0x115d9fd\n0x115da28"]
    BB2["Block 2\n0x115da2a\n0x115da2a"]
    BB3["Block 3\n0x115da7f\n0x115da8d"]
    BB4["Block 4\n0x115dadb\n0x115dae0"]
    BB5["Block 5\n0x115dae2\n0x115dae7"]
    BB6["Block 6\n0x115dae9\n0x115daee"]
    BB7["Block 7\n0x115daff\n0x115db04"]
    BB8["Block 8\n0x115da8f\n0x115daa6"]
    BB9["Block 9\n0x115db06\n0x115db0b"]
    BB10["Block 10\n0x115db0d\n0x115db12"]
    BB11["Block 11\n0x115dad7\n0x115dad7"]
    BB12["Block 12\n0x115dab5\n0x115dabc"]
    BB13["Block 13\n0x115dac2\n0x115dacd"]
    BB14["Block 14\n0x116269e\n0x11626aa"]
    BB15["Block 15\n0x115daf0\n0x115dafd"]
    BB16["Block 16\n0x115db14\n0x115db1c"]
    BB17["Block 17\n0x115db21\n0x115db28"]
    BB18["Block 18\n0x115db2e\n0x115db3f"]
    BB19["Block 19\n0x116269e\n0x11626aa"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d9f0 | 0x115d9f7 | 0 | 2 |
| 1 | 0x115d9fd | 0x115da28 | 1 | 2 |
| 2 | 0x115da2a | 0x115da2a | 1 | 0 |
| 3 | 0x115da7f | 0x115da8d | 2 | 2 |
| 4 | 0x115dadb | 0x115dae0 | 1 | 2 |
| 5 | 0x115dae2 | 0x115dae7 | 1 | 2 |
| 6 | 0x115dae9 | 0x115daee | 1 | 1 |
| 7 | 0x115daff | 0x115db04 | 2 | 1 |
| 8 | 0x115da8f | 0x115daa6 | 1 | 2 |
| 9 | 0x115db06 | 0x115db0b | 1 | 2 |
| 10 | 0x115db0d | 0x115db12 | 1 | 2 |
| 11 | 0x115dad7 | 0x115dad7 | 4 | 2 |
| 12 | 0x115dab5 | 0x115dabc | 1 | 2 |
| 13 | 0x115dac2 | 0x115dacd | 1 | 0 |
| 14 | 0x116269e | 0x11626aa | 1 | 0 |
| 15 | 0x115daf0 | 0x115dafd | 1 | 1 |
| 16 | 0x115db14 | 0x115db1c | 1 | 1 |
| 17 | 0x115db21 | 0x115db28 | 3 | 2 |
| 18 | 0x115db2e | 0x115db3f | 1 | 0 |
| 19 | 0x116269e | 0x11626aa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `in_FPUControlWord` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `uVar1` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11628a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1162645, 8) |
| call_arg | callee: (ram, 0x11626ab, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x116262c, 8) |
| call_arg | callee: (ram, 0x11625b7, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0115d9f0["FUN_0115d9f0"]
    FUN_01133770_caller["FUN_01133770"]
    FUN_01133770_caller --> FUN_0115d9f0
    FUN_011628a8_callee["FUN_011628a8"]
    FUN_0115d9f0 -->|"call"| FUN_011628a8_callee
    __fload_withFB_callee["__fload_withFB"]
    FUN_0115d9f0 -->|"call"| __fload_withFB_callee
    __math_exit_callee["__math_exit"]
    FUN_0115d9f0 -->|"call"| __math_exit_callee
    FUN_0116262c_callee["FUN_0116262c"]
    FUN_0115d9f0 -->|"call"| FUN_0116262c_callee
    __startOneArgErrorHandling_callee["__startOneArgErrorHandling"]
    FUN_0115d9f0 -->|"call"| __startOneArgErrorHandling_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01133770` | `—` | `0x1133770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011628a8` | `—` | `0x11628a8` | `0x115da2a` | No | No |  |
| `__fload_withFB` | `—` | `0x1162645` | `0x115da83` | No | No |  |
| `__math_exit` | `—` | `0x11626ab` | `0x115dacd` | No | No |  |
| `FUN_0116262c` | `—` | `0x116262c` | `0x115daff` | No | No |  |
| `__startOneArgErrorHandling` | `—` | `0x11625b7` | `0x115db39` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1133c59` | FUN_01133770 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1424540` | — | FUN_0115d9f0 | — | READ | Yes | Yes |
