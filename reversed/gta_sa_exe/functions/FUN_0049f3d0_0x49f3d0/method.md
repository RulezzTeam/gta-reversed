# Function: `FUN_0049f3d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49f3d0` |
| **Signature** | `undefined FUN_0049f3d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x49f3d0\n0x49f3ef"]
    BB1["Block 1\n0x49f3f6\n0x49f3f6"]
    BB2["Block 2\n0x49f3f1\n0x49f3f4"]
    BB3["Block 3\n0x49f3fb\n0x49f411"]
    BB4["Block 4\n0x49f417\n0x49f438"]
    BB5["Block 5\n0x49f43e\n0x49f441"]
    BB6["Block 6\n0x49f534\n0x49f537"]
    BB7["Block 7\n0x49f539\n0x49f53c"]
    BB8["Block 8\n0x49f576\n0x49f5a2"]
    BB9["Block 9\n0x49f5a4\n0x49f5b4"]
    BB10["Block 10\n0x49f5bc\n0x49f5c6"]
    BB11["Block 11\n0x49f5c8\n0x49f5d3"]
    BB12["Block 12\n0x49f5d7\n0x49f5df"]
    BB13["Block 13\n0x49f5f0\n0x49f652"]
    BB14["Block 14\n0x49f654\n0x49f65b"]
    BB15["Block 15\n0x49f53e\n0x49f541"]
    BB16["Block 16\n0x49f547\n0x49f573"]
    BB17["Block 17\n0x49f447\n0x49f4ce"]
    BB18["Block 18\n0x49f4d0\n0x49f4db"]
    BB19["Block 19\n0x49f4df\n0x49f4e7"]
    BB20["Block 20\n0x49f4f0\n0x49f528"]
    BB21["Block 21\n0x49f52a\n0x49f531"]
    BB22["Block 22\n0x49f664\n0x49f66b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49f3d0 | 0x49f3ef | 0 | 2 |
| 1 | 0x49f3f6 | 0x49f3f6 | 1 | 1 |
| 2 | 0x49f3f1 | 0x49f3f4 | 1 | 1 |
| 3 | 0x49f3fb | 0x49f411 | 2 | 2 |
| 4 | 0x49f417 | 0x49f438 | 1 | 2 |
| 5 | 0x49f43e | 0x49f441 | 1 | 2 |
| 6 | 0x49f534 | 0x49f537 | 1 | 2 |
| 7 | 0x49f539 | 0x49f53c | 1 | 2 |
| 8 | 0x49f576 | 0x49f5a2 | 2 | 2 |
| 9 | 0x49f5a4 | 0x49f5b4 | 1 | 1 |
| 10 | 0x49f5bc | 0x49f5c6 | 2 | 2 |
| 11 | 0x49f5c8 | 0x49f5d3 | 1 | 1 |
| 12 | 0x49f5d7 | 0x49f5df | 2 | 2 |
| 13 | 0x49f5f0 | 0x49f652 | 2 | 2 |
| 14 | 0x49f654 | 0x49f65b | 1 | 0 |
| 15 | 0x49f53e | 0x49f541 | 1 | 2 |
| 16 | 0x49f547 | 0x49f573 | 1 | 0 |
| 17 | 0x49f447 | 0x49f4ce | 1 | 2 |
| 18 | 0x49f4d0 | 0x49f4db | 1 | 1 |
| 19 | 0x49f4df | 0x49f4e7 | 2 | 2 |
| 20 | 0x49f4f0 | 0x49f528 | 2 | 2 |
| 21 | 0x49f52a | 0x49f531 | 1 | 0 |
| 22 | 0x49f664 | 0x49f66b | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 7 |
| `fStack_20` | local | 7 |
| `fStack_24` | local | 7 |
| `fStack_28` | local | 7 |
| `iStack_18` | local | 11 |
| `iVar1` | local | 1 |
| `iVar4` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `param_5` | param | 1 |
| `pfStack_44` | local | 11 |
| `pfVar2` | local | 1 |
| `pfVar3` | local | 3 |
| `uStack_14` | local | 11 |
| `uStack_1c` | local | 7 |
| `uStack_3c` | local | 14 |
| `uStack_40` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float * |
| parameter | param_4 | int |
| parameter | param_1 | float * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55e670, 8) |
| call_arg | callee: (ram, 0x49f040, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x49ee10, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049f3d0["FUN_0049f3d0"]
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_0049f3d0
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_0049f3d0
    FUN_0055e670_callee["FUN_0055e670"]
    FUN_0049f3d0 -->|"call"| FUN_0055e670_callee
    thunk_FUN_0040742c_callee["thunk_FUN_0040742c"]
    FUN_0049f3d0 -->|"call"| thunk_FUN_0040742c_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_0049f3d0 -->|"call"| FUN_004ab290_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_0049f3d0 -->|"call"| FUN_004aa440_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0049f3d0 -->|"call"| FUN_00821b40_callee
    FUN_0049ee10_callee["FUN_0049ee10"]
    FUN_0049f3d0 -->|"call"| FUN_0049ee10_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_0049f3d0 -->|"call"| FUN_004ab290_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_0049f3d0 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_007360d0` | `—` | `0x7360d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055e670` | `—` | `0x55e670` | `0x49f3e1` | No | No |  |
| `thunk_FUN_0040742c` | `—` | `0x49f040` | `0x49f498` | No | Yes | FUN_0040742c |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x49f4c1` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x49f51c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x49f556` | No | No |  |
| `FUN_0049ee10` | `—` | `0x49ee10` | `0x49f567` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x49f59a` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x49f646` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73bb86` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bf24` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c04b` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7364f7` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736545` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
