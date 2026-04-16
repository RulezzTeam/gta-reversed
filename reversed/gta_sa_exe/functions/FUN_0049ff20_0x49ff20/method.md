# Function: `FUN_0049ff20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ff20` |
| **Signature** | `undefined FUN_0049ff20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x49ff20\n0x49ff3a"]
    BB1["Block 1\n0x49ff3c\n0x49ff4e"]
    BB2["Block 2\n0x49ff54\n0x49ff69"]
    BB3["Block 3\n0x49ff70\n0x49ff70"]
    BB4["Block 4\n0x49ff6b\n0x49ff6e"]
    BB5["Block 5\n0x49ff75\n0x49ffaa"]
    BB6["Block 6\n0x4a0164\n0x4a0168"]
    BB7["Block 7\n0x49ffb0\n0x49ffbb"]
    BB8["Block 8\n0x49ffd0\n0x49ffdb"]
    BB9["Block 9\n0x49ffdd\n0x49ffdf"]
    BB10["Block 10\n0x49ffe1\n0x49ffee"]
    BB11["Block 11\n0x49ffbd\n0x49ffce"]
    BB12["Block 12\n0x49fff1\n0x49fff1"]
    BB13["Block 13\n0x49fff7\n0x4a002d"]
    BB14["Block 14\n0x4a0030\n0x4a0152"]
    BB15["Block 15\n0x4a0158\n0x4a015f"]
    BB16["Block 16\n0x4a0164\n0x4a0168"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ff20 | 0x49ff3a | 0 | 2 |
| 1 | 0x49ff3c | 0x49ff4e | 1 | 2 |
| 2 | 0x49ff54 | 0x49ff69 | 2 | 2 |
| 3 | 0x49ff70 | 0x49ff70 | 1 | 1 |
| 4 | 0x49ff6b | 0x49ff6e | 1 | 1 |
| 5 | 0x49ff75 | 0x49ffaa | 2 | 2 |
| 6 | 0x4a0164 | 0x4a0168 | 1 | 0 |
| 7 | 0x49ffb0 | 0x49ffbb | 1 | 2 |
| 8 | 0x49ffd0 | 0x49ffdb | 1 | 2 |
| 9 | 0x49ffdd | 0x49ffdf | 1 | 2 |
| 10 | 0x49ffe1 | 0x49ffee | 2 | 1 |
| 11 | 0x49ffbd | 0x49ffce | 1 | 1 |
| 12 | 0x49fff1 | 0x49fff1 | 2 | 2 |
| 13 | 0x49fff7 | 0x4a002d | 2 | 1 |
| 14 | 0x4a0030 | 0x4a0152 | 2 | 2 |
| 15 | 0x4a0158 | 0x4a015f | 1 | 0 |
| 16 | 0x4a0164 | 0x4a0168 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_20` | local | 15 |
| `fStack_24` | local | 15 |
| `fStack_28` | local | 15 |
| `fStack_2c` | local | 15 |
| `fStack_30` | local | 16 |
| `fStack_34` | local | 16 |
| `fStack_c` | local | 15 |
| `fVar1` | local | 3 |
| `iVar3` | local | 6 |
| `iVar5` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_6` | param | 1 |
| `pfVar4` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | int |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049ff20["FUN_0049ff20"]
    FUN_006d2d50_caller["FUN_006d2d50"]
    FUN_006d2d50_caller --> FUN_0049ff20
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0049ff20 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0049ff20 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0049ff20 -->|"call"| FUN_0056e0d0_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_0049ff20 -->|"call"| FUN_004ab290_callee
    _rand_callee["_rand"]
    FUN_0049ff20 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049ff20 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049ff20 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049ff20 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049ff20 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049ff20 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_0049ff20 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d2d50` | `—` | `0x6d2d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x49ff2a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x49ff3e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x49ff58` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x4a001b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a0030` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a0060` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a0088` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a00a3` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a00da` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a0101` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x4a014c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2dee` | FUN_006d2d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
