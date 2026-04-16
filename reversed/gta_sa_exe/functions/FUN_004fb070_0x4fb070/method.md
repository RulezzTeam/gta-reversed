# Function: `FUN_004fb070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fb070` |
| **Signature** | `undefined FUN_004fb070(void)` |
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
    BB0["Block 0\n0x4fb070\n0x4fb086"]
    BB1["Block 1\n0x4fb08c\n0x4fb09d"]
    BB2["Block 2\n0x4fb0a3\n0x4fb0aa"]
    BB3["Block 3\n0x4fb0b0\n0x4fb0b7"]
    BB4["Block 4\n0x4fb1e5\n0x4fb1ed"]
    BB5["Block 5\n0x4fb1ef\n0x4fb1f7"]
    BB6["Block 6\n0x4fb1f9\n0x4fb20d"]
    BB7["Block 7\n0x4fb217\n0x4fb21f"]
    BB8["Block 8\n0x4fb221\n0x4fb235"]
    BB9["Block 9\n0x4fb23f\n0x4fb253"]
    BB10["Block 10\n0x4fb0bd\n0x4fb0c5"]
    BB11["Block 11\n0x4fb0c7\n0x4fb0cd"]
    BB12["Block 12\n0x4fb0d2\n0x4fb0f5"]
    BB13["Block 13\n0x4fb0f7\n0x4fb0f7"]
    BB14["Block 14\n0x4fb0fd\n0x4fb108"]
    BB15["Block 15\n0x4fb12d\n0x4fb146"]
    BB16["Block 16\n0x4fb148\n0x4fb14a"]
    BB17["Block 17\n0x4fb10a\n0x4fb123"]
    BB18["Block 18\n0x4fb125\n0x4fb12b"]
    BB19["Block 19\n0x4fb14e\n0x4fb1e2"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fb070 | 0x4fb086 | 0 | 2 |
| 1 | 0x4fb08c | 0x4fb09d | 1 | 2 |
| 2 | 0x4fb0a3 | 0x4fb0aa | 1 | 2 |
| 3 | 0x4fb0b0 | 0x4fb0b7 | 1 | 2 |
| 4 | 0x4fb1e5 | 0x4fb1ed | 4 | 2 |
| 5 | 0x4fb1ef | 0x4fb1f7 | 1 | 2 |
| 6 | 0x4fb1f9 | 0x4fb20d | 1 | 1 |
| 7 | 0x4fb217 | 0x4fb21f | 2 | 2 |
| 8 | 0x4fb221 | 0x4fb235 | 1 | 1 |
| 9 | 0x4fb23f | 0x4fb253 | 3 | 0 |
| 10 | 0x4fb0bd | 0x4fb0c5 | 1 | 2 |
| 11 | 0x4fb0c7 | 0x4fb0cd | 1 | 1 |
| 12 | 0x4fb0d2 | 0x4fb0f5 | 2 | 2 |
| 13 | 0x4fb0f7 | 0x4fb0f7 | 1 | 1 |
| 14 | 0x4fb0fd | 0x4fb108 | 2 | 2 |
| 15 | 0x4fb12d | 0x4fb146 | 1 | 2 |
| 16 | 0x4fb148 | 0x4fb14a | 1 | 1 |
| 17 | 0x4fb10a | 0x4fb123 | 1 | 2 |
| 18 | 0x4fb125 | 0x4fb12b | 1 | 1 |
| 19 | 0x4fb14e | 0x4fb1e2 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 6 |
| `fVar4` | local | 4 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f6420, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4fad40, 8) |
| call_arg | callee: (ram, 0x4fad40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004fb070["FUN_004fb070"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_004fb070
    FUN_004f6420_callee["FUN_004f6420"]
    FUN_004fb070 -->|"call"| FUN_004f6420_callee
    thunk_FUN_00401f7e_callee["thunk_FUN_00401f7e"]
    FUN_004fb070 -->|"call"| thunk_FUN_00401f7e_callee
    thunk_FUN_00401f7e_callee["thunk_FUN_00401f7e"]
    FUN_004fb070 -->|"call"| thunk_FUN_00401f7e_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fb070 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fb070 -->|"call"| FUN_004ef1c0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fb070 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fb070 -->|"call"| FUN_004ef1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x4fb0cd` | No | No |  |
| `thunk_FUN_00401f7e` | `—` | `0x4fad40` | `0x4fb1b2` | No | Yes | FUN_00401f7e |
| `thunk_FUN_00401f7e` | `—` | `0x4fad40` | `0x4fb1d3` | No | Yes | FUN_00401f7e |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fb1fd` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fb208` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fb225` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fb230` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50220d` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
