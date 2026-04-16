# Function: `_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148eb48` |
| **Signature** | `void _free(void * _Memory)` |
| **Return Type** | `void` |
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
    BB0["Block 0\n0x148eb48\n0x148eb4f"]
    BB1["Block 1\n0x148eb51\n0x148eb59"]
    BB2["Block 2\n0x148eb5b\n0x148eb64"]
    BB3["Block 3\n0x148eb70\n0x148eb78"]
    BB4["Block 4\n0x148eb7e\n0x148eb7f"]
    BB5["Block 5\n0x148eb66\n0x148eb6f"]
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
| 0 | 0x148eb48 | 0x148eb4f | 0 | 2 |
| 1 | 0x148eb51 | 0x148eb59 | 1 | 2 |
| 2 | 0x148eb5b | 0x148eb64 | 1 | 2 |
| 3 | 0x148eb70 | 0x148eb78 | 2 | 1 |
| 4 | 0x148eb7e | 0x148eb7f | 2 | 0 |
| 5 | 0x148eb66 | 0x148eb6f | 1 | 0 |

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
| call_arg | callee: (ram, 0x149079a, 8) |
| call_arg | callee: (ram, 0x14907c5, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x10011124, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _free["_free"]
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> _free
    __setenvp_caller["__setenvp"]
    __setenvp_caller --> _free
    FUN_0148ed1f_caller["FUN_0148ed1f"]
    FUN_0148ed1f_caller --> _free
    FUN_0148956c_caller["FUN_0148956c"]
    FUN_0148956c_caller --> _free
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> _free
    _realloc_caller["_realloc"]
    _realloc_caller --> _free
    _fclose_caller["_fclose"]
    _fclose_caller --> _free
    _exception_caller["~exception"]
    _exception_caller --> _free
    FUN_0148c8ec_caller["FUN_0148c8ec"]
    FUN_0148c8ec_caller --> _free
    FUN_01488a1c_caller["FUN_01488a1c"]
    FUN_01488a1c_caller --> _free
    __freebuf_caller["__freebuf"]
    __freebuf_caller --> _free
    RemoveAll_caller["RemoveAll"]
    RemoveAll_caller --> _free
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> _free
    ___crtGetEnvironmentStringsA_caller["___crtGetEnvironmentStringsA"]
    ___crtGetEnvironmentStringsA_caller --> _free
    __ioterm_caller["__ioterm"]
    __ioterm_caller --> _free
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
| `___crtGetStringTypeA` | `—` | `0x1493aaf` |
| `__setenvp` | `—` | `0x14914e9` |
| `FUN_0148ed1f` | `—` | `0x148ed1f` |
| `FUN_0148956c` | `—` | `0x148956c` |
| `___crtLCMapStringA` | `—` | `0x14936f3` |
| `_realloc` | `—` | `0x148ebbd` |
| `_fclose` | `—` | `0x148f60b` |
| `~exception` | `exception` | `0x148f973` |
| `FUN_0148c8ec` | `—` | `0x148c8ec` |
| `FUN_01488a1c` | `—` | `0x1488a1c` |
| `__freebuf` | `—` | `0x1491d57` |
| `RemoveAll` | `ATL::CSimpleArray<struct_HINSTANCE__*,class_ATL::CSimpleArrayEqualHelper<struct_HINSTANCE__*>_>` | `0x148da3f` |
| `___convertcp` | `—` | `0x1493ee4` |
| `___crtGetEnvironmentStringsA` | `—` | `0x14917be` |
| `__ioterm` | `—` | `0x14914c6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___sbh_find_block` | `—` | `0x149079a` | `0x148eb5b` | No | No |  |
| `___sbh_free_block` | `—` | `0x14907c5` | `0x148eb67` | No | No |  |
| `(ram, 0x10011124, 4)` | `—` | `(ram, 0x10011124, 4)` | `0x148eb78` | Yes | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1488a23` | FUN_01488a1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14895a2` | FUN_0148956c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14895c3` | FUN_0148956c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148de8e` | _free | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x148ebe1` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148c923` | FUN_0148c8ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148f64e` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491d6a` | __freebuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148da49` | ATL::CSimpleArray<struct_HINSTANCE__*,class_ATL::CSimpleArrayEqualHelper<struct_HINSTANCE__*>_>::RemoveAll | CSimpleArray<struct_HINSTANCE__*,class_ATL::CSimpleArrayEqualHelper<struct_HINSTANCE__*>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148f982` | exception::~exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ed2d` | FUN_0148ed1f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14914d3` | __ioterm | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149157b` | __setenvp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14915a0` | __setenvp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491870` | ___crtGetEnvironmentStringsA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493930` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149393e` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493a74` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493a9e` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493be7` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493c58` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1494072` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1494093` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
