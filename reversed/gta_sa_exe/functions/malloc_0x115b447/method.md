# Function: `_malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115b447` |
| **Signature** | `void * _malloc(size_t _Size)` |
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
 _malloc

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Size | typedef size_t uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x115b447\n0x115b458"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115b447 | 0x115b458 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | param | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b41b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _malloc["_malloc"]
    FUN_01153b90_caller["FUN_01153b90"]
    FUN_01153b90_caller --> _malloc
    FUN_011d1dc0_caller["FUN_011d1dc0"]
    FUN_011d1dc0_caller --> _malloc
    FUN_011d1ea0_caller["FUN_011d1ea0"]
    FUN_011d1ea0_caller --> _malloc
    __woutput_caller["__woutput"]
    __woutput_caller --> _malloc
    __tzset_caller["__tzset"]
    __tzset_caller --> _malloc
    FUN_00cc3330_caller["FUN_00cc3330"]
    FUN_00cc3330_caller --> _malloc
    FUN_01132d10_caller["FUN_01132d10"]
    FUN_01132d10_caller --> _malloc
    ___crtCompareStringA_caller["___crtCompareStringA"]
    ___crtCompareStringA_caller --> _malloc
    FUN_01167130_caller["FUN_01167130"]
    FUN_01167130_caller --> _malloc
    _realloc_caller["_realloc"]
    _realloc_caller --> _malloc
    FUN_011d2da0_caller["FUN_011d2da0"]
    FUN_011d2da0_caller --> _malloc
    __setargv_caller["__setargv"]
    __setargv_caller --> _malloc
    __stbuf_caller["__stbuf"]
    __stbuf_caller --> _malloc
    __strlwr_caller["__strlwr"]
    __strlwr_caller --> _malloc
    FUN_01132a50_caller["FUN_01132a50"]
    FUN_01132a50_caller --> _malloc
    FUN_0114d2c0_caller["FUN_0114d2c0"]
    FUN_0114d2c0_caller --> _malloc
    FUN_011d2850_caller["FUN_011d2850"]
    FUN_011d2850_caller --> _malloc
    __nh_malloc_callee["__nh_malloc"]
    _malloc -->|"call"| __nh_malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01153b90` | `—` | `0x1153b90` |
| `FUN_011d1dc0` | `—` | `0x11d1dc0` |
| `FUN_011d1ea0` | `—` | `0x11d1ea0` |
| `__woutput` | `—` | `0x12ab790` |
| `__tzset` | `—` | `0x12aaf26` |
| `FUN_00cc3330` | `—` | `0xcc3330` |
| `FUN_01132d10` | `—` | `0x1132d10` |
| `___crtCompareStringA` | `—` | `0x12ad5e0` |
| `FUN_01167130` | `—` | `0x1167130` |
| `_realloc` | `—` | `0x115fbea` |
| `FUN_011d2da0` | `—` | `0x11d2da0` |
| `__setargv` | `—` | `0x11602d8` |
| `__stbuf` | `—` | `0x116137d` |
| `__strlwr` | `—` | `0x115d1af` |
| `FUN_01132a50` | `—` | `0x1132a50` |
| `FUN_0114d2c0` | `—` | `0x114d2c0` |
| `FUN_011d2850` | `—` | `0x11d2850` |
| `FUN_00cbf050` | `—` | `0xcbf050` |
| `FUN_01132bd0` | `—` | `0x1132bd0` |
| `FUN_01132f40` | `—` | `0x1132f40` |
| `FUN_011331d0` | `—` | `0x11331d0` |
| `__getbuf` | `—` | `0x1162f30` |
| `_setvbuf` | `—` | `0x12abfc0` |
| `__getstream` | `—` | `0x116106c` |
| `__alloc_osfhnd` | `—` | `0x1163bc1` |
| `___wtomb_environ` | `—` | `0x12ad40f` |
| `___crtLCMapStringA` | `—` | `0x1160694` |
| `FUN_00cbfe00` | `—` | `0xcbfe00` |
| `exception` | `exception` | `0x115b875` |
| `FUN_00cc3380` | `—` | `0xcc3380` |
| `FUN_011670e0` | `—` | `0x11670e0` |
| `___crtsetenv` | `—` | `0x12ada12` |
| `__strdup` | `—` | `0x12adbe7` |
| `FUN_011685a0` | `—` | `0x11685a0` |
| `__output` | `—` | `0x115de75` |
| `copy_environ` | `—` | `0x12ad9b1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__nh_malloc` | `—` | `0x115b41b` | `0x115b451` | No | No |  |

## Reference Graph

**Incoming:** 48 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11607ae` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116087c` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11609a8` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11610a5` | __getstream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11613c8` | __stbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1162f3b` | __getbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163c1a` | __alloc_osfhnd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf05b` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf0d3` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf131` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfee7` | FUN_00cbfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115b897` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc3348` | FUN_00cc3330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc33f7` | FUN_00cc3380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11685eb` | FUN_011685a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d24c` | __strlwr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d301` | FUN_0114d2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d354` | FUN_0114d2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1132acb` | FUN_01132a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1132c4b` | FUN_01132bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1132d8b` | FUN_01132d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1132f97` | FUN_01132f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1132fa9` | FUN_01132f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11331e0` | FUN_011331d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11331f5` | FUN_011331d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153c5e` | FUN_01153b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116033d` | __setargv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11670e2` | FUN_011670e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1167132` | FUN_01167130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d1dcd` | FUN_011d1dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac026` | _setvbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d1eac` | FUN_011d1ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d29e9` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2e95` | FUN_011d2da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aaf9c` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad441` | ___wtomb_environ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad7af` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad842` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ada9b` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12adab6` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12adb79` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fbf9` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad9d7` | copy_environ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12adbf8` | __strdup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115e2ab` | __output | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12abc02` | __woutput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160113` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115c1f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x142285c` | — | _malloc | — | READ | Yes | Yes |
