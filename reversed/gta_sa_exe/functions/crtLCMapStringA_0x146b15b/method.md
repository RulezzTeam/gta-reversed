# Function: `___crtLCMapStringA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146b15b` |
| **Signature** | `int ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)` |
| **Return Type** | `int` |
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
 ___crtLCMapStringA

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Plocinfo | typedef _locale_t localeinfo_struct * | stack[4] |
| 1 | _LocaleName | typedef LPCWSTR WCHAR * | stack[8] |
| 2 | _DwMapFlag | typedef DWORD ulong | stack[12] |
| 3 | _LpSrcStr | typedef LPCSTR CHAR * | stack[16] |
| 4 | _CchSrc | int | stack[20] |
| 5 | _LpDestStr | typedef LPSTR CHAR * | stack[24] |
| 6 | _CchDest | int | stack[28] |
| 7 | _Code_page | int | stack[32] |
| 8 | _BError | typedef BOOL int | stack[36] |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x146b15b\n0x146b16f"]
    BB1["Block 1\n0x146b171\n0x146b18a"]
    BB2["Block 2\n0x146b194\n0x146b19d"]
    BB3["Block 3\n0x146b19f\n0x146b19f"]
    BB4["Block 4\n0x146b18c\n0x146b192"]
    BB5["Block 5\n0x146b1a9\n0x146b1ac"]
    BB6["Block 6\n0x146b1b4\n0x146b1b7"]
    BB7["Block 7\n0x146b1b9\n0x146b1bc"]
    BB8["Block 8\n0x146b1be\n0x146b1be"]
    BB9["Block 9\n0x146b1c1\n0x146b1c6"]
    BB10["Block 10\n0x146b1c9\n0x146b1d1"]
    BB11["Block 11\n0x146b1d7\n0x146b1d9"]
    BB12["Block 12\n0x146b1df\n0x146b1e2"]
    BB13["Block 13\n0x146b1e8\n0x146b1f6"]
    BB14["Block 14\n0x146b1f8\n0x146b1fd"]
    BB15["Block 15\n0x146b200\n0x146b228"]
    BB16["Block 16\n0x146b22e\n0x146b26f"]
    BB17["Block 17\n0x146b271\n0x146b280"]
    BB18["Block 18\n0x146b3e6\n0x146b516"]
    BB19["Block 19\n0x146b286\n0x146b286"]
    BB20["Block 20\n0x146b28d\n0x146b2a4"]
    BB21["Block 21\n0x146b2aa\n0x146b2c3"]
    BB22["Block 22\n0x146b2c9\n0x146b2cd"]
    BB23["Block 23\n0x146b2fc\n0x146b33d"]
    BB24["Block 24\n0x146b33f\n0x146b34e"]
    BB25["Block 25\n0x146b350\n0x146b350"]
    BB26["Block 26\n0x146b357\n0x146b36d"]
    BB27["Block 27\n0x146b36f\n0x146b374"]
    BB28["Block 28\n0x146b37a\n0x146b37d"]
    BB29["Block 29\n0x146b376\n0x146b378"]
    BB30["Block 30\n0x146b380\n0x146b38e"]
    BB31["Block 31\n0x146b2cf\n0x146b2d2"]
    BB32["Block 32\n0x146b2d8\n0x146b2db"]
    BB33["Block 33\n0x146b2e1\n0x146b2f7"]
    BB34["Block 34\n0x146b390\n0x146b393"]
    BB35["Block 35\n0x146b395\n0x146b39d"]
    BB36["Block 36\n0x146b39e\n0x146b3a1"]
    BB37["Block 37\n0x146b50e\n0x146b516"]
    BB38["Block 38\n0x146b3a3\n0x146b516"]
    BB39["Block 39\n0x146b3e6\n0x146b516"]
    BB40["Block 40\n0x146b3b3\n0x146b3be"]
    BB41["Block 41\n0x146b3c0\n0x146b3c5"]
    BB42["Block 42\n0x146b3c8\n0x146b3cb"]
    BB43["Block 43\n0x146b3cd\n0x146b3d2"]
    BB44["Block 44\n0x146b3d5\n0x146b3e4"]
    BB45["Block 45\n0x146b3e6\n0x146b516"]
    BB46["Block 46\n0x146b3ed\n0x146b3f0"]
    BB47["Block 47\n0x146b4e4\n0x146b4fc"]
    BB48["Block 48\n0x146b3f6\n0x146b410"]
    BB49["Block 49\n0x146b3e6\n0x146b516"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB40
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB40
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB49
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB49
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB49
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB34
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB34
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB34
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch true"| BB38
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB49
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146b15b | 0x146b16f | 0 | 2 |
| 1 | 0x146b171 | 0x146b18a | 1 | 2 |
| 2 | 0x146b194 | 0x146b19d | 1 | 2 |
| 3 | 0x146b19f | 0x146b19f | 1 | 1 |
| 4 | 0x146b18c | 0x146b192 | 1 | 1 |
| 5 | 0x146b1a9 | 0x146b1ac | 4 | 2 |
| 6 | 0x146b1b4 | 0x146b1b7 | 2 | 2 |
| 7 | 0x146b1b9 | 0x146b1bc | 1 | 2 |
| 8 | 0x146b1be | 0x146b1be | 1 | 1 |
| 9 | 0x146b1c1 | 0x146b1c6 | 2 | 1 |
| 10 | 0x146b1c9 | 0x146b1d1 | 2 | 2 |
| 11 | 0x146b1d7 | 0x146b1d9 | 1 | 2 |
| 12 | 0x146b1df | 0x146b1e2 | 1 | 2 |
| 13 | 0x146b1e8 | 0x146b1f6 | 1 | 2 |
| 14 | 0x146b1f8 | 0x146b1fd | 1 | 1 |
| 15 | 0x146b200 | 0x146b228 | 2 | 2 |
| 16 | 0x146b22e | 0x146b26f | 1 | 2 |
| 17 | 0x146b271 | 0x146b280 | 1 | 2 |
| 18 | 0x146b3e6 | 0x146b516 | 1 | 0 |
| 19 | 0x146b286 | 0x146b286 | 1 | 1 |
| 20 | 0x146b28d | 0x146b2a4 | 2 | 2 |
| 21 | 0x146b2aa | 0x146b2c3 | 1 | 2 |
| 22 | 0x146b2c9 | 0x146b2cd | 1 | 2 |
| 23 | 0x146b2fc | 0x146b33d | 1 | 2 |
| 24 | 0x146b33f | 0x146b34e | 1 | 2 |
| 25 | 0x146b350 | 0x146b350 | 1 | 1 |
| 26 | 0x146b357 | 0x146b36d | 2 | 2 |
| 27 | 0x146b36f | 0x146b374 | 1 | 2 |
| 28 | 0x146b37a | 0x146b37d | 1 | 1 |
| 29 | 0x146b376 | 0x146b378 | 1 | 1 |
| 30 | 0x146b380 | 0x146b38e | 2 | 1 |
| 31 | 0x146b2cf | 0x146b2d2 | 1 | 2 |
| 32 | 0x146b2d8 | 0x146b2db | 1 | 2 |
| 33 | 0x146b2e1 | 0x146b2f7 | 1 | 1 |
| 34 | 0x146b390 | 0x146b393 | 8 | 2 |
| 35 | 0x146b395 | 0x146b39d | 1 | 1 |
| 36 | 0x146b39e | 0x146b3a1 | 2 | 2 |
| 37 | 0x146b50e | 0x146b516 | 1 | 0 |
| 38 | 0x146b3a3 | 0x146b516 | 1 | 0 |
| 39 | 0x146b3e6 | 0x146b516 | 2 | 0 |
| 40 | 0x146b3b3 | 0x146b3be | 2 | 2 |
| 41 | 0x146b3c0 | 0x146b3c5 | 1 | 1 |
| 42 | 0x146b3c8 | 0x146b3cb | 2 | 2 |
| 43 | 0x146b3cd | 0x146b3d2 | 1 | 1 |
| 44 | 0x146b3d5 | 0x146b3e4 | 2 | 2 |
| 45 | 0x146b3e6 | 0x146b516 | 1 | 0 |
| 46 | 0x146b3ed | 0x146b3f0 | 1 | 2 |
| 47 | 0x146b4e4 | 0x146b4fc | 1 | 1 |
| 48 | 0x146b3f6 | 0x146b410 | 1 | 2 |
| 49 | 0x146b3e6 | 0x146b516 | 1 | 0 |
| 50 | 0x146b412 | 0x146b42b | 1 | 2 |
| 51 | 0x146b431 | 0x146b46a | 1 | 2 |
| 52 | 0x146b46c | 0x146b479 | 1 | 2 |
| 53 | 0x146b47b | 0x146b488 | 1 | 1 |
| 54 | 0x146b48f | 0x146b4aa | 2 | 2 |
| 55 | 0x146b4b0 | 0x146b4d1 | 1 | 1 |
| 56 | 0x146b4ac | 0x146b4ae | 2 | 1 |
| 57 | 0x146b4d6 | 0x146b4d9 | 3 | 2 |
| 58 | 0x146b4db | 0x146b4e2 | 1 | 1 |
| 59 | 0x146b4fe | 0x146b501 | 3 | 2 |
| 60 | 0x146b50e | 0x146b516 | 1 | 0 |
| 61 | 0x146b503 | 0x146b516 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DStackY_80` | local | 22 |
| `_BError` | param | 33 |
| `_CchDest` | param | 37 |
| `_CchSrc` | param | 33 |
| `_Code_page` | param | 33 |
| `_DwMapFlag` | param | 1 |
| `_LocaleName` | param | 1 |
| `_LpDestStr` | param | 33 |
| `_LpSrcStr` | param | 35 |
| `_Plocinfo` | param | 3 |
| `_Size` | local | 1 |
| `aplStackY_8c` | local | 19 |
| `bVar1` | local | 9 |
| `bVar2` | local | 3 |
| `iStack_60` | local | 86 |
| `iVar3` | local | 8 |
| `iVar5` | local | 2 |
| `iVar7` | local | 3 |
| `pCVar10` | local | 6 |
| `pWStackY_84` | local | 19 |
| `pcVar4` | local | 3 |
| `plStack_5c` | local | 87 |
| `plStack_6c` | local | 87 |
| `plStack_70` | local | 87 |
| `plVar9` | local | 1 |
| `ppCStack_64` | local | 87 |
| `puStack_2c` | local | 3 |
| `puStack_68` | local | 87 |
| `puVar8` | local | 1 |
| `uStack_4c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Plocinfo | typedef _locale_t localeinfo_struct * |
| parameter | _LocaleName | typedef LPCWSTR WCHAR * |
| parameter | _DwMapFlag | typedef DWORD ulong |
| parameter | _LpSrcStr | typedef LPCSTR CHAR * |
| parameter | _CchSrc | int |
| parameter | _LpDestStr | typedef LPSTR CHAR * |
| parameter | _CchDest | int |
| parameter | _Code_page | int |
| parameter | _BError | typedef BOOL int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x8e8960fa, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| call_arg | callee: (const, 0x80f8e280, 4) |
| global_write | addr: (unique, 0x1000052b, 4) |
| global_write | addr: (unique, 0x1000052f, 4) |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| global_write | addr: (unique, 0x10000537, 4) |
| global_write | addr: (unique, 0x1000053b, 4) |
| global_write | addr: (unique, 0x1000053f, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x80f8e280, 4) |
| global_write | addr: (unique, 0x1000056b, 4) |
| global_write | addr: (unique, 0x1000056f, 4) |
| global_write | addr: (unique, 0x10000573, 4) |
| global_write | addr: (unique, 0x10000577, 4) |
| global_write | addr: (unique, 0x1000057b, 4) |
| global_write | addr: (unique, 0x1000057f, 4) |
| global_write | addr: (unique, 0x10000583, 4) |
| call_arg | callee: (const, 0x8e8960fa, 4) |
| global_write | addr: (unique, 0x100005ef, 4) |
| global_write | addr: (unique, 0x100005f3, 4) |
| global_write | addr: (unique, 0x100005f7, 4) |
| global_write | addr: (unique, 0x100005fb, 4) |
| global_write | addr: (unique, 0x100005ff, 4) |
| global_write | addr: (unique, 0x10000603, 4) |
| global_write | addr: (unique, 0x10000607, 4) |
| call_arg | callee: (const, 0x8e8960fa, 4) |

## Call Graph

```mermaid
flowchart LR
    ___crtLCMapStringA["___crtLCMapStringA"]
    _toupper_caller["_toupper"]
    _toupper_caller --> ___crtLCMapStringA
    _tolower_caller["_tolower"]
    _tolower_caller --> ___crtLCMapStringA
    setSBUpLow_caller["setSBUpLow"]
    setSBUpLow_caller --> ___crtLCMapStringA
    __strlwr_caller["__strlwr"]
    __strlwr_caller --> ___crtLCMapStringA
    None_callee[""]
    ___crtLCMapStringA --->|"indirect"| None_callee
    None_callee[""]
    ___crtLCMapStringA --->|"indirect"| None_callee
    None_callee[""]
    ___crtLCMapStringA --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    ___crtLCMapStringA -->|"call"| _malloc_callee
    None_callee[""]
    ___crtLCMapStringA --->|"indirect"| None_callee
    None_callee[""]
    ___crtLCMapStringA --->|"indirect"| None_callee
    None_callee[""]
    ___crtLCMapStringA --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    ___crtLCMapStringA -->|"call"| _malloc_callee
    None_callee[""]
    ___crtLCMapStringA --->|"indirect"| None_callee
    None_callee[""]
    ___crtLCMapStringA --->|"indirect"| None_callee
    _free_callee["_free"]
    ___crtLCMapStringA -->|"call"| _free_callee
    _free_callee["_free"]
    ___crtLCMapStringA -->|"call"| _free_callee
    ___ansicp_callee["___ansicp"]
    ___crtLCMapStringA -->|"call"| ___ansicp_callee
    ___convertcp_callee["___convertcp"]
    ___crtLCMapStringA -->|"call"| ___convertcp_callee
    None_callee[""]
    ___crtLCMapStringA --->|"indirect"| None_callee
    _memset_callee["_memset"]
    ___crtLCMapStringA -->|"call"| _memset_callee
    _malloc_callee["_malloc"]
    ___crtLCMapStringA -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_toupper` | `—` | `0x146812c` |
| `_tolower` | `—` | `0x146972e` |
| `setSBUpLow` | `—` | `0x146f957` |
| `__strlwr` | `—` | `0x146865a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x8e8960fa, 4)` | `—` | `(const, 0x8e8960fa, 4)` | `0x146b182` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x146b194` | Yes | No |  |
| `(const, 0x80f8e280, 4)` | `—` | `(const, 0x80f8e280, 4)` | `0x146b21b` | Yes | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x146b275` | No | No |  |
| `(const, 0x80f8e280, 4)` | `—` | `(const, 0x80f8e280, 4)` | `0x146b29c` | Yes | No |  |
| `(const, 0x8e8960fa, 4)` | `—` | `(const, 0x8e8960fa, 4)` | `0x146b2b6` | Yes | No |  |
| `(const, 0x8e8960fa, 4)` | `—` | `(const, 0x8e8960fa, 4)` | `0x146b2f1` | Yes | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x146b343` | No | No |  |
| `(const, 0x8e8960fa, 4)` | `—` | `(const, 0x8e8960fa, 4)` | `0x146b365` | Yes | No |  |
| `(const, 0x4188180c, 4)` | `—` | `(const, 0x4188180c, 4)` | `0x146b388` | Yes | No |  |
| `_free` | `—` | `0x1469d14` | `0x146b398` | No | No |  |
| `_free` | `—` | `0x1469d14` | `0x146b3a6` | No | No |  |
| `___ansicp` | `—` | `0x146eb9a` | `0x146b3d8` | No | No |  |
| `___convertcp` | `—` | `0x146ebdd` | `0x146b403` | No | No |  |
| `(const, 0xd08a00b7, 4)` | `—` | `(const, 0xd08a00b7, 4)` | `0x146b41e` | Yes | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x146b44a` | No | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x146b46f` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x146b480` | No | No |  |
| `(const, 0xd08a00b7, 4)` | `—` | `(const, 0xd08a00b7, 4)` | `0x146b49f` | Yes | No |  |
| `___convertcp` | `—` | `0x146ebdd` | `0x146b4c1` | No | No |  |
| `_free` | `—` | `0x1469d14` | `0x146b4dc` | No | No |  |
| `(const, 0xd08a00b7, 4)` | `—` | `(const, 0xd08a00b7, 4)` | `0x146b4f6` | Yes | No |  |
| `_free` | `—` | `0x1469d14` | `0x146b506` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14697cc` | _tolower | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14681cd` | _toupper | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14686b1` | __strlwr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468726` | __strlwr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146fa1c` | setSBUpLow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146fa44` | setSBUpLow | — | UNCONDITIONAL_CALL | Yes | Yes |
