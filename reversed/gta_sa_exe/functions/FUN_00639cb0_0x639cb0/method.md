# Function: `FUN_00639cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639cb0` |
| **Signature** | `undefined FUN_00639cb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x639cb0\n0x639cc4"]
    BB1["Block 1\n0x639cf5\n0x639d04"]
    BB2["Block 2\n0x639d1b\n0x639d1b"]
    BB3["Block 3\n0x639d06\n0x639d19"]
    BB4["Block 4\n0x639cc6\n0x639cf3"]
    BB5["Block 5\n0x639d22\n0x639d2a"]
    BB6["Block 6\n0x639d2c\n0x639d3d"]
    BB7["Block 7\n0x639d40\n0x639d48"]
    BB8["Block 8\n0x639d4a\n0x639d5b"]
    BB9["Block 9\n0x639d5e\n0x639d6e"]
    BB10["Block 10\n0x639d97\n0x639d99"]
    BB11["Block 11\n0x639d70\n0x639d72"]
    BB12["Block 12\n0x639d74\n0x639d79"]
    BB13["Block 13\n0x639d7b\n0x639d83"]
    BB14["Block 14\n0x639d85\n0x639d94"]
    BB15["Block 15\n0x639d9b\n0x639da3"]
    BB16["Block 16\n0x639db3\n0x639db7"]
    BB17["Block 17\n0x639da5\n0x639dad"]
    BB18["Block 18\n0x639dcc\n0x639e18"]
    BB19["Block 19\n0x639daf\n0x639db1"]
    BB20["Block 20\n0x639dba\n0x639dc9"]
    BB21["Block 21\n0x639db3\n0x639db7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639cb0 | 0x639cc4 | 0 | 2 |
| 1 | 0x639cf5 | 0x639d04 | 1 | 2 |
| 2 | 0x639d1b | 0x639d1b | 1 | 1 |
| 3 | 0x639d06 | 0x639d19 | 1 | 1 |
| 4 | 0x639cc6 | 0x639cf3 | 1 | 1 |
| 5 | 0x639d22 | 0x639d2a | 3 | 2 |
| 6 | 0x639d2c | 0x639d3d | 1 | 1 |
| 7 | 0x639d40 | 0x639d48 | 2 | 2 |
| 8 | 0x639d4a | 0x639d5b | 1 | 1 |
| 9 | 0x639d5e | 0x639d6e | 2 | 2 |
| 10 | 0x639d97 | 0x639d99 | 1 | 2 |
| 11 | 0x639d70 | 0x639d72 | 1 | 2 |
| 12 | 0x639d74 | 0x639d79 | 1 | 2 |
| 13 | 0x639d7b | 0x639d83 | 1 | 2 |
| 14 | 0x639d85 | 0x639d94 | 1 | 0 |
| 15 | 0x639d9b | 0x639da3 | 2 | 2 |
| 16 | 0x639db3 | 0x639db7 | 1 | 0 |
| 17 | 0x639da5 | 0x639dad | 2 | 2 |
| 18 | 0x639dcc | 0x639e18 | 1 | 0 |
| 19 | 0x639daf | 0x639db1 | 1 | 2 |
| 20 | 0x639dba | 0x639dc9 | 3 | 0 |
| 21 | 0x639db3 | 0x639db7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x611760, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x632190, 8) |
| call_arg | callee: (ram, 0x638290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x638290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x638290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00639cb0["FUN_00639cb0"]
    _rand_callee["_rand"]
    FUN_00639cb0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00639cb0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00639cb0 -->|"call"| FUN_00821b40_callee
    FUN_00611760_callee["FUN_00611760"]
    FUN_00639cb0 -->|"call"| FUN_00611760_callee
    _rand_callee["_rand"]
    FUN_00639cb0 -->|"call"| _rand_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00639cb0 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00639cb0 -->|"call"| FUN_004087e0_callee
    thunk_FUN_00402274_callee["thunk_FUN_00402274"]
    FUN_00639cb0 -->|"call"| thunk_FUN_00402274_callee
    thunk_FUN_00409b02_callee["thunk_FUN_00409b02"]
    FUN_00639cb0 -->|"call"| thunk_FUN_00409b02_callee
    thunk_FUN_00409b02_callee["thunk_FUN_00409b02"]
    FUN_00639cb0 -->|"call"| thunk_FUN_00409b02_callee
    _rand_callee["_rand"]
    FUN_00639cb0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00639cb0 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00409b02_callee["thunk_FUN_00409b02"]
    FUN_00639cb0 -->|"call"| thunk_FUN_00409b02_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x639cb4` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x639cc6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x639ce4` | No | No |  |
| `FUN_00611760` | `—` | `0x611760` | `0x639cfa` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x639d06` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x639d38` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x639d56` | No | No |  |
| `thunk_FUN_00402274` | `—` | `0x632190` | `0x639d64` | No | Yes | FUN_00402274 |
| `thunk_FUN_00409b02` | `—` | `0x638290` | `0x639d8d` | No | Yes | FUN_00409b02 |
| `thunk_FUN_00409b02` | `—` | `0x638290` | `0x639dc2` | No | Yes | FUN_00409b02 |
| `_rand` | `—` | `0x821b1e` | `0x639dcc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x639df2` | No | No |  |
| `thunk_FUN_00409b02` | `—` | `0x638290` | `0x639e11` | No | Yes | FUN_00409b02 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e0d0` | — | — | DATA | No | Yes |
