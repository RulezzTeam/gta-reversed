# Function: `FUN_0062db20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62db20` |
| **Signature** | `undefined FUN_0062db20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x62db20\n0x62db59"]
    BB1["Block 1\n0x62db5b\n0x62db5b"]
    BB2["Block 2\n0x62db5e\n0x62db66"]
    BB3["Block 3\n0x62db6d\n0x62db6d"]
    BB4["Block 4\n0x62db68\n0x62db6b"]
    BB5["Block 5\n0x62db70\n0x62dba6"]
    BB6["Block 6\n0x62dbd7\n0x62dbdc"]
    BB7["Block 7\n0x62dc14\n0x62dc17"]
    BB8["Block 8\n0x62dbde\n0x62dbe1"]
    BB9["Block 9\n0x62dbe4\n0x62dc11"]
    BB10["Block 10\n0x62dba8\n0x62dbb5"]
    BB11["Block 11\n0x62dbc7\n0x62dbd4"]
    BB12["Block 12\n0x62dbb7\n0x62dbc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62db20 | 0x62db59 | 0 | 2 |
| 1 | 0x62db5b | 0x62db5b | 1 | 1 |
| 2 | 0x62db5e | 0x62db66 | 2 | 2 |
| 3 | 0x62db6d | 0x62db6d | 1 | 1 |
| 4 | 0x62db68 | 0x62db6b | 1 | 1 |
| 5 | 0x62db70 | 0x62dba6 | 2 | 2 |
| 6 | 0x62dbd7 | 0x62dbdc | 1 | 2 |
| 7 | 0x62dc14 | 0x62dc17 | 1 | 1 |
| 8 | 0x62dbde | 0x62dbe1 | 1 | 1 |
| 9 | 0x62dbe4 | 0x62dc11 | 2 | 0 |
| 10 | 0x62dba8 | 0x62dbb5 | 1 | 2 |
| 11 | 0x62dbc7 | 0x62dbd4 | 1 | 0 |
| 12 | 0x62dbb7 | 0x62dbc4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar6` | local | 1 |
| `iVar1` | local | 1 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar2` | local | 3 |
| `pfVar5` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x6289f0, 8) |
| call_arg | callee: (ram, 0x628a70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x628a70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x628a70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0062db20["FUN_0062db20"]
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0062db20 -->|"call"| FUN_00743c60_callee
    FUN_006289f0_callee["FUN_006289f0"]
    FUN_0062db20 -->|"call"| FUN_006289f0_callee
    thunk_FUN_00408350_callee["thunk_FUN_00408350"]
    FUN_0062db20 -->|"call"| thunk_FUN_00408350_callee
    thunk_FUN_00408350_callee["thunk_FUN_00408350"]
    FUN_0062db20 -->|"call"| thunk_FUN_00408350_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_0062db20 -->|"call"| FUN_0053cbe0_callee
    thunk_FUN_00408350_callee["thunk_FUN_00408350"]
    FUN_0062db20 -->|"call"| thunk_FUN_00408350_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x62db41` | No | No |  |
| `FUN_006289f0` | `—` | `0x6289f0` | `0x62db4c` | No | No |  |
| `thunk_FUN_00408350` | `—` | `0x628a70` | `0x62dbbc` | No | Yes | FUN_00408350 |
| `thunk_FUN_00408350` | `—` | `0x628a70` | `0x62dbcc` | No | Yes | FUN_00408350 |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x62dbf3` | No | No |  |
| `thunk_FUN_00408350` | `—` | `0x628a70` | `0x62dc09` | No | Yes | FUN_00408350 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d9b8` | — | — | DATA | No | Yes |
