# Function: `___sbh_alloc_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146d707` |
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
    BB0["Block 0\n0x146d707\n0x146d737"]
    BB1["Block 1\n0x146d744\n0x146d74e"]
    BB2["Block 2\n0x146d739\n0x146d742"]
    BB3["Block 3\n0x146d773\n0x146d776"]
    BB4["Block 4\n0x146d75f\n0x146d76b"]
    BB5["Block 5\n0x146d76d\n0x146d770"]
    BB6["Block 6\n0x146d778\n0x146d77b"]
    BB7["Block 7\n0x146d792\n0x146d797"]
    BB8["Block 8\n0x146d781\n0x146d78d"]
    BB9["Block 9\n0x146d78f\n0x146d78f"]
    BB10["Block 10\n0x146d799\n0x146d79b"]
    BB11["Block 11\n0x146d835\n0x146d838"]
    BB12["Block 12\n0x146d829\n0x146d82d"]
    BB13["Block 13\n0x146d82f\n0x146d832"]
    BB14["Block 14\n0x146d83a\n0x146d83d"]
    BB15["Block 15\n0x146d84c\n0x146d851"]
    BB16["Block 16\n0x146d843\n0x146d847"]
    BB17["Block 17\n0x146d849\n0x146d849"]
    BB18["Block 18\n0x146d853\n0x146d855"]
    BB19["Block 19\n0x146d857\n0x146d863"]
    BB20["Block 20\n0x146d87d\n0x146da02"]
    BB21["Block 21\n0x146d865\n0x146d877"]
    BB22["Block 22\n0x146d87d\n0x146da02"]
    BB23["Block 23\n0x146d7a1\n0x146d7b2"]
    BB24["Block 24\n0x146d7b4\n0x146d7c6"]
    BB25["Block 25\n0x146d7c8\n0x146d7e2"]
    BB26["Block 26\n0x146d7e4\n0x146d7f9"]
    BB27["Block 27\n0x146d7fe\n0x146d818"]
    BB28["Block 28\n0x146d81a\n0x146d827"]
    BB29["Block 29\n0x146d887\n0x146d889"]
    BB30["Block 30\n0x146d884\n0x146d886"]
    BB31["Block 31\n0x146d88b\n0x146d8a3"]
    BB32["Block 32\n0x146d8a5\n0x146d8a7"]
    BB33["Block 33\n0x146d8a8\n0x146d8aa"]
    BB34["Block 34\n0x146d8b0\n0x146d8b6"]
    BB35["Block 35\n0x146d8b8\n0x146d8c0"]
    BB36["Block 36\n0x146d8e8\n0x146d904"]
    BB37["Block 37\n0x146d906\n0x146d90f"]
    BB38["Block 38\n0x146d8c2\n0x146d8dc"]
    BB39["Block 39\n0x146d8de\n0x146d8e6"]
    BB40["Block 40\n0x146d914\n0x146d92a"]
    BB41["Block 41\n0x146d930\n0x146d94e"]
    BB42["Block 42\n0x146d950\n0x146d960"]
    BB43["Block 43\n0x146d985\n0x146d989"]
    BB44["Block 44\n0x146d98b\n0x146d995"]
    BB45["Block 45\n0x146d998\n0x146d9ac"]
    BB46["Block 46\n0x146d962\n0x146d966"]
    BB47["Block 47\n0x146d968\n0x146d971"]
    BB48["Block 48\n0x146d973\n0x146d983"]
    BB49["Block 49\n0x146d9b1\n0x146d9b3"]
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
| 0 | 0x146d707 | 0x146d737 | 0 | 2 |
| 1 | 0x146d744 | 0x146d74e | 1 | 1 |
| 2 | 0x146d739 | 0x146d742 | 1 | 1 |
| 3 | 0x146d773 | 0x146d776 | 3 | 2 |
| 4 | 0x146d75f | 0x146d76b | 1 | 2 |
| 5 | 0x146d76d | 0x146d770 | 1 | 1 |
| 6 | 0x146d778 | 0x146d77b | 2 | 2 |
| 7 | 0x146d792 | 0x146d797 | 2 | 2 |
| 8 | 0x146d781 | 0x146d78d | 1 | 2 |
| 9 | 0x146d78f | 0x146d78f | 1 | 1 |
| 10 | 0x146d799 | 0x146d79b | 2 | 2 |
| 11 | 0x146d835 | 0x146d838 | 2 | 2 |
| 12 | 0x146d829 | 0x146d82d | 1 | 2 |
| 13 | 0x146d82f | 0x146d832 | 1 | 1 |
| 14 | 0x146d83a | 0x146d83d | 2 | 2 |
| 15 | 0x146d84c | 0x146d851 | 2 | 2 |
| 16 | 0x146d843 | 0x146d847 | 1 | 2 |
| 17 | 0x146d849 | 0x146d849 | 1 | 1 |
| 18 | 0x146d853 | 0x146d855 | 2 | 2 |
| 19 | 0x146d857 | 0x146d863 | 1 | 2 |
| 20 | 0x146d87d | 0x146da02 | 1 | 0 |
| 21 | 0x146d865 | 0x146d877 | 3 | 2 |
| 22 | 0x146d87d | 0x146da02 | 1 | 0 |
| 23 | 0x146d7a1 | 0x146d7b2 | 3 | 2 |
| 24 | 0x146d7b4 | 0x146d7c6 | 1 | 2 |
| 25 | 0x146d7c8 | 0x146d7e2 | 2 | 2 |
| 26 | 0x146d7e4 | 0x146d7f9 | 2 | 2 |
| 27 | 0x146d7fe | 0x146d818 | 3 | 2 |
| 28 | 0x146d81a | 0x146d827 | 1 | 1 |
| 29 | 0x146d887 | 0x146d889 | 3 | 2 |
| 30 | 0x146d884 | 0x146d886 | 1 | 1 |
| 31 | 0x146d88b | 0x146d8a3 | 1 | 2 |
| 32 | 0x146d8a5 | 0x146d8a7 | 1 | 1 |
| 33 | 0x146d8a8 | 0x146d8aa | 2 | 2 |
| 34 | 0x146d8b0 | 0x146d8b6 | 1 | 2 |
| 35 | 0x146d8b8 | 0x146d8c0 | 1 | 2 |
| 36 | 0x146d8e8 | 0x146d904 | 1 | 2 |
| 37 | 0x146d906 | 0x146d90f | 1 | 1 |
| 38 | 0x146d8c2 | 0x146d8dc | 1 | 2 |
| 39 | 0x146d8de | 0x146d8e6 | 1 | 1 |
| 40 | 0x146d914 | 0x146d92a | 5 | 2 |
| 41 | 0x146d930 | 0x146d94e | 1 | 2 |
| 42 | 0x146d950 | 0x146d960 | 1 | 2 |
| 43 | 0x146d985 | 0x146d989 | 1 | 2 |
| 44 | 0x146d98b | 0x146d995 | 1 | 1 |
| 45 | 0x146d998 | 0x146d9ac | 2 | 1 |
| 46 | 0x146d962 | 0x146d966 | 1 | 2 |
| 47 | 0x146d968 | 0x146d971 | 1 | 1 |
| 48 | 0x146d973 | 0x146d983 | 2 | 1 |
| 49 | 0x146d9b1 | 0x146d9b3 | 4 | 2 |
| 50 | 0x146d9b5 | 0x146d9bb | 1 | 1 |
| 51 | 0x146d9c0 | 0x146d9da | 3 | 2 |
| 52 | 0x146d9dc | 0x146d9e2 | 1 | 2 |
| 53 | 0x146d9e4 | 0x146d9ed | 1 | 2 |
| 54 | 0x146d9ef | 0x146d9ef | 1 | 1 |
| 55 | 0x146d9f6 | 0x146da02 | 4 | 0 |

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
| call_arg | callee: (ram, 0x146d26b, 8) |
| call_arg | callee: (ram, 0x146d322, 8) |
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
| `_calloc` | `—` | `0x1469c99` |
| `_realloc` | `—` | `0x146e396` |
| `__heap_alloc` | `—` | `0x1469b46` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___sbh_alloc_new_region` | `—` | `0x146d26b` | `0x146d857` | No | No |  |
| `___sbh_alloc_new_group` | `—` | `0x146d322` | `0x146d866` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1469b5d` | __heap_alloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1469ccb` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146e40a` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
