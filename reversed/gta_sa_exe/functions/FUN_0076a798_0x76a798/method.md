# Function: `FUN_0076a798`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76a798` |
| **Signature** | `undefined FUN_0076a798(void)` |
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
    BB0["Block 0\n0x76a798\n0x76a7d5"]
    BB1["Block 1\n0x76a852\n0x76a863"]
    BB2["Block 2\n0x76a84e\n0x76a84e"]
    BB3["Block 3\n0x76a84b\n0x76a84c"]
    BB4["Block 4\n0x76a848\n0x76a849"]
    BB5["Block 5\n0x76a844\n0x76a846"]
    BB6["Block 6\n0x76a864\n0x76a872"]
    BB7["Block 7\n0x76a841\n0x76a842"]
    BB8["Block 8\n0x76a83e\n0x76a83f"]
    BB9["Block 9\n0x76a873\n0x76a879"]
    BB10["Block 10\n0x76a7dc\n0x76a83c"]
    BB11["Block 11\n0x76a87e\n0x76a883"]
    BB12["Block 12\n0x76a885\n0x76a88b"]
    BB13["Block 13\n0x76a88d\n0x76a88d"]
    BB14["Block 14\n0x76a893\n0x76a8a0"]
    BB15["Block 15\n0x76a8a2\n0x76a8a2"]
    BB16["Block 16\n0x76a8a8\n0x76a8bf"]
    BB17["Block 17\n0x76a8c1\n0x76a8c1"]
    BB18["Block 18\n0x76a8c7\n0x76a8d2"]
    BB19["Block 19\n0x76a8d4\n0x76a8d4"]
    BB20["Block 20\n0x76a8da\n0x76a900"]
    BB21["Block 21\n0x76a90d\n0x76a91b"]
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
| 0 | 0x76a798 | 0x76a7d5 | 0 | 9 |
| 1 | 0x76a852 | 0x76a863 | 1 | 1 |
| 2 | 0x76a84e | 0x76a84e | 1 | 1 |
| 3 | 0x76a84b | 0x76a84c | 1 | 1 |
| 4 | 0x76a848 | 0x76a849 | 1 | 1 |
| 5 | 0x76a844 | 0x76a846 | 1 | 1 |
| 6 | 0x76a864 | 0x76a872 | 4 | 1 |
| 7 | 0x76a841 | 0x76a842 | 1 | 1 |
| 8 | 0x76a83e | 0x76a83f | 1 | 1 |
| 9 | 0x76a873 | 0x76a879 | 4 | 1 |
| 10 | 0x76a7dc | 0x76a83c | 1 | 1 |
| 11 | 0x76a87e | 0x76a883 | 3 | 2 |
| 12 | 0x76a885 | 0x76a88b | 1 | 2 |
| 13 | 0x76a88d | 0x76a88d | 1 | 1 |
| 14 | 0x76a893 | 0x76a8a0 | 2 | 2 |
| 15 | 0x76a8a2 | 0x76a8a2 | 1 | 1 |
| 16 | 0x76a8a8 | 0x76a8bf | 2 | 2 |
| 17 | 0x76a8c1 | 0x76a8c1 | 1 | 1 |
| 18 | 0x76a8c7 | 0x76a8d2 | 2 | 2 |
| 19 | 0x76a8d4 | 0x76a8d4 | 1 | 1 |
| 20 | 0x76a8da | 0x76a900 | 2 | 1 |
| 21 | 0x76a90d | 0x76a91b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `fVar2` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `param_5` | param | 1 |
| `param_6` | param | 10 |
| `uStack_14` | local | 9 |
| `uStack_18` | local | 9 |
| `uStack_1c` | local | 9 |
| `uStack_20` | local | 9 |
| `uStack_24` | local | 9 |
| `uStack_28` | local | 9 |
| `uStack_2c` | local | 9 |
| `uStack_30` | local | 9 |
| `uStack_34` | local | 9 |
| `uStack_38` | local | 9 |
| `uStack_3c` | local | 9 |
| `uStack_40` | local | 9 |
| `uStack_44` | local | 9 |
| `uStack_48` | local | 9 |
| `uStack_4c` | local | 9 |
| `uStack_50` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | int * |
| parameter | param_6 | undefined4 * |
| parameter | param_5 | undefined4 * |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7672e1, 8) |
| call_arg | callee: (ram, 0x7672e1, 8) |
| call_arg | callee: (ram, 0x767955, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x766a32, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076a798["FUN_0076a798"]
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076a798 -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076a798 -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_00767948_callee["thunk_FUN_00767948"]
    FUN_0076a798 -->|"call"| thunk_FUN_00767948_callee
    thunk_FUN_00766a25_callee["thunk_FUN_00766a25"]
    FUN_0076a798 -->|"call"| thunk_FUN_00766a25_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76a859` | No | Yes | FUN_007672d4 |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76a869` | No | Yes | FUN_007672d4 |
| `thunk_FUN_00767948` | `—` | `0x767955` | `0x76a879` | No | Yes | FUN_00767948 |
| `thunk_FUN_00766a25` | `—` | `0x766a32` | `0x76a90e` | No | Yes | FUN_00766a25 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8d75ec` | — | — | DATA | No | Yes |
