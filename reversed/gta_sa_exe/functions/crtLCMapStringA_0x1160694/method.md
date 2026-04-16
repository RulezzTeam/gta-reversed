# Function: `___crtLCMapStringA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1160694` |
| **Signature** | `int ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)` |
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
    BB0["Block 0\n0x1160694\n0x11606a8"]
    BB1["Block 1\n0x11606aa\n0x11606c3"]
    BB2["Block 2\n0x11606cd\n0x11606d6"]
    BB3["Block 3\n0x11606d8\n0x11606d8"]
    BB4["Block 4\n0x11606c5\n0x11606cb"]
    BB5["Block 5\n0x11606e2\n0x11606e5"]
    BB6["Block 6\n0x11606ed\n0x11606f0"]
    BB7["Block 7\n0x11606f2\n0x11606f5"]
    BB8["Block 8\n0x11606f7\n0x11606f7"]
    BB9["Block 9\n0x11606fa\n0x11606ff"]
    BB10["Block 10\n0x1160702\n0x116070a"]
    BB11["Block 11\n0x1160710\n0x1160712"]
    BB12["Block 12\n0x1160718\n0x116071b"]
    BB13["Block 13\n0x1160721\n0x116072f"]
    BB14["Block 14\n0x1160731\n0x1160736"]
    BB15["Block 15\n0x1160739\n0x1160761"]
    BB16["Block 16\n0x1160767\n0x11607a8"]
    BB17["Block 17\n0x11607aa\n0x11607b9"]
    BB18["Block 18\n0x116091f\n0x1160a4f"]
    BB19["Block 19\n0x11607bf\n0x11607bf"]
    BB20["Block 20\n0x11607c6\n0x11607dd"]
    BB21["Block 21\n0x11607e3\n0x11607fc"]
    BB22["Block 22\n0x1160802\n0x1160806"]
    BB23["Block 23\n0x1160835\n0x1160876"]
    BB24["Block 24\n0x1160878\n0x1160887"]
    BB25["Block 25\n0x1160889\n0x1160889"]
    BB26["Block 26\n0x1160890\n0x11608a6"]
    BB27["Block 27\n0x11608a8\n0x11608ad"]
    BB28["Block 28\n0x11608b3\n0x11608b6"]
    BB29["Block 29\n0x11608af\n0x11608b1"]
    BB30["Block 30\n0x11608b9\n0x11608c7"]
    BB31["Block 31\n0x1160808\n0x116080b"]
    BB32["Block 32\n0x1160811\n0x1160814"]
    BB33["Block 33\n0x116081a\n0x1160830"]
    BB34["Block 34\n0x11608c9\n0x11608cc"]
    BB35["Block 35\n0x11608ce\n0x11608d6"]
    BB36["Block 36\n0x11608d7\n0x11608da"]
    BB37["Block 37\n0x1160a47\n0x1160a4f"]
    BB38["Block 38\n0x11608dc\n0x1160a4f"]
    BB39["Block 39\n0x116091f\n0x1160a4f"]
    BB40["Block 40\n0x11608ec\n0x11608f7"]
    BB41["Block 41\n0x11608f9\n0x11608fe"]
    BB42["Block 42\n0x1160901\n0x1160904"]
    BB43["Block 43\n0x1160906\n0x116090b"]
    BB44["Block 44\n0x116090e\n0x116091d"]
    BB45["Block 45\n0x116091f\n0x1160a4f"]
    BB46["Block 46\n0x1160926\n0x1160929"]
    BB47["Block 47\n0x1160a1d\n0x1160a35"]
    BB48["Block 48\n0x116092f\n0x1160949"]
    BB49["Block 49\n0x116091f\n0x1160a4f"]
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
| 0 | 0x1160694 | 0x11606a8 | 0 | 2 |
| 1 | 0x11606aa | 0x11606c3 | 1 | 2 |
| 2 | 0x11606cd | 0x11606d6 | 1 | 2 |
| 3 | 0x11606d8 | 0x11606d8 | 1 | 1 |
| 4 | 0x11606c5 | 0x11606cb | 1 | 1 |
| 5 | 0x11606e2 | 0x11606e5 | 4 | 2 |
| 6 | 0x11606ed | 0x11606f0 | 2 | 2 |
| 7 | 0x11606f2 | 0x11606f5 | 1 | 2 |
| 8 | 0x11606f7 | 0x11606f7 | 1 | 1 |
| 9 | 0x11606fa | 0x11606ff | 2 | 1 |
| 10 | 0x1160702 | 0x116070a | 2 | 2 |
| 11 | 0x1160710 | 0x1160712 | 1 | 2 |
| 12 | 0x1160718 | 0x116071b | 1 | 2 |
| 13 | 0x1160721 | 0x116072f | 1 | 2 |
| 14 | 0x1160731 | 0x1160736 | 1 | 1 |
| 15 | 0x1160739 | 0x1160761 | 2 | 2 |
| 16 | 0x1160767 | 0x11607a8 | 1 | 2 |
| 17 | 0x11607aa | 0x11607b9 | 1 | 2 |
| 18 | 0x116091f | 0x1160a4f | 1 | 0 |
| 19 | 0x11607bf | 0x11607bf | 1 | 1 |
| 20 | 0x11607c6 | 0x11607dd | 2 | 2 |
| 21 | 0x11607e3 | 0x11607fc | 1 | 2 |
| 22 | 0x1160802 | 0x1160806 | 1 | 2 |
| 23 | 0x1160835 | 0x1160876 | 1 | 2 |
| 24 | 0x1160878 | 0x1160887 | 1 | 2 |
| 25 | 0x1160889 | 0x1160889 | 1 | 1 |
| 26 | 0x1160890 | 0x11608a6 | 2 | 2 |
| 27 | 0x11608a8 | 0x11608ad | 1 | 2 |
| 28 | 0x11608b3 | 0x11608b6 | 1 | 1 |
| 29 | 0x11608af | 0x11608b1 | 1 | 1 |
| 30 | 0x11608b9 | 0x11608c7 | 2 | 1 |
| 31 | 0x1160808 | 0x116080b | 1 | 2 |
| 32 | 0x1160811 | 0x1160814 | 1 | 2 |
| 33 | 0x116081a | 0x1160830 | 1 | 1 |
| 34 | 0x11608c9 | 0x11608cc | 8 | 2 |
| 35 | 0x11608ce | 0x11608d6 | 1 | 1 |
| 36 | 0x11608d7 | 0x11608da | 2 | 2 |
| 37 | 0x1160a47 | 0x1160a4f | 1 | 0 |
| 38 | 0x11608dc | 0x1160a4f | 1 | 0 |
| 39 | 0x116091f | 0x1160a4f | 2 | 0 |
| 40 | 0x11608ec | 0x11608f7 | 2 | 2 |
| 41 | 0x11608f9 | 0x11608fe | 1 | 1 |
| 42 | 0x1160901 | 0x1160904 | 2 | 2 |
| 43 | 0x1160906 | 0x116090b | 1 | 1 |
| 44 | 0x116090e | 0x116091d | 2 | 2 |
| 45 | 0x116091f | 0x1160a4f | 1 | 0 |
| 46 | 0x1160926 | 0x1160929 | 1 | 2 |
| 47 | 0x1160a1d | 0x1160a35 | 1 | 1 |
| 48 | 0x116092f | 0x1160949 | 1 | 2 |
| 49 | 0x116091f | 0x1160a4f | 1 | 0 |
| 50 | 0x116094b | 0x1160964 | 1 | 2 |
| 51 | 0x116096a | 0x11609a3 | 1 | 2 |
| 52 | 0x11609a5 | 0x11609b2 | 1 | 2 |
| 53 | 0x11609b4 | 0x11609c1 | 1 | 1 |
| 54 | 0x11609c8 | 0x11609e3 | 2 | 2 |
| 55 | 0x11609e9 | 0x1160a0a | 1 | 1 |
| 56 | 0x11609e5 | 0x11609e7 | 2 | 1 |
| 57 | 0x1160a0f | 0x1160a12 | 3 | 2 |
| 58 | 0x1160a14 | 0x1160a1b | 1 | 1 |
| 59 | 0x1160a37 | 0x1160a3a | 3 | 2 |
| 60 | 0x1160a47 | 0x1160a4f | 1 | 0 |
| 61 | 0x1160a3c | 0x1160a4f | 1 | 0 |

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
| call_arg | callee: (ram, 0x155777e, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x15576ae, 4) |
| global_write | addr: (unique, 0x1000052b, 4) |
| global_write | addr: (unique, 0x1000052f, 4) |
| call_arg | callee: (ram, 0x115b447, 8) |
| global_write | addr: (unique, 0x10000537, 4) |
| global_write | addr: (unique, 0x1000053b, 4) |
| global_write | addr: (unique, 0x1000053f, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x15576ae, 4) |
| global_write | addr: (unique, 0x1000056b, 4) |
| global_write | addr: (unique, 0x1000056f, 4) |
| global_write | addr: (unique, 0x10000573, 4) |
| global_write | addr: (unique, 0x10000577, 4) |
| global_write | addr: (unique, 0x1000057b, 4) |
| global_write | addr: (unique, 0x1000057f, 4) |
| global_write | addr: (unique, 0x10000583, 4) |
| call_arg | callee: (ram, 0x155777e, 4) |
| global_write | addr: (unique, 0x100005ef, 4) |
| global_write | addr: (unique, 0x100005f3, 4) |
| global_write | addr: (unique, 0x100005f7, 4) |
| global_write | addr: (unique, 0x100005fb, 4) |
| global_write | addr: (unique, 0x100005ff, 4) |
| global_write | addr: (unique, 0x10000603, 4) |
| global_write | addr: (unique, 0x10000607, 4) |
| call_arg | callee: (ram, 0x155777e, 4) |

## Call Graph

```mermaid
flowchart LR
    ___crtLCMapStringA["___crtLCMapStringA"]
    _toupper_caller["_toupper"]
    _toupper_caller --> ___crtLCMapStringA
    __strlwr_caller["__strlwr"]
    __strlwr_caller --> ___crtLCMapStringA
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
| `_toupper` | `—` | `0x115c4d8` |
| `__strlwr` | `—` | `0x115d1af` |
| `_tolower` | `—` | `0x115c403` |
| `setSBUpLow` | `—` | `0x116340c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155777e, 4)` | `—` | `(ram, 0x155777e, 4)` | `0x11606bb` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x11606cd` | Yes | No |  |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x1160754` | Yes | No |  |
| `_malloc` | `—` | `0x115b447` | `0x11607ae` | No | No |  |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x11607d5` | Yes | No |  |
| `(ram, 0x155777e, 4)` | `—` | `(ram, 0x155777e, 4)` | `0x11607ef` | Yes | No |  |
| `(ram, 0x155777e, 4)` | `—` | `(ram, 0x155777e, 4)` | `0x116082a` | Yes | No |  |
| `_malloc` | `—` | `0x115b447` | `0x116087c` | No | No |  |
| `(ram, 0x155777e, 4)` | `—` | `(ram, 0x155777e, 4)` | `0x116089e` | Yes | No |  |
| `(ram, 0x155770a, 4)` | `—` | `(ram, 0x155770a, 4)` | `0x11608c1` | Yes | No |  |
| `_free` | `—` | `0x115b39d` | `0x11608d1` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x11608df` | No | No |  |
| `___ansicp` | `—` | `0x116379c` | `0x1160911` | No | No |  |
| `___convertcp` | `—` | `0x11637df` | `0x116093c` | No | No |  |
| `(ram, 0x1557782, 4)` | `—` | `(ram, 0x1557782, 4)` | `0x1160957` | Yes | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1160983` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x11609a8` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x11609b9` | No | No |  |
| `(ram, 0x1557782, 4)` | `—` | `(ram, 0x1557782, 4)` | `0x11609d8` | Yes | No |  |
| `___convertcp` | `—` | `0x11637df` | `0x11609fa` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x1160a15` | No | No |  |
| `(ram, 0x1557782, 4)` | `—` | `(ram, 0x1557782, 4)` | `0x1160a2f` | Yes | No |  |
| `_free` | `—` | `0x115b39d` | `0x1160a3f` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115c4a1` | _tolower | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115c579` | _toupper | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d206` | __strlwr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d27b` | __strlwr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11634d1` | setSBUpLow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11634f9` | setSBUpLow | — | UNCONDITIONAL_CALL | Yes | Yes |
