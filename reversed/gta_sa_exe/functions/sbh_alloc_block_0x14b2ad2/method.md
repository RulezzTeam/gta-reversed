# Function: `___sbh_alloc_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b2ad2` |
| **Signature** | `undefined ___sbh_alloc_block(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x14b2ad2\n0x14b2b02"]
    BB1["Block 1\n0x14b2b0f\n0x14b2b19"]
    BB2["Block 2\n0x14b2b04\n0x14b2b0d"]
    BB3["Block 3\n0x14b2b3e\n0x14b2b41"]
    BB4["Block 4\n0x14b2b2a\n0x14b2b36"]
    BB5["Block 5\n0x14b2b38\n0x14b2b3b"]
    BB6["Block 6\n0x14b2b43\n0x14b2b46"]
    BB7["Block 7\n0x14b2b5d\n0x14b2b62"]
    BB8["Block 8\n0x14b2b4c\n0x14b2b58"]
    BB9["Block 9\n0x14b2b5a\n0x14b2b5a"]
    BB10["Block 10\n0x14b2b64\n0x14b2b66"]
    BB11["Block 11\n0x14b2c00\n0x14b2c03"]
    BB12["Block 12\n0x14b2bf4\n0x14b2bf8"]
    BB13["Block 13\n0x14b2bfa\n0x14b2bfd"]
    BB14["Block 14\n0x14b2c05\n0x14b2c08"]
    BB15["Block 15\n0x14b2c17\n0x14b2c1c"]
    BB16["Block 16\n0x14b2c0e\n0x14b2c12"]
    BB17["Block 17\n0x14b2c14\n0x14b2c14"]
    BB18["Block 18\n0x14b2c1e\n0x14b2c20"]
    BB19["Block 19\n0x14b2c22\n0x14b2c2e"]
    BB20["Block 20\n0x14b2c48\n0x14b2dcd"]
    BB21["Block 21\n0x14b2c30\n0x14b2c42"]
    BB22["Block 22\n0x14b2c48\n0x14b2dcd"]
    BB23["Block 23\n0x14b2b6c\n0x14b2b7d"]
    BB24["Block 24\n0x14b2b7f\n0x14b2b91"]
    BB25["Block 25\n0x14b2b93\n0x14b2bad"]
    BB26["Block 26\n0x14b2baf\n0x14b2bc4"]
    BB27["Block 27\n0x14b2bc9\n0x14b2be3"]
    BB28["Block 28\n0x14b2be5\n0x14b2bf2"]
    BB29["Block 29\n0x14b2c52\n0x14b2c54"]
    BB30["Block 30\n0x14b2c4f\n0x14b2c51"]
    BB31["Block 31\n0x14b2c56\n0x14b2c6e"]
    BB32["Block 32\n0x14b2c70\n0x14b2c72"]
    BB33["Block 33\n0x14b2c73\n0x14b2c75"]
    BB34["Block 34\n0x14b2c7b\n0x14b2c81"]
    BB35["Block 35\n0x14b2c83\n0x14b2c8b"]
    BB36["Block 36\n0x14b2cb3\n0x14b2ccf"]
    BB37["Block 37\n0x14b2cd1\n0x14b2cda"]
    BB38["Block 38\n0x14b2c8d\n0x14b2ca7"]
    BB39["Block 39\n0x14b2ca9\n0x14b2cb1"]
    BB40["Block 40\n0x14b2cdf\n0x14b2cf5"]
    BB41["Block 41\n0x14b2cfb\n0x14b2d19"]
    BB42["Block 42\n0x14b2d1b\n0x14b2d2b"]
    BB43["Block 43\n0x14b2d50\n0x14b2d54"]
    BB44["Block 44\n0x14b2d56\n0x14b2d60"]
    BB45["Block 45\n0x14b2d63\n0x14b2d77"]
    BB46["Block 46\n0x14b2d2d\n0x14b2d31"]
    BB47["Block 47\n0x14b2d33\n0x14b2d3c"]
    BB48["Block 48\n0x14b2d3e\n0x14b2d4e"]
    BB49["Block 49\n0x14b2d7c\n0x14b2d7e"]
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
| 0 | 0x14b2ad2 | 0x14b2b02 | 0 | 2 |
| 1 | 0x14b2b0f | 0x14b2b19 | 1 | 1 |
| 2 | 0x14b2b04 | 0x14b2b0d | 1 | 1 |
| 3 | 0x14b2b3e | 0x14b2b41 | 3 | 2 |
| 4 | 0x14b2b2a | 0x14b2b36 | 1 | 2 |
| 5 | 0x14b2b38 | 0x14b2b3b | 1 | 1 |
| 6 | 0x14b2b43 | 0x14b2b46 | 2 | 2 |
| 7 | 0x14b2b5d | 0x14b2b62 | 2 | 2 |
| 8 | 0x14b2b4c | 0x14b2b58 | 1 | 2 |
| 9 | 0x14b2b5a | 0x14b2b5a | 1 | 1 |
| 10 | 0x14b2b64 | 0x14b2b66 | 2 | 2 |
| 11 | 0x14b2c00 | 0x14b2c03 | 2 | 2 |
| 12 | 0x14b2bf4 | 0x14b2bf8 | 1 | 2 |
| 13 | 0x14b2bfa | 0x14b2bfd | 1 | 1 |
| 14 | 0x14b2c05 | 0x14b2c08 | 2 | 2 |
| 15 | 0x14b2c17 | 0x14b2c1c | 2 | 2 |
| 16 | 0x14b2c0e | 0x14b2c12 | 1 | 2 |
| 17 | 0x14b2c14 | 0x14b2c14 | 1 | 1 |
| 18 | 0x14b2c1e | 0x14b2c20 | 2 | 2 |
| 19 | 0x14b2c22 | 0x14b2c2e | 1 | 2 |
| 20 | 0x14b2c48 | 0x14b2dcd | 1 | 0 |
| 21 | 0x14b2c30 | 0x14b2c42 | 3 | 2 |
| 22 | 0x14b2c48 | 0x14b2dcd | 1 | 0 |
| 23 | 0x14b2b6c | 0x14b2b7d | 3 | 2 |
| 24 | 0x14b2b7f | 0x14b2b91 | 1 | 2 |
| 25 | 0x14b2b93 | 0x14b2bad | 2 | 2 |
| 26 | 0x14b2baf | 0x14b2bc4 | 2 | 2 |
| 27 | 0x14b2bc9 | 0x14b2be3 | 3 | 2 |
| 28 | 0x14b2be5 | 0x14b2bf2 | 1 | 1 |
| 29 | 0x14b2c52 | 0x14b2c54 | 3 | 2 |
| 30 | 0x14b2c4f | 0x14b2c51 | 1 | 1 |
| 31 | 0x14b2c56 | 0x14b2c6e | 1 | 2 |
| 32 | 0x14b2c70 | 0x14b2c72 | 1 | 1 |
| 33 | 0x14b2c73 | 0x14b2c75 | 2 | 2 |
| 34 | 0x14b2c7b | 0x14b2c81 | 1 | 2 |
| 35 | 0x14b2c83 | 0x14b2c8b | 1 | 2 |
| 36 | 0x14b2cb3 | 0x14b2ccf | 1 | 2 |
| 37 | 0x14b2cd1 | 0x14b2cda | 1 | 1 |
| 38 | 0x14b2c8d | 0x14b2ca7 | 1 | 2 |
| 39 | 0x14b2ca9 | 0x14b2cb1 | 1 | 1 |
| 40 | 0x14b2cdf | 0x14b2cf5 | 5 | 2 |
| 41 | 0x14b2cfb | 0x14b2d19 | 1 | 2 |
| 42 | 0x14b2d1b | 0x14b2d2b | 1 | 2 |
| 43 | 0x14b2d50 | 0x14b2d54 | 1 | 2 |
| 44 | 0x14b2d56 | 0x14b2d60 | 1 | 1 |
| 45 | 0x14b2d63 | 0x14b2d77 | 2 | 1 |
| 46 | 0x14b2d2d | 0x14b2d31 | 1 | 2 |
| 47 | 0x14b2d33 | 0x14b2d3c | 1 | 1 |
| 48 | 0x14b2d3e | 0x14b2d4e | 2 | 1 |
| 49 | 0x14b2d7c | 0x14b2d7e | 4 | 2 |
| 50 | 0x14b2d80 | 0x14b2d86 | 1 | 1 |
| 51 | 0x14b2d8b | 0x14b2da5 | 3 | 2 |
| 52 | 0x14b2da7 | 0x14b2dad | 1 | 2 |
| 53 | 0x14b2daf | 0x14b2db8 | 1 | 2 |
| 54 | 0x14b2dba | 0x14b2dba | 1 | 1 |
| 55 | 0x14b2dc1 | 0x14b2dcd | 4 | 0 |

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
| call_arg | callee: (ram, 0x14b2636, 8) |
| call_arg | callee: (ram, 0x14b26ed, 8) |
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
| `_calloc` | `—` | `0x14b4591` |
| `__heap_alloc` | `—` | `0x14b02f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___sbh_alloc_new_region` | `—` | `0x14b2636` | `0x14b2c22` | No | No |  |
| `___sbh_alloc_new_group` | `—` | `0x14b26ed` | `0x14b2c31` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b030b` | __heap_alloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b45c3` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
