# Function: `___updatetlocinfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825456` |
| **Signature** | `pthreadlocinfo ___updatetlocinfo(void)` |
| **Return Type** | `typedef pthreadlocinfo threadlocaleinfostruct *` |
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
 ___updatetlocinfo

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x825456\n0x825487"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825456 | 0x825487 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `ptVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x82524d, 8) |
| call_arg | callee: (ram, 0x825488, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___updatetlocinfo["___updatetlocinfo"]
    _wctomb_caller["_wctomb"]
    _wctomb_caller --> ___updatetlocinfo
    _isprint_caller["_isprint"]
    _isprint_caller --> ___updatetlocinfo
    FUN_00823a0e_caller["FUN_00823a0e"]
    FUN_00823a0e_caller --> ___updatetlocinfo
    __Strftime_caller["__Strftime"]
    __Strftime_caller --> ___updatetlocinfo
    _mbtowc_caller["_mbtowc"]
    _mbtowc_caller --> ___updatetlocinfo
    _isalnum_caller["_isalnum"]
    _isalnum_caller --> ___updatetlocinfo
    _atol_caller["_atol"]
    _atol_caller --> ___updatetlocinfo
    _isalpha_caller["_isalpha"]
    _isalpha_caller --> ___updatetlocinfo
    __strnicmp_caller["__strnicmp"]
    __strnicmp_caller --> ___updatetlocinfo
    FUN_00825d50_caller["FUN_00825d50"]
    FUN_00825d50_caller --> ___updatetlocinfo
    _isspace_caller["_isspace"]
    _isspace_caller --> ___updatetlocinfo
    _isdigit_caller["_isdigit"]
    _isdigit_caller --> ___updatetlocinfo
    FUN_00836c58_caller["FUN_00836c58"]
    FUN_00836c58_caller --> ___updatetlocinfo
    __stricmp_caller["__stricmp"]
    __stricmp_caller --> ___updatetlocinfo
    FUN_00836fba_caller["FUN_00836fba"]
    FUN_00836fba_caller --> ___updatetlocinfo
    _isxdigit_caller["_isxdigit"]
    _isxdigit_caller --> ___updatetlocinfo
    __lock_callee["__lock"]
    ___updatetlocinfo -->|"call"| __lock_callee
    FUN_0082524d_callee["FUN_0082524d"]
    ___updatetlocinfo -->|"call"| FUN_0082524d_callee
    FUN_00825488_callee["FUN_00825488"]
    ___updatetlocinfo -->|"call"| FUN_00825488_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_wctomb` | `—` | `0x83353c` |
| `_isprint` | `—` | `0x8228b5` |
| `FUN_00823a0e` | `—` | `0x823a0e` |
| `__Strftime` | `—` | `0x82f821` |
| `_mbtowc` | `—` | `0x8338ce` |
| `_isalnum` | `—` | `0x822876` |
| `_atol` | `—` | `0x822506` |
| `_isalpha` | `—` | `0x8226d6` |
| `__strnicmp` | `—` | `0x835ac7` |
| `FUN_00825d50` | `—` | `0x825d50` |
| `_isspace` | `—` | `0x822802` |
| `_isdigit` | `—` | `0x822789` |
| `FUN_00836c58` | `—` | `0x836c58` |
| `__stricmp` | `—` | `0x8229b6` |
| `FUN_00836fba` | `—` | `0x836fba` |
| `_isxdigit` | `—` | `0x8227c3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x825464` | No | No |  |
| `FUN_0082524d` | `—` | `0x82524d` | `0x82546e` | No | No |  |
| `FUN_00825488` | `—` | `0x825488` | `0x82547a` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8229cb` | __stricmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822518` | _atol | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823a1e` | FUN_00823a0e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822799` | _isdigit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8227d3` | _isxdigit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822812` | _isspace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8338de` | _mbtowc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83354c` | _wctomb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835adc` | __strnicmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836c7c` | FUN_00836c58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836fde` | FUN_00836fba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8228c5` | _isprint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8226e6` | _isalpha | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822886` | _isalnum | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825d60` | FUN_00825d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f834` | __Strftime | — | UNCONDITIONAL_CALL | Yes | Yes |
