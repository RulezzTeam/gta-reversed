# Function: `_realloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148ebbd` |
| **Signature** | `void * _realloc(void * _Memory, size_t _NewSize)` |
| **Return Type** | `void *` |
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
    BB0["Block 0\n0x148ebbd\n0x148ebc6"]
    BB1["Block 1\n0x148ebd7\n0x148ebde"]
    BB2["Block 2\n0x148ebec\n0x148ebf3"]
    BB3["Block 3\n0x148ece4\n0x148ece9"]
    BB4["Block 4\n0x148eceb\n0x148eced"]
    BB5["Block 5\n0x148ecef\n0x148ecef"]
    BB6["Block 6\n0x148ecf0\n0x148ed02"]
    BB7["Block 7\n0x148ed1b\n0x148ed1e"]
    BB8["Block 8\n0x148ed04\n0x148ed0b"]
    BB9["Block 9\n0x148ed1b\n0x148ed1e"]
    BB10["Block 10\n0x148ed0d\n0x148ed16"]
    BB11["Block 11\n0x148ebf9\n0x148ebfe"]
    BB12["Block 12\n0x148ec04\n0x148ec0f"]
    BB13["Block 13\n0x148ec15\n0x148ec1b"]
    BB14["Block 14\n0x148ec1d\n0x148ec2a"]
    BB15["Block 15\n0x148ec30\n0x148ec3b"]
    BB16["Block 16\n0x148ec3d\n0x148ec43"]
    BB17["Block 17\n0x148ec45\n0x148ec45"]
    BB18["Block 18\n0x148ec47\n0x148ec5e"]
    BB19["Block 19\n0x148ec61\n0x148ec63"]
    BB20["Block 20\n0x148ec65\n0x148ec67"]
    BB21["Block 21\n0x148ec69\n0x148ec69"]
    BB22["Block 22\n0x148ec6a\n0x148ec83"]
    BB23["Block 23\n0x148ec85\n0x148ec8b"]
    BB24["Block 24\n0x148ec8d\n0x148ec8d"]
    BB25["Block 25\n0x148ec8f\n0x148ec9e"]
    BB26["Block 26\n0x148eca1\n0x148eca3"]
    BB27["Block 27\n0x148eca5\n0x148eca7"]
    BB28["Block 28\n0x148eca9\n0x148eca9"]
    BB29["Block 29\n0x148ecaa\n0x148ecc0"]
    BB30["Block 30\n0x148ecc2\n0x148ecc4"]
    BB31["Block 31\n0x148ed1b\n0x148ed1e"]
    BB32["Block 32\n0x148ecc6\n0x148eccd"]
    BB33["Block 33\n0x148ed1b\n0x148ed1e"]
    BB34["Block 34\n0x148eccf\n0x148ecd8"]
    BB35["Block 35\n0x148ebe0\n0x148ebe7"]
    BB36["Block 36\n0x148ed18\n0x148ed18"]
    BB37["Block 37\n0x148ebc8\n0x148ebd2"]
    BB38["Block 38\n0x148ed1b\n0x148ed1e"]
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
| 0 | 0x148ebbd | 0x148ebc6 | 0 | 2 |
| 1 | 0x148ebd7 | 0x148ebde | 1 | 2 |
| 2 | 0x148ebec | 0x148ebf3 | 1 | 2 |
| 3 | 0x148ece4 | 0x148ece9 | 2 | 2 |
| 4 | 0x148eceb | 0x148eced | 1 | 2 |
| 5 | 0x148ecef | 0x148ecef | 1 | 1 |
| 6 | 0x148ecf0 | 0x148ed02 | 2 | 2 |
| 7 | 0x148ed1b | 0x148ed1e | 1 | 0 |
| 8 | 0x148ed04 | 0x148ed0b | 2 | 2 |
| 9 | 0x148ed1b | 0x148ed1e | 1 | 0 |
| 10 | 0x148ed0d | 0x148ed16 | 1 | 2 |
| 11 | 0x148ebf9 | 0x148ebfe | 2 | 2 |
| 12 | 0x148ec04 | 0x148ec0f | 1 | 2 |
| 13 | 0x148ec15 | 0x148ec1b | 1 | 2 |
| 14 | 0x148ec1d | 0x148ec2a | 1 | 2 |
| 15 | 0x148ec30 | 0x148ec3b | 1 | 2 |
| 16 | 0x148ec3d | 0x148ec43 | 1 | 2 |
| 17 | 0x148ec45 | 0x148ec45 | 1 | 1 |
| 18 | 0x148ec47 | 0x148ec5e | 2 | 1 |
| 19 | 0x148ec61 | 0x148ec63 | 2 | 2 |
| 20 | 0x148ec65 | 0x148ec67 | 3 | 2 |
| 21 | 0x148ec69 | 0x148ec69 | 1 | 1 |
| 22 | 0x148ec6a | 0x148ec83 | 2 | 2 |
| 23 | 0x148ec85 | 0x148ec8b | 1 | 2 |
| 24 | 0x148ec8d | 0x148ec8d | 1 | 1 |
| 25 | 0x148ec8f | 0x148ec9e | 2 | 1 |
| 26 | 0x148eca1 | 0x148eca3 | 3 | 2 |
| 27 | 0x148eca5 | 0x148eca7 | 2 | 2 |
| 28 | 0x148eca9 | 0x148eca9 | 1 | 1 |
| 29 | 0x148ecaa | 0x148ecc0 | 2 | 1 |
| 30 | 0x148ecc2 | 0x148ecc4 | 2 | 2 |
| 31 | 0x148ed1b | 0x148ed1e | 1 | 0 |
| 32 | 0x148ecc6 | 0x148eccd | 2 | 2 |
| 33 | 0x148ed1b | 0x148ed1e | 1 | 0 |
| 34 | 0x148eccf | 0x148ecd8 | 1 | 2 |
| 35 | 0x148ebe0 | 0x148ebe7 | 1 | 1 |
| 36 | 0x148ed18 | 0x148ed18 | 3 | 1 |
| 37 | 0x148ebc8 | 0x148ebd2 | 1 | 1 |
| 38 | 0x148ed1b | 0x148ed1e | 2 | 0 |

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
| call_arg | callee: (ram, 0x148eb36, 8) |
| call_arg | callee: (ram, 0x148eb48, 8) |
| call_arg | callee: (ram, 0x149079a, 8) |
| call_arg | callee: (ram, 0x1490c9a, 8) |
| call_arg | callee: (ram, 0x1490f79, 8) |
| call_arg | callee: (ram, 0x148e1bc, 8) |
| call_arg | callee: (ram, 0x149079a, 8) |
| call_arg | callee: (ram, 0x14907c5, 8) |
| call_arg | callee: (ram, 0x10011120, 4) |
| call_arg | callee: (ram, 0x148e1bc, 8) |
| call_arg | callee: (ram, 0x14907c5, 8) |
| call_arg | callee: (ram, 0x10011128, 4) |
| call_arg | callee: (ram, 0x148f8a0, 8) |
| call_arg | callee: (ram, 0x10011128, 4) |
| call_arg | callee: (ram, 0x148f8a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _realloc["_realloc"]
    FUN_014894cc_caller["FUN_014894cc"]
    FUN_014894cc_caller --> _realloc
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
    FUN_0148e1bc_callee["FUN_0148e1bc"]
    _realloc -->|"call"| FUN_0148e1bc_callee
    ___sbh_find_block_callee["___sbh_find_block"]
    _realloc -->|"call"| ___sbh_find_block_callee
    ___sbh_free_block_callee["___sbh_free_block"]
    _realloc -->|"call"| ___sbh_free_block_callee
    None_callee[""]
    _realloc --->|"indirect"| None_callee
    FUN_0148e1bc_callee["FUN_0148e1bc"]
    _realloc -->|"call"| FUN_0148e1bc_callee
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
| `FUN_014894cc` | `—` | `0x14894cc` |
| `__onexit` | `—` | `0x148ed9e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x148eb36` | `0x148ebcc` | No | No |  |
| `_free` | `—` | `0x148eb48` | `0x148ebe1` | No | No |  |
| `___sbh_find_block` | `—` | `0x149079a` | `0x148ec05` | No | No |  |
| `___sbh_resize_block` | `—` | `0x1490c9a` | `0x148ec20` | No | No |  |
| `___sbh_alloc_block` | `—` | `0x1490f79` | `0x148ec31` | No | No |  |
| `FUN_0148e1bc` | `—` | `0x148e1bc` | `0x148ec4a` | No | No |  |
| `___sbh_find_block` | `—` | `0x149079a` | `0x148ec50` | No | No |  |
| `___sbh_free_block` | `—` | `0x14907c5` | `0x148ec59` | No | No |  |
| `(ram, 0x10011120, 4)` | `—` | `(ram, 0x10011120, 4)` | `0x148ec79` | Yes | No |  |
| `FUN_0148e1bc` | `—` | `0x148e1bc` | `0x148ec92` | No | No |  |
| `___sbh_free_block` | `—` | `0x14907c5` | `0x148ec99` | No | No |  |
| `(ram, 0x10011128, 4)` | `—` | `(ram, 0x10011128, 4)` | `0x148ecba` | Yes | No |  |
| `__callnewh` | `—` | `0x148f8a0` | `0x148ecd0` | No | No |  |
| `(ram, 0x10011128, 4)` | `—` | `(ram, 0x10011128, 4)` | `0x148ecfa` | Yes | No |  |
| `__callnewh` | `—` | `0x148f8a0` | `0x148ed0e` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14894e9` | FUN_014894cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148951b` | FUN_014894cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148edd2` | __onexit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ede7` | __onexit | — | UNCONDITIONAL_CALL | Yes | Yes |
