# Function: `FUN_00420c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420c40` |
| **Signature** | `undefined FUN_00420c40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x420c40\n0x420c8a"]
    BB1["Block 1\n0x420c90\n0x420ca3"]
    BB2["Block 2\n0x420ca9\n0x420cc8"]
    BB3["Block 3\n0x420cca\n0x420ce9"]
    BB4["Block 4\n0x420ceb\n0x420d0a"]
    BB5["Block 5\n0x420d0c\n0x420d2b"]
    BB6["Block 6\n0x420d36\n0x420d3c"]
    BB7["Block 7\n0x420d2d\n0x420d33"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420c40 | 0x420c8a | 0 | 2 |
| 1 | 0x420c90 | 0x420ca3 | 1 | 2 |
| 2 | 0x420ca9 | 0x420cc8 | 1 | 2 |
| 3 | 0x420cca | 0x420ce9 | 1 | 2 |
| 4 | 0x420ceb | 0x420d0a | 1 | 2 |
| 5 | 0x420d0c | 0x420d2b | 1 | 2 |
| 6 | 0x420d36 | 0x420d3c | 1 | 0 |
| 7 | 0x420d2d | 0x420d33 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float * |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7edd90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00420c40["FUN_00420c40"]
    FUN_00456a70_caller["FUN_00456a70"]
    FUN_00456a70_caller --> FUN_00420c40
    FUN_00534540_caller["FUN_00534540"]
    FUN_00534540_caller --> FUN_00420c40
    FUN_005dbae0_caller["FUN_005dbae0"]
    FUN_005dbae0_caller --> FUN_00420c40
    FUN_00556800_caller["FUN_00556800"]
    FUN_00556800_caller --> FUN_00420c40
    FUN_00726df0_caller["FUN_00726df0"]
    FUN_00726df0_caller --> FUN_00420c40
    FUN_00440d10_caller["FUN_00440d10"]
    FUN_00440d10_caller --> FUN_00420c40
    FUN_006eddc0_caller["FUN_006eddc0"]
    FUN_006eddc0_caller --> FUN_00420c40
    FUN_00725040_caller["FUN_00725040"]
    FUN_00725040_caller --> FUN_00420c40
    FUN_00420d40_caller["FUN_00420d40"]
    FUN_00420d40_caller --> FUN_00420c40
    FUN_00463a60_caller["FUN_00463a60"]
    FUN_00463a60_caller --> FUN_00420c40
    FUN_006eb810_caller["FUN_006eb810"]
    FUN_006eb810_caller --> FUN_00420c40
    FUN_0044e790_caller["FUN_0044e790"]
    FUN_0044e790_caller --> FUN_00420c40
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_00420c40 -->|"call"| FUN_007edd90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00456a70` | `—` | `0x456a70` |
| `FUN_00534540` | `—` | `0x534540` |
| `FUN_005dbae0` | `—` | `0x5dbae0` |
| `FUN_00556800` | `—` | `0x556800` |
| `FUN_00726df0` | `—` | `0x726df0` |
| `FUN_00440d10` | `—` | `0x440d10` |
| `FUN_006eddc0` | `—` | `0x6eddc0` |
| `FUN_00725040` | `—` | `0x725040` |
| `FUN_00420d40` | `—` | `0x420d40` |
| `FUN_00463a60` | `—` | `0x463a60` |
| `FUN_006eb810` | `—` | `0x6eb810` |
| `FUN_0044e790` | `—` | `0x44e790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x420c6f` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53458b` | FUN_00534540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5345b4` | FUN_00534540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420d56` | FUN_00420d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420d7c` | FUN_00420d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463a78` | FUN_00463a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463a9e` | FUN_00463a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456b90` | FUN_00456a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456bb6` | FUN_00456a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55681a` | FUN_00556800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556840` | FUN_00556800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44eb48` | FUN_0044e790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726f30` | FUN_00726df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726f55` | FUN_00726df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146646c` | FUN_01465ccc | — | DATA | No | Yes |
| `0x440e82` | FUN_00440d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440eac` | FUN_00440d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbc09` | FUN_005dbae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbc2f` | FUN_005dbae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb8a5` | FUN_006eb810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb8cf` | FUN_006eb810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ede3e` | FUN_006eddc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ede64` | FUN_006eddc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7250a5` | FUN_00725040 | — | UNCONDITIONAL_CALL | Yes | Yes |
