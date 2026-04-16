# Function: `___sbh_alloc_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115ef01` |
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
    BB0["Block 0\n0x115ef01\n0x115ef31"]
    BB1["Block 1\n0x115ef3e\n0x115ef48"]
    BB2["Block 2\n0x115ef33\n0x115ef3c"]
    BB3["Block 3\n0x115ef6d\n0x115ef70"]
    BB4["Block 4\n0x115ef59\n0x115ef65"]
    BB5["Block 5\n0x115ef67\n0x115ef6a"]
    BB6["Block 6\n0x115ef72\n0x115ef75"]
    BB7["Block 7\n0x115ef8c\n0x115ef91"]
    BB8["Block 8\n0x115ef7b\n0x115ef87"]
    BB9["Block 9\n0x115ef89\n0x115ef89"]
    BB10["Block 10\n0x115ef93\n0x115ef95"]
    BB11["Block 11\n0x115f02f\n0x115f032"]
    BB12["Block 12\n0x115f023\n0x115f027"]
    BB13["Block 13\n0x115f029\n0x115f02c"]
    BB14["Block 14\n0x115f034\n0x115f037"]
    BB15["Block 15\n0x115f046\n0x115f04b"]
    BB16["Block 16\n0x115f03d\n0x115f041"]
    BB17["Block 17\n0x115f043\n0x115f043"]
    BB18["Block 18\n0x115f04d\n0x115f04f"]
    BB19["Block 19\n0x115f051\n0x115f05d"]
    BB20["Block 20\n0x115f077\n0x115f1fc"]
    BB21["Block 21\n0x115f05f\n0x115f071"]
    BB22["Block 22\n0x115f077\n0x115f1fc"]
    BB23["Block 23\n0x115ef9b\n0x115efac"]
    BB24["Block 24\n0x115efae\n0x115efc0"]
    BB25["Block 25\n0x115efc2\n0x115efdc"]
    BB26["Block 26\n0x115efde\n0x115eff3"]
    BB27["Block 27\n0x115eff8\n0x115f012"]
    BB28["Block 28\n0x115f014\n0x115f021"]
    BB29["Block 29\n0x115f081\n0x115f083"]
    BB30["Block 30\n0x115f07e\n0x115f080"]
    BB31["Block 31\n0x115f085\n0x115f09d"]
    BB32["Block 32\n0x115f09f\n0x115f0a1"]
    BB33["Block 33\n0x115f0a2\n0x115f0a4"]
    BB34["Block 34\n0x115f0aa\n0x115f0b0"]
    BB35["Block 35\n0x115f0b2\n0x115f0ba"]
    BB36["Block 36\n0x115f0e2\n0x115f0fe"]
    BB37["Block 37\n0x115f100\n0x115f109"]
    BB38["Block 38\n0x115f0bc\n0x115f0d6"]
    BB39["Block 39\n0x115f0d8\n0x115f0e0"]
    BB40["Block 40\n0x115f10e\n0x115f124"]
    BB41["Block 41\n0x115f12a\n0x115f148"]
    BB42["Block 42\n0x115f14a\n0x115f15a"]
    BB43["Block 43\n0x115f17f\n0x115f183"]
    BB44["Block 44\n0x115f185\n0x115f18f"]
    BB45["Block 45\n0x115f192\n0x115f1a6"]
    BB46["Block 46\n0x115f15c\n0x115f160"]
    BB47["Block 47\n0x115f162\n0x115f16b"]
    BB48["Block 48\n0x115f16d\n0x115f17d"]
    BB49["Block 49\n0x115f1ab\n0x115f1ad"]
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
| 0 | 0x115ef01 | 0x115ef31 | 0 | 2 |
| 1 | 0x115ef3e | 0x115ef48 | 1 | 1 |
| 2 | 0x115ef33 | 0x115ef3c | 1 | 1 |
| 3 | 0x115ef6d | 0x115ef70 | 3 | 2 |
| 4 | 0x115ef59 | 0x115ef65 | 1 | 2 |
| 5 | 0x115ef67 | 0x115ef6a | 1 | 1 |
| 6 | 0x115ef72 | 0x115ef75 | 2 | 2 |
| 7 | 0x115ef8c | 0x115ef91 | 2 | 2 |
| 8 | 0x115ef7b | 0x115ef87 | 1 | 2 |
| 9 | 0x115ef89 | 0x115ef89 | 1 | 1 |
| 10 | 0x115ef93 | 0x115ef95 | 2 | 2 |
| 11 | 0x115f02f | 0x115f032 | 2 | 2 |
| 12 | 0x115f023 | 0x115f027 | 1 | 2 |
| 13 | 0x115f029 | 0x115f02c | 1 | 1 |
| 14 | 0x115f034 | 0x115f037 | 2 | 2 |
| 15 | 0x115f046 | 0x115f04b | 2 | 2 |
| 16 | 0x115f03d | 0x115f041 | 1 | 2 |
| 17 | 0x115f043 | 0x115f043 | 1 | 1 |
| 18 | 0x115f04d | 0x115f04f | 2 | 2 |
| 19 | 0x115f051 | 0x115f05d | 1 | 2 |
| 20 | 0x115f077 | 0x115f1fc | 1 | 0 |
| 21 | 0x115f05f | 0x115f071 | 3 | 2 |
| 22 | 0x115f077 | 0x115f1fc | 1 | 0 |
| 23 | 0x115ef9b | 0x115efac | 3 | 2 |
| 24 | 0x115efae | 0x115efc0 | 1 | 2 |
| 25 | 0x115efc2 | 0x115efdc | 2 | 2 |
| 26 | 0x115efde | 0x115eff3 | 2 | 2 |
| 27 | 0x115eff8 | 0x115f012 | 3 | 2 |
| 28 | 0x115f014 | 0x115f021 | 1 | 1 |
| 29 | 0x115f081 | 0x115f083 | 3 | 2 |
| 30 | 0x115f07e | 0x115f080 | 1 | 1 |
| 31 | 0x115f085 | 0x115f09d | 1 | 2 |
| 32 | 0x115f09f | 0x115f0a1 | 1 | 1 |
| 33 | 0x115f0a2 | 0x115f0a4 | 2 | 2 |
| 34 | 0x115f0aa | 0x115f0b0 | 1 | 2 |
| 35 | 0x115f0b2 | 0x115f0ba | 1 | 2 |
| 36 | 0x115f0e2 | 0x115f0fe | 1 | 2 |
| 37 | 0x115f100 | 0x115f109 | 1 | 1 |
| 38 | 0x115f0bc | 0x115f0d6 | 1 | 2 |
| 39 | 0x115f0d8 | 0x115f0e0 | 1 | 1 |
| 40 | 0x115f10e | 0x115f124 | 5 | 2 |
| 41 | 0x115f12a | 0x115f148 | 1 | 2 |
| 42 | 0x115f14a | 0x115f15a | 1 | 2 |
| 43 | 0x115f17f | 0x115f183 | 1 | 2 |
| 44 | 0x115f185 | 0x115f18f | 1 | 1 |
| 45 | 0x115f192 | 0x115f1a6 | 2 | 1 |
| 46 | 0x115f15c | 0x115f160 | 1 | 2 |
| 47 | 0x115f162 | 0x115f16b | 1 | 1 |
| 48 | 0x115f16d | 0x115f17d | 2 | 1 |
| 49 | 0x115f1ab | 0x115f1ad | 4 | 2 |
| 50 | 0x115f1af | 0x115f1b5 | 1 | 1 |
| 51 | 0x115f1ba | 0x115f1d4 | 3 | 2 |
| 52 | 0x115f1d6 | 0x115f1dc | 1 | 2 |
| 53 | 0x115f1de | 0x115f1e7 | 1 | 2 |
| 54 | 0x115f1e9 | 0x115f1e9 | 1 | 1 |
| 55 | 0x115f1f0 | 0x115f1fc | 4 | 0 |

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
| call_arg | callee: (ram, 0x115ea65, 8) |
| call_arg | callee: (ram, 0x115eb1c, 8) |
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
    _calloc_caller["_calloc"]
    _calloc_caller --> ___sbh_alloc_block
    _realloc_caller["_realloc"]
    _realloc_caller --> ___sbh_alloc_block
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
| `_calloc` | `—` | `0x115d489` |
| `_realloc` | `—` | `0x115fbea` |
| `__heap_alloc` | `—` | `0x115b3d5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___sbh_alloc_new_region` | `—` | `0x115ea65` | `0x115f051` | No | No |  |
| `___sbh_alloc_new_group` | `—` | `0x115eb1c` | `0x115f060` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115b3ec` | __heap_alloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d4bb` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fc5e` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
