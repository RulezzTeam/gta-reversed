# Function: `FUN_00594c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x594c10` |
| **Signature** | `undefined FUN_00594c10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x594c10\n0x594c82"]
    BB1["Block 1\n0x594c90\n0x594c96"]
    BB2["Block 2\n0x594c9c\n0x594cc6"]
    BB3["Block 3\n0x594c98\n0x594c9a"]
    BB4["Block 4\n0x594cc7\n0x594d56"]
    BB5["Block 5\n0x594d5c\n0x594d81"]
    BB6["Block 6\n0x594dc1\n0x594dd9"]
    BB7["Block 7\n0x594de5\n0x594de5"]
    BB8["Block 8\n0x594ddb\n0x594de3"]
    BB9["Block 9\n0x594d83\n0x594d9b"]
    BB10["Block 10\n0x594db3\n0x594dbf"]
    BB11["Block 11\n0x594d9d\n0x594db1"]
    BB12["Block 12\n0x594df1\n0x594e01"]
    BB13["Block 13\n0x594e06\n0x594e15"]
    BB14["Block 14\n0x594e1e\n0x594e2d"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x594c10 | 0x594c82 | 0 | 2 |
| 1 | 0x594c90 | 0x594c96 | 2 | 2 |
| 2 | 0x594c9c | 0x594cc6 | 1 | 1 |
| 3 | 0x594c98 | 0x594c9a | 1 | 1 |
| 4 | 0x594cc7 | 0x594d56 | 2 | 2 |
| 5 | 0x594d5c | 0x594d81 | 1 | 2 |
| 6 | 0x594dc1 | 0x594dd9 | 1 | 2 |
| 7 | 0x594de5 | 0x594de5 | 1 | 1 |
| 8 | 0x594ddb | 0x594de3 | 1 | 1 |
| 9 | 0x594d83 | 0x594d9b | 1 | 2 |
| 10 | 0x594db3 | 0x594dbf | 1 | 1 |
| 11 | 0x594d9d | 0x594db1 | 1 | 1 |
| 12 | 0x594df1 | 0x594e01 | 4 | 1 |
| 13 | 0x594e06 | 0x594e15 | 2 | 2 |
| 14 | 0x594e1e | 0x594e2d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_10` | local | 25 |
| `iStack_1c` | local | 19 |
| `iStack_20` | local | 23 |
| `iStack_24` | local | 23 |
| `iStack_2c` | local | 3 |
| `iVar2` | local | 9 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 23 |
| `pvStack_c` | local | 24 |
| `uStack_14` | local | 24 |
| `uStack_18` | local | 24 |
| `uStack_4` | local | 25 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40bbb0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x407fb0, 8) |
| call_arg | callee: (ram, 0x5948c0, 8) |
| call_arg | callee: (ram, 0x591b20, 8) |
| call_arg | callee: (ram, 0x591bd0, 8) |
| call_arg | callee: (ram, 0x612710, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e47e0, 8) |
| call_arg | callee: (ram, 0x600b50, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x675660, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6753e0, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00594c10["FUN_00594c10"]
    FUN_00596890_caller["FUN_00596890"]
    FUN_00596890_caller --> FUN_00594c10
    FUN_0040bbb0_callee["FUN_0040bbb0"]
    FUN_00594c10 -->|"call"| FUN_0040bbb0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_00594c10 -->|"call"| thunk_FUN_0040ea15_callee
    _rand_callee["_rand"]
    FUN_00594c10 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00594c10 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00594c10 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00594c10 -->|"call"| FUN_00821b40_callee
    FUN_00407fb0_callee["FUN_00407fb0"]
    FUN_00594c10 -->|"call"| FUN_00407fb0_callee
    FUN_005948c0_callee["FUN_005948c0"]
    FUN_00594c10 -->|"call"| FUN_005948c0_callee
    FUN_00591b20_callee["FUN_00591b20"]
    FUN_00594c10 -->|"call"| FUN_00591b20_callee
    FUN_00591bd0_callee["FUN_00591bd0"]
    FUN_00594c10 -->|"call"| FUN_00591bd0_callee
    thunk_FUN_004018c3_callee["thunk_FUN_004018c3"]
    FUN_00594c10 -->|"call"| thunk_FUN_004018c3_callee
    FUN_005e47e0_callee["FUN_005e47e0"]
    FUN_00594c10 -->|"call"| FUN_005e47e0_callee
    FUN_00600b50_callee["FUN_00600b50"]
    FUN_00594c10 -->|"call"| FUN_00600b50_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00594c10 -->|"call"| FUN_0061a5a0_callee
    FUN_00675660_callee["FUN_00675660"]
    FUN_00594c10 -->|"call"| FUN_00675660_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00594c10 -->|"call"| FUN_0061a5a0_callee
    FUN_006753e0_callee["FUN_006753e0"]
    FUN_00594c10 -->|"call"| FUN_006753e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00596890` | `—` | `0x596890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040bbb0` | `—` | `0x40bbb0` | `0x594c2d` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x594c34` | No | Yes | FUN_0040ea15 |
| `_rand` | `—` | `0x821b1e` | `0x594c40` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x594c5e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x594c9c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x594cba` | No | No |  |
| `FUN_00407fb0` | `—` | `0x407fb0` | `0x594cc7` | No | No |  |
| `FUN_005948c0` | `—` | `0x5948c0` | `0x594cf5` | No | No |  |
| `FUN_00591b20` | `—` | `0x591b20` | `0x594d0a` | No | No |  |
| `FUN_00591bd0` | `—` | `0x591bd0` | `0x594d28` | No | No |  |
| `thunk_FUN_004018c3` | `—` | `0x612710` | `0x594d48` | No | Yes | FUN_004018c3 |
| `FUN_005e47e0` | `—` | `0x5e47e0` | `0x594d65` | No | No |  |
| `FUN_00600b50` | `—` | `0x600b50` | `0x594d76` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x594d85` | No | No |  |
| `FUN_00675660` | `—` | `0x675660` | `0x594da2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x594dc3` | No | No |  |
| `FUN_006753e0` | `—` | `0x6753e0` | `0x594dde` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x594e01` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5968be` | FUN_00596890 | — | UNCONDITIONAL_CALL | Yes | Yes |
