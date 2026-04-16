# Function: `FUN_0115d944`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d944` |
| **Signature** | `undefined FUN_0115d944(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x115d944\n0x115d956"]
    BB1["Block 1\n0x115d9a9\n0x115d9ae"]
    BB2["Block 2\n0x115d9b0\n0x115d9b5"]
    BB3["Block 3\n0x115d9a2\n0x115d9a7"]
    BB4["Block 4\n0x115d9b7\n0x115d9bc"]
    BB5["Block 5\n0x115d958\n0x115d95e"]
    BB6["Block 6\n0x115d960\n0x115d960"]
    BB7["Block 7\n0x115d965\n0x115d96a"]
    BB8["Block 8\n0x115d98b\n0x115d990"]
    BB9["Block 9\n0x115d992\n0x115d997"]
    BB10["Block 10\n0x115d9bc\n0x115d9bc"]
    BB11["Block 11\n0x115d9be\n0x115d9c6"]
    BB12["Block 12\n0x115d9cb\n0x115d9d2"]
    BB13["Block 13\n0x115d9d8\n0x115d9e9"]
    BB14["Block 14\n0x116269e\n0x11626aa"]
    BB15["Block 15\n0x115d96e\n0x115d975"]
    BB16["Block 16\n0x115d97b\n0x115d986"]
    BB17["Block 17\n0x116269e\n0x11626aa"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d944 | 0x115d956 | 0 | 2 |
| 1 | 0x115d9a9 | 0x115d9ae | 1 | 2 |
| 2 | 0x115d9b0 | 0x115d9b5 | 1 | 2 |
| 3 | 0x115d9a2 | 0x115d9a7 | 2 | 1 |
| 4 | 0x115d9b7 | 0x115d9bc | 1 | 1 |
| 5 | 0x115d958 | 0x115d95e | 1 | 2 |
| 6 | 0x115d960 | 0x115d960 | 1 | 1 |
| 7 | 0x115d965 | 0x115d96a | 2 | 2 |
| 8 | 0x115d98b | 0x115d990 | 1 | 2 |
| 9 | 0x115d992 | 0x115d997 | 1 | 2 |
| 10 | 0x115d9bc | 0x115d9bc | 2 | 2 |
| 11 | 0x115d9be | 0x115d9c6 | 3 | 1 |
| 12 | 0x115d9cb | 0x115d9d2 | 2 | 2 |
| 13 | 0x115d9d8 | 0x115d9e9 | 1 | 0 |
| 14 | 0x116269e | 0x11626aa | 1 | 0 |
| 15 | 0x115d96e | 0x115d975 | 2 | 2 |
| 16 | 0x115d97b | 0x115d986 | 1 | 0 |
| 17 | 0x116269e | 0x11626aa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_FPUControlWord` | local | 2 |
| `in_ZF` | local | 2 |
| `param_1` | param | 3 |
| `param_2` | param | 6 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1162645, 8) |
| call_arg | callee: (ram, 0x1162615, 8) |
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
    FUN_0115d944["FUN_0115d944"]
    FUN_01133770_caller["FUN_01133770"]
    FUN_01133770_caller --> FUN_0115d944
    FUN_01132eb0_caller["FUN_01132eb0"]
    FUN_01132eb0_caller --> FUN_0115d944
    FUN_01132f40_caller["FUN_01132f40"]
    FUN_01132f40_caller --> FUN_0115d944
    __fload_withFB_callee["__fload_withFB"]
    FUN_0115d944 -->|"call"| __fload_withFB_callee
    FUN_01162615_callee["FUN_01162615"]
    FUN_0115d944 -->|"call"| FUN_01162615_callee
    __math_exit_callee["__math_exit"]
    FUN_0115d944 -->|"call"| __math_exit_callee
    FUN_0116262c_callee["FUN_0116262c"]
    FUN_0115d944 -->|"call"| FUN_0116262c_callee
    __startOneArgErrorHandling_callee["__startOneArgErrorHandling"]
    FUN_0115d944 -->|"call"| __startOneArgErrorHandling_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01133770` | `—` | `0x1133770` |
| `FUN_01132eb0` | `—` | `0x1132eb0` |
| `FUN_01132f40` | `—` | `0x1132f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__fload_withFB` | `—` | `0x1162645` | `0x115d948` | No | No |  |
| `FUN_01162615` | `—` | `0x1162615` | `0x115d960` | No | No |  |
| `__math_exit` | `—` | `0x11626ab` | `0x115d986` | No | No |  |
| `FUN_0116262c` | `—` | `0x116262c` | `0x115d9a2` | No | No |  |
| `__startOneArgErrorHandling` | `—` | `0x11625b7` | `0x115d9e3` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1132f27` | FUN_01132eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113315b` | FUN_01132f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113316f` | FUN_01132f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113319a` | FUN_01132f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11331ae` | FUN_01132f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1133c70` | FUN_01133770 | — | UNCONDITIONAL_CALL | Yes | Yes |
