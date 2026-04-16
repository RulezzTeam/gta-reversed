# Function: `FUN_0076a93e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76a93e` |
| **Signature** | `undefined FUN_0076a93e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x76a93e\n0x76a97e"]
    BB1["Block 1\n0x76a9fb\n0x76aa0c"]
    BB2["Block 2\n0x76a9f7\n0x76a9f7"]
    BB3["Block 3\n0x76a9f4\n0x76a9f5"]
    BB4["Block 4\n0x76a9f1\n0x76a9f2"]
    BB5["Block 5\n0x76a9ed\n0x76a9ef"]
    BB6["Block 6\n0x76aa0d\n0x76aa1b"]
    BB7["Block 7\n0x76a9ea\n0x76a9eb"]
    BB8["Block 8\n0x76a9e7\n0x76a9e8"]
    BB9["Block 9\n0x76aa1c\n0x76aa22"]
    BB10["Block 10\n0x76a985\n0x76a9e5"]
    BB11["Block 11\n0x76aa27\n0x76aa2c"]
    BB12["Block 12\n0x76aa32\n0x76aa3a"]
    BB13["Block 13\n0x76aa3c\n0x76aa3c"]
    BB14["Block 14\n0x76aa42\n0x76aa50"]
    BB15["Block 15\n0x76aa52\n0x76aa52"]
    BB16["Block 16\n0x76aa58\n0x76aaca"]
    BB17["Block 17\n0x76aacc\n0x76aacc"]
    BB18["Block 18\n0x76aad2\n0x76aae7"]
    BB19["Block 19\n0x76aae9\n0x76aae9"]
    BB20["Block 20\n0x76aaef\n0x76ab28"]
    BB21["Block 21\n0x76ab2d\n0x76ab4c"]
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB11
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76a93e | 0x76a97e | 0 | 9 |
| 1 | 0x76a9fb | 0x76aa0c | 1 | 1 |
| 2 | 0x76a9f7 | 0x76a9f7 | 1 | 1 |
| 3 | 0x76a9f4 | 0x76a9f5 | 1 | 1 |
| 4 | 0x76a9f1 | 0x76a9f2 | 1 | 1 |
| 5 | 0x76a9ed | 0x76a9ef | 1 | 1 |
| 6 | 0x76aa0d | 0x76aa1b | 4 | 1 |
| 7 | 0x76a9ea | 0x76a9eb | 1 | 1 |
| 8 | 0x76a9e7 | 0x76a9e8 | 1 | 1 |
| 9 | 0x76aa1c | 0x76aa22 | 4 | 1 |
| 10 | 0x76a985 | 0x76a9e5 | 1 | 1 |
| 11 | 0x76aa27 | 0x76aa2c | 3 | 2 |
| 12 | 0x76aa32 | 0x76aa3a | 1 | 2 |
| 13 | 0x76aa3c | 0x76aa3c | 1 | 1 |
| 14 | 0x76aa42 | 0x76aa50 | 2 | 2 |
| 15 | 0x76aa52 | 0x76aa52 | 1 | 1 |
| 16 | 0x76aa58 | 0x76aaca | 2 | 2 |
| 17 | 0x76aacc | 0x76aacc | 1 | 1 |
| 18 | 0x76aad2 | 0x76aae7 | 2 | 2 |
| 19 | 0x76aae9 | 0x76aae9 | 1 | 1 |
| 20 | 0x76aaef | 0x76ab28 | 2 | 1 |
| 21 | 0x76ab2d | 0x76ab4c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_50` | local | 14 |
| `fStack_18` | local | 11 |
| `fStack_1c` | local | 11 |
| `fStack_20` | local | 11 |
| `fStack_28` | local | 11 |
| `fVar1` | local | 3 |
| `fVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 3 |
| `param_7` | param | 1 |
| `param_8` | param | 10 |
| `param_9` | param | 1 |
| `uStack_14` | local | 11 |
| `uStack_24` | local | 11 |
| `uStack_2c` | local | 11 |
| `uStack_30` | local | 11 |
| `uStack_34` | local | 11 |
| `uStack_38` | local | 11 |
| `uStack_64` | local | 11 |
| `uStack_68` | local | 11 |
| `uStack_6c` | local | 11 |
| `uStack_70` | local | 11 |
| `uStack_74` | local | 11 |
| `uStack_78` | local | 11 |
| `uStack_7c` | local | 11 |
| `uStack_80` | local | 11 |
| `uStack_84` | local | 11 |
| `uStack_88` | local | 11 |
| `uStack_8c` | local | 11 |
| `uStack_90` | local | 11 |
| `uStack_94` | local | 11 |
| `uStack_98` | local | 11 |
| `uStack_9c` | local | 11 |
| `uStack_a0` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_6 | undefined4 * |
| parameter | param_5 | int * |
| parameter | param_8 | undefined4 * |
| parameter | param_7 | undefined4 * |
| parameter | param_9 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7672e1, 8) |
| call_arg | callee: (ram, 0x7672e1, 8) |
| call_arg | callee: (ram, 0x767955, 8) |
| call_arg | callee: (ram, 0x7672e1, 8) |
| call_arg | callee: (ram, 0x766a62, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076a93e["FUN_0076a93e"]
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076a93e -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076a93e -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_00767948_callee["thunk_FUN_00767948"]
    FUN_0076a93e -->|"call"| thunk_FUN_00767948_callee
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076a93e -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_00766a51_callee["thunk_FUN_00766a51"]
    FUN_0076a93e -->|"call"| thunk_FUN_00766a51_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76aa02` | No | Yes | FUN_007672d4 |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76aa12` | No | Yes | FUN_007672d4 |
| `thunk_FUN_00767948` | `—` | `0x767955` | `0x76aa22` | No | Yes | FUN_00767948 |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76ab28` | No | Yes | FUN_007672d4 |
| `thunk_FUN_00766a51` | `—` | `0x766a62` | `0x76ab41` | No | Yes | FUN_00766a51 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8d76bc` | — | — | DATA | No | Yes |
