# Function: `___crtLCMapStringA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14936f3` |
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
    BB0["Block 0\n0x14936f3\n0x1493707"]
    BB1["Block 1\n0x1493709\n0x1493722"]
    BB2["Block 2\n0x149372c\n0x1493735"]
    BB3["Block 3\n0x1493737\n0x1493737"]
    BB4["Block 4\n0x1493724\n0x149372a"]
    BB5["Block 5\n0x1493741\n0x1493744"]
    BB6["Block 6\n0x149374c\n0x149374f"]
    BB7["Block 7\n0x1493751\n0x1493754"]
    BB8["Block 8\n0x1493756\n0x1493756"]
    BB9["Block 9\n0x1493759\n0x149375e"]
    BB10["Block 10\n0x1493761\n0x1493769"]
    BB11["Block 11\n0x149376f\n0x1493771"]
    BB12["Block 12\n0x1493777\n0x149377a"]
    BB13["Block 13\n0x1493780\n0x149378e"]
    BB14["Block 14\n0x1493790\n0x1493795"]
    BB15["Block 15\n0x1493798\n0x14937c0"]
    BB16["Block 16\n0x14937c6\n0x1493807"]
    BB17["Block 17\n0x1493809\n0x1493818"]
    BB18["Block 18\n0x149397e\n0x1493aae"]
    BB19["Block 19\n0x149381e\n0x149381e"]
    BB20["Block 20\n0x1493825\n0x149383c"]
    BB21["Block 21\n0x1493842\n0x149385b"]
    BB22["Block 22\n0x1493861\n0x1493865"]
    BB23["Block 23\n0x1493894\n0x14938d5"]
    BB24["Block 24\n0x14938d7\n0x14938e6"]
    BB25["Block 25\n0x14938e8\n0x14938e8"]
    BB26["Block 26\n0x14938ef\n0x1493905"]
    BB27["Block 27\n0x1493907\n0x149390c"]
    BB28["Block 28\n0x1493912\n0x1493915"]
    BB29["Block 29\n0x149390e\n0x1493910"]
    BB30["Block 30\n0x1493918\n0x1493926"]
    BB31["Block 31\n0x1493867\n0x149386a"]
    BB32["Block 32\n0x1493870\n0x1493873"]
    BB33["Block 33\n0x1493879\n0x149388f"]
    BB34["Block 34\n0x1493928\n0x149392b"]
    BB35["Block 35\n0x149392d\n0x1493935"]
    BB36["Block 36\n0x1493936\n0x1493939"]
    BB37["Block 37\n0x1493aa6\n0x1493aae"]
    BB38["Block 38\n0x149393b\n0x1493aae"]
    BB39["Block 39\n0x149397e\n0x1493aae"]
    BB40["Block 40\n0x149394b\n0x1493956"]
    BB41["Block 41\n0x1493958\n0x149395d"]
    BB42["Block 42\n0x1493960\n0x1493963"]
    BB43["Block 43\n0x1493965\n0x149396a"]
    BB44["Block 44\n0x149396d\n0x149397c"]
    BB45["Block 45\n0x149397e\n0x1493aae"]
    BB46["Block 46\n0x1493985\n0x1493988"]
    BB47["Block 47\n0x1493a7c\n0x1493a94"]
    BB48["Block 48\n0x149398e\n0x14939a8"]
    BB49["Block 49\n0x149397e\n0x1493aae"]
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
| 0 | 0x14936f3 | 0x1493707 | 0 | 2 |
| 1 | 0x1493709 | 0x1493722 | 1 | 2 |
| 2 | 0x149372c | 0x1493735 | 1 | 2 |
| 3 | 0x1493737 | 0x1493737 | 1 | 1 |
| 4 | 0x1493724 | 0x149372a | 1 | 1 |
| 5 | 0x1493741 | 0x1493744 | 4 | 2 |
| 6 | 0x149374c | 0x149374f | 2 | 2 |
| 7 | 0x1493751 | 0x1493754 | 1 | 2 |
| 8 | 0x1493756 | 0x1493756 | 1 | 1 |
| 9 | 0x1493759 | 0x149375e | 2 | 1 |
| 10 | 0x1493761 | 0x1493769 | 2 | 2 |
| 11 | 0x149376f | 0x1493771 | 1 | 2 |
| 12 | 0x1493777 | 0x149377a | 1 | 2 |
| 13 | 0x1493780 | 0x149378e | 1 | 2 |
| 14 | 0x1493790 | 0x1493795 | 1 | 1 |
| 15 | 0x1493798 | 0x14937c0 | 2 | 2 |
| 16 | 0x14937c6 | 0x1493807 | 1 | 2 |
| 17 | 0x1493809 | 0x1493818 | 1 | 2 |
| 18 | 0x149397e | 0x1493aae | 1 | 0 |
| 19 | 0x149381e | 0x149381e | 1 | 1 |
| 20 | 0x1493825 | 0x149383c | 2 | 2 |
| 21 | 0x1493842 | 0x149385b | 1 | 2 |
| 22 | 0x1493861 | 0x1493865 | 1 | 2 |
| 23 | 0x1493894 | 0x14938d5 | 1 | 2 |
| 24 | 0x14938d7 | 0x14938e6 | 1 | 2 |
| 25 | 0x14938e8 | 0x14938e8 | 1 | 1 |
| 26 | 0x14938ef | 0x1493905 | 2 | 2 |
| 27 | 0x1493907 | 0x149390c | 1 | 2 |
| 28 | 0x1493912 | 0x1493915 | 1 | 1 |
| 29 | 0x149390e | 0x1493910 | 1 | 1 |
| 30 | 0x1493918 | 0x1493926 | 2 | 1 |
| 31 | 0x1493867 | 0x149386a | 1 | 2 |
| 32 | 0x1493870 | 0x1493873 | 1 | 2 |
| 33 | 0x1493879 | 0x149388f | 1 | 1 |
| 34 | 0x1493928 | 0x149392b | 8 | 2 |
| 35 | 0x149392d | 0x1493935 | 1 | 1 |
| 36 | 0x1493936 | 0x1493939 | 2 | 2 |
| 37 | 0x1493aa6 | 0x1493aae | 1 | 0 |
| 38 | 0x149393b | 0x1493aae | 1 | 0 |
| 39 | 0x149397e | 0x1493aae | 2 | 0 |
| 40 | 0x149394b | 0x1493956 | 2 | 2 |
| 41 | 0x1493958 | 0x149395d | 1 | 1 |
| 42 | 0x1493960 | 0x1493963 | 2 | 2 |
| 43 | 0x1493965 | 0x149396a | 1 | 1 |
| 44 | 0x149396d | 0x149397c | 2 | 2 |
| 45 | 0x149397e | 0x1493aae | 1 | 0 |
| 46 | 0x1493985 | 0x1493988 | 1 | 2 |
| 47 | 0x1493a7c | 0x1493a94 | 1 | 1 |
| 48 | 0x149398e | 0x14939a8 | 1 | 2 |
| 49 | 0x149397e | 0x1493aae | 1 | 0 |
| 50 | 0x14939aa | 0x14939c3 | 1 | 2 |
| 51 | 0x14939c9 | 0x1493a02 | 1 | 2 |
| 52 | 0x1493a04 | 0x1493a11 | 1 | 2 |
| 53 | 0x1493a13 | 0x1493a20 | 1 | 1 |
| 54 | 0x1493a27 | 0x1493a42 | 2 | 2 |
| 55 | 0x1493a48 | 0x1493a69 | 1 | 1 |
| 56 | 0x1493a44 | 0x1493a46 | 2 | 1 |
| 57 | 0x1493a6e | 0x1493a71 | 3 | 2 |
| 58 | 0x1493a73 | 0x1493a7a | 1 | 1 |
| 59 | 0x1493a96 | 0x1493a99 | 3 | 2 |
| 60 | 0x1493aa6 | 0x1493aae | 1 | 0 |
| 61 | 0x1493a9b | 0x1493aae | 1 | 0 |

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
| call_arg | callee: (ram, 0x100110b4, 4) |
| call_arg | callee: (ram, 0x1001104c, 4) |
| call_arg | callee: (ram, 0x10011044, 4) |
| global_write | addr: (unique, 0x1000052b, 4) |
| global_write | addr: (unique, 0x1000052f, 4) |
| call_arg | callee: (ram, 0x148eb36, 8) |
| global_write | addr: (unique, 0x10000537, 4) |
| global_write | addr: (unique, 0x1000053b, 4) |
| global_write | addr: (unique, 0x1000053f, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x10011044, 4) |
| global_write | addr: (unique, 0x1000056b, 4) |
| global_write | addr: (unique, 0x1000056f, 4) |
| global_write | addr: (unique, 0x10000573, 4) |
| global_write | addr: (unique, 0x10000577, 4) |
| global_write | addr: (unique, 0x1000057b, 4) |
| global_write | addr: (unique, 0x1000057f, 4) |
| global_write | addr: (unique, 0x10000583, 4) |
| call_arg | callee: (ram, 0x100110b4, 4) |
| global_write | addr: (unique, 0x100005ef, 4) |
| global_write | addr: (unique, 0x100005f3, 4) |
| global_write | addr: (unique, 0x100005f7, 4) |
| global_write | addr: (unique, 0x100005fb, 4) |
| global_write | addr: (unique, 0x100005ff, 4) |
| global_write | addr: (unique, 0x10000603, 4) |
| global_write | addr: (unique, 0x10000607, 4) |
| call_arg | callee: (ram, 0x100110b4, 4) |

## Call Graph

```mermaid
flowchart LR
    ___crtLCMapStringA["___crtLCMapStringA"]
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
| `setSBUpLow` | `—` | `0x1492979` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100110b4, 4)` | `—` | `(ram, 0x100110b4, 4)` | `0x149371a` | Yes | No |  |
| `(ram, 0x1001104c, 4)` | `—` | `(ram, 0x1001104c, 4)` | `0x149372c` | Yes | No |  |
| `(ram, 0x10011044, 4)` | `—` | `(ram, 0x10011044, 4)` | `0x14937b3` | Yes | No |  |
| `_malloc` | `—` | `0x148eb36` | `0x149380d` | No | No |  |
| `(ram, 0x10011044, 4)` | `—` | `(ram, 0x10011044, 4)` | `0x1493834` | Yes | No |  |
| `(ram, 0x100110b4, 4)` | `—` | `(ram, 0x100110b4, 4)` | `0x149384e` | Yes | No |  |
| `(ram, 0x100110b4, 4)` | `—` | `(ram, 0x100110b4, 4)` | `0x1493889` | Yes | No |  |
| `_malloc` | `—` | `0x148eb36` | `0x14938db` | No | No |  |
| `(ram, 0x100110b4, 4)` | `—` | `(ram, 0x100110b4, 4)` | `0x14938fd` | Yes | No |  |
| `(ram, 0x10011050, 4)` | `—` | `(ram, 0x10011050, 4)` | `0x1493920` | Yes | No |  |
| `_free` | `—` | `0x148eb48` | `0x1493930` | No | No |  |
| `_free` | `—` | `0x148eb48` | `0x149393e` | No | No |  |
| `___ansicp` | `—` | `0x1493ea1` | `0x1493970` | No | No |  |
| `___convertcp` | `—` | `0x1493ee4` | `0x149399b` | No | No |  |
| `(ram, 0x100110b8, 4)` | `—` | `(ram, 0x100110b8, 4)` | `0x14939b6` | Yes | No |  |
| `_memset` | `—` | `0x148e8ac` | `0x14939e2` | No | No |  |
| `_malloc` | `—` | `0x148eb36` | `0x1493a07` | No | No |  |
| `_memset` | `—` | `0x148e8ac` | `0x1493a18` | No | No |  |
| `(ram, 0x100110b8, 4)` | `—` | `(ram, 0x100110b8, 4)` | `0x1493a37` | Yes | No |  |
| `___convertcp` | `—` | `0x1493ee4` | `0x1493a59` | No | No |  |
| `_free` | `—` | `0x148eb48` | `0x1493a74` | No | No |  |
| `(ram, 0x100110b8, 4)` | `—` | `(ram, 0x100110b8, 4)` | `0x1493a8e` | Yes | No |  |
| `_free` | `—` | `0x148eb48` | `0x1493a9e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1492a3e` | setSBUpLow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1492a66` | setSBUpLow | — | UNCONDITIONAL_CALL | Yes | Yes |
