# Function: `FUN_00569240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x569240` |
| **Signature** | `undefined FUN_00569240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x569240\n0x5692db"]
    BB1["Block 1\n0x5692e6\n0x5692eb"]
    BB2["Block 2\n0x5692dd\n0x5692e4"]
    BB3["Block 3\n0x5692f4\n0x569307"]
    BB4["Block 4\n0x569307\n0x569307"]
    BB5["Block 5\n0x569310\n0x56931e"]
    BB6["Block 6\n0x569324\n0x56932e"]
    BB7["Block 7\n0x569334\n0x56934b"]
    BB8["Block 8\n0x56934d\n0x569366"]
    BB9["Block 9\n0x569369\n0x56936f"]
    BB10["Block 10\n0x569371\n0x56938d"]
    BB11["Block 11\n0x569390\n0x569396"]
    BB12["Block 12\n0x569398\n0x5693b4"]
    BB13["Block 13\n0x5693b7\n0x5693c6"]
    BB14["Block 14\n0x5693d0\n0x5693db"]
    BB15["Block 15\n0x5693e1\n0x5693e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB7
    BB14 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x569240 | 0x5692db | 0 | 2 |
| 1 | 0x5692e6 | 0x5692eb | 1 | 1 |
| 2 | 0x5692dd | 0x5692e4 | 1 | 1 |
| 3 | 0x5692f4 | 0x569307 | 2 | 1 |
| 4 | 0x569307 | 0x569307 | 2 | 2 |
| 5 | 0x569310 | 0x56931e | 1 | 2 |
| 6 | 0x569324 | 0x56932e | 1 | 1 |
| 7 | 0x569334 | 0x56934b | 2 | 2 |
| 8 | 0x56934d | 0x569366 | 1 | 1 |
| 9 | 0x569369 | 0x56936f | 2 | 2 |
| 10 | 0x569371 | 0x56938d | 1 | 1 |
| 11 | 0x569390 | 0x569396 | 2 | 2 |
| 12 | 0x569398 | 0x5693b4 | 1 | 1 |
| 13 | 0x5693b7 | 0x5693c6 | 2 | 2 |
| 14 | 0x5693d0 | 0x5693db | 2 | 1 |
| 15 | 0x5693e1 | 0x5693e8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 3 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | char |
| parameter | param_6 | char |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_8 | char |
| parameter | param_3 | undefined2 * |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x565300, 8) |
| call_arg | callee: (ram, 0x565300, 8) |
| call_arg | callee: (ram, 0x565300, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00569240["FUN_00569240"]
    FUN_00463a60_caller["FUN_00463a60"]
    FUN_00463a60_caller --> FUN_00569240
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00569240 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00569240 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00569240 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00569240 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00569240 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00569240 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00569240 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00569240 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_00569240 -->|"call"| thunk_FUN_00408258_callee
    FUN_00565300_callee["FUN_00565300"]
    FUN_00569240 -->|"call"| FUN_00565300_callee
    FUN_00565300_callee["FUN_00565300"]
    FUN_00569240 -->|"call"| FUN_00565300_callee
    FUN_00565300_callee["FUN_00565300"]
    FUN_00569240 -->|"call"| FUN_00565300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00463a60` | `—` | `0x463a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56925f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x569264` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56927f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x569284` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5692a1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5692a6` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5692c1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5692c9` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x5692e6` | No | Yes | FUN_00408258 |
| `FUN_00565300` | `—` | `0x565300` | `0x569361` | No | No |  |
| `FUN_00565300` | `—` | `0x565300` | `0x569388` | No | No |  |
| `FUN_00565300` | `—` | `0x565300` | `0x5693af` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x463b10` | FUN_00463a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483db3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
