# Function: `FUN_007fde70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fde70` |
| **Signature** | `undefined FUN_007fde70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7fde70\n0x7fde7a"]
    BB1["Block 1\n0x7fdfec\n0x7fdff2"]
    BB2["Block 2\n0x7fdff4\n0x7fdffa"]
    BB3["Block 3\n0x7fdffc\n0x7fe009"]
    BB4["Block 4\n0x7fe00b\n0x7fe018"]
    BB5["Block 5\n0x7fe01a\n0x7fe035"]
    BB6["Block 6\n0x7fe03a\n0x7fe040"]
    BB7["Block 7\n0x7fe042\n0x7fe04f"]
    BB8["Block 8\n0x7fe051\n0x7fe06c"]
    BB9["Block 9\n0x7fe071\n0x7fe07b"]
    BB10["Block 10\n0x7fe07d\n0x7fe08e"]
    BB11["Block 11\n0x7fe094\n0x7fe09b"]
    BB12["Block 12\n0x7fde80\n0x7fde9d"]
    BB13["Block 13\n0x7fde9f\n0x7fdec9"]
    BB14["Block 14\n0x7fdecf\n0x7fdee0"]
    BB15["Block 15\n0x7fdee2\n0x7fdf0c"]
    BB16["Block 16\n0x7fdf12\n0x7fdf22"]
    BB17["Block 17\n0x7fdf24\n0x7fdf33"]
    BB18["Block 18\n0x7fdf35\n0x7fdf4e"]
    BB19["Block 19\n0x7fdf54\n0x7fdf5b"]
    BB20["Block 20\n0x7fdf5d\n0x7fdf5d"]
    BB21["Block 21\n0x7fdf62\n0x7fdf68"]
    BB22["Block 22\n0x7fdf6a\n0x7fdfd2"]
    BB23["Block 23\n0x7fdfd6\n0x7fdfeb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fde70 | 0x7fde7a | 0 | 2 |
| 1 | 0x7fdfec | 0x7fdff2 | 1 | 2 |
| 2 | 0x7fdff4 | 0x7fdffa | 1 | 2 |
| 3 | 0x7fdffc | 0x7fe009 | 1 | 2 |
| 4 | 0x7fe00b | 0x7fe018 | 1 | 2 |
| 5 | 0x7fe01a | 0x7fe035 | 1 | 1 |
| 6 | 0x7fe03a | 0x7fe040 | 2 | 2 |
| 7 | 0x7fe042 | 0x7fe04f | 1 | 2 |
| 8 | 0x7fe051 | 0x7fe06c | 1 | 1 |
| 9 | 0x7fe071 | 0x7fe07b | 6 | 2 |
| 10 | 0x7fe07d | 0x7fe08e | 1 | 1 |
| 11 | 0x7fe094 | 0x7fe09b | 2 | 0 |
| 12 | 0x7fde80 | 0x7fde9d | 1 | 2 |
| 13 | 0x7fde9f | 0x7fdec9 | 1 | 1 |
| 14 | 0x7fdecf | 0x7fdee0 | 2 | 2 |
| 15 | 0x7fdee2 | 0x7fdf0c | 1 | 1 |
| 16 | 0x7fdf12 | 0x7fdf22 | 2 | 2 |
| 17 | 0x7fdf24 | 0x7fdf33 | 1 | 2 |
| 18 | 0x7fdf35 | 0x7fdf4e | 1 | 1 |
| 19 | 0x7fdf54 | 0x7fdf5b | 2 | 2 |
| 20 | 0x7fdf5d | 0x7fdf5d | 1 | 1 |
| 21 | 0x7fdf62 | 0x7fdf68 | 3 | 2 |
| 22 | 0x7fdf6a | 0x7fdfd2 | 1 | 1 |
| 23 | 0x7fdfd6 | 0x7fdfeb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar4` | local | 4 |
| `uVar2` | local | 3 |
| `uVar3` | local | 1 |
| `uVar5` | local | 5 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000023a, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x1000025a, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fdcd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fde70["FUN_007fde70"]
    FUN_00813a10_caller["FUN_00813a10"]
    FUN_00813a10_caller --> FUN_007fde70
    FUN_00812d40_caller["FUN_00812d40"]
    FUN_00812d40_caller --> FUN_007fde70
    FUN_00812ac0_caller["FUN_00812ac0"]
    FUN_00812ac0_caller --> FUN_007fde70
    FUN_005da6a0_caller["FUN_005da6a0"]
    FUN_005da6a0_caller --> FUN_007fde70
    FUN_00814460_caller["FUN_00814460"]
    FUN_00814460_caller --> FUN_007fde70
    FUN_00814270_caller["FUN_00814270"]
    FUN_00814270_caller --> FUN_007fde70
    None_callee[""]
    FUN_007fde70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fde70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fde70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fde70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fde70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fde70 --->|"indirect"| None_callee
    FUN_007fdcd0_callee["FUN_007fdcd0"]
    FUN_007fde70 -->|"call"| FUN_007fdcd0_callee
    None_callee[""]
    FUN_007fde70 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00813a10` | `—` | `0x813a10` |
| `FUN_00812d40` | `—` | `0x812d40` |
| `FUN_00812ac0` | `—` | `0x812ac0` |
| `FUN_005da6a0` | `—` | `0x5da6a0` |
| `FUN_00814460` | `—` | `0x814460` |
| `FUN_00814270` | `—` | `0x814270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fdec9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fdf0c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fdf4e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fdf9c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fdfb4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fdfcc` | Yes | No |  |
| `FUN_007fdcd0` | `—` | `0x7fdcd0` | `0x7fdfda` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fe08e` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 46 |

## Reference Graph

**Incoming:** 39 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d64c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d65d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da6ae` | FUN_005da6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da6ff` | FUN_005da6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7815` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7929` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d996f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9be0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9d69` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815c66` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812adb` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812ba0` | FUN_00812ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8144d2` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814566` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8146b7` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81476a` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813ab8` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813b38` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813d40` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813df6` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813ea2` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813fdd` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814289` | FUN_00814270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812da0` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812df1` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812eec` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812ffb` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813079` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81314a` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8131f6` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8132d7` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813345` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8133b6` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8134f5` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81354c` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8135cd` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8136dc` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813750` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813991` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 3 | 0 |
