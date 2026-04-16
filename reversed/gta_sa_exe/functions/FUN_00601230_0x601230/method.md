# Function: `FUN_00601230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601230` |
| **Signature** | `undefined FUN_00601230(void)` |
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
    BB0["Block 0\n0x601230\n0x601258"]
    BB1["Block 1\n0x60125a\n0x60126f"]
    BB2["Block 2\n0x601271\n0x60127c"]
    BB3["Block 3\n0x60127e\n0x601289"]
    BB4["Block 4\n0x60128b\n0x6012a0"]
    BB5["Block 5\n0x6012ad\n0x6012ad"]
    BB6["Block 6\n0x6012a2\n0x6012ab"]
    BB7["Block 7\n0x6012af\n0x6012b3"]
    BB8["Block 8\n0x601378\n0x601388"]
    BB9["Block 9\n0x6012b9\n0x6012d1"]
    BB10["Block 10\n0x6012e5\n0x6012e5"]
    BB11["Block 11\n0x6012d3\n0x6012e3"]
    BB12["Block 12\n0x6012e7\n0x601304"]
    BB13["Block 13\n0x601306\n0x60131b"]
    BB14["Block 14\n0x60131d\n0x601328"]
    BB15["Block 15\n0x60132a\n0x601335"]
    BB16["Block 16\n0x601337\n0x60134c"]
    BB17["Block 17\n0x60134e\n0x601357"]
    BB18["Block 18\n0x60135b\n0x601360"]
    BB19["Block 19\n0x601365\n0x601388"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601230 | 0x601258 | 0 | 2 |
| 1 | 0x60125a | 0x60126f | 1 | 2 |
| 2 | 0x601271 | 0x60127c | 1 | 2 |
| 3 | 0x60127e | 0x601289 | 1 | 2 |
| 4 | 0x60128b | 0x6012a0 | 1 | 2 |
| 5 | 0x6012ad | 0x6012ad | 2 | 1 |
| 6 | 0x6012a2 | 0x6012ab | 1 | 1 |
| 7 | 0x6012af | 0x6012b3 | 2 | 2 |
| 8 | 0x601378 | 0x601388 | 1 | 0 |
| 9 | 0x6012b9 | 0x6012d1 | 4 | 2 |
| 10 | 0x6012e5 | 0x6012e5 | 1 | 1 |
| 11 | 0x6012d3 | 0x6012e3 | 1 | 1 |
| 12 | 0x6012e7 | 0x601304 | 2 | 2 |
| 13 | 0x601306 | 0x60131b | 1 | 2 |
| 14 | 0x60131d | 0x601328 | 1 | 2 |
| 15 | 0x60132a | 0x601335 | 1 | 2 |
| 16 | 0x601337 | 0x60134c | 1 | 2 |
| 17 | 0x60134e | 0x601357 | 1 | 1 |
| 18 | 0x60135b | 0x601360 | 3 | 1 |
| 19 | 0x601365 | 0x601388 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 14 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 5 |
| `puStack_8` | local | 29 |
| `pvStack_c` | local | 29 |
| `uStack_4` | local | 30 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691fc0, 8) |
| call_arg | callee: (ram, 0x681b60, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x61e190, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00601230["FUN_00601230"]
    FUN_00687530_caller["FUN_00687530"]
    FUN_00687530_caller --> FUN_00601230
    FUN_00687c20_caller["FUN_00687c20"]
    FUN_00687c20_caller --> FUN_00601230
    FUN_006883d7_caller["FUN_006883d7"]
    FUN_006883d7_caller --> FUN_00601230
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601230 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601230 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_00601230 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601230 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601230 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601230 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_00601230 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601230 -->|"call"| FUN_00681810_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00601230 -->|"call"| FUN_0061a5a0_callee
    FUN_00691fc0_callee["FUN_00691fc0"]
    FUN_00601230 -->|"call"| FUN_00691fc0_callee
    FUN_00681b60_callee["FUN_00681b60"]
    FUN_00601230 -->|"call"| FUN_00681b60_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601230 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601230 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_00601230 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601230 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601230 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601230 -->|"call"| FUN_00681810_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00687530` | `—` | `0x687530` |
| `FUN_00687c20` | `—` | `0x687c20` |
| `FUN_006883d7` | `—` | `0x6883d7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x601251` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x60125e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601267` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x601275` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x601282` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x60128f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601298` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6012a6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6012bb` | No | No |  |
| `FUN_00691fc0` | `—` | `0x691fc0` | `0x6012de` | No | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x6012f4` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6012fd` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x60130a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601313` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x601321` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x60132e` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x60133b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601344` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x601352` | No | No |  |
| `FUN_0061e190` | `—` | `0x61e190` | `0x601360` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x601369` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601375` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62c0be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c999` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ccb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cde0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ce49` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6886b2` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c985` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6879b1` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687f1a` | FUN_00687c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
