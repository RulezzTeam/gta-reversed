# Function: `FUN_004564f6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4564f6` |
| **Signature** | `undefined FUN_004564f6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4564f6\n0x456510"]
    BB1["Block 1\n0x456522\n0x45652f"]
    BB2["Block 2\n0x456512\n0x456520"]
    BB3["Block 3\n0x456535\n0x456541"]
    BB4["Block 4\n0x45658d\n0x456594"]
    BB5["Block 5\n0x4565d7\n0x4565de"]
    BB6["Block 6\n0x4565e4\n0x4565eb"]
    BB7["Block 7\n0x45664f\n0x456656"]
    BB8["Block 8\n0x456658\n0x45665f"]
    BB9["Block 9\n0x4566d5\n0x4566dc"]
    BB10["Block 10\n0x4566de\n0x4566e3"]
    BB11["Block 11\n0x456783\n0x45678a"]
    BB12["Block 12\n0x4567a4\n0x4567ab"]
    BB13["Block 13\n0x4567c5\n0x4567d7"]
    BB14["Block 14\n0x4567ad\n0x4567c4"]
    BB15["Block 15\n0x45678c\n0x4567a3"]
    BB16["Block 16\n0x4566e9\n0x456701"]
    BB17["Block 17\n0x456717\n0x456717"]
    BB18["Block 18\n0x456703\n0x456715"]
    BB19["Block 19\n0x456719\n0x456782"]
    BB20["Block 20\n0x456661\n0x456673"]
    BB21["Block 21\n0x456679\n0x45668a"]
    BB22["Block 22\n0x456675\n0x456677"]
    BB23["Block 23\n0x45668b\n0x4566ac"]
    BB24["Block 24\n0x4566af\n0x4566d4"]
    BB25["Block 25\n0x4565ed\n0x45664e"]
    BB26["Block 26\n0x456596\n0x4565d6"]
    BB27["Block 27\n0x456543\n0x45658c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB27
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB26
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB25
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB20
    BB9 -->|"branch false"| BB24
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4564f6 | 0x456510 | 0 | 2 |
| 1 | 0x456522 | 0x45652f | 1 | 1 |
| 2 | 0x456512 | 0x456520 | 1 | 1 |
| 3 | 0x456535 | 0x456541 | 2 | 2 |
| 4 | 0x45658d | 0x456594 | 1 | 2 |
| 5 | 0x4565d7 | 0x4565de | 1 | 2 |
| 6 | 0x4565e4 | 0x4565eb | 1 | 2 |
| 7 | 0x45664f | 0x456656 | 1 | 2 |
| 8 | 0x456658 | 0x45665f | 1 | 2 |
| 9 | 0x4566d5 | 0x4566dc | 1 | 2 |
| 10 | 0x4566de | 0x4566e3 | 1 | 2 |
| 11 | 0x456783 | 0x45678a | 1 | 2 |
| 12 | 0x4567a4 | 0x4567ab | 1 | 2 |
| 13 | 0x4567c5 | 0x4567d7 | 1 | 0 |
| 14 | 0x4567ad | 0x4567c4 | 1 | 0 |
| 15 | 0x45678c | 0x4567a3 | 1 | 0 |
| 16 | 0x4566e9 | 0x456701 | 1 | 2 |
| 17 | 0x456717 | 0x456717 | 1 | 1 |
| 18 | 0x456703 | 0x456715 | 1 | 1 |
| 19 | 0x456719 | 0x456782 | 2 | 0 |
| 20 | 0x456661 | 0x456673 | 1 | 2 |
| 21 | 0x456679 | 0x45668a | 1 | 1 |
| 22 | 0x456675 | 0x456677 | 1 | 1 |
| 23 | 0x45668b | 0x4566ac | 2 | 1 |
| 24 | 0x4566af | 0x4566d4 | 4 | 0 |
| 25 | 0x4565ed | 0x45664e | 1 | 0 |
| 26 | 0x456596 | 0x4565d6 | 1 | 0 |
| 27 | 0x456543 | 0x45658c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 10 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `ppvVar2` | local | 5 |
| `puStack_8` | local | 26 |
| `puVar1` | local | 1 |
| `pvStack_18` | local | 24 |
| `pvStack_c` | local | 3 |
| `uStack_10` | local | 2 |
| `uStack_4` | local | 28 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x60a530, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x55d030, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x41be60, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x41be60, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x609f10, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x67b4e0, 8) |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x4b0a50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4552d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004564f6["FUN_004564f6"]
    FUN_00401f0f_caller["FUN_00401f0f"]
    FUN_00401f0f_caller --> FUN_004564f6
    FUN_0060a530_callee["FUN_0060a530"]
    FUN_004564f6 -->|"call"| FUN_0060a530_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004564f6 -->|"call"| FUN_00506ea0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004564f6 -->|"call"| FUN_00506ea0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004564f6 -->|"call"| FUN_00821b40_callee
    FUN_0055d030_callee["FUN_0055d030"]
    FUN_004564f6 -->|"call"| FUN_0055d030_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004564f6 -->|"call"| FUN_00506ea0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004564f6 -->|"call"| FUN_0056e210_callee
    thunk_FUN_0156d300_callee["thunk_FUN_0156d300"]
    FUN_004564f6 -->|"call"| thunk_FUN_0156d300_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004564f6 -->|"call"| FUN_0056e210_callee
    thunk_FUN_0156d300_callee["thunk_FUN_0156d300"]
    FUN_004564f6 -->|"call"| thunk_FUN_0156d300_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004564f6 -->|"call"| FUN_0056e210_callee
    FUN_00609f10_callee["FUN_00609f10"]
    FUN_004564f6 -->|"call"| FUN_00609f10_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_004564f6 -->|"call"| FUN_0055c180_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004564f6 -->|"call"| FUN_00506ea0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004564f6 -->|"call"| FUN_0061a5a0_callee
    FUN_0067b4e0_callee["FUN_0067b4e0"]
    FUN_004564f6 -->|"call"| FUN_0067b4e0_callee
    FUN_004b0a00_callee["FUN_004b0a00"]
    FUN_004564f6 -->|"call"| FUN_004b0a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401f0f` | `—` | `0x401f0f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0060a530` | `—` | `0x60a530` | `0x456562` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x456575` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4565bf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45660a` | No | No |  |
| `FUN_0055d030` | `—` | `0x55d030` | `0x456610` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x456637` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x456663` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x45666d` | No | Yes | FUN_0156d300 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x45667b` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x456685` | No | Yes | FUN_0156d300 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x45668e` | No | No |  |
| `FUN_00609f10` | `—` | `0x609f10` | `0x456698` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x4566a7` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4566bd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4566eb` | No | No |  |
| `FUN_0067b4e0` | `—` | `0x67b4e0` | `0x456710` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x45672a` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x456747` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x45675a` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x45676b` | No | No |  |
| `FUN_004552d0` | `—` | `0x4552d0` | `0x45678c` | No | No |  |
| `FUN_00455390` | `—` | `0x455390` | `0x4567ad` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401f15` | FUN_00401f0f | — | UNCONDITIONAL_CALL | Yes | Yes |
