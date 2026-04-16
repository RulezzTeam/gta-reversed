# Function: `_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115b39d` |
| **Signature** | `void _free(void * _Memory)` |
| **Return Type** | `void` |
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
 _free

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Memory | void * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x115b39d\n0x115b3a4"]
    BB1["Block 1\n0x115b3a6\n0x115b3ae"]
    BB2["Block 2\n0x115b3b0\n0x115b3b9"]
    BB3["Block 3\n0x115b3c5\n0x115b3cd"]
    BB4["Block 4\n0x115b3d3\n0x115b3d4"]
    BB5["Block 5\n0x115b3bb\n0x115b3c4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115b39d | 0x115b3a4 | 0 | 2 |
| 1 | 0x115b3a6 | 0x115b3ae | 1 | 2 |
| 2 | 0x115b3b0 | 0x115b3b9 | 1 | 2 |
| 3 | 0x115b3c5 | 0x115b3cd | 2 | 1 |
| 4 | 0x115b3d3 | 0x115b3d4 | 2 | 0 |
| 5 | 0x115b3bb | 0x115b3c4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Memory | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115e722, 8) |
| call_arg | callee: (ram, 0x115e74d, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x15577b6, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _free["_free"]
    FUN_01153b90_caller["FUN_01153b90"]
    FUN_01153b90_caller --> _free
    __input_caller["__input"]
    __input_caller --> _free
    __woutput_caller["__woutput"]
    __woutput_caller --> _free
    __fcloseall_caller["__fcloseall"]
    __fcloseall_caller --> _free
    FUN_0113fc00_caller["FUN_0113fc00"]
    FUN_0113fc00_caller --> _free
    __tzset_caller["__tzset"]
    __tzset_caller --> _free
    FUN_01132d10_caller["FUN_01132d10"]
    FUN_01132d10_caller --> _free
    ___crtCompareStringA_caller["___crtCompareStringA"]
    ___crtCompareStringA_caller --> _free
    _realloc_caller["_realloc"]
    _realloc_caller --> _free
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> _free
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> _free
    __strlwr_caller["__strlwr"]
    __strlwr_caller --> _free
    FUN_01132a50_caller["FUN_01132a50"]
    FUN_01132a50_caller --> _free
    FUN_0114d2c0_caller["FUN_0114d2c0"]
    FUN_0114d2c0_caller --> _free
    FUN_00cbf050_caller["FUN_00cbf050"]
    FUN_00cbf050_caller --> _free
    FUN_01132bd0_caller["FUN_01132bd0"]
    FUN_01132bd0_caller --> _free
    _exception_caller["~exception"]
    _exception_caller --> _free
    ___sbh_find_block_callee["___sbh_find_block"]
    _free -->|"call"| ___sbh_find_block_callee
    ___sbh_free_block_callee["___sbh_free_block"]
    _free -->|"call"| ___sbh_free_block_callee
    None_callee[""]
    _free --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01153b90` | `—` | `0x1153b90` |
| `__input` | `—` | `0x12ac1ed` |
| `__woutput` | `—` | `0x12ab790` |
| `__fcloseall` | `—` | `0x11612ce` |
| `FUN_0113fc00` | `—` | `0x113fc00` |
| `__tzset` | `—` | `0x12aaf26` |
| `FUN_01132d10` | `—` | `0x1132d10` |
| `___crtCompareStringA` | `—` | `0x12ad5e0` |
| `_realloc` | `—` | `0x115fbea` |
| `___convertcp` | `—` | `0x11637df` |
| `___crtGetStringTypeA` | `—` | `0x11639a8` |
| `__strlwr` | `—` | `0x115d1af` |
| `FUN_01132a50` | `—` | `0x1132a50` |
| `FUN_0114d2c0` | `—` | `0x114d2c0` |
| `FUN_00cbf050` | `—` | `0xcbf050` |
| `FUN_01132bd0` | `—` | `0x1132bd0` |
| `~exception` | `exception` | `0x115b8bf` |
| `FUN_01168630` | `—` | `0x1168630` |
| `FUN_01132f40` | `—` | `0x1132f40` |
| `___wtomb_environ` | `—` | `0x12ad40f` |
| `___crtLCMapStringA` | `—` | `0x1160694` |
| `FUN_00cbfe00` | `—` | `0xcbfe00` |
| `_fclose` | `—` | `0x115c668` |
| `__freebuf` | `—` | `0x1160b81` |
| `FUN_00cc3380` | `—` | `0xcc3380` |
| `FUN_0115b8fe` | `—` | `0x115b8fe` |
| `FUN_0113ff40` | `—` | `0x113ff40` |
| `___crtsetenv` | `—` | `0x12ada12` |
| `FUN_01140380` | `—` | `0x1140380` |
| `__output` | `—` | `0x115de75` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___sbh_find_block` | `—` | `0x115e722` | `0x115b3b0` | No | No |  |
| `___sbh_free_block` | `—` | `0x115e74d` | `0x115b3bc` | No | No |  |
| `(ram, 0x15577b6, 4)` | `—` | `(ram, 0x15577b6, 4)` | `0x115b3cd` | Yes | No |  |

## Reference Graph

**Incoming:** 63 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115c6ab` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11608d1` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11608df` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160a15` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160a3f` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160b94` | __freebuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116396d` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116398e` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163ae0` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163b51` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115be08` | _free | — | UNCONDITIONAL_JUMP | No | Yes |
| `0xcbf107` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf113` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf165` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf171` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf17d` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf2ab` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf2b7` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf2c3` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbff91` | FUN_00cbfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115b8ce` | exception::~exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc342b` | FUN_00cc3380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168667` | FUN_01168630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d298` | __strlwr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d404` | FUN_0114d2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d410` | FUN_0114d2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d45d` | FUN_0114d2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d469` | FUN_0114d2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1132b78` | FUN_01132a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1132cf8` | FUN_01132bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1132e38` | FUN_01132d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113313e` | FUN_01132f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113314a` | FUN_01132f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113fc29` | FUN_0113fc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113fc3b` | FUN_0113fc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ff5b` | FUN_0113ff40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ff67` | FUN_0113ff40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11403d5` | FUN_01140380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11403f9` | FUN_01140380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114040b` | FUN_01140380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140419` | FUN_01140380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153d0f` | FUN_01153b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115b90c` | FUN_0115b8fe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad01c` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aaf8e` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ab089` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad478` | ___wtomb_environ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad494` | ___wtomb_environ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad888` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad897` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad912` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad942` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad94a` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12adaeb` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12adbb8` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12adbc6` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12adbd7` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fc0e` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115e61c` | __output | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12abf6b` | __woutput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1161309` | __fcloseall | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160137` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116015c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
