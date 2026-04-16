# Function: `FUN_006dba36`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dba36` |
| **Signature** | `undefined FUN_006dba36(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6dba36\n0x6dba4e"]
    BB1["Block 1\n0x6dba54\n0x6dba9d"]
    BB2["Block 2\n0x6dbae7\n0x6dbb20"]
    BB3["Block 3\n0x6dbb32\n0x6dbb35"]
    BB4["Block 4\n0x6dbb47\n0x6dbb49"]
    BB5["Block 5\n0x6dbb4b\n0x6dbb54"]
    BB6["Block 6\n0x6dbb37\n0x6dbb45"]
    BB7["Block 7\n0x6dbb22\n0x6dbb30"]
    BB8["Block 8\n0x6dba9f\n0x6dbaa2"]
    BB9["Block 9\n0x6dbab7\n0x6dbaba"]
    BB10["Block 10\n0x6dbacf\n0x6dbad1"]
    BB11["Block 11\n0x6dbad7\n0x6dbae5"]
    BB12["Block 12\n0x6dbabc\n0x6dbaca"]
    BB13["Block 13\n0x6dbaa4\n0x6dbab2"]
    BB14["Block 14\n0x6dbb59\n0x6dbb92"]
    BB15["Block 15\n0x6dbb97\n0x6dbba5"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dba36 | 0x6dba4e | 0 | 2 |
| 1 | 0x6dba54 | 0x6dba9d | 1 | 2 |
| 2 | 0x6dbae7 | 0x6dbb20 | 1 | 2 |
| 3 | 0x6dbb32 | 0x6dbb35 | 1 | 2 |
| 4 | 0x6dbb47 | 0x6dbb49 | 1 | 2 |
| 5 | 0x6dbb4b | 0x6dbb54 | 1 | 1 |
| 6 | 0x6dbb37 | 0x6dbb45 | 1 | 1 |
| 7 | 0x6dbb22 | 0x6dbb30 | 1 | 1 |
| 8 | 0x6dba9f | 0x6dbaa2 | 1 | 2 |
| 9 | 0x6dbab7 | 0x6dbaba | 1 | 2 |
| 10 | 0x6dbacf | 0x6dbad1 | 1 | 2 |
| 11 | 0x6dbad7 | 0x6dbae5 | 1 | 1 |
| 12 | 0x6dbabc | 0x6dbaca | 1 | 1 |
| 13 | 0x6dbaa4 | 0x6dbab2 | 1 | 1 |
| 14 | 0x6dbb59 | 0x6dbb92 | 8 | 1 |
| 15 | 0x6dbb97 | 0x6dbba5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_8` | local | 11 |
| `pvStack_c` | local | 12 |
| `uStack_4` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | char |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59b0e0, 8) |
| call_arg | callee: (ram, 0x59b0a0, 8) |
| call_arg | callee: (ram, 0x59b060, 8) |
| call_arg | callee: (ram, 0x59b390, 8) |
| call_arg | callee: (ram, 0x59b2c0, 8) |
| call_arg | callee: (ram, 0x59b1e0, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006dba36["FUN_006dba36"]
    FUN_00403907_caller["FUN_00403907"]
    FUN_00403907_caller --> FUN_006dba36
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006dba36 -->|"call"| FUN_0059bd10_callee
    FUN_0059b0e0_callee["FUN_0059b0e0"]
    FUN_006dba36 -->|"call"| FUN_0059b0e0_callee
    FUN_0059b0a0_callee["FUN_0059b0a0"]
    FUN_006dba36 -->|"call"| FUN_0059b0a0_callee
    FUN_0059b060_callee["FUN_0059b060"]
    FUN_006dba36 -->|"call"| FUN_0059b060_callee
    FUN_0059b390_callee["FUN_0059b390"]
    FUN_006dba36 -->|"call"| FUN_0059b390_callee
    FUN_0059b2c0_callee["FUN_0059b2c0"]
    FUN_006dba36 -->|"call"| FUN_0059b2c0_callee
    FUN_0059b1e0_callee["FUN_0059b1e0"]
    FUN_006dba36 -->|"call"| FUN_0059b1e0_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006dba36 -->|"call"| FUN_0059bbb0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006dba36 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403907` | `—` | `0x403907` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6dba76` | No | No |  |
| `FUN_0059b0e0` | `—` | `0x59b0e0` | `0x6dbaad` | No | No |  |
| `FUN_0059b0a0` | `—` | `0x59b0a0` | `0x6dbac5` | No | No |  |
| `FUN_0059b060` | `—` | `0x59b060` | `0x6dbae0` | No | No |  |
| `FUN_0059b390` | `—` | `0x59b390` | `0x6dbb2b` | No | No |  |
| `FUN_0059b2c0` | `—` | `0x59b2c0` | `0x6dbb40` | No | No |  |
| `FUN_0059b1e0` | `—` | `0x59b1e0` | `0x6dbb54` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6dbb81` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6dbb92` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40390d` | FUN_00403907 | — | UNCONDITIONAL_CALL | Yes | Yes |
