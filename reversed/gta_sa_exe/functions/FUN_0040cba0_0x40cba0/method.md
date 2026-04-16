# Function: `FUN_0040cba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40cba0` |
| **Signature** | `undefined FUN_0040cba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x40cba0\n0x40cbca"]
    BB1["Block 1\n0x40cbd0\n0x40cbe2"]
    BB2["Block 2\n0x40cbe2\n0x40cbe2"]
    BB3["Block 3\n0x40cbe8\n0x40cbee"]
    BB4["Block 4\n0x40cbf0\n0x40cbf6"]
    BB5["Block 5\n0x40cbf8\n0x40cc09"]
    BB6["Block 6\n0x40cc0b\n0x40cc11"]
    BB7["Block 7\n0x40cc17\n0x40cc1d"]
    BB8["Block 8\n0x40cc1f\n0x40cc30"]
    BB9["Block 9\n0x40cc32\n0x40cc43"]
    BB10["Block 10\n0x40cc45\n0x40cc66"]
    BB11["Block 11\n0x40cc6c\n0x40cc82"]
    BB12["Block 12\n0x40cf79\n0x40cf7e"]
    BB13["Block 13\n0x40cc88\n0x40cc94"]
    BB14["Block 14\n0x40cc9a\n0x40cc9d"]
    BB15["Block 15\n0x40cca3\n0x40ccb6"]
    BB16["Block 16\n0x40ccb8\n0x40ccd1"]
    BB17["Block 17\n0x40ccd5\n0x40ccdf"]
    BB18["Block 18\n0x40cce1\n0x40cce6"]
    BB19["Block 19\n0x40cf79\n0x40cf7e"]
    BB20["Block 20\n0x40ccec\n0x40ccf2"]
    BB21["Block 21\n0x40cf79\n0x40cf7e"]
    BB22["Block 22\n0x40ccf8\n0x40ccf8"]
    BB23["Block 23\n0x40ccff\n0x40cd0b"]
    BB24["Block 24\n0x40cd10\n0x40cd13"]
    BB25["Block 25\n0x40cd19\n0x40cd26"]
    BB26["Block 26\n0x40cd2c\n0x40cd3a"]
    BB27["Block 27\n0x40cd3c\n0x40cd3c"]
    BB28["Block 28\n0x40cd40\n0x40cd47"]
    BB29["Block 29\n0x40cd49\n0x40cd50"]
    BB30["Block 30\n0x40cd56\n0x40cd5c"]
    BB31["Block 31\n0x40cd5e\n0x40cd6b"]
    BB32["Block 32\n0x40cd6d\n0x40cd76"]
    BB33["Block 33\n0x40cd7c\n0x40cd82"]
    BB34["Block 34\n0x40cd84\n0x40cd8d"]
    BB35["Block 35\n0x40cd93\n0x40cda8"]
    BB36["Block 36\n0x40cdaa\n0x40cdac"]
    BB37["Block 37\n0x40cdb2\n0x40cdbc"]
    BB38["Block 38\n0x40cdbe\n0x40cdcf"]
    BB39["Block 39\n0x40cdd1\n0x40cdd3"]
    BB40["Block 40\n0x40cddb\n0x40cde1"]
    BB41["Block 41\n0x40cde3\n0x40cde9"]
    BB42["Block 42\n0x40ce07\n0x40ce0d"]
    BB43["Block 43\n0x40ce0f\n0x40ce17"]
    BB44["Block 44\n0x40cdeb\n0x40cdf2"]
    BB45["Block 45\n0x40cdf8\n0x40cdff"]
    BB46["Block 46\n0x40ce1d\n0x40ce4f"]
    BB47["Block 47\n0x40ce51\n0x40ce53"]
    BB48["Block 48\n0x40cef2\n0x40cef4"]
    BB49["Block 49\n0x40cef8\n0x40ceff"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB13 -->|"fallthrough"| BB2
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB49
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB49
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB49
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB49
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB49
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB49
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB46
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB46
    BB39 -->|"branch false"| BB49
    BB39 -->|"branch true"| BB46
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB46
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB49
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40cba0 | 0x40cbca | 0 | 2 |
| 1 | 0x40cbd0 | 0x40cbe2 | 1 | 1 |
| 2 | 0x40cbe2 | 0x40cbe2 | 2 | 2 |
| 3 | 0x40cbe8 | 0x40cbee | 1 | 2 |
| 4 | 0x40cbf0 | 0x40cbf6 | 1 | 2 |
| 5 | 0x40cbf8 | 0x40cc09 | 1 | 2 |
| 6 | 0x40cc0b | 0x40cc11 | 3 | 2 |
| 7 | 0x40cc17 | 0x40cc1d | 1 | 2 |
| 8 | 0x40cc1f | 0x40cc30 | 1 | 2 |
| 9 | 0x40cc32 | 0x40cc43 | 2 | 2 |
| 10 | 0x40cc45 | 0x40cc66 | 1 | 1 |
| 11 | 0x40cc6c | 0x40cc82 | 2 | 2 |
| 12 | 0x40cf79 | 0x40cf7e | 1 | 0 |
| 13 | 0x40cc88 | 0x40cc94 | 1 | 1 |
| 14 | 0x40cc9a | 0x40cc9d | 4 | 2 |
| 15 | 0x40cca3 | 0x40ccb6 | 1 | 2 |
| 16 | 0x40ccb8 | 0x40ccd1 | 1 | 1 |
| 17 | 0x40ccd5 | 0x40ccdf | 2 | 2 |
| 18 | 0x40cce1 | 0x40cce6 | 1 | 2 |
| 19 | 0x40cf79 | 0x40cf7e | 1 | 0 |
| 20 | 0x40ccec | 0x40ccf2 | 1 | 2 |
| 21 | 0x40cf79 | 0x40cf7e | 1 | 0 |
| 22 | 0x40ccf8 | 0x40ccf8 | 1 | 1 |
| 23 | 0x40ccff | 0x40cd0b | 2 | 1 |
| 24 | 0x40cd10 | 0x40cd13 | 2 | 2 |
| 25 | 0x40cd19 | 0x40cd26 | 1 | 2 |
| 26 | 0x40cd2c | 0x40cd3a | 1 | 2 |
| 27 | 0x40cd3c | 0x40cd3c | 1 | 1 |
| 28 | 0x40cd40 | 0x40cd47 | 2 | 2 |
| 29 | 0x40cd49 | 0x40cd50 | 1 | 2 |
| 30 | 0x40cd56 | 0x40cd5c | 2 | 2 |
| 31 | 0x40cd5e | 0x40cd6b | 1 | 2 |
| 32 | 0x40cd6d | 0x40cd76 | 1 | 2 |
| 33 | 0x40cd7c | 0x40cd82 | 2 | 2 |
| 34 | 0x40cd84 | 0x40cd8d | 1 | 2 |
| 35 | 0x40cd93 | 0x40cda8 | 2 | 2 |
| 36 | 0x40cdaa | 0x40cdac | 1 | 2 |
| 37 | 0x40cdb2 | 0x40cdbc | 2 | 2 |
| 38 | 0x40cdbe | 0x40cdcf | 1 | 2 |
| 39 | 0x40cdd1 | 0x40cdd3 | 1 | 2 |
| 40 | 0x40cddb | 0x40cde1 | 1 | 2 |
| 41 | 0x40cde3 | 0x40cde9 | 1 | 2 |
| 42 | 0x40ce07 | 0x40ce0d | 2 | 2 |
| 43 | 0x40ce0f | 0x40ce17 | 1 | 2 |
| 44 | 0x40cdeb | 0x40cdf2 | 1 | 2 |
| 45 | 0x40cdf8 | 0x40cdff | 1 | 2 |
| 46 | 0x40ce1d | 0x40ce4f | 6 | 2 |
| 47 | 0x40ce51 | 0x40ce53 | 1 | 2 |
| 48 | 0x40cef2 | 0x40cef4 | 1 | 1 |
| 49 | 0x40cef8 | 0x40ceff | 11 | 2 |
| 50 | 0x40cf01 | 0x40cf18 | 1 | 1 |
| 51 | 0x40cf1b | 0x40cf1b | 2 | 2 |
| 52 | 0x40cf1b | 0x40cf1b | 1 | 1 |
| 53 | 0x40ce59 | 0x40ce6c | 2 | 2 |
| 54 | 0x40ce95 | 0x40ce9a | 1 | 2 |
| 55 | 0x40ce6e | 0x40ce7c | 1 | 2 |
| 56 | 0x40ce7e | 0x40ce7e | 1 | 1 |
| 57 | 0x40ce83 | 0x40ce91 | 2 | 2 |
| 58 | 0x40ce9c | 0x40ce9c | 2 | 1 |
| 59 | 0x40cea1 | 0x40cec1 | 3 | 2 |
| 60 | 0x40cec3 | 0x40ced2 | 1 | 1 |
| 61 | 0x40ced7 | 0x40ceea | 2 | 2 |
| 62 | 0x40cf1d | 0x40cf6f | 3 | 2 |
| 63 | 0x40cf71 | 0x40cf71 | 1 | 1 |
| 64 | 0x40cf79 | 0x40cf7e | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `bVar3` | local | 6 |
| `bVar4` | local | 4 |
| `cVar6` | local | 6 |
| `iStack_48` | local | 6 |
| `iStack_4c` | local | 6 |
| `iStack_50` | local | 3 |
| `iVar10` | local | 4 |
| `iVar8` | local | 9 |
| `iVar9` | local | 2 |
| `param_1` | param | 1 |
| `piStack_44` | local | 3 |
| `piVar2` | local | 1 |
| `puVar11` | local | 3 |
| `uStack_54` | local | 11 |
| `uVar5` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406450, 8) |
| call_arg | callee: (ram, 0x408e20, 8) |
| call_arg | callee: (ram, 0x409a90, 8) |
| call_arg | callee: (ram, 0x407ad0, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x408e20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100002da, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (stack, 0xffffffffffffffbc, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4074e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x406a20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100002f6, 4) |
| global_write | addr: (unique, 0x100002fa, 4) |
| global_write | addr: (unique, 0x100002fe, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040cba0["FUN_0040cba0"]
    FUN_015670a0_caller["FUN_015670a0"]
    FUN_015670a0_caller --> FUN_0040cba0
    FUN_0040ea15_caller["FUN_0040ea15"]
    FUN_0040ea15_caller --> FUN_0040cba0
    thunk_FUN_01567540_callee["thunk_FUN_01567540"]
    FUN_0040cba0 -->|"call"| thunk_FUN_01567540_callee
    FUN_00408e20_callee["FUN_00408e20"]
    FUN_0040cba0 -->|"call"| FUN_00408e20_callee
    thunk_FUN_015664b0_callee["thunk_FUN_015664b0"]
    FUN_0040cba0 -->|"call"| thunk_FUN_015664b0_callee
    thunk_FUN_004019b9_callee["thunk_FUN_004019b9"]
    FUN_0040cba0 -->|"call"| thunk_FUN_004019b9_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040cba0 -->|"call"| FUN_004089a0_callee
    FUN_00408e20_callee["FUN_00408e20"]
    FUN_0040cba0 -->|"call"| FUN_00408e20_callee
    None_callee[""]
    FUN_0040cba0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0040cba0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0040cba0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0040cba0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0040cba0 --->|"indirect"| None_callee
    thunk_FUN_0156ce90_callee["thunk_FUN_0156ce90"]
    FUN_0040cba0 -->|"call"| thunk_FUN_0156ce90_callee
    thunk_FUN_0156c2c0_callee["thunk_FUN_0156c2c0"]
    FUN_0040cba0 -->|"call"| thunk_FUN_0156c2c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_015670a0` | `—` | `0x15670a0` |
| `FUN_0040ea15` | `—` | `0x40ea15` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01567540` | `—` | `0x406450` | `0x40cbab` | No | Yes | FUN_01567540 |
| `FUN_00408e20` | `—` | `0x408e20` | `0x40cbbd` | No | No |  |
| `thunk_FUN_015664b0` | `—` | `0x409a90` | `0x40cbff` | No | Yes | FUN_015664b0 |
| `thunk_FUN_004019b9` | `—` | `0x407ad0` | `0x40cc26` | No | Yes | FUN_004019b9 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40cc33` | No | No |  |
| `FUN_00408e20` | `—` | `0x408e20` | `0x40cc75` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40cd71` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40cd88` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40cdb6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40ce77` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40ce8c` | Yes | No |  |
| `thunk_FUN_0156ce90` | `—` | `0x4074e0` | `0x40cea7` | No | Yes | FUN_0156ce90 |
| `thunk_FUN_0156c2c0` | `—` | `0x406a20` | `0x40cf34` | No | Yes | FUN_0156c2c0 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40eb0d` | FUN_0040ea15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40eb29` | FUN_0040ea15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1567141` | FUN_015670a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1567110` | FUN_015670a0 | — | DATA | No | Yes |
