# Function: `_realloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115fbea` |
| **Signature** | `void * _realloc(void * _Memory, size_t _NewSize)` |
| **Return Type** | `void *` |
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
 _realloc

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Memory | void * | stack[4] |
| 1 | _NewSize | typedef size_t uint | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x115fbea\n0x115fbf3"]
    BB1["Block 1\n0x115fc04\n0x115fc0b"]
    BB2["Block 2\n0x115fc19\n0x115fc20"]
    BB3["Block 3\n0x115fd11\n0x115fd16"]
    BB4["Block 4\n0x115fd18\n0x115fd1a"]
    BB5["Block 5\n0x115fd1c\n0x115fd1c"]
    BB6["Block 6\n0x115fd1d\n0x115fd2f"]
    BB7["Block 7\n0x115fd48\n0x115fd4b"]
    BB8["Block 8\n0x115fd31\n0x115fd38"]
    BB9["Block 9\n0x115fd48\n0x115fd4b"]
    BB10["Block 10\n0x115fd3a\n0x115fd43"]
    BB11["Block 11\n0x115fc26\n0x115fc2b"]
    BB12["Block 12\n0x115fc31\n0x115fc3c"]
    BB13["Block 13\n0x115fc42\n0x115fc48"]
    BB14["Block 14\n0x115fc4a\n0x115fc57"]
    BB15["Block 15\n0x115fc5d\n0x115fc68"]
    BB16["Block 16\n0x115fc6a\n0x115fc70"]
    BB17["Block 17\n0x115fc72\n0x115fc72"]
    BB18["Block 18\n0x115fc74\n0x115fc8b"]
    BB19["Block 19\n0x115fc8e\n0x115fc90"]
    BB20["Block 20\n0x115fc92\n0x115fc94"]
    BB21["Block 21\n0x115fc96\n0x115fc96"]
    BB22["Block 22\n0x115fc97\n0x115fcb0"]
    BB23["Block 23\n0x115fcb2\n0x115fcb8"]
    BB24["Block 24\n0x115fcba\n0x115fcba"]
    BB25["Block 25\n0x115fcbc\n0x115fccb"]
    BB26["Block 26\n0x115fcce\n0x115fcd0"]
    BB27["Block 27\n0x115fcd2\n0x115fcd4"]
    BB28["Block 28\n0x115fcd6\n0x115fcd6"]
    BB29["Block 29\n0x115fcd7\n0x115fced"]
    BB30["Block 30\n0x115fcef\n0x115fcf1"]
    BB31["Block 31\n0x115fd48\n0x115fd4b"]
    BB32["Block 32\n0x115fcf3\n0x115fcfa"]
    BB33["Block 33\n0x115fd48\n0x115fd4b"]
    BB34["Block 34\n0x115fcfc\n0x115fd05"]
    BB35["Block 35\n0x115fc0d\n0x115fc14"]
    BB36["Block 36\n0x115fd45\n0x115fd45"]
    BB37["Block 37\n0x115fbf5\n0x115fbff"]
    BB38["Block 38\n0x115fd48\n0x115fd4b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB37
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB35
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB38
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB38
    BB10 -->|"branch false"| BB36
    BB10 -->|"branch true"| BB3
    BB11 -->|"branch false"| BB32
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB27
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB38
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB38
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB11
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115fbea | 0x115fbf3 | 0 | 2 |
| 1 | 0x115fc04 | 0x115fc0b | 1 | 2 |
| 2 | 0x115fc19 | 0x115fc20 | 1 | 2 |
| 3 | 0x115fd11 | 0x115fd16 | 2 | 2 |
| 4 | 0x115fd18 | 0x115fd1a | 1 | 2 |
| 5 | 0x115fd1c | 0x115fd1c | 1 | 1 |
| 6 | 0x115fd1d | 0x115fd2f | 2 | 2 |
| 7 | 0x115fd48 | 0x115fd4b | 1 | 0 |
| 8 | 0x115fd31 | 0x115fd38 | 2 | 2 |
| 9 | 0x115fd48 | 0x115fd4b | 1 | 0 |
| 10 | 0x115fd3a | 0x115fd43 | 1 | 2 |
| 11 | 0x115fc26 | 0x115fc2b | 2 | 2 |
| 12 | 0x115fc31 | 0x115fc3c | 1 | 2 |
| 13 | 0x115fc42 | 0x115fc48 | 1 | 2 |
| 14 | 0x115fc4a | 0x115fc57 | 1 | 2 |
| 15 | 0x115fc5d | 0x115fc68 | 1 | 2 |
| 16 | 0x115fc6a | 0x115fc70 | 1 | 2 |
| 17 | 0x115fc72 | 0x115fc72 | 1 | 1 |
| 18 | 0x115fc74 | 0x115fc8b | 2 | 1 |
| 19 | 0x115fc8e | 0x115fc90 | 2 | 2 |
| 20 | 0x115fc92 | 0x115fc94 | 3 | 2 |
| 21 | 0x115fc96 | 0x115fc96 | 1 | 1 |
| 22 | 0x115fc97 | 0x115fcb0 | 2 | 2 |
| 23 | 0x115fcb2 | 0x115fcb8 | 1 | 2 |
| 24 | 0x115fcba | 0x115fcba | 1 | 1 |
| 25 | 0x115fcbc | 0x115fccb | 2 | 1 |
| 26 | 0x115fcce | 0x115fcd0 | 3 | 2 |
| 27 | 0x115fcd2 | 0x115fcd4 | 2 | 2 |
| 28 | 0x115fcd6 | 0x115fcd6 | 1 | 1 |
| 29 | 0x115fcd7 | 0x115fced | 2 | 1 |
| 30 | 0x115fcef | 0x115fcf1 | 2 | 2 |
| 31 | 0x115fd48 | 0x115fd4b | 1 | 0 |
| 32 | 0x115fcf3 | 0x115fcfa | 2 | 2 |
| 33 | 0x115fd48 | 0x115fd4b | 1 | 0 |
| 34 | 0x115fcfc | 0x115fd05 | 1 | 2 |
| 35 | 0x115fc0d | 0x115fc14 | 1 | 1 |
| 36 | 0x115fd45 | 0x115fd45 | 3 | 1 |
| 37 | 0x115fbf5 | 0x115fbff | 1 | 1 |
| 38 | 0x115fd48 | 0x115fd4b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | param | 1 |
| `_NewSize` | param | 16 |
| `iVar2` | local | 7 |
| `iVar3` | local | 1 |
| `pvVar1` | local | 12 |
| `uVar4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Memory | void * |
| parameter | _NewSize | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115e722, 8) |
| call_arg | callee: (ram, 0x115ec22, 8) |
| call_arg | callee: (ram, 0x115ef01, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115e722, 8) |
| call_arg | callee: (ram, 0x115e74d, 8) |
| call_arg | callee: (ram, 0x15577b2, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115e74d, 8) |
| call_arg | callee: (ram, 0x15577ae, 4) |
| call_arg | callee: (ram, 0x115f1fd, 8) |
| call_arg | callee: (ram, 0x15577ae, 4) |
| call_arg | callee: (ram, 0x115f1fd, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _realloc["_realloc"]
    ___crtsetenv_caller["___crtsetenv"]
    ___crtsetenv_caller --> _realloc
    __onexit_caller["__onexit"]
    __onexit_caller --> _realloc
    _malloc_callee["_malloc"]
    _realloc -->|"call"| _malloc_callee
    _free_callee["_free"]
    _realloc -->|"call"| _free_callee
    ___sbh_find_block_callee["___sbh_find_block"]
    _realloc -->|"call"| ___sbh_find_block_callee
    ___sbh_resize_block_callee["___sbh_resize_block"]
    _realloc -->|"call"| ___sbh_resize_block_callee
    ___sbh_alloc_block_callee["___sbh_alloc_block"]
    _realloc -->|"call"| ___sbh_alloc_block_callee
    _memcpy_callee["_memcpy"]
    _realloc -->|"call"| _memcpy_callee
    ___sbh_find_block_callee["___sbh_find_block"]
    _realloc -->|"call"| ___sbh_find_block_callee
    ___sbh_free_block_callee["___sbh_free_block"]
    _realloc -->|"call"| ___sbh_free_block_callee
    None_callee[""]
    _realloc --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    _realloc -->|"call"| _memcpy_callee
    ___sbh_free_block_callee["___sbh_free_block"]
    _realloc -->|"call"| ___sbh_free_block_callee
    None_callee[""]
    _realloc --->|"indirect"| None_callee
    __callnewh_callee["__callnewh"]
    _realloc -->|"call"| __callnewh_callee
    None_callee[""]
    _realloc --->|"indirect"| None_callee
    __callnewh_callee["__callnewh"]
    _realloc -->|"call"| __callnewh_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___crtsetenv` | `—` | `0x12ada12` |
| `__onexit` | `—` | `0x115c15b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0x115fbf9` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x115fc0e` | No | No |  |
| `___sbh_find_block` | `—` | `0x115e722` | `0x115fc32` | No | No |  |
| `___sbh_resize_block` | `—` | `0x115ec22` | `0x115fc4d` | No | No |  |
| `___sbh_alloc_block` | `—` | `0x115ef01` | `0x115fc5e` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x115fc77` | No | No |  |
| `___sbh_find_block` | `—` | `0x115e722` | `0x115fc7d` | No | No |  |
| `___sbh_free_block` | `—` | `0x115e74d` | `0x115fc86` | No | No |  |
| `(ram, 0x15577b2, 4)` | `—` | `(ram, 0x15577b2, 4)` | `0x115fca6` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x115fcbf` | No | No |  |
| `___sbh_free_block` | `—` | `0x115e74d` | `0x115fcc6` | No | No |  |
| `(ram, 0x15577ae, 4)` | `—` | `(ram, 0x15577ae, 4)` | `0x115fce7` | Yes | No |  |
| `__callnewh` | `—` | `0x115f1fd` | `0x115fcfd` | No | No |  |
| `(ram, 0x15577ae, 4)` | `—` | `(ram, 0x15577ae, 4)` | `0x115fd27` | Yes | No |  |
| `__callnewh` | `—` | `0x115f1fd` | `0x115fd3b` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12adb1b` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12adb45` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115c18f` | __onexit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115c1a4` | __onexit | — | UNCONDITIONAL_CALL | Yes | Yes |
