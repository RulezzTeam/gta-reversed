# Function: `___sbh_resize_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115ec22` |
| **Signature** | `undefined ___sbh_resize_block(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___sbh_resize_block

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x115ec22\n0x115ec69"]
    BB1["Block 1\n0x115edc4\n0x115edc4"]
    BB2["Block 2\n0x115edca\n0x115edea"]
    BB3["Block 3\n0x115edec\n0x115edee"]
    BB4["Block 4\n0x115edef\n0x115edf3"]
    BB5["Block 5\n0x115edf9\n0x115ee03"]
    BB6["Block 6\n0x115ee05\n0x115ee07"]
    BB7["Block 7\n0x115ee08\n0x115ee0e"]
    BB8["Block 8\n0x115ee10\n0x115ee18"]
    BB9["Block 9\n0x115ee33\n0x115ee47"]
    BB10["Block 10\n0x115ee49\n0x115ee4c"]
    BB11["Block 11\n0x115ee1a\n0x115ee2a"]
    BB12["Block 12\n0x115ee2c\n0x115ee31"]
    BB13["Block 13\n0x115ee52\n0x115ee74"]
    BB14["Block 14\n0x115ee76\n0x115ee78"]
    BB15["Block 15\n0x115ee79\n0x115ee97"]
    BB16["Block 16\n0x115ee99\n0x115eea9"]
    BB17["Block 17\n0x115eec7\n0x115eecb"]
    BB18["Block 18\n0x115eecd\n0x115eeda"]
    BB19["Block 19\n0x115eedd\n0x115eee4"]
    BB20["Block 20\n0x115eeab\n0x115eeaf"]
    BB21["Block 21\n0x115eeb1\n0x115eebd"]
    BB22["Block 22\n0x115eebf\n0x115eec5"]
    BB23["Block 23\n0x115eee7\n0x115eeee"]
    BB24["Block 24\n0x115eef0\n0x115eef5"]
    BB25["Block 25\n0x115ec6f\n0x115ec72"]
    BB26["Block 26\n0x115ec78\n0x115ec7c"]
    BB27["Block 27\n0x115edbd\n0x115ef00"]
    BB28["Block 28\n0x115ec82\n0x115ec8f"]
    BB29["Block 29\n0x115ec91\n0x115ec94"]
    BB30["Block 30\n0x115ec97\n0x115ec9d"]
    BB31["Block 31\n0x115ec9f\n0x115eca7"]
    BB32["Block 32\n0x115ecc3\n0x115ecda"]
    BB33["Block 33\n0x115ecdc\n0x115ecdf"]
    BB34["Block 34\n0x115eca9\n0x115ecba"]
    BB35["Block 35\n0x115ecbc\n0x115ecc1"]
    BB36["Block 36\n0x115ece2\n0x115ed00"]
    BB37["Block 37\n0x115ed06\n0x115ed17"]
    BB38["Block 38\n0x115ed19\n0x115ed1b"]
    BB39["Block 39\n0x115ed1c\n0x115ed40"]
    BB40["Block 40\n0x115ed42\n0x115ed52"]
    BB41["Block 41\n0x115ed70\n0x115ed74"]
    BB42["Block 42\n0x115ed76\n0x115ed83"]
    BB43["Block 43\n0x115ed86\n0x115ed8d"]
    BB44["Block 44\n0x115ed54\n0x115ed58"]
    BB45["Block 45\n0x115ed5a\n0x115ed66"]
    BB46["Block 46\n0x115ed68\n0x115ed6e"]
    BB47["Block 47\n0x115ed90\n0x115ed97"]
    BB48["Block 48\n0x115ed99\n0x115eda9"]
    BB49["Block 49\n0x115edae\n0x115edb8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB49
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115ec22 | 0x115ec69 | 0 | 2 |
| 1 | 0x115edc4 | 0x115edc4 | 1 | 2 |
| 2 | 0x115edca | 0x115edea | 1 | 2 |
| 3 | 0x115edec | 0x115edee | 1 | 1 |
| 4 | 0x115edef | 0x115edf3 | 2 | 2 |
| 5 | 0x115edf9 | 0x115ee03 | 1 | 2 |
| 6 | 0x115ee05 | 0x115ee07 | 1 | 1 |
| 7 | 0x115ee08 | 0x115ee0e | 2 | 2 |
| 8 | 0x115ee10 | 0x115ee18 | 1 | 2 |
| 9 | 0x115ee33 | 0x115ee47 | 1 | 2 |
| 10 | 0x115ee49 | 0x115ee4c | 1 | 1 |
| 11 | 0x115ee1a | 0x115ee2a | 1 | 2 |
| 12 | 0x115ee2c | 0x115ee31 | 1 | 1 |
| 13 | 0x115ee52 | 0x115ee74 | 5 | 2 |
| 14 | 0x115ee76 | 0x115ee78 | 1 | 1 |
| 15 | 0x115ee79 | 0x115ee97 | 3 | 2 |
| 16 | 0x115ee99 | 0x115eea9 | 1 | 2 |
| 17 | 0x115eec7 | 0x115eecb | 1 | 2 |
| 18 | 0x115eecd | 0x115eeda | 1 | 1 |
| 19 | 0x115eedd | 0x115eee4 | 2 | 1 |
| 20 | 0x115eeab | 0x115eeaf | 1 | 2 |
| 21 | 0x115eeb1 | 0x115eebd | 1 | 1 |
| 22 | 0x115eebf | 0x115eec5 | 2 | 1 |
| 23 | 0x115eee7 | 0x115eeee | 2 | 1 |
| 24 | 0x115eef0 | 0x115eef5 | 2 | 1 |
| 25 | 0x115ec6f | 0x115ec72 | 1 | 2 |
| 26 | 0x115ec78 | 0x115ec7c | 1 | 2 |
| 27 | 0x115edbd | 0x115ef00 | 2 | 0 |
| 28 | 0x115ec82 | 0x115ec8f | 1 | 2 |
| 29 | 0x115ec91 | 0x115ec94 | 1 | 1 |
| 30 | 0x115ec97 | 0x115ec9d | 2 | 2 |
| 31 | 0x115ec9f | 0x115eca7 | 1 | 2 |
| 32 | 0x115ecc3 | 0x115ecda | 1 | 2 |
| 33 | 0x115ecdc | 0x115ecdf | 1 | 1 |
| 34 | 0x115eca9 | 0x115ecba | 1 | 2 |
| 35 | 0x115ecbc | 0x115ecc1 | 1 | 1 |
| 36 | 0x115ece2 | 0x115ed00 | 5 | 2 |
| 37 | 0x115ed06 | 0x115ed17 | 1 | 2 |
| 38 | 0x115ed19 | 0x115ed1b | 1 | 1 |
| 39 | 0x115ed1c | 0x115ed40 | 2 | 2 |
| 40 | 0x115ed42 | 0x115ed52 | 1 | 2 |
| 41 | 0x115ed70 | 0x115ed74 | 1 | 2 |
| 42 | 0x115ed76 | 0x115ed83 | 1 | 1 |
| 43 | 0x115ed86 | 0x115ed8d | 2 | 1 |
| 44 | 0x115ed54 | 0x115ed58 | 1 | 2 |
| 45 | 0x115ed5a | 0x115ed66 | 1 | 1 |
| 46 | 0x115ed68 | 0x115ed6e | 2 | 1 |
| 47 | 0x115ed90 | 0x115ed97 | 2 | 1 |
| 48 | 0x115ed99 | 0x115eda9 | 2 | 1 |
| 49 | 0x115edae | 0x115edb8 | 2 | 1 |
| 50 | 0x115eef9 | 0x115ef00 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 2 |
| `iVar3` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 5 |
| `pcVar1` | local | 4 |
| `piVar4` | local | 2 |
| `puVar2` | local | 4 |
| `puVar9` | local | 7 |
| `uStack_c` | local | 3 |
| `uVar10` | local | 1 |
| `uVar11` | local | 10 |
| `uVar12` | local | 6 |
| `uVar13` | local | 6 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    ___sbh_resize_block["___sbh_resize_block"]
    _realloc_caller["_realloc"]
    _realloc_caller --> ___sbh_resize_block
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_realloc` | `—` | `0x115fbea` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115fc4d` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
