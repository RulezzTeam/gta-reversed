# Function: `FUN_0076a598`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76a598` |
| **Signature** | `undefined FUN_0076a598(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x76a598\n0x76a5da"]
    BB1["Block 1\n0x76a65a\n0x76a66b"]
    BB2["Block 2\n0x76a656\n0x76a656"]
    BB3["Block 3\n0x76a653\n0x76a654"]
    BB4["Block 4\n0x76a64f\n0x76a651"]
    BB5["Block 5\n0x76a64b\n0x76a64d"]
    BB6["Block 6\n0x76a66c\n0x76a671"]
    BB7["Block 7\n0x76a647\n0x76a649"]
    BB8["Block 8\n0x76a643\n0x76a645"]
    BB9["Block 9\n0x76a5e1\n0x76a641"]
    BB10["Block 10\n0x76a676\n0x76a67b"]
    BB11["Block 11\n0x76a681\n0x76a689"]
    BB12["Block 12\n0x76a68b\n0x76a68b"]
    BB13["Block 13\n0x76a691\n0x76a6bb"]
    BB14["Block 14\n0x76a6bd\n0x76a6bd"]
    BB15["Block 15\n0x76a6c3\n0x76a6fd"]
    BB16["Block 16\n0x76a6ff\n0x76a6ff"]
    BB17["Block 17\n0x76a705\n0x76a716"]
    BB18["Block 18\n0x76a718\n0x76a718"]
    BB19["Block 19\n0x76a71e\n0x76a756"]
    BB20["Block 20\n0x76a75a\n0x76a775"]
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB10
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76a598 | 0x76a5da | 0 | 9 |
| 1 | 0x76a65a | 0x76a66b | 1 | 1 |
| 2 | 0x76a656 | 0x76a656 | 1 | 1 |
| 3 | 0x76a653 | 0x76a654 | 1 | 1 |
| 4 | 0x76a64f | 0x76a651 | 1 | 1 |
| 5 | 0x76a64b | 0x76a64d | 1 | 1 |
| 6 | 0x76a66c | 0x76a671 | 4 | 1 |
| 7 | 0x76a647 | 0x76a649 | 1 | 1 |
| 8 | 0x76a643 | 0x76a645 | 1 | 1 |
| 9 | 0x76a5e1 | 0x76a641 | 1 | 1 |
| 10 | 0x76a676 | 0x76a67b | 6 | 2 |
| 11 | 0x76a681 | 0x76a689 | 1 | 2 |
| 12 | 0x76a68b | 0x76a68b | 1 | 1 |
| 13 | 0x76a691 | 0x76a6bb | 2 | 2 |
| 14 | 0x76a6bd | 0x76a6bd | 1 | 1 |
| 15 | 0x76a6c3 | 0x76a6fd | 2 | 2 |
| 16 | 0x76a6ff | 0x76a6ff | 1 | 1 |
| 17 | 0x76a705 | 0x76a716 | 2 | 2 |
| 18 | 0x76a718 | 0x76a718 | 1 | 1 |
| 19 | 0x76a71e | 0x76a756 | 2 | 1 |
| 20 | 0x76a75a | 0x76a775 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_50` | local | 12 |
| `fStack_1c` | local | 12 |
| `fStack_20` | local | 12 |
| `fStack_28` | local | 9 |
| `fVar1` | local | 3 |
| `iStack_18` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 3 |
| `param_7` | param | 1 |
| `param_8` | param | 6 |
| `param_9` | param | 1 |
| `puVar2` | local | 9 |
| `uStack_14` | local | 9 |
| `uStack_24` | local | 9 |
| `uStack_2c` | local | 9 |
| `uStack_30` | local | 9 |
| `uStack_34` | local | 9 |
| `uStack_38` | local | 9 |
| `uStack_54` | local | 9 |
| `uStack_58` | local | 9 |
| `uStack_5c` | local | 9 |
| `uStack_60` | local | 9 |
| `uStack_64` | local | 9 |
| `uStack_68` | local | 9 |
| `uStack_6c` | local | 9 |
| `uStack_70` | local | 9 |
| `uStack_74` | local | 9 |
| `uStack_78` | local | 9 |
| `uStack_7c` | local | 9 |
| `uStack_80` | local | 9 |
| `uStack_84` | local | 9 |
| `uStack_88` | local | 9 |
| `uStack_8c` | local | 9 |
| `uStack_90` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int * |
| parameter | param_4 | undefined4 |
| parameter | param_7 | undefined4 * |
| parameter | param_6 | undefined4 * |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 * |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7672e1, 8) |
| call_arg | callee: (ram, 0x7672e1, 8) |
| call_arg | callee: (ram, 0x7672e1, 8) |
| call_arg | callee: (ram, 0x766a62, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076a598["FUN_0076a598"]
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076a598 -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076a598 -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076a598 -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_00766a51_callee["thunk_FUN_00766a51"]
    FUN_0076a598 -->|"call"| thunk_FUN_00766a51_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76a661` | No | Yes | FUN_007672d4 |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76a671` | No | Yes | FUN_007672d4 |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76a751` | No | Yes | FUN_007672d4 |
| `thunk_FUN_00766a51` | `—` | `0x766a62` | `0x76a76a` | No | Yes | FUN_00766a51 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8d76b8` | — | — | DATA | No | Yes |
