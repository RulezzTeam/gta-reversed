# Function: `FUN_006110e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6110e0` |
| **Signature** | `undefined FUN_006110e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6110e0\n0x6110e7"]
    BB1["Block 1\n0x6110e9\n0x6110ec"]
    BB2["Block 2\n0x6110ed\n0x61110d"]
    BB3["Block 3\n0x611113\n0x611123"]
    BB4["Block 4\n0x611129\n0x611139"]
    BB5["Block 5\n0x611240\n0x611249"]
    BB6["Block 6\n0x61113f\n0x611142"]
    BB7["Block 7\n0x611148\n0x611158"]
    BB8["Block 8\n0x61117a\n0x61118a"]
    BB9["Block 9\n0x611190\n0x6111a0"]
    BB10["Block 10\n0x6111a2\n0x6111b2"]
    BB11["Block 11\n0x6111b4\n0x6111c4"]
    BB12["Block 12\n0x61121e\n0x611233"]
    BB13["Block 13\n0x6111c6\n0x6111d6"]
    BB14["Block 14\n0x6111d8\n0x6111e9"]
    BB15["Block 15\n0x6111f0\n0x611200"]
    BB16["Block 16\n0x611206\n0x61121d"]
    BB17["Block 17\n0x61115a\n0x61116d"]
    BB18["Block 18\n0x611174\n0x611179"]
    BB19["Block 19\n0x61123a\n0x61123f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB19
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch"| BB19
    BB12 -->|"branch"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch"| BB18
    BB14 -->|"branch"| BB19
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch"| BB18
    BB17 -->|"branch"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6110e0 | 0x6110e7 | 0 | 2 |
| 1 | 0x6110e9 | 0x6110ec | 1 | 0 |
| 2 | 0x6110ed | 0x61110d | 1 | 2 |
| 3 | 0x611113 | 0x611123 | 1 | 2 |
| 4 | 0x611129 | 0x611139 | 1 | 2 |
| 5 | 0x611240 | 0x611249 | 3 | 0 |
| 6 | 0x61113f | 0x611142 | 1 | 2 |
| 7 | 0x611148 | 0x611158 | 1 | 2 |
| 8 | 0x61117a | 0x61118a | 1 | 2 |
| 9 | 0x611190 | 0x6111a0 | 1 | 2 |
| 10 | 0x6111a2 | 0x6111b2 | 1 | 2 |
| 11 | 0x6111b4 | 0x6111c4 | 1 | 2 |
| 12 | 0x61121e | 0x611233 | 4 | 2 |
| 13 | 0x6111c6 | 0x6111d6 | 1 | 2 |
| 14 | 0x6111d8 | 0x6111e9 | 1 | 2 |
| 15 | 0x6111f0 | 0x611200 | 1 | 2 |
| 16 | 0x611206 | 0x61121d | 1 | 0 |
| 17 | 0x61115a | 0x61116d | 1 | 2 |
| 18 | 0x611174 | 0x611179 | 4 | 0 |
| 19 | 0x61123a | 0x61123f | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006110e0["FUN_006110e0"]
    FUN_00615970_caller["FUN_00615970"]
    FUN_00615970_caller --> FUN_006110e0
    FUN_00612f98_caller["FUN_00612f98"]
    FUN_00612f98_caller --> FUN_006110e0
    __stricmp_callee["__stricmp"]
    FUN_006110e0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_006110e0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_006110e0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_006110e0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_006110e0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_006110e0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_006110e0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_006110e0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_006110e0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_006110e0 -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00615970` | `—` | `0x615970` |
| `FUN_00612f98` | `—` | `0x612f98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x611103` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x611119` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x61112f` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x61114e` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x611180` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x611196` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x6111a8` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x6111ba` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x6111cc` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x6111f6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6130c5` | FUN_00612f98 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615baf` | FUN_00615970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af55d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
