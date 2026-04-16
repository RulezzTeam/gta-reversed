# Function: `FUN_00706f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706f60` |
| **Signature** | `undefined FUN_00706f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x706f60\n0x706f69"]
    BB1["Block 1\n0x706f70\n0x706f75"]
    BB2["Block 2\n0x706f77\n0x706f7a"]
    BB3["Block 3\n0x706fc3\n0x706fc4"]
    BB4["Block 4\n0x706f7c\n0x706f81"]
    BB5["Block 5\n0x706fc6\n0x706fc9"]
    BB6["Block 6\n0x706f83\n0x706f88"]
    BB7["Block 7\n0x706fcb\n0x706fce"]
    BB8["Block 8\n0x706f8a\n0x706f92"]
    BB9["Block 9\n0x706fd0\n0x706fd3"]
    BB10["Block 10\n0x706f94\n0x706f9c"]
    BB11["Block 11\n0x706fd5\n0x706fd8"]
    BB12["Block 12\n0x706f9e\n0x706fa6"]
    BB13["Block 13\n0x706fda\n0x706fdd"]
    BB14["Block 14\n0x706fa8\n0x706fb0"]
    BB15["Block 15\n0x706fdf\n0x706fdf"]
    BB16["Block 16\n0x706fe2\n0x706fe5"]
    BB17["Block 17\n0x706fb2\n0x706fbf"]
    BB18["Block 18\n0x706feb\n0x706ff3"]
    BB19["Block 19\n0x706ff8\n0x707016"]
    BB20["Block 20\n0x707018\n0x707037"]
    BB21["Block 21\n0x707039\n0x70703e"]
    BB22["Block 22\n0x707040\n0x707043"]
    BB23["Block 23\n0x707045\n0x707064"]
    BB24["Block 24\n0x707066\n0x707085"]
    BB25["Block 25\n0x707087\n0x70708c"]
    BB26["Block 26\n0x70708e\n0x707091"]
    BB27["Block 27\n0x707093\n0x7070b2"]
    BB28["Block 28\n0x7070b4\n0x7070d3"]
    BB29["Block 29\n0x7070d5\n0x7070dd"]
    BB30["Block 30\n0x7070df\n0x7070e1"]
    BB31["Block 31\n0x7070e3\n0x707108"]
    BB32["Block 32\n0x70710a\n0x70712f"]
    BB33["Block 33\n0x707131\n0x707139"]
    BB34["Block 34\n0x70713b\n0x70713e"]
    BB35["Block 35\n0x707140\n0x707165"]
    BB36["Block 36\n0x707167\n0x70718c"]
    BB37["Block 37\n0x70718e\n0x707196"]
    BB38["Block 38\n0x707198\n0x70719b"]
    BB39["Block 39\n0x70719d\n0x7071c2"]
    BB40["Block 40\n0x7071c4\n0x7071e9"]
    BB41["Block 41\n0x7071eb\n0x7071f3"]
    BB42["Block 42\n0x7071f5\n0x7071f8"]
    BB43["Block 43\n0x7071fa\n0x70721f"]
    BB44["Block 44\n0x707221\n0x707246"]
    BB45["Block 45\n0x707248\n0x707250"]
    BB46["Block 46\n0x707252\n0x707255"]
    BB47["Block 47\n0x707257\n0x70727c"]
    BB48["Block 48\n0x70727e\n0x7072a3"]
    BB49["Block 49\n0x7072a5\n0x7072ad"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB1
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706f60 | 0x706f69 | 0 | 1 |
| 1 | 0x706f70 | 0x706f75 | 2 | 2 |
| 2 | 0x706f77 | 0x706f7a | 1 | 2 |
| 3 | 0x706fc3 | 0x706fc4 | 1 | 1 |
| 4 | 0x706f7c | 0x706f81 | 1 | 2 |
| 5 | 0x706fc6 | 0x706fc9 | 1 | 1 |
| 6 | 0x706f83 | 0x706f88 | 1 | 2 |
| 7 | 0x706fcb | 0x706fce | 1 | 1 |
| 8 | 0x706f8a | 0x706f92 | 1 | 2 |
| 9 | 0x706fd0 | 0x706fd3 | 1 | 1 |
| 10 | 0x706f94 | 0x706f9c | 1 | 2 |
| 11 | 0x706fd5 | 0x706fd8 | 1 | 1 |
| 12 | 0x706f9e | 0x706fa6 | 1 | 2 |
| 13 | 0x706fda | 0x706fdd | 1 | 1 |
| 14 | 0x706fa8 | 0x706fb0 | 1 | 2 |
| 15 | 0x706fdf | 0x706fdf | 1 | 1 |
| 16 | 0x706fe2 | 0x706fe5 | 8 | 2 |
| 17 | 0x706fb2 | 0x706fbf | 1 | 2 |
| 18 | 0x706feb | 0x706ff3 | 2 | 1 |
| 19 | 0x706ff8 | 0x707016 | 2 | 2 |
| 20 | 0x707018 | 0x707037 | 1 | 2 |
| 21 | 0x707039 | 0x70703e | 1 | 2 |
| 22 | 0x707040 | 0x707043 | 1 | 1 |
| 23 | 0x707045 | 0x707064 | 4 | 2 |
| 24 | 0x707066 | 0x707085 | 1 | 2 |
| 25 | 0x707087 | 0x70708c | 1 | 2 |
| 26 | 0x70708e | 0x707091 | 1 | 1 |
| 27 | 0x707093 | 0x7070b2 | 4 | 2 |
| 28 | 0x7070b4 | 0x7070d3 | 1 | 2 |
| 29 | 0x7070d5 | 0x7070dd | 1 | 2 |
| 30 | 0x7070df | 0x7070e1 | 1 | 1 |
| 31 | 0x7070e3 | 0x707108 | 4 | 2 |
| 32 | 0x70710a | 0x70712f | 1 | 2 |
| 33 | 0x707131 | 0x707139 | 1 | 2 |
| 34 | 0x70713b | 0x70713e | 1 | 1 |
| 35 | 0x707140 | 0x707165 | 4 | 2 |
| 36 | 0x707167 | 0x70718c | 1 | 2 |
| 37 | 0x70718e | 0x707196 | 1 | 2 |
| 38 | 0x707198 | 0x70719b | 1 | 1 |
| 39 | 0x70719d | 0x7071c2 | 4 | 2 |
| 40 | 0x7071c4 | 0x7071e9 | 1 | 2 |
| 41 | 0x7071eb | 0x7071f3 | 1 | 2 |
| 42 | 0x7071f5 | 0x7071f8 | 1 | 1 |
| 43 | 0x7071fa | 0x70721f | 4 | 2 |
| 44 | 0x707221 | 0x707246 | 1 | 2 |
| 45 | 0x707248 | 0x707250 | 1 | 2 |
| 46 | 0x707252 | 0x707255 | 1 | 1 |
| 47 | 0x707257 | 0x70727c | 4 | 2 |
| 48 | 0x70727e | 0x7072a3 | 1 | 2 |
| 49 | 0x7072a5 | 0x7072ad | 1 | 2 |
| 50 | 0x7072af | 0x7072b2 | 1 | 1 |
| 51 | 0x7072b4 | 0x7072c3 | 4 | 2 |
| 52 | 0x7072c9 | 0x7072cc | 1 | 2 |
| 53 | 0x7072d2 | 0x70737b | 2 | 1 |
| 54 | 0x707381 | 0x707383 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar5` | local | 42 |
| `iVar1` | local | 1 |
| `iVar4` | local | 4 |
| `iVar7` | local | 33 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pcVar3` | local | 3 |
| `pfVar6` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined1 |
| parameter | param_8 | undefined2 |
| parameter | param_7 | undefined4 |
| parameter | param_10 | undefined1 |
| parameter | param_9 | undefined1 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 * |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_11 | undefined1 |
| parameter | param_14 | undefined4 |
| parameter | param_13 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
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
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00706f60["FUN_00706f60"]
    FUN_005a1580_caller["FUN_005a1580"]
    FUN_005a1580_caller --> FUN_00706f60
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_00706f60
    FUN_0049eb00_caller["FUN_0049eb00"]
    FUN_0049eb00_caller --> FUN_00706f60
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_00706f60
    FUN_005e5380_caller["FUN_005e5380"]
    FUN_005e5380_caller --> FUN_00706f60
    FUN_00736a76_caller["FUN_00736a76"]
    FUN_00736a76_caller --> FUN_00706f60
    FUN_00679b80_caller["FUN_00679b80"]
    FUN_00679b80_caller --> FUN_00706f60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a1580` | `—` | `0x5a1580` |
| `FUN_00630600` | `—` | `0x630600` |
| `FUN_0049eb00` | `—` | `0x49eb00` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_005e5380` | `—` | `0x5e5380` |
| `FUN_00736a76` | `—` | `0x736a76` |
| `FUN_00679b80` | `—` | `0x679b80` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49ed9c` | FUN_0049eb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49edf5` | FUN_0049eb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73747a` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1794` | FUN_005a1580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e946b` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e54c1` | FUN_005e5380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e55e3` | FUN_005e5380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630ea2` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679edd` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679fd3` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
