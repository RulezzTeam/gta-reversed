# Function: `FUN_006a6dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a6dc0` |
| **Signature** | `undefined FUN_006a6dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6a6dc0\n0x6a6dd0"]
    BB1["Block 1\n0x6a6dd6\n0x6a6deb"]
    BB2["Block 2\n0x6a6df1\n0x6a6df4"]
    BB3["Block 3\n0x6a6dfa\n0x6a6e8e"]
    BB4["Block 4\n0x6a6e93\n0x6a6edf"]
    BB5["Block 5\n0x6a6ee1\n0x6a6ee1"]
    BB6["Block 6\n0x6a6ee4\n0x6a6f1a"]
    BB7["Block 7\n0x6a6f21\n0x6a6f21"]
    BB8["Block 8\n0x6a6f1c\n0x6a6f1f"]
    BB9["Block 9\n0x6a6f24\n0x6a6f81"]
    BB10["Block 10\n0x6a6f83\n0x6a6f83"]
    BB11["Block 11\n0x6a6f88\n0x6a6f8a"]
    BB12["Block 12\n0x6a6f90\n0x6a6fbe"]
    BB13["Block 13\n0x6a6fc0\n0x6a6fea"]
    BB14["Block 14\n0x6a6ff0\n0x6a707c"]
    BB15["Block 15\n0x6a7081\n0x6a7088"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a6dc0 | 0x6a6dd0 | 0 | 2 |
| 1 | 0x6a6dd6 | 0x6a6deb | 1 | 2 |
| 2 | 0x6a6df1 | 0x6a6df4 | 1 | 2 |
| 3 | 0x6a6dfa | 0x6a6e8e | 1 | 1 |
| 4 | 0x6a6e93 | 0x6a6edf | 3 | 2 |
| 5 | 0x6a6ee1 | 0x6a6ee1 | 1 | 1 |
| 6 | 0x6a6ee4 | 0x6a6f1a | 2 | 2 |
| 7 | 0x6a6f21 | 0x6a6f21 | 1 | 1 |
| 8 | 0x6a6f1c | 0x6a6f1f | 1 | 1 |
| 9 | 0x6a6f24 | 0x6a6f81 | 2 | 2 |
| 10 | 0x6a6f83 | 0x6a6f83 | 1 | 1 |
| 11 | 0x6a6f88 | 0x6a6f8a | 2 | 2 |
| 12 | 0x6a6f90 | 0x6a6fbe | 2 | 2 |
| 13 | 0x6a6fc0 | 0x6a6fea | 2 | 2 |
| 14 | 0x6a6ff0 | 0x6a707c | 1 | 1 |
| 15 | 0x6a7081 | 0x6a7088 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fStack_2c` | local | 15 |
| `fStack_30` | local | 16 |
| `fStack_34` | local | 16 |
| `fStack_38` | local | 9 |
| `fStack_3c` | local | 9 |
| `fStack_40` | local | 9 |
| `fStack_44` | local | 17 |
| `fVar7` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 19 |
| `param_3` | param | 17 |
| `pfVar5` | local | 6 |
| `uStack_20` | local | 9 |
| `uStack_24` | local | 9 |
| `uStack_28` | local | 9 |
| `uStack_48` | local | 16 |
| `uStack_4c` | local | 16 |
| `uVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float * |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x59c970, 8) |
| call_arg | callee: (ram, 0x49f040, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x49f750, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a6dc0["FUN_006a6dc0"]
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> FUN_006a6dc0
    FUN_00534540_callee["FUN_00534540"]
    FUN_006a6dc0 -->|"call"| FUN_00534540_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a6dc0 -->|"call"| FUN_00821b40_callee
    FUN_0059c970_callee["FUN_0059c970"]
    FUN_006a6dc0 -->|"call"| FUN_0059c970_callee
    thunk_FUN_0040742c_callee["thunk_FUN_0040742c"]
    FUN_006a6dc0 -->|"call"| thunk_FUN_0040742c_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_006a6dc0 -->|"call"| FUN_004ab290_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a6dc0 -->|"call"| FUN_00821b40_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_006a6dc0 -->|"call"| FUN_004aa440_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a6dc0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a6dc0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a6dc0 -->|"call"| FUN_00821b40_callee
    FUN_0049f750_callee["FUN_0049f750"]
    FUN_006a6dc0 -->|"call"| FUN_0049f750_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a7650` | `—` | `0x6a7650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00534540` | `—` | `0x534540` | `0x6a6dc9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a6dda` | No | No |  |
| `FUN_0059c970` | `—` | `0x59c970` | `0x6a6e17` | No | No |  |
| `thunk_FUN_0040742c` | `—` | `0x49f040` | `0x6a6e8e` | No | Yes | FUN_0040742c |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x6a6eba` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a6f79` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6a6fb8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a7013` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a702f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a704b` | No | No |  |
| `FUN_0049f750` | `—` | `0x49f750` | `0x6a707c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a7b7c` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc929` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
