# Function: `___crtGetStringTypeA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b5b4c` |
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
    BB0["Block 0\n0x14b5b4c\n0x14b5b60"]
    BB1["Block 1\n0x14b5b62\n0x14b5b78"]
    BB2["Block 2\n0x14b5b82\n0x14b5b8b"]
    BB3["Block 3\n0x14b5b8d\n0x14b5b8d"]
    BB4["Block 4\n0x14b5b7a\n0x14b5b80"]
    BB5["Block 5\n0x14b5b97\n0x14b5b9f"]
    BB6["Block 6\n0x14b5ba5\n0x14b5ba7"]
    BB7["Block 7\n0x14b5c8f\n0x14b5ca1"]
    BB8["Block 8\n0x14b5ca3\n0x14b5ca3"]
    BB9["Block 9\n0x14b5ca9\n0x14b5cb3"]
    BB10["Block 10\n0x14b5cb9\n0x14b5cbb"]
    BB11["Block 11\n0x14b5cbd\n0x14b5cd6"]
    BB12["Block 12\n0x14b5cb5\n0x14b5d05"]
    BB13["Block 13\n0x14b5cdb\n0x14b5cf2"]
    BB14["Block 14\n0x14b5cfd\n0x14b5d05"]
    BB15["Block 15\n0x14b5cf4\n0x14b5d05"]
    BB16["Block 16\n0x14b5bad\n0x14b5bb0"]
    BB17["Block 17\n0x14b5bb6\n0x14b5bbf"]
    BB18["Block 18\n0x14b5bc1\n0x14b5bc6"]
    BB19["Block 19\n0x14b5bc9\n0x14b5bf1"]
    BB20["Block 20\n0x14b5bf7\n0x14b5c3c"]
    BB21["Block 21\n0x14b5c3e\n0x14b5c4c"]
    BB22["Block 22\n0x14b5cb5\n0x14b5d05"]
    BB23["Block 23\n0x14b5c4e\n0x14b5c4e"]
    BB24["Block 24\n0x14b5c55\n0x14b5c6a"]
    BB25["Block 25\n0x14b5c6c\n0x14b5c7a"]
    BB26["Block 26\n0x14b5c7d\n0x14b5c81"]
    BB27["Block 27\n0x14b5cfd\n0x14b5d05"]
    BB28["Block 28\n0x14b5c83\n0x14b5d05"]
    BB29["Block 29\n0x14b5cb5\n0x14b5d05"]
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
| 0 | 0x14b5b4c | 0x14b5b60 | 0 | 2 |
| 1 | 0x14b5b62 | 0x14b5b78 | 1 | 2 |
| 2 | 0x14b5b82 | 0x14b5b8b | 1 | 2 |
| 3 | 0x14b5b8d | 0x14b5b8d | 1 | 1 |
| 4 | 0x14b5b7a | 0x14b5b80 | 1 | 1 |
| 5 | 0x14b5b97 | 0x14b5b9f | 4 | 2 |
| 6 | 0x14b5ba5 | 0x14b5ba7 | 1 | 2 |
| 7 | 0x14b5c8f | 0x14b5ca1 | 2 | 2 |
| 8 | 0x14b5ca3 | 0x14b5ca3 | 1 | 1 |
| 9 | 0x14b5ca9 | 0x14b5cb3 | 2 | 2 |
| 10 | 0x14b5cb9 | 0x14b5cbb | 1 | 2 |
| 11 | 0x14b5cbd | 0x14b5cd6 | 1 | 2 |
| 12 | 0x14b5cb5 | 0x14b5d05 | 1 | 0 |
| 13 | 0x14b5cdb | 0x14b5cf2 | 2 | 2 |
| 14 | 0x14b5cfd | 0x14b5d05 | 1 | 0 |
| 15 | 0x14b5cf4 | 0x14b5d05 | 1 | 0 |
| 16 | 0x14b5bad | 0x14b5bb0 | 1 | 2 |
| 17 | 0x14b5bb6 | 0x14b5bbf | 1 | 2 |
| 18 | 0x14b5bc1 | 0x14b5bc6 | 1 | 1 |
| 19 | 0x14b5bc9 | 0x14b5bf1 | 2 | 2 |
| 20 | 0x14b5bf7 | 0x14b5c3c | 1 | 2 |
| 21 | 0x14b5c3e | 0x14b5c4c | 1 | 2 |
| 22 | 0x14b5cb5 | 0x14b5d05 | 1 | 0 |
| 23 | 0x14b5c4e | 0x14b5c4e | 1 | 1 |
| 24 | 0x14b5c55 | 0x14b5c6a | 2 | 2 |
| 25 | 0x14b5c6c | 0x14b5c7a | 1 | 1 |
| 26 | 0x14b5c7d | 0x14b5c81 | 2 | 2 |
| 27 | 0x14b5cfd | 0x14b5d05 | 1 | 0 |
| 28 | 0x14b5c83 | 0x14b5d05 | 1 | 0 |
| 29 | 0x14b5cb5 | 0x14b5d05 | 3 | 0 |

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
| parameter | _BError | typedef BOOL int |
| parameter | _Plocinfo | typedef _locale_t localeinfo_struct * |
| parameter | _DWInfoType | typedef DWORD ulong |
| parameter | _LpSrcStr | typedef LPCSTR CHAR * |
| parameter | _CchSrc | int |
| parameter | _LpCharType | typedef LPWORD WORD * |
| parameter | _Code_page | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xf18b5702, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| call_arg | callee: (const, 0x89042444, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000463, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x14b4591, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x89042444, 4) |
| global_write | addr: (unique, 0x100004e7, 4) |
| global_write | addr: (unique, 0x100004eb, 4) |
| global_write | addr: (unique, 0x100004ef, 4) |
| global_write | addr: (unique, 0x100004f3, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0xf18b5702, 4) |
| global_write | addr: (unique, 0x100004fb, 4) |
| global_write | addr: (unique, 0x100004ff, 4) |
| call_arg | callee: (ram, 0x14b02bc, 8) |
| call_arg | callee: (ram, 0x14b585d, 8) |

## Call Graph

```mermaid
flowchart LR
    ___crtGetStringTypeA["___crtGetStringTypeA"]
    __isctype_caller["__isctype"]
    __isctype_caller --> ___crtGetStringTypeA
    __ismbcspace_caller["__ismbcspace"]
    __ismbcspace_caller --> ___crtGetStringTypeA
    setSBUpLow_caller["setSBUpLow"]
    setSBUpLow_caller --> ___crtGetStringTypeA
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
| `__isctype` | `—` | `0x14b4a20` |
| `__ismbcspace` | `—` | `0x14b6152` |
| `setSBUpLow` | `—` | `0x14b4fd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xf18b5702, 4)` | `—` | `(const, 0xf18b5702, 4)` | `0x14b5b70` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14b5b82` | Yes | No |  |
| `(const, 0x89042444, 4)` | `—` | `(const, 0x89042444, 4)` | `0x14b5be4` | Yes | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14b5c17` | No | No |  |
| `_calloc` | `—` | `0x14b4591` | `0x14b5c41` | No | No |  |
| `(const, 0x89042444, 4)` | `—` | `(const, 0x89042444, 4)` | `0x14b5c62` | Yes | No |  |
| `(const, 0xf18b5702, 4)` | `—` | `(const, 0xf18b5702, 4)` | `0x14b5c74` | Yes | No |  |
| `_free` | `—` | `0x14b02bc` | `0x14b5c84` | No | No |  |
| `___ansicp` | `—` | `0x14b585d` | `0x14b5caa` | No | No |  |
| `___convertcp` | `—` | `0x14b58a0` | `0x14b5cca` | No | No |  |
| `(const, 0xe7c15b3c, 4)` | `—` | `(const, 0xe7c15b3c, 4)` | `0x14b5ce8` | Yes | No |  |
| `_free` | `—` | `0x14b02bc` | `0x14b5cf5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b4a87` | __isctype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b61a1` | __ismbcspace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5079` | setSBUpLow | — | UNCONDITIONAL_CALL | Yes | Yes |
