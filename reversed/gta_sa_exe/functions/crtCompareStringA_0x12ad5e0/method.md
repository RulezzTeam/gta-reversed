# Function: `___crtCompareStringA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ad5e0` |
| **Signature** | `int ___crtCompareStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwCmpFlags, LPCSTR _LpString1, int _CchCount1, LPCSTR _LpString2, int _CchCount2, int _Code_page)` |
| **Return Type** | `int` |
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
 ___crtCompareStringA

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Plocinfo | typedef _locale_t localeinfo_struct * | stack[4] |
| 1 | _LocaleName | typedef LPCWSTR WCHAR * | stack[8] |
| 2 | _DwCmpFlags | typedef DWORD ulong | stack[12] |
| 3 | _LpString1 | typedef LPCSTR CHAR * | stack[16] |
| 4 | _CchCount1 | int | stack[20] |
| 5 | _LpString2 | typedef LPCSTR CHAR * | stack[24] |
| 6 | _CchCount2 | int | stack[28] |
| 7 | _Code_page | int | stack[32] |

## Control Flow Graph (CFG)

**Basic Blocks:** 78 | **Edges:** 104

```mermaid
flowchart TD
    BB0["Block 0\n0x12ad5e0\n0x12ad5ff"]
    BB1["Block 1\n0x12ad601\n0x12ad614"]
    BB2["Block 2\n0x12ad61e\n0x12ad627"]
    BB3["Block 3\n0x12ad629\n0x12ad629"]
    BB4["Block 4\n0x12ad616\n0x12ad61c"]
    BB5["Block 5\n0x12ad633\n0x12ad636"]
    BB6["Block 6\n0x12ad638\n0x12ad644"]
    BB7["Block 7\n0x12ad647\n0x12ad64c"]
    BB8["Block 8\n0x12ad64e\n0x12ad658"]
    BB9["Block 9\n0x12ad65b\n0x12ad666"]
    BB10["Block 10\n0x12ad66c\n0x12ad66e"]
    BB11["Block 11\n0x12ad8a5\n0x12ad8ab"]
    BB12["Block 12\n0x12ad8ad\n0x12ad8b2"]
    BB13["Block 13\n0x12ad8b5\n0x12ad8ba"]
    BB14["Block 14\n0x12ad8bc\n0x12ad8bc"]
    BB15["Block 15\n0x12ad8c2\n0x12ad8d0"]
    BB16["Block 16\n0x12ad8d6\n0x12ad8d8"]
    BB17["Block 17\n0x12ad8da\n0x12ad8f3"]
    BB18["Block 18\n0x12ad8f5\n0x12ad90f"]
    BB19["Block 19\n0x12ad923\n0x12ad93f"]
    BB20["Block 20\n0x12ad953\n0x12ad963"]
    BB21["Block 21\n0x12ad941\n0x12ad963"]
    BB22["Block 22\n0x12ad911\n0x12ad918"]
    BB23["Block 23\n0x12ad674\n0x12ad676"]
    BB24["Block 24\n0x12ad67c\n0x12ad688"]
    BB25["Block 25\n0x12ad68a\n0x12ad690"]
    BB26["Block 26\n0x12ad693\n0x12ad696"]
    BB27["Block 27\n0x12ad698\n0x12ad69a"]
    BB28["Block 28\n0x12ad6a0\n0x12ad6a3"]
    BB29["Block 29\n0x12ad953\n0x12ad963"]
    BB30["Block 30\n0x12ad6ac\n0x12ad6ae"]
    BB31["Block 31\n0x12ad953\n0x12ad963"]
    BB32["Block 32\n0x12ad6b4\n0x12ad6b7"]
    BB33["Block 33\n0x12ad6b9\n0x12ad963"]
    BB34["Block 34\n0x12ad6c1\n0x12ad6d0"]
    BB35["Block 35\n0x12ad8d2\n0x12ad963"]
    BB36["Block 36\n0x12ad6d6\n0x12ad6d9"]
    BB37["Block 37\n0x12ad6db\n0x12ad6de"]
    BB38["Block 38\n0x12ad6e0\n0x12ad6e7"]
    BB39["Block 39\n0x12ad6e7\n0x12ad6e7"]
    BB40["Block 40\n0x12ad6e9\n0x12ad6ee"]
    BB41["Block 41\n0x12ad6f0\n0x12ad6f7"]
    BB42["Block 42\n0x12ad6f9\n0x12ad6fb"]
    BB43["Block 43\n0x12ad953\n0x12ad963"]
    BB44["Block 44\n0x12ad6fd\n0x12ad702"]
    BB45["Block 45\n0x12ad6b9\n0x12ad963"]
    BB46["Block 46\n0x12ad6b9\n0x12ad963"]
    BB47["Block 47\n0x12ad6b9\n0x12ad963"]
    BB48["Block 48\n0x12ad706\n0x12ad709"]
    BB49["Block 49\n0x12ad70b\n0x12ad70e"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch true"| BB21
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB47
    BB34 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB48
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB47
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB47
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB47
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB44 -->|"fallthrough"| BB39
    BB48 -->|"branch true"| BB49
    MORE["... 28 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ad5e0 | 0x12ad5ff | 0 | 2 |
| 1 | 0x12ad601 | 0x12ad614 | 1 | 2 |
| 2 | 0x12ad61e | 0x12ad627 | 1 | 2 |
| 3 | 0x12ad629 | 0x12ad629 | 1 | 1 |
| 4 | 0x12ad616 | 0x12ad61c | 1 | 1 |
| 5 | 0x12ad633 | 0x12ad636 | 4 | 2 |
| 6 | 0x12ad638 | 0x12ad644 | 1 | 1 |
| 7 | 0x12ad647 | 0x12ad64c | 2 | 2 |
| 8 | 0x12ad64e | 0x12ad658 | 1 | 1 |
| 9 | 0x12ad65b | 0x12ad666 | 2 | 2 |
| 10 | 0x12ad66c | 0x12ad66e | 1 | 2 |
| 11 | 0x12ad8a5 | 0x12ad8ab | 2 | 2 |
| 12 | 0x12ad8ad | 0x12ad8b2 | 1 | 1 |
| 13 | 0x12ad8b5 | 0x12ad8ba | 2 | 2 |
| 14 | 0x12ad8bc | 0x12ad8bc | 1 | 1 |
| 15 | 0x12ad8c2 | 0x12ad8d0 | 2 | 2 |
| 16 | 0x12ad8d6 | 0x12ad8d8 | 1 | 2 |
| 17 | 0x12ad8da | 0x12ad8f3 | 1 | 2 |
| 18 | 0x12ad8f5 | 0x12ad90f | 1 | 2 |
| 19 | 0x12ad923 | 0x12ad93f | 2 | 2 |
| 20 | 0x12ad953 | 0x12ad963 | 1 | 0 |
| 21 | 0x12ad941 | 0x12ad963 | 1 | 0 |
| 22 | 0x12ad911 | 0x12ad918 | 1 | 1 |
| 23 | 0x12ad674 | 0x12ad676 | 1 | 2 |
| 24 | 0x12ad67c | 0x12ad688 | 1 | 2 |
| 25 | 0x12ad68a | 0x12ad690 | 1 | 1 |
| 26 | 0x12ad693 | 0x12ad696 | 2 | 2 |
| 27 | 0x12ad698 | 0x12ad69a | 1 | 2 |
| 28 | 0x12ad6a0 | 0x12ad6a3 | 2 | 2 |
| 29 | 0x12ad953 | 0x12ad963 | 1 | 0 |
| 30 | 0x12ad6ac | 0x12ad6ae | 1 | 2 |
| 31 | 0x12ad953 | 0x12ad963 | 1 | 0 |
| 32 | 0x12ad6b4 | 0x12ad6b7 | 1 | 2 |
| 33 | 0x12ad6b9 | 0x12ad963 | 1 | 0 |
| 34 | 0x12ad6c1 | 0x12ad6d0 | 1 | 2 |
| 35 | 0x12ad8d2 | 0x12ad963 | 1 | 0 |
| 36 | 0x12ad6d6 | 0x12ad6d9 | 1 | 2 |
| 37 | 0x12ad6db | 0x12ad6de | 1 | 2 |
| 38 | 0x12ad6e0 | 0x12ad6e7 | 1 | 1 |
| 39 | 0x12ad6e7 | 0x12ad6e7 | 2 | 2 |
| 40 | 0x12ad6e9 | 0x12ad6ee | 1 | 2 |
| 41 | 0x12ad6f0 | 0x12ad6f7 | 1 | 2 |
| 42 | 0x12ad6f9 | 0x12ad6fb | 1 | 2 |
| 43 | 0x12ad953 | 0x12ad963 | 1 | 0 |
| 44 | 0x12ad6fd | 0x12ad702 | 2 | 1 |
| 45 | 0x12ad6b9 | 0x12ad963 | 1 | 0 |
| 46 | 0x12ad6b9 | 0x12ad963 | 1 | 0 |
| 47 | 0x12ad6b9 | 0x12ad963 | 1 | 0 |
| 48 | 0x12ad706 | 0x12ad709 | 1 | 2 |
| 49 | 0x12ad70b | 0x12ad70e | 1 | 2 |
| 50 | 0x12ad953 | 0x12ad963 | 1 | 0 |
| 51 | 0x12ad714 | 0x12ad71b | 1 | 2 |
| 52 | 0x12ad953 | 0x12ad963 | 1 | 0 |
| 53 | 0x12ad721 | 0x12ad726 | 2 | 2 |
| 54 | 0x12ad953 | 0x12ad963 | 1 | 0 |
| 55 | 0x12ad72c | 0x12ad733 | 1 | 2 |
| 56 | 0x12ad735 | 0x12ad737 | 1 | 2 |
| 57 | 0x12ad953 | 0x12ad963 | 1 | 0 |
| 58 | 0x12ad73d | 0x12ad742 | 2 | 2 |
| 59 | 0x12ad953 | 0x12ad963 | 1 | 0 |
| 60 | 0x12ad749 | 0x12ad763 | 2 | 2 |
| 61 | 0x12ad769 | 0x12ad7a9 | 1 | 2 |
| 62 | 0x12ad7ab | 0x12ad7ba | 1 | 2 |
| 63 | 0x12ad8d2 | 0x12ad963 | 1 | 0 |
| 64 | 0x12ad7c0 | 0x12ad7c0 | 1 | 1 |
| 65 | 0x12ad7c3 | 0x12ad7d7 | 2 | 2 |
| 66 | 0x12ad7dd | 0x12ad7f9 | 1 | 2 |
| 67 | 0x12ad7ff | 0x12ad83c | 1 | 2 |
| 68 | 0x12ad83e | 0x12ad84c | 1 | 2 |
| 69 | 0x12ad84e | 0x12ad84e | 1 | 1 |
| 70 | 0x12ad855 | 0x12ad86a | 2 | 2 |
| 71 | 0x12ad86c | 0x12ad87e | 1 | 1 |
| 72 | 0x12ad881 | 0x12ad885 | 2 | 2 |
| 73 | 0x12ad887 | 0x12ad88d | 1 | 1 |
| 74 | 0x12ad88e | 0x12ad892 | 5 | 2 |
| 75 | 0x12ad953 | 0x12ad963 | 1 | 0 |
| 76 | 0x12ad894 | 0x12ad963 | 1 | 0 |
| 77 | 0x12ad8d2 | 0x12ad963 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_CchCount1` | param | 31 |
| `_CchCount2` | param | 33 |
| `_Code_page` | param | 31 |
| `_DwCmpFlags` | param | 4 |
| `_LocaleName` | param | 1 |
| `_LpString1` | param | 32 |
| `_LpString2` | param | 32 |
| `_Memory` | local | 3 |
| `_Plocinfo` | param | 3 |
| `abStack_2e` | local | 11 |
| `aiStackY_94` | local | 2 |
| `bVar1` | local | 3 |
| `bVar2` | local | 3 |
| `iStack_44` | local | 4 |
| `iVar12` | local | 2 |
| `iVar5` | local | 5 |
| `iVar9` | local | 3 |
| `pbVar6` | local | 6 |
| `plStack_74` | local | 69 |
| `plStack_78` | local | 69 |
| `plVar13` | local | 1 |
| `plVar14` | local | 3 |
| `ppCStack_6c` | local | 70 |
| `puStack_68` | local | 70 |
| `puStack_70` | local | 69 |
| `puStack_8` | local | 67 |
| `puVar10` | local | 1 |
| `puVar4` | local | 3 |
| `pvStack_3c` | local | 3 |
| `pvVar3` | local | 3 |
| `uStack_20` | local | 66 |
| `uStack_34` | local | 1 |
| `uStack_c` | local | 66 |
| `unaff_EDI` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Plocinfo | typedef _locale_t localeinfo_struct * |
| parameter | _LocaleName | typedef LPCWSTR WCHAR * |
| parameter | _DwCmpFlags | typedef DWORD ulong |
| parameter | _LpString1 | typedef LPCSTR CHAR * |
| parameter | _CchCount1 | int |
| parameter | _LpString2 | typedef LPCSTR CHAR * |
| parameter | _CchCount2 | int |
| parameter | _Code_page | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15577ea, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x12ad5c4, 8) |
| call_arg | callee: (ram, 0x12ad5c4, 8) |
| call_arg | callee: (ram, 0x1557612, 4) |
| call_arg | callee: (ram, 0x15576ae, 4) |
| global_write | addr: (unique, 0x1000052f, 4) |
| global_write | addr: (unique, 0x10000533, 4) |
| call_arg | callee: (ram, 0x115b447, 8) |
| global_write | addr: (unique, 0x1000053b, 4) |
| global_write | addr: (unique, 0x1000053f, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x15576ae, 4) |
| global_write | addr: (unique, 0x10000573, 4) |
| global_write | addr: (unique, 0x10000577, 4) |
| global_write | addr: (unique, 0x1000057b, 4) |
| global_write | addr: (unique, 0x1000057f, 4) |
| global_write | addr: (unique, 0x10000583, 4) |
| global_write | addr: (unique, 0x10000587, 4) |
| global_write | addr: (unique, 0x1000058b, 4) |
| call_arg | callee: (ram, 0x15576ae, 4) |
| global_write | addr: (unique, 0x10000593, 4) |
| call_arg | callee: (ram, 0x115b447, 8) |
| global_write | addr: (unique, 0x1000059b, 4) |
| global_write | addr: (unique, 0x1000059f, 4) |
| global_write | addr: (unique, 0x100005a3, 4) |

## Call Graph

```mermaid
flowchart LR
    ___crtCompareStringA["___crtCompareStringA"]
    __mbsnbicoll_caller["__mbsnbicoll"]
    __mbsnbicoll_caller --> ___crtCompareStringA
    None_callee[""]
    ___crtCompareStringA --->|"indirect"| None_callee
    None_callee[""]
    ___crtCompareStringA --->|"indirect"| None_callee
    _strncnt_callee["_strncnt"]
    ___crtCompareStringA -->|"call"| _strncnt_callee
    _strncnt_callee["_strncnt"]
    ___crtCompareStringA -->|"call"| _strncnt_callee
    None_callee[""]
    ___crtCompareStringA --->|"indirect"| None_callee
    None_callee[""]
    ___crtCompareStringA --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    ___crtCompareStringA -->|"call"| _malloc_callee
    None_callee[""]
    ___crtCompareStringA --->|"indirect"| None_callee
    None_callee[""]
    ___crtCompareStringA --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    ___crtCompareStringA -->|"call"| _malloc_callee
    None_callee[""]
    ___crtCompareStringA --->|"indirect"| None_callee
    None_callee[""]
    ___crtCompareStringA --->|"indirect"| None_callee
    _free_callee["_free"]
    ___crtCompareStringA -->|"call"| _free_callee
    _free_callee["_free"]
    ___crtCompareStringA -->|"call"| _free_callee
    ___ansicp_callee["___ansicp"]
    ___crtCompareStringA -->|"call"| ___ansicp_callee
    ___convertcp_callee["___convertcp"]
    ___crtCompareStringA -->|"call"| ___convertcp_callee
    ___convertcp_callee["___convertcp"]
    ___crtCompareStringA -->|"call"| ___convertcp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__mbsnbicoll` | `—` | `0x12ad3d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15577ea, 4)` | `—` | `(ram, 0x15577ea, 4)` | `0x12ad60c` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x12ad61e` | Yes | No |  |
| `_strncnt` | `—` | `0x12ad5c4` | `0x12ad63e` | No | No |  |
| `_strncnt` | `—` | `0x12ad5c4` | `0x12ad652` | No | No |  |
| `(ram, 0x1557612, 4)` | `—` | `(ram, 0x1557612, 4)` | `0x12ad6c8` | Yes | No |  |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x12ad756` | Yes | No |  |
| `_malloc` | `—` | `0x115b447` | `0x12ad7af` | No | No |  |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x12ad7cf` | Yes | No |  |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x12ad7ec` | Yes | No |  |
| `_malloc` | `—` | `0x115b447` | `0x12ad842` | No | No |  |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x12ad862` | Yes | No |  |
| `(ram, 0x15577ea, 4)` | `—` | `(ram, 0x15577ea, 4)` | `0x12ad878` | Yes | No |  |
| `_free` | `—` | `0x115b39d` | `0x12ad888` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x12ad897` | No | No |  |
| `___ansicp` | `—` | `0x116379c` | `0x12ad8c5` | No | No |  |
| `___convertcp` | `—` | `0x11637df` | `0x12ad8e7` | No | No |  |
| `___convertcp` | `—` | `0x11637df` | `0x12ad902` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x12ad912` | No | No |  |
| `(ram, 0x15577e6, 4)` | `—` | `(ram, 0x15577e6, 4)` | `0x12ad935` | Yes | No |  |
| `_free` | `—` | `0x115b39d` | `0x12ad942` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x12ad94a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ad3f7` | __mbsnbicoll | — | UNCONDITIONAL_CALL | Yes | Yes |
