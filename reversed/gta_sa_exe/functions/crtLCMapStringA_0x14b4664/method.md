# Function: `___crtLCMapStringA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b4664` |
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
    BB0["Block 0\n0x14b4664\n0x14b4678"]
    BB1["Block 1\n0x14b467a\n0x14b4693"]
    BB2["Block 2\n0x14b469d\n0x14b46a6"]
    BB3["Block 3\n0x14b46a8\n0x14b46a8"]
    BB4["Block 4\n0x14b4695\n0x14b469b"]
    BB5["Block 5\n0x14b46b2\n0x14b46b5"]
    BB6["Block 6\n0x14b46bd\n0x14b46c0"]
    BB7["Block 7\n0x14b46c2\n0x14b46c5"]
    BB8["Block 8\n0x14b46c7\n0x14b46c7"]
    BB9["Block 9\n0x14b46ca\n0x14b46cf"]
    BB10["Block 10\n0x14b46d2\n0x14b46da"]
    BB11["Block 11\n0x14b46e0\n0x14b46e2"]
    BB12["Block 12\n0x14b46e8\n0x14b46eb"]
    BB13["Block 13\n0x14b46f1\n0x14b46ff"]
    BB14["Block 14\n0x14b4701\n0x14b4706"]
    BB15["Block 15\n0x14b4709\n0x14b4731"]
    BB16["Block 16\n0x14b4737\n0x14b4778"]
    BB17["Block 17\n0x14b477a\n0x14b4789"]
    BB18["Block 18\n0x14b48ef\n0x14b4a1f"]
    BB19["Block 19\n0x14b478f\n0x14b478f"]
    BB20["Block 20\n0x14b4796\n0x14b47ad"]
    BB21["Block 21\n0x14b47b3\n0x14b47cc"]
    BB22["Block 22\n0x14b47d2\n0x14b47d6"]
    BB23["Block 23\n0x14b4805\n0x14b4846"]
    BB24["Block 24\n0x14b4848\n0x14b4857"]
    BB25["Block 25\n0x14b4859\n0x14b4859"]
    BB26["Block 26\n0x14b4860\n0x14b4876"]
    BB27["Block 27\n0x14b4878\n0x14b487d"]
    BB28["Block 28\n0x14b4883\n0x14b4886"]
    BB29["Block 29\n0x14b487f\n0x14b4881"]
    BB30["Block 30\n0x14b4889\n0x14b4897"]
    BB31["Block 31\n0x14b47d8\n0x14b47db"]
    BB32["Block 32\n0x14b47e1\n0x14b47e4"]
    BB33["Block 33\n0x14b47ea\n0x14b4800"]
    BB34["Block 34\n0x14b4899\n0x14b489c"]
    BB35["Block 35\n0x14b489e\n0x14b48a6"]
    BB36["Block 36\n0x14b48a7\n0x14b48aa"]
    BB37["Block 37\n0x14b4a17\n0x14b4a1f"]
    BB38["Block 38\n0x14b48ac\n0x14b4a1f"]
    BB39["Block 39\n0x14b48ef\n0x14b4a1f"]
    BB40["Block 40\n0x14b48bc\n0x14b48c7"]
    BB41["Block 41\n0x14b48c9\n0x14b48ce"]
    BB42["Block 42\n0x14b48d1\n0x14b48d4"]
    BB43["Block 43\n0x14b48d6\n0x14b48db"]
    BB44["Block 44\n0x14b48de\n0x14b48ed"]
    BB45["Block 45\n0x14b48ef\n0x14b4a1f"]
    BB46["Block 46\n0x14b48f6\n0x14b48f9"]
    BB47["Block 47\n0x14b49ed\n0x14b4a05"]
    BB48["Block 48\n0x14b48ff\n0x14b4919"]
    BB49["Block 49\n0x14b48ef\n0x14b4a1f"]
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
| 0 | 0x14b4664 | 0x14b4678 | 0 | 2 |
| 1 | 0x14b467a | 0x14b4693 | 1 | 2 |
| 2 | 0x14b469d | 0x14b46a6 | 1 | 2 |
| 3 | 0x14b46a8 | 0x14b46a8 | 1 | 1 |
| 4 | 0x14b4695 | 0x14b469b | 1 | 1 |
| 5 | 0x14b46b2 | 0x14b46b5 | 4 | 2 |
| 6 | 0x14b46bd | 0x14b46c0 | 2 | 2 |
| 7 | 0x14b46c2 | 0x14b46c5 | 1 | 2 |
| 8 | 0x14b46c7 | 0x14b46c7 | 1 | 1 |
| 9 | 0x14b46ca | 0x14b46cf | 2 | 1 |
| 10 | 0x14b46d2 | 0x14b46da | 2 | 2 |
| 11 | 0x14b46e0 | 0x14b46e2 | 1 | 2 |
| 12 | 0x14b46e8 | 0x14b46eb | 1 | 2 |
| 13 | 0x14b46f1 | 0x14b46ff | 1 | 2 |
| 14 | 0x14b4701 | 0x14b4706 | 1 | 1 |
| 15 | 0x14b4709 | 0x14b4731 | 2 | 2 |
| 16 | 0x14b4737 | 0x14b4778 | 1 | 2 |
| 17 | 0x14b477a | 0x14b4789 | 1 | 2 |
| 18 | 0x14b48ef | 0x14b4a1f | 1 | 0 |
| 19 | 0x14b478f | 0x14b478f | 1 | 1 |
| 20 | 0x14b4796 | 0x14b47ad | 2 | 2 |
| 21 | 0x14b47b3 | 0x14b47cc | 1 | 2 |
| 22 | 0x14b47d2 | 0x14b47d6 | 1 | 2 |
| 23 | 0x14b4805 | 0x14b4846 | 1 | 2 |
| 24 | 0x14b4848 | 0x14b4857 | 1 | 2 |
| 25 | 0x14b4859 | 0x14b4859 | 1 | 1 |
| 26 | 0x14b4860 | 0x14b4876 | 2 | 2 |
| 27 | 0x14b4878 | 0x14b487d | 1 | 2 |
| 28 | 0x14b4883 | 0x14b4886 | 1 | 1 |
| 29 | 0x14b487f | 0x14b4881 | 1 | 1 |
| 30 | 0x14b4889 | 0x14b4897 | 2 | 1 |
| 31 | 0x14b47d8 | 0x14b47db | 1 | 2 |
| 32 | 0x14b47e1 | 0x14b47e4 | 1 | 2 |
| 33 | 0x14b47ea | 0x14b4800 | 1 | 1 |
| 34 | 0x14b4899 | 0x14b489c | 8 | 2 |
| 35 | 0x14b489e | 0x14b48a6 | 1 | 1 |
| 36 | 0x14b48a7 | 0x14b48aa | 2 | 2 |
| 37 | 0x14b4a17 | 0x14b4a1f | 1 | 0 |
| 38 | 0x14b48ac | 0x14b4a1f | 1 | 0 |
| 39 | 0x14b48ef | 0x14b4a1f | 2 | 0 |
| 40 | 0x14b48bc | 0x14b48c7 | 2 | 2 |
| 41 | 0x14b48c9 | 0x14b48ce | 1 | 1 |
| 42 | 0x14b48d1 | 0x14b48d4 | 2 | 2 |
| 43 | 0x14b48d6 | 0x14b48db | 1 | 1 |
| 44 | 0x14b48de | 0x14b48ed | 2 | 2 |
| 45 | 0x14b48ef | 0x14b4a1f | 1 | 0 |
| 46 | 0x14b48f6 | 0x14b48f9 | 1 | 2 |
| 47 | 0x14b49ed | 0x14b4a05 | 1 | 1 |
| 48 | 0x14b48ff | 0x14b4919 | 1 | 2 |
| 49 | 0x14b48ef | 0x14b4a1f | 1 | 0 |
| 50 | 0x14b491b | 0x14b4934 | 1 | 2 |
| 51 | 0x14b493a | 0x14b4973 | 1 | 2 |
| 52 | 0x14b4975 | 0x14b4982 | 1 | 2 |
| 53 | 0x14b4984 | 0x14b4991 | 1 | 1 |
| 54 | 0x14b4998 | 0x14b49b3 | 2 | 2 |
| 55 | 0x14b49b9 | 0x14b49da | 1 | 1 |
| 56 | 0x14b49b5 | 0x14b49b7 | 2 | 1 |
| 57 | 0x14b49df | 0x14b49e2 | 3 | 2 |
| 58 | 0x14b49e4 | 0x14b49eb | 1 | 1 |
| 59 | 0x14b4a07 | 0x14b4a0a | 3 | 2 |
| 60 | 0x14b4a17 | 0x14b4a1f | 1 | 0 |
| 61 | 0x14b4a0c | 0x14b4a1f | 1 | 0 |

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
| call_arg | callee: (const, 0x518b0850, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| call_arg | callee: (const, 0x89042444, 4) |
| global_write | addr: (unique, 0x1000052b, 4) |
| global_write | addr: (unique, 0x1000052f, 4) |
| call_arg | callee: (ram, 0x14b0366, 8) |
| global_write | addr: (unique, 0x10000537, 4) |
| global_write | addr: (unique, 0x1000053b, 4) |
| global_write | addr: (unique, 0x1000053f, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x89042444, 4) |
| global_write | addr: (unique, 0x1000056b, 4) |
| global_write | addr: (unique, 0x1000056f, 4) |
| global_write | addr: (unique, 0x10000573, 4) |
| global_write | addr: (unique, 0x10000577, 4) |
| global_write | addr: (unique, 0x1000057b, 4) |
| global_write | addr: (unique, 0x1000057f, 4) |
| global_write | addr: (unique, 0x10000583, 4) |
| call_arg | callee: (const, 0x518b0850, 4) |
| global_write | addr: (unique, 0x100005ef, 4) |
| global_write | addr: (unique, 0x100005f3, 4) |
| global_write | addr: (unique, 0x100005f7, 4) |
| global_write | addr: (unique, 0x100005fb, 4) |
| global_write | addr: (unique, 0x100005ff, 4) |
| global_write | addr: (unique, 0x10000603, 4) |
| global_write | addr: (unique, 0x10000607, 4) |
| call_arg | callee: (const, 0x518b0850, 4) |

## Call Graph

```mermaid
flowchart LR
    ___crtLCMapStringA["___crtLCMapStringA"]
    _tolower_caller["_tolower"]
    _tolower_caller --> ___crtLCMapStringA
    setSBUpLow_caller["setSBUpLow"]
    setSBUpLow_caller --> ___crtLCMapStringA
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
| `_tolower` | `—` | `0x14b1ffe` |
| `setSBUpLow` | `—` | `0x14b4fd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x518b0850, 4)` | `—` | `(const, 0x518b0850, 4)` | `0x14b468b` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14b469d` | Yes | No |  |
| `(const, 0x89042444, 4)` | `—` | `(const, 0x89042444, 4)` | `0x14b4724` | Yes | No |  |
| `_malloc` | `—` | `0x14b0366` | `0x14b477e` | No | No |  |
| `(const, 0x89042444, 4)` | `—` | `(const, 0x89042444, 4)` | `0x14b47a5` | Yes | No |  |
| `(const, 0x518b0850, 4)` | `—` | `(const, 0x518b0850, 4)` | `0x14b47bf` | Yes | No |  |
| `(const, 0x518b0850, 4)` | `—` | `(const, 0x518b0850, 4)` | `0x14b47fa` | Yes | No |  |
| `_malloc` | `—` | `0x14b0366` | `0x14b484c` | No | No |  |
| `(const, 0x518b0850, 4)` | `—` | `(const, 0x518b0850, 4)` | `0x14b486e` | Yes | No |  |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x14b4891` | Yes | No |  |
| `_free` | `—` | `0x14b02bc` | `0x14b48a1` | No | No |  |
| `_free` | `—` | `0x14b02bc` | `0x14b48af` | No | No |  |
| `___ansicp` | `—` | `0x14b585d` | `0x14b48e1` | No | No |  |
| `___convertcp` | `—` | `0x14b58a0` | `0x14b490c` | No | No |  |
| `(const, 0x8b08518b, 4)` | `—` | `(const, 0x8b08518b, 4)` | `0x14b4927` | Yes | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14b4953` | No | No |  |
| `_malloc` | `—` | `0x14b0366` | `0x14b4978` | No | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14b4989` | No | No |  |
| `(const, 0x8b08518b, 4)` | `—` | `(const, 0x8b08518b, 4)` | `0x14b49a8` | Yes | No |  |
| `___convertcp` | `—` | `0x14b58a0` | `0x14b49ca` | No | No |  |
| `_free` | `—` | `0x14b02bc` | `0x14b49e5` | No | No |  |
| `(const, 0x8b08518b, 4)` | `—` | `(const, 0x8b08518b, 4)` | `0x14b49ff` | Yes | No |  |
| `_free` | `—` | `0x14b02bc` | `0x14b4a0f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b209c` | _tolower | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b509d` | setSBUpLow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b50c5` | setSBUpLow | — | UNCONDITIONAL_CALL | Yes | Yes |
