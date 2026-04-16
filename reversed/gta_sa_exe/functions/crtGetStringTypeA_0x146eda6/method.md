# Function: `___crtGetStringTypeA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146eda6` |
| **Signature** | `BOOL ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)` |
| **Return Type** | `typedef BOOL int` |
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
 ___crtGetStringTypeA

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Plocinfo | typedef _locale_t localeinfo_struct * | stack[4] |
| 1 | _DWInfoType | typedef DWORD ulong | stack[8] |
| 2 | _LpSrcStr | typedef LPCSTR CHAR * | stack[12] |
| 3 | _CchSrc | int | stack[16] |
| 4 | _LpCharType | typedef LPWORD WORD * | stack[20] |
| 5 | _Code_page | int | stack[24] |
| 6 | _BError | typedef BOOL int | stack[28] |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x146eda6\n0x146edba"]
    BB1["Block 1\n0x146edbc\n0x146edd2"]
    BB2["Block 2\n0x146eddc\n0x146ede5"]
    BB3["Block 3\n0x146ede7\n0x146ede7"]
    BB4["Block 4\n0x146edd4\n0x146edda"]
    BB5["Block 5\n0x146edf1\n0x146edf9"]
    BB6["Block 6\n0x146edff\n0x146ee01"]
    BB7["Block 7\n0x146eee9\n0x146eefb"]
    BB8["Block 8\n0x146eefd\n0x146eefd"]
    BB9["Block 9\n0x146ef03\n0x146ef0d"]
    BB10["Block 10\n0x146ef13\n0x146ef15"]
    BB11["Block 11\n0x146ef17\n0x146ef30"]
    BB12["Block 12\n0x146ef0f\n0x146ef5f"]
    BB13["Block 13\n0x146ef35\n0x146ef4c"]
    BB14["Block 14\n0x146ef57\n0x146ef5f"]
    BB15["Block 15\n0x146ef4e\n0x146ef5f"]
    BB16["Block 16\n0x146ee07\n0x146ee0a"]
    BB17["Block 17\n0x146ee10\n0x146ee19"]
    BB18["Block 18\n0x146ee1b\n0x146ee20"]
    BB19["Block 19\n0x146ee23\n0x146ee4b"]
    BB20["Block 20\n0x146ee51\n0x146ee96"]
    BB21["Block 21\n0x146ee98\n0x146eea6"]
    BB22["Block 22\n0x146ef0f\n0x146ef5f"]
    BB23["Block 23\n0x146eea8\n0x146eea8"]
    BB24["Block 24\n0x146eeaf\n0x146eec4"]
    BB25["Block 25\n0x146eec6\n0x146eed4"]
    BB26["Block 26\n0x146eed7\n0x146eedb"]
    BB27["Block 27\n0x146ef57\n0x146ef5f"]
    BB28["Block 28\n0x146eedd\n0x146ef5f"]
    BB29["Block 29\n0x146ef0f\n0x146ef5f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB29
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB29
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB29
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB29
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146eda6 | 0x146edba | 0 | 2 |
| 1 | 0x146edbc | 0x146edd2 | 1 | 2 |
| 2 | 0x146eddc | 0x146ede5 | 1 | 2 |
| 3 | 0x146ede7 | 0x146ede7 | 1 | 1 |
| 4 | 0x146edd4 | 0x146edda | 1 | 1 |
| 5 | 0x146edf1 | 0x146edf9 | 4 | 2 |
| 6 | 0x146edff | 0x146ee01 | 1 | 2 |
| 7 | 0x146eee9 | 0x146eefb | 2 | 2 |
| 8 | 0x146eefd | 0x146eefd | 1 | 1 |
| 9 | 0x146ef03 | 0x146ef0d | 2 | 2 |
| 10 | 0x146ef13 | 0x146ef15 | 1 | 2 |
| 11 | 0x146ef17 | 0x146ef30 | 1 | 2 |
| 12 | 0x146ef0f | 0x146ef5f | 1 | 0 |
| 13 | 0x146ef35 | 0x146ef4c | 2 | 2 |
| 14 | 0x146ef57 | 0x146ef5f | 1 | 0 |
| 15 | 0x146ef4e | 0x146ef5f | 1 | 0 |
| 16 | 0x146ee07 | 0x146ee0a | 1 | 2 |
| 17 | 0x146ee10 | 0x146ee19 | 1 | 2 |
| 18 | 0x146ee1b | 0x146ee20 | 1 | 1 |
| 19 | 0x146ee23 | 0x146ee4b | 2 | 2 |
| 20 | 0x146ee51 | 0x146ee96 | 1 | 2 |
| 21 | 0x146ee98 | 0x146eea6 | 1 | 2 |
| 22 | 0x146ef0f | 0x146ef5f | 1 | 0 |
| 23 | 0x146eea8 | 0x146eea8 | 1 | 1 |
| 24 | 0x146eeaf | 0x146eec4 | 2 | 2 |
| 25 | 0x146eec6 | 0x146eed4 | 1 | 1 |
| 26 | 0x146eed7 | 0x146eedb | 2 | 2 |
| 27 | 0x146ef57 | 0x146ef5f | 1 | 0 |
| 28 | 0x146eedd | 0x146ef5f | 1 | 0 |
| 29 | 0x146ef0f | 0x146ef5f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BStack_28` | local | 3 |
| `BVar7` | local | 1 |
| `_BError` | param | 1 |
| `_CchSrc` | param | 1 |
| `_Code_page` | param | 1 |
| `_DWInfoType` | param | 1 |
| `_LpCharType` | param | 5 |
| `_LpSrcStr` | param | 1 |
| `_Memory` | local | 3 |
| `_Plocinfo` | param | 1 |
| `asStackY_60` | local | 42 |
| `bVar2` | local | 3 |
| `iVar1` | local | 1 |
| `iVar3` | local | 4 |
| `pWVar6` | local | 1 |
| `puVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Plocinfo | typedef _locale_t localeinfo_struct * |
| parameter | _DWInfoType | typedef DWORD ulong |
| parameter | _LpSrcStr | typedef LPCSTR CHAR * |
| parameter | _CchSrc | int |
| parameter | _LpCharType | typedef LPWORD WORD * |
| parameter | _Code_page | int |
| parameter | _BError | typedef BOOL int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x27a05c4, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| call_arg | callee: (const, 0x80f8e280, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000463, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x1469c99, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x80f8e280, 4) |
| global_write | addr: (unique, 0x100004e7, 4) |
| global_write | addr: (unique, 0x100004eb, 4) |
| global_write | addr: (unique, 0x100004ef, 4) |
| global_write | addr: (unique, 0x100004f3, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x27a05c4, 4) |
| global_write | addr: (unique, 0x100004fb, 4) |
| global_write | addr: (unique, 0x100004ff, 4) |
| call_arg | callee: (ram, 0x1469d14, 8) |
| call_arg | callee: (ram, 0x146eb9a, 8) |

## Call Graph

```mermaid
flowchart LR
    ___crtGetStringTypeA["___crtGetStringTypeA"]
    __ismbcspace_caller["__ismbcspace"]
    __ismbcspace_caller --> ___crtGetStringTypeA
    setSBUpLow_caller["setSBUpLow"]
    setSBUpLow_caller --> ___crtGetStringTypeA
    __isctype_caller["__isctype"]
    __isctype_caller --> ___crtGetStringTypeA
    None_callee[""]
    ___crtGetStringTypeA --->|"indirect"| None_callee
    None_callee[""]
    ___crtGetStringTypeA --->|"indirect"| None_callee
    None_callee[""]
    ___crtGetStringTypeA --->|"indirect"| None_callee
    _memset_callee["_memset"]
    ___crtGetStringTypeA -->|"call"| _memset_callee
    _calloc_callee["_calloc"]
    ___crtGetStringTypeA -->|"call"| _calloc_callee
    None_callee[""]
    ___crtGetStringTypeA --->|"indirect"| None_callee
    None_callee[""]
    ___crtGetStringTypeA --->|"indirect"| None_callee
    _free_callee["_free"]
    ___crtGetStringTypeA -->|"call"| _free_callee
    ___ansicp_callee["___ansicp"]
    ___crtGetStringTypeA -->|"call"| ___ansicp_callee
    ___convertcp_callee["___convertcp"]
    ___crtGetStringTypeA -->|"call"| ___convertcp_callee
    None_callee[""]
    ___crtGetStringTypeA --->|"indirect"| None_callee
    _free_callee["_free"]
    ___crtGetStringTypeA -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__ismbcspace` | `—` | `0x146ce1b` |
| `setSBUpLow` | `—` | `0x146f957` |
| `__isctype` | `—` | `0x146b517` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x27a05c4, 4)` | `—` | `(const, 0x27a05c4, 4)` | `0x146edca` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x146eddc` | Yes | No |  |
| `(const, 0x80f8e280, 4)` | `—` | `(const, 0x80f8e280, 4)` | `0x146ee3e` | Yes | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x146ee71` | No | No |  |
| `_calloc` | `—` | `0x1469c99` | `0x146ee9b` | No | No |  |
| `(const, 0x80f8e280, 4)` | `—` | `(const, 0x80f8e280, 4)` | `0x146eebc` | Yes | No |  |
| `(const, 0x27a05c4, 4)` | `—` | `(const, 0x27a05c4, 4)` | `0x146eece` | Yes | No |  |
| `_free` | `—` | `0x1469d14` | `0x146eede` | No | No |  |
| `___ansicp` | `—` | `0x146eb9a` | `0x146ef04` | No | No |  |
| `___convertcp` | `—` | `0x146ebdd` | `0x146ef24` | No | No |  |
| `(const, 0xf6e0df00, 4)` | `—` | `(const, 0xf6e0df00, 4)` | `0x146ef42` | Yes | No |  |
| `_free` | `—` | `0x1469d14` | `0x146ef4f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146b57e` | __isctype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ce6a` | __ismbcspace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f9f8` | setSBUpLow | — | UNCONDITIONAL_CALL | Yes | Yes |
