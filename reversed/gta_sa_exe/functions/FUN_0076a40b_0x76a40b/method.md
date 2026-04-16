# Function: `FUN_0076a40b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76a40b` |
| **Signature** | `undefined FUN_0076a40b(void)` |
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
    BB0["Block 0\n0x76a40b\n0x76a44a"]
    BB1["Block 1\n0x76a4ca\n0x76a4db"]
    BB2["Block 2\n0x76a4c6\n0x76a4c6"]
    BB3["Block 3\n0x76a4c3\n0x76a4c4"]
    BB4["Block 4\n0x76a4bf\n0x76a4c1"]
    BB5["Block 5\n0x76a4bb\n0x76a4bd"]
    BB6["Block 6\n0x76a4dc\n0x76a4e1"]
    BB7["Block 7\n0x76a4b7\n0x76a4b9"]
    BB8["Block 8\n0x76a4b3\n0x76a4b5"]
    BB9["Block 9\n0x76a451\n0x76a4b1"]
    BB10["Block 10\n0x76a4e6\n0x76a4f8"]
    BB11["Block 11\n0x76a4fa\n0x76a50a"]
    BB12["Block 12\n0x76a50c\n0x76a50c"]
    BB13["Block 13\n0x76a512\n0x76a520"]
    BB14["Block 14\n0x76a522\n0x76a522"]
    BB15["Block 15\n0x76a528\n0x76a539"]
    BB16["Block 16\n0x76a53b\n0x76a53b"]
    BB17["Block 17\n0x76a541\n0x76a551"]
    BB18["Block 18\n0x76a553\n0x76a553"]
    BB19["Block 19\n0x76a559\n0x76a56a"]
    BB20["Block 20\n0x76a56d\n0x76a575"]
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
| 0 | 0x76a40b | 0x76a44a | 0 | 9 |
| 1 | 0x76a4ca | 0x76a4db | 1 | 1 |
| 2 | 0x76a4c6 | 0x76a4c6 | 1 | 1 |
| 3 | 0x76a4c3 | 0x76a4c4 | 1 | 1 |
| 4 | 0x76a4bf | 0x76a4c1 | 1 | 1 |
| 5 | 0x76a4bb | 0x76a4bd | 1 | 1 |
| 6 | 0x76a4dc | 0x76a4e1 | 4 | 1 |
| 7 | 0x76a4b7 | 0x76a4b9 | 1 | 1 |
| 8 | 0x76a4b3 | 0x76a4b5 | 1 | 1 |
| 9 | 0x76a451 | 0x76a4b1 | 1 | 1 |
| 10 | 0x76a4e6 | 0x76a4f8 | 6 | 2 |
| 11 | 0x76a4fa | 0x76a50a | 1 | 2 |
| 12 | 0x76a50c | 0x76a50c | 1 | 1 |
| 13 | 0x76a512 | 0x76a520 | 2 | 2 |
| 14 | 0x76a522 | 0x76a522 | 1 | 1 |
| 15 | 0x76a528 | 0x76a539 | 2 | 2 |
| 16 | 0x76a53b | 0x76a53b | 1 | 1 |
| 17 | 0x76a541 | 0x76a551 | 2 | 2 |
| 18 | 0x76a553 | 0x76a553 | 1 | 1 |
| 19 | 0x76a559 | 0x76a56a | 2 | 1 |
| 20 | 0x76a56d | 0x76a575 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `fVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `param_5` | param | 1 |
| `param_6` | param | 6 |
| `puVar3` | local | 7 |
| `uStack_14` | local | 7 |
| `uStack_18` | local | 7 |
| `uStack_1c` | local | 7 |
| `uStack_20` | local | 7 |
| `uStack_24` | local | 7 |
| `uStack_28` | local | 7 |
| `uStack_2c` | local | 7 |
| `uStack_30` | local | 7 |
| `uStack_34` | local | 7 |
| `uStack_38` | local | 7 |
| `uStack_3c` | local | 7 |
| `uStack_40` | local | 7 |
| `uStack_44` | local | 7 |
| `uStack_48` | local | 7 |
| `uStack_4c` | local | 7 |
| `uStack_50` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_4 | undefined4 * |
| parameter | param_1 | float * |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 * |
| parameter | param_6 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7672e1, 8) |
| call_arg | callee: (ram, 0x7672e1, 8) |
| call_arg | callee: (ram, 0x766a32, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076a40b["FUN_0076a40b"]
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076a40b -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076a40b -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_00766a25_callee["thunk_FUN_00766a25"]
    FUN_0076a40b -->|"call"| thunk_FUN_00766a25_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76a4d1` | No | Yes | FUN_007672d4 |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76a4e1` | No | Yes | FUN_007672d4 |
| `thunk_FUN_00766a25` | `—` | `0x766a32` | `0x76a4ee` | No | Yes | FUN_00766a25 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8d75e8` | — | — | DATA | No | Yes |
