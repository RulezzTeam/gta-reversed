# Function: `FUN_00726af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x726af0` |
| **Signature** | `undefined FUN_00726af0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x726af0\n0x726b04"]
    BB1["Block 1\n0x726b06\n0x726b14"]
    BB2["Block 2\n0x726b1a\n0x726b28"]
    BB3["Block 3\n0x726b2e\n0x726b46"]
    BB4["Block 4\n0x726b48\n0x726b4c"]
    BB5["Block 5\n0x726b4e\n0x726b52"]
    BB6["Block 6\n0x726b54\n0x726b58"]
    BB7["Block 7\n0x726b5a\n0x726b5e"]
    BB8["Block 8\n0x726b60\n0x726b64"]
    BB9["Block 9\n0x726b66\n0x726b6a"]
    BB10["Block 10\n0x726b6c\n0x726b70"]
    BB11["Block 11\n0x726b72\n0x726b76"]
    BB12["Block 12\n0x726b78\n0x726b7c"]
    BB13["Block 13\n0x726b7e\n0x726b8c"]
    BB14["Block 14\n0x726b9c\n0x726ba3"]
    BB15["Block 15\n0x726b8e\n0x726b9a"]
    BB16["Block 16\n0x726ba6\n0x726be6"]
    BB17["Block 17\n0x726d33\n0x726d37"]
    BB18["Block 18\n0x726bec\n0x726cb2"]
    BB19["Block 19\n0x726cb4\n0x726cd3"]
    BB20["Block 20\n0x726cd9\n0x726d37"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x726af0 | 0x726b04 | 0 | 2 |
| 1 | 0x726b06 | 0x726b14 | 1 | 2 |
| 2 | 0x726b1a | 0x726b28 | 1 | 2 |
| 3 | 0x726b2e | 0x726b46 | 2 | 2 |
| 4 | 0x726b48 | 0x726b4c | 1 | 2 |
| 5 | 0x726b4e | 0x726b52 | 1 | 2 |
| 6 | 0x726b54 | 0x726b58 | 1 | 2 |
| 7 | 0x726b5a | 0x726b5e | 1 | 2 |
| 8 | 0x726b60 | 0x726b64 | 1 | 2 |
| 9 | 0x726b66 | 0x726b6a | 1 | 2 |
| 10 | 0x726b6c | 0x726b70 | 1 | 2 |
| 11 | 0x726b72 | 0x726b76 | 1 | 2 |
| 12 | 0x726b78 | 0x726b7c | 1 | 2 |
| 13 | 0x726b7e | 0x726b8c | 10 | 2 |
| 14 | 0x726b9c | 0x726ba3 | 1 | 1 |
| 15 | 0x726b8e | 0x726b9a | 1 | 1 |
| 16 | 0x726ba6 | 0x726be6 | 2 | 2 |
| 17 | 0x726d33 | 0x726d37 | 1 | 0 |
| 18 | 0x726bec | 0x726cb2 | 4 | 2 |
| 19 | 0x726cb4 | 0x726cd3 | 1 | 1 |
| 20 | 0x726cd9 | 0x726d37 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 2 |
| `fStack_14` | local | 2 |
| `fStack_1c` | local | 14 |
| `fStack_20` | local | 14 |
| `fStack_24` | local | 14 |
| `fStack_4` | local | 5 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 4 |
| `fVar6` | local | 1 |
| `iVar7` | local | 10 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x723750, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00726af0["FUN_00726af0"]
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_00726af0
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00726af0 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00726af0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00726af0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00726af0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00726af0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00726af0 -->|"call"| FUN_0056e210_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00726af0 -->|"call"| FUN_0059c910_callee
    _rand_callee["_rand"]
    FUN_00726af0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00726af0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00726af0 -->|"call"| _rand_callee
    FUN_00723750_callee["FUN_00723750"]
    FUN_00726af0 -->|"call"| FUN_00723750_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073b550` | `—` | `0x73b550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x726af6` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x726b0a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x726b1e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x726b82` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x726b92` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x726b9e` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x726c32` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x726c37` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x726c8a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x726cb4` | No | No |  |
| `FUN_00723750` | `—` | `0x723750` | `0x726d2b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73b6b3` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c11b` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
