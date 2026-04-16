# Function: `___sbh_alloc_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82d1c2` |
| **Signature** | `undefined ___sbh_alloc_block(void)` |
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
 ___sbh_alloc_block

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x82d1c2\n0x82d1f2"]
    BB1["Block 1\n0x82d1ff\n0x82d209"]
    BB2["Block 2\n0x82d1f4\n0x82d1fd"]
    BB3["Block 3\n0x82d22e\n0x82d231"]
    BB4["Block 4\n0x82d21a\n0x82d226"]
    BB5["Block 5\n0x82d228\n0x82d22b"]
    BB6["Block 6\n0x82d233\n0x82d236"]
    BB7["Block 7\n0x82d24d\n0x82d252"]
    BB8["Block 8\n0x82d23c\n0x82d248"]
    BB9["Block 9\n0x82d24a\n0x82d24a"]
    BB10["Block 10\n0x82d254\n0x82d256"]
    BB11["Block 11\n0x82d2f0\n0x82d2f3"]
    BB12["Block 12\n0x82d2e4\n0x82d2e8"]
    BB13["Block 13\n0x82d2ea\n0x82d2ed"]
    BB14["Block 14\n0x82d2f5\n0x82d2f8"]
    BB15["Block 15\n0x82d307\n0x82d30c"]
    BB16["Block 16\n0x82d2fe\n0x82d302"]
    BB17["Block 17\n0x82d304\n0x82d304"]
    BB18["Block 18\n0x82d30e\n0x82d310"]
    BB19["Block 19\n0x82d312\n0x82d31e"]
    BB20["Block 20\n0x82d338\n0x82d4bd"]
    BB21["Block 21\n0x82d320\n0x82d332"]
    BB22["Block 22\n0x82d338\n0x82d4bd"]
    BB23["Block 23\n0x82d25c\n0x82d26d"]
    BB24["Block 24\n0x82d26f\n0x82d281"]
    BB25["Block 25\n0x82d283\n0x82d29d"]
    BB26["Block 26\n0x82d29f\n0x82d2b4"]
    BB27["Block 27\n0x82d2b9\n0x82d2d3"]
    BB28["Block 28\n0x82d2d5\n0x82d2e2"]
    BB29["Block 29\n0x82d342\n0x82d344"]
    BB30["Block 30\n0x82d33f\n0x82d341"]
    BB31["Block 31\n0x82d346\n0x82d35e"]
    BB32["Block 32\n0x82d360\n0x82d362"]
    BB33["Block 33\n0x82d363\n0x82d365"]
    BB34["Block 34\n0x82d36b\n0x82d371"]
    BB35["Block 35\n0x82d373\n0x82d37b"]
    BB36["Block 36\n0x82d3a3\n0x82d3bf"]
    BB37["Block 37\n0x82d3c1\n0x82d3ca"]
    BB38["Block 38\n0x82d37d\n0x82d397"]
    BB39["Block 39\n0x82d399\n0x82d3a1"]
    BB40["Block 40\n0x82d3cf\n0x82d3e5"]
    BB41["Block 41\n0x82d3eb\n0x82d409"]
    BB42["Block 42\n0x82d40b\n0x82d41b"]
    BB43["Block 43\n0x82d440\n0x82d444"]
    BB44["Block 44\n0x82d446\n0x82d450"]
    BB45["Block 45\n0x82d453\n0x82d467"]
    BB46["Block 46\n0x82d41d\n0x82d421"]
    BB47["Block 47\n0x82d423\n0x82d42c"]
    BB48["Block 48\n0x82d42e\n0x82d43e"]
    BB49["Block 49\n0x82d46c\n0x82d46e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB7
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB11
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB15
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB29
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB49
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB46
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB49
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 6 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82d1c2 | 0x82d1f2 | 0 | 2 |
| 1 | 0x82d1ff | 0x82d209 | 1 | 1 |
| 2 | 0x82d1f4 | 0x82d1fd | 1 | 1 |
| 3 | 0x82d22e | 0x82d231 | 3 | 2 |
| 4 | 0x82d21a | 0x82d226 | 1 | 2 |
| 5 | 0x82d228 | 0x82d22b | 1 | 1 |
| 6 | 0x82d233 | 0x82d236 | 2 | 2 |
| 7 | 0x82d24d | 0x82d252 | 2 | 2 |
| 8 | 0x82d23c | 0x82d248 | 1 | 2 |
| 9 | 0x82d24a | 0x82d24a | 1 | 1 |
| 10 | 0x82d254 | 0x82d256 | 2 | 2 |
| 11 | 0x82d2f0 | 0x82d2f3 | 2 | 2 |
| 12 | 0x82d2e4 | 0x82d2e8 | 1 | 2 |
| 13 | 0x82d2ea | 0x82d2ed | 1 | 1 |
| 14 | 0x82d2f5 | 0x82d2f8 | 2 | 2 |
| 15 | 0x82d307 | 0x82d30c | 2 | 2 |
| 16 | 0x82d2fe | 0x82d302 | 1 | 2 |
| 17 | 0x82d304 | 0x82d304 | 1 | 1 |
| 18 | 0x82d30e | 0x82d310 | 2 | 2 |
| 19 | 0x82d312 | 0x82d31e | 1 | 2 |
| 20 | 0x82d338 | 0x82d4bd | 1 | 0 |
| 21 | 0x82d320 | 0x82d332 | 3 | 2 |
| 22 | 0x82d338 | 0x82d4bd | 1 | 0 |
| 23 | 0x82d25c | 0x82d26d | 3 | 2 |
| 24 | 0x82d26f | 0x82d281 | 1 | 2 |
| 25 | 0x82d283 | 0x82d29d | 2 | 2 |
| 26 | 0x82d29f | 0x82d2b4 | 2 | 2 |
| 27 | 0x82d2b9 | 0x82d2d3 | 3 | 2 |
| 28 | 0x82d2d5 | 0x82d2e2 | 1 | 1 |
| 29 | 0x82d342 | 0x82d344 | 3 | 2 |
| 30 | 0x82d33f | 0x82d341 | 1 | 1 |
| 31 | 0x82d346 | 0x82d35e | 1 | 2 |
| 32 | 0x82d360 | 0x82d362 | 1 | 1 |
| 33 | 0x82d363 | 0x82d365 | 2 | 2 |
| 34 | 0x82d36b | 0x82d371 | 1 | 2 |
| 35 | 0x82d373 | 0x82d37b | 1 | 2 |
| 36 | 0x82d3a3 | 0x82d3bf | 1 | 2 |
| 37 | 0x82d3c1 | 0x82d3ca | 1 | 1 |
| 38 | 0x82d37d | 0x82d397 | 1 | 2 |
| 39 | 0x82d399 | 0x82d3a1 | 1 | 1 |
| 40 | 0x82d3cf | 0x82d3e5 | 5 | 2 |
| 41 | 0x82d3eb | 0x82d409 | 1 | 2 |
| 42 | 0x82d40b | 0x82d41b | 1 | 2 |
| 43 | 0x82d440 | 0x82d444 | 1 | 2 |
| 44 | 0x82d446 | 0x82d450 | 1 | 1 |
| 45 | 0x82d453 | 0x82d467 | 2 | 1 |
| 46 | 0x82d41d | 0x82d421 | 1 | 2 |
| 47 | 0x82d423 | 0x82d42c | 1 | 1 |
| 48 | 0x82d42e | 0x82d43e | 2 | 1 |
| 49 | 0x82d46c | 0x82d46e | 4 | 2 |
| 50 | 0x82d470 | 0x82d476 | 1 | 1 |
| 51 | 0x82d47b | 0x82d495 | 3 | 2 |
| 52 | 0x82d497 | 0x82d49d | 1 | 2 |
| 53 | 0x82d49f | 0x82d4a8 | 1 | 2 |
| 54 | 0x82d4aa | 0x82d4aa | 1 | 1 |
| 55 | 0x82d4b1 | 0x82d4bd | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 2 |
| `cVar4` | local | 1 |
| `iStack_8` | local | 5 |
| `iVar11` | local | 1 |
| `iVar16` | local | 3 |
| `iVar9` | local | 7 |
| `param_1` | param | 11 |
| `pcVar2` | local | 2 |
| `piVar1` | local | 1 |
| `piVar12` | local | 2 |
| `piVar3` | local | 1 |
| `piVar5` | local | 1 |
| `puVar10` | local | 4 |
| `puVar13` | local | 6 |
| `puVar14` | local | 3 |
| `uStack_c` | local | 3 |
| `uVar15` | local | 9 |
| `uVar6` | local | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82c8e1, 8) |
| call_arg | callee: (ram, 0x82c998, 8) |
| global_write | addr: (unique, 0x17200, 4) |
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
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___sbh_alloc_block["___sbh_alloc_block"]
    FUN_00824269_caller["FUN_00824269"]
    FUN_00824269_caller --> ___sbh_alloc_block
    _calloc_caller["_calloc"]
    _calloc_caller --> ___sbh_alloc_block
    __heap_alloc_caller["__heap_alloc"]
    __heap_alloc_caller --> ___sbh_alloc_block
    ___sbh_alloc_new_region_callee["___sbh_alloc_new_region"]
    ___sbh_alloc_block -->|"call"| ___sbh_alloc_new_region_callee
    ___sbh_alloc_new_group_callee["___sbh_alloc_new_group"]
    ___sbh_alloc_block -->|"call"| ___sbh_alloc_new_group_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00824269` | `—` | `0x824269` |
| `_calloc` | `—` | `0x824416` |
| `__heap_alloc` | `—` | `0x8241b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___sbh_alloc_new_region` | `—` | `0x82c8e1` | `0x82d312` | No | No |  |
| `___sbh_alloc_new_group` | `—` | `0x82c998` | `0x82d321` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8241dd` | __heap_alloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824464` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8242f2` | FUN_00824269 | — | UNCONDITIONAL_CALL | Yes | Yes |
