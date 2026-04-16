# Function: `FUN_004aa440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa440` |
| **Signature** | `undefined FUN_004aa440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa440\n0x4aa47c"]
    BB1["Block 1\n0x4aa47e\n0x4aa481"]
    BB2["Block 2\n0x4aa487\n0x4aa494"]
    BB3["Block 3\n0x4aa496\n0x4aa499"]
    BB4["Block 4\n0x4aa49f\n0x4aa4b4"]
    BB5["Block 5\n0x4aa4b6\n0x4aa4c4"]
    BB6["Block 6\n0x4aa4c8\n0x4aa4d6"]
    BB7["Block 7\n0x4aa4f0\n0x4aa4ff"]
    BB8["Block 8\n0x4aa501\n0x4aa519"]
    BB9["Block 9\n0x4aa51d\n0x4aa52f"]
    BB10["Block 10\n0x4aa533\n0x4aa538"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa440 | 0x4aa47c | 0 | 2 |
| 1 | 0x4aa47e | 0x4aa481 | 1 | 2 |
| 2 | 0x4aa487 | 0x4aa494 | 2 | 2 |
| 3 | 0x4aa496 | 0x4aa499 | 1 | 2 |
| 4 | 0x4aa49f | 0x4aa4b4 | 2 | 2 |
| 5 | 0x4aa4b6 | 0x4aa4c4 | 1 | 1 |
| 6 | 0x4aa4c8 | 0x4aa4d6 | 2 | 2 |
| 7 | 0x4aa4f0 | 0x4aa4ff | 2 | 2 |
| 8 | 0x4aa501 | 0x4aa519 | 1 | 1 |
| 9 | 0x4aa51d | 0x4aa52f | 2 | 2 |
| 10 | 0x4aa533 | 0x4aa538 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_8` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 4 |
| `param_8` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_6 | float |
| parameter | param_7 | float |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_8 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa440["FUN_004aa440"]
    FUN_004a0610_caller["FUN_004a0610"]
    FUN_004a0610_caller --> FUN_004aa440
    FUN_005e3630_caller["FUN_005e3630"]
    FUN_005e3630_caller --> FUN_004aa440
    FUN_0072a9a0_caller["FUN_0072a9a0"]
    FUN_0072a9a0_caller --> FUN_004aa440
    FUN_005e37c0_caller["FUN_005e37c0"]
    FUN_005e37c0_caller --> FUN_004aa440
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_004aa440
    FUN_0072a820_caller["FUN_0072a820"]
    FUN_0072a820_caller --> FUN_004aa440
    FUN_0049f3d0_caller["FUN_0049f3d0"]
    FUN_0049f3d0_caller --> FUN_004aa440
    FUN_006de886_caller["FUN_006de886"]
    FUN_006de886_caller --> FUN_004aa440
    FUN_0049f300_caller["FUN_0049f300"]
    FUN_0049f300_caller --> FUN_004aa440
    FUN_00738b20_caller["FUN_00738b20"]
    FUN_00738b20_caller --> FUN_004aa440
    FUN_0049fb30_caller["FUN_0049fb30"]
    FUN_0049fb30_caller --> FUN_004aa440
    FUN_006c34e6_caller["FUN_006c34e6"]
    FUN_006c34e6_caller --> FUN_004aa440
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> FUN_004aa440
    FUN_0059fb50_caller["FUN_0059fb50"]
    FUN_0059fb50_caller --> FUN_004aa440
    FUN_0049eb00_caller["FUN_0049eb00"]
    FUN_0049eb00_caller --> FUN_004aa440
    FUN_0049f975_caller["FUN_0049f975"]
    FUN_0049f975_caller --> FUN_004aa440
    FUN_006a7090_caller["FUN_006a7090"]
    FUN_006a7090_caller --> FUN_004aa440
    _rand_callee["_rand"]
    FUN_004aa440 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004aa440 -->|"call"| FUN_00821b40_callee
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_004aa440 -->|"call"| FUN_0049ea50_callee
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_004aa440 -->|"call"| FUN_0049ea50_callee
    None_callee[""]
    FUN_004aa440 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a0610` | `—` | `0x4a0610` |
| `FUN_005e3630` | `—` | `0x5e3630` |
| `FUN_0072a9a0` | `—` | `0x72a9a0` |
| `FUN_005e37c0` | `—` | `0x5e37c0` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_0072a820` | `—` | `0x72a820` |
| `FUN_0049f3d0` | `—` | `0x49f3d0` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_0049f300` | `—` | `0x49f300` |
| `FUN_00738b20` | `—` | `0x738b20` |
| `FUN_0049fb30` | `—` | `0x49fb30` |
| `FUN_006c34e6` | `—` | `0x6c34e6` |
| `FUN_006a9680` | `—` | `0x6a9680` |
| `FUN_0059fb50` | `—` | `0x59fb50` |
| `FUN_0049eb00` | `—` | `0x49eb00` |
| `FUN_0049f975` | `—` | `0x49f975` |
| `FUN_006a7090` | `—` | `0x6a7090` |
| `FUN_004a0170` | `—` | `0x4a0170` |
| `FUN_0068aa70` | `—` | `0x68aa70` |
| `FUN_006aa296` | `—` | `0x6aa296` |
| `FUN_006ddf60` | `—` | `0x6ddf60` |
| `FUN_006de240` | `—` | `0x6de240` |
| `FUN_0049f750` | `—` | `0x49f750` |
| `FUN_005394c0` | `—` | `0x5394c0` |
| `FUN_004a03c0` | `—` | `0x4a03c0` |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_0049ff20` | `—` | `0x49ff20` |
| `FUN_0073a3e0` | `—` | `0x73a3e0` |
| `FUN_006dd130` | `—` | `0x6dd130` |
| `FUN_007295e0` | `—` | `0x7295e0` |
| `FUN_0059de40` | `—` | `0x59de40` |
| `FUN_0049ee10` | `—` | `0x49ee10` |
| `FUN_0049f045` | `—` | `0x49f045` |
| `FUN_006ca63e` | `—` | `0x6ca63e` |
| `FUN_004a09c0` | `—` | `0x4a09c0` |
| `FUN_0049f670` | `—` | `0x49f670` |
| `FUN_006a6dc0` | `—` | `0x6a6dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x4aa44b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4aa469` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x4aa475` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x4aa48c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4aa516` | Yes | No |  |

## Reference Graph

**Incoming:** 60 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49ec92` | FUN_0049eb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f2d3` | FUN_0049f045 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f3af` | FUN_0049f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f51c` | FUN_0049f3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f646` | FUN_0049f3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f01f` | FUN_0049ee10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a523` | FUN_0073a3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e132` | FUN_0059de40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3782` | FUN_005e3630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e37af` | FUN_005e3630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3943` | FUN_005e37c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3939` | FUN_006c34e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3abe` | FUN_006c34e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f70c` | FUN_0049f670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f734` | FUN_0049f670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7433` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6fb8` | FUN_006a6dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f93f` | FUN_0049f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9c60` | FUN_006a9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e74dc` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7649` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de6a0` | FUN_006de240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de716` | FUN_006de240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de825` | FUN_006de240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dee83` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df0c3` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df303` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49feee` | FUN_0049fb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a014c` | FUN_0049ff20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a039c` | FUN_004a0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a05ec` | FUN_004a03c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0990` | FUN_004a0610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0d40` | FUN_004a09c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6caa8e` | FUN_006ca63e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd589` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd6c5` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de21a` | FUN_006ddf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729a90` | FUN_007295e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729ac6` | FUN_007295e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53963f` | FUN_005394c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53966c` | FUN_005394c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa86f` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa87f` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa8fa` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7294a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7294db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3044` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fce3` | FUN_0059fb50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ad31` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ade2` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c942b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c945e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477a93` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc0d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b2b4` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49fb0f` | FUN_0049f975 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ad55` | FUN_0072a9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72af59` | FUN_0072a9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a990` | FUN_0072a820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738f0c` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
