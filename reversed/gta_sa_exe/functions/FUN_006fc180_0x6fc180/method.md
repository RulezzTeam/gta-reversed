# Function: `FUN_006fc180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc180` |
| **Signature** | `undefined FUN_006fc180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc180\n0x6fc18c"]
    BB1["Block 1\n0x6fc1d4\n0x6fc1ea"]
    BB2["Block 2\n0x6fc18e\n0x6fc193"]
    BB3["Block 3\n0x6fc195\n0x6fc1a3"]
    BB4["Block 4\n0x6fc1a8\n0x6fc1d2"]
    BB5["Block 5\n0x6fc1ee\n0x6fc1f6"]
    BB6["Block 6\n0x6fc203\n0x6fc20c"]
    BB7["Block 7\n0x6fc1f8\n0x6fc201"]
    BB8["Block 8\n0x6fc20e\n0x6fc23d"]
    BB9["Block 9\n0x6fc4bb\n0x6fc4c1"]
    BB10["Block 10\n0x6fc243\n0x6fc24a"]
    BB11["Block 11\n0x6fc250\n0x6fc255"]
    BB12["Block 12\n0x6fc257\n0x6fc257"]
    BB13["Block 13\n0x6fc25c\n0x6fc297"]
    BB14["Block 14\n0x6fc4bb\n0x6fc4c1"]
    BB15["Block 15\n0x6fc29d\n0x6fc2ac"]
    BB16["Block 16\n0x6fc2ae\n0x6fc2d4"]
    BB17["Block 17\n0x6fc2da\n0x6fc2de"]
    BB18["Block 18\n0x6fc2e0\n0x6fc2ec"]
    BB19["Block 19\n0x6fc2ee\n0x6fc2f3"]
    BB20["Block 20\n0x6fc2f5\n0x6fc2fb"]
    BB21["Block 21\n0x6fc470\n0x6fc47d"]
    BB22["Block 22\n0x6fc483\n0x6fc485"]
    BB23["Block 23\n0x6fc48b\n0x6fc4a7"]
    BB24["Block 24\n0x6fc301\n0x6fc303"]
    BB25["Block 25\n0x6fc4bb\n0x6fc4c1"]
    BB26["Block 26\n0x6fc309\n0x6fc30b"]
    BB27["Block 27\n0x6fc310\n0x6fc31e"]
    BB28["Block 28\n0x6fc320\n0x6fc325"]
    BB29["Block 29\n0x6fc327\n0x6fc32b"]
    BB30["Block 30\n0x6fc4bb\n0x6fc4c1"]
    BB31["Block 31\n0x6fc331\n0x6fc33d"]
    BB32["Block 32\n0x6fc348\n0x6fc348"]
    BB33["Block 33\n0x6fc33f\n0x6fc346"]
    BB34["Block 34\n0x6fc34f\n0x6fc36f"]
    BB35["Block 35\n0x6fc374\n0x6fc44e"]
    BB36["Block 36\n0x6fc450\n0x6fc46f"]
    BB37["Block 37\n0x6fc4a8\n0x6fc4c1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB30
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB30
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB18
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB35
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB30
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB27
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fc180 | 0x6fc18c | 0 | 2 |
| 1 | 0x6fc1d4 | 0x6fc1ea | 1 | 1 |
| 2 | 0x6fc18e | 0x6fc193 | 1 | 2 |
| 3 | 0x6fc195 | 0x6fc1a3 | 1 | 1 |
| 4 | 0x6fc1a8 | 0x6fc1d2 | 2 | 1 |
| 5 | 0x6fc1ee | 0x6fc1f6 | 2 | 2 |
| 6 | 0x6fc203 | 0x6fc20c | 1 | 1 |
| 7 | 0x6fc1f8 | 0x6fc201 | 1 | 1 |
| 8 | 0x6fc20e | 0x6fc23d | 2 | 2 |
| 9 | 0x6fc4bb | 0x6fc4c1 | 1 | 0 |
| 10 | 0x6fc243 | 0x6fc24a | 1 | 2 |
| 11 | 0x6fc250 | 0x6fc255 | 1 | 2 |
| 12 | 0x6fc257 | 0x6fc257 | 1 | 1 |
| 13 | 0x6fc25c | 0x6fc297 | 2 | 2 |
| 14 | 0x6fc4bb | 0x6fc4c1 | 1 | 0 |
| 15 | 0x6fc29d | 0x6fc2ac | 1 | 2 |
| 16 | 0x6fc2ae | 0x6fc2d4 | 1 | 1 |
| 17 | 0x6fc2da | 0x6fc2de | 3 | 1 |
| 18 | 0x6fc2e0 | 0x6fc2ec | 2 | 2 |
| 19 | 0x6fc2ee | 0x6fc2f3 | 1 | 2 |
| 20 | 0x6fc2f5 | 0x6fc2fb | 2 | 2 |
| 21 | 0x6fc470 | 0x6fc47d | 1 | 2 |
| 22 | 0x6fc483 | 0x6fc485 | 1 | 2 |
| 23 | 0x6fc48b | 0x6fc4a7 | 1 | 0 |
| 24 | 0x6fc301 | 0x6fc303 | 1 | 2 |
| 25 | 0x6fc4bb | 0x6fc4c1 | 1 | 0 |
| 26 | 0x6fc309 | 0x6fc30b | 1 | 1 |
| 27 | 0x6fc310 | 0x6fc31e | 2 | 2 |
| 28 | 0x6fc320 | 0x6fc325 | 1 | 2 |
| 29 | 0x6fc327 | 0x6fc32b | 2 | 2 |
| 30 | 0x6fc4bb | 0x6fc4c1 | 1 | 0 |
| 31 | 0x6fc331 | 0x6fc33d | 1 | 2 |
| 32 | 0x6fc348 | 0x6fc348 | 1 | 1 |
| 33 | 0x6fc33f | 0x6fc346 | 1 | 1 |
| 34 | 0x6fc34f | 0x6fc36f | 2 | 1 |
| 35 | 0x6fc374 | 0x6fc44e | 3 | 2 |
| 36 | 0x6fc450 | 0x6fc46f | 1 | 0 |
| 37 | 0x6fc4a8 | 0x6fc4c1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar3` | local | 1 |
| `bVar4` | local | 1 |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fVar2` | local | 1 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_15` | param | 1 |
| `param_16` | param | 1 |
| `param_17` | param | 1 |
| `param_18` | param | 1 |
| `param_19` | param | 1 |
| `param_2` | param | 1 |
| `param_20` | param | 1 |
| `param_21` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 3 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar5` | local | 7 |
| `uVar6` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_19 | undefined4 |
| parameter | param_20 | byte |
| parameter | param_21 | byte |
| parameter | param_15 | undefined4 |
| parameter | param_16 | byte |
| parameter | param_17 | undefined4 |
| parameter | param_18 | char |
| parameter | param_3 | undefined1 |
| parameter | param_4 | undefined1 |
| parameter | param_5 | undefined1 |
| parameter | param_6 | char |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_11 | undefined1 |
| parameter | param_12 | undefined1 |
| parameter | param_13 | byte |
| parameter | param_7 | float * |
| parameter | param_8 | undefined4 |
| parameter | param_9 | float |
| parameter | param_10 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100002a5, 4) |
| global_write | addr: (unique, 0x100002a9, 4) |
| global_write | addr: (unique, 0x100002ad, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100002b9, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100002d5, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006fc180["FUN_006fc180"]
    FUN_006fc580_caller["FUN_006fc580"]
    FUN_006fc580_caller --> FUN_006fc180
    FUN_006fc7a0_caller["FUN_006fc7a0"]
    FUN_006fc7a0_caller --> FUN_006fc180
    FUN_006fc5a0_caller["FUN_006fc5a0"]
    FUN_006fc5a0_caller --> FUN_006fc180
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> FUN_006fc180
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_006fc180 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_006fc180 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006fc180 -->|"call"| FUN_0059c890_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fc180 -->|"call"| FUN_00821b40_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006fc180 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006fc580` | `—` | `0x6fc580` |
| `FUN_006fc7a0` | `—` | `0x6fc7a0` |
| `FUN_006fc5a0` | `—` | `0x6fc5a0` |
| `FUN_00535fa0` | `—` | `0x535fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x6fc197` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x6fc1a3` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6fc1b6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fc2cb` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6fc463` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5363a8` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536511` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fca80` | FUN_006fc7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd02e` | FUN_006fc7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc590` | FUN_006fc580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc6b1` | FUN_006fc5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc73d` | FUN_006fc5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
