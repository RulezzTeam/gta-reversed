# Function: `___crtGetStringTypeA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11639a8` |
| **Signature** | `BOOL ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)` |
| **Return Type** | `typedef BOOL int` |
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
    BB0["Block 0\n0x11639a8\n0x11639bc"]
    BB1["Block 1\n0x11639be\n0x11639d4"]
    BB2["Block 2\n0x11639de\n0x11639e7"]
    BB3["Block 3\n0x11639e9\n0x11639e9"]
    BB4["Block 4\n0x11639d6\n0x11639dc"]
    BB5["Block 5\n0x11639f3\n0x11639fb"]
    BB6["Block 6\n0x1163a01\n0x1163a03"]
    BB7["Block 7\n0x1163aeb\n0x1163afd"]
    BB8["Block 8\n0x1163aff\n0x1163aff"]
    BB9["Block 9\n0x1163b05\n0x1163b0f"]
    BB10["Block 10\n0x1163b15\n0x1163b17"]
    BB11["Block 11\n0x1163b19\n0x1163b32"]
    BB12["Block 12\n0x1163b11\n0x1163b61"]
    BB13["Block 13\n0x1163b37\n0x1163b4e"]
    BB14["Block 14\n0x1163b59\n0x1163b61"]
    BB15["Block 15\n0x1163b50\n0x1163b61"]
    BB16["Block 16\n0x1163a09\n0x1163a0c"]
    BB17["Block 17\n0x1163a12\n0x1163a1b"]
    BB18["Block 18\n0x1163a1d\n0x1163a22"]
    BB19["Block 19\n0x1163a25\n0x1163a4d"]
    BB20["Block 20\n0x1163a53\n0x1163a98"]
    BB21["Block 21\n0x1163a9a\n0x1163aa8"]
    BB22["Block 22\n0x1163b11\n0x1163b61"]
    BB23["Block 23\n0x1163aaa\n0x1163aaa"]
    BB24["Block 24\n0x1163ab1\n0x1163ac6"]
    BB25["Block 25\n0x1163ac8\n0x1163ad6"]
    BB26["Block 26\n0x1163ad9\n0x1163add"]
    BB27["Block 27\n0x1163b59\n0x1163b61"]
    BB28["Block 28\n0x1163adf\n0x1163b61"]
    BB29["Block 29\n0x1163b11\n0x1163b61"]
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
| 0 | 0x11639a8 | 0x11639bc | 0 | 2 |
| 1 | 0x11639be | 0x11639d4 | 1 | 2 |
| 2 | 0x11639de | 0x11639e7 | 1 | 2 |
| 3 | 0x11639e9 | 0x11639e9 | 1 | 1 |
| 4 | 0x11639d6 | 0x11639dc | 1 | 1 |
| 5 | 0x11639f3 | 0x11639fb | 4 | 2 |
| 6 | 0x1163a01 | 0x1163a03 | 1 | 2 |
| 7 | 0x1163aeb | 0x1163afd | 2 | 2 |
| 8 | 0x1163aff | 0x1163aff | 1 | 1 |
| 9 | 0x1163b05 | 0x1163b0f | 2 | 2 |
| 10 | 0x1163b15 | 0x1163b17 | 1 | 2 |
| 11 | 0x1163b19 | 0x1163b32 | 1 | 2 |
| 12 | 0x1163b11 | 0x1163b61 | 1 | 0 |
| 13 | 0x1163b37 | 0x1163b4e | 2 | 2 |
| 14 | 0x1163b59 | 0x1163b61 | 1 | 0 |
| 15 | 0x1163b50 | 0x1163b61 | 1 | 0 |
| 16 | 0x1163a09 | 0x1163a0c | 1 | 2 |
| 17 | 0x1163a12 | 0x1163a1b | 1 | 2 |
| 18 | 0x1163a1d | 0x1163a22 | 1 | 1 |
| 19 | 0x1163a25 | 0x1163a4d | 2 | 2 |
| 20 | 0x1163a53 | 0x1163a98 | 1 | 2 |
| 21 | 0x1163a9a | 0x1163aa8 | 1 | 2 |
| 22 | 0x1163b11 | 0x1163b61 | 1 | 0 |
| 23 | 0x1163aaa | 0x1163aaa | 1 | 1 |
| 24 | 0x1163ab1 | 0x1163ac6 | 2 | 2 |
| 25 | 0x1163ac8 | 0x1163ad6 | 1 | 1 |
| 26 | 0x1163ad9 | 0x1163add | 2 | 2 |
| 27 | 0x1163b59 | 0x1163b61 | 1 | 0 |
| 28 | 0x1163adf | 0x1163b61 | 1 | 0 |
| 29 | 0x1163b11 | 0x1163b61 | 3 | 0 |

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
| call_arg | callee: (ram, 0x15575fa, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x15576ae, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000467, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x115d489, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x15576ae, 4) |
| global_write | addr: (unique, 0x100004eb, 4) |
| global_write | addr: (unique, 0x100004ef, 4) |
| global_write | addr: (unique, 0x100004f3, 4) |
| global_write | addr: (unique, 0x100004f7, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x15575fa, 4) |
| global_write | addr: (unique, 0x100004ff, 4) |
| global_write | addr: (unique, 0x10000503, 4) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x116379c, 8) |

## Call Graph

```mermaid
flowchart LR
    ___crtGetStringTypeA["___crtGetStringTypeA"]
    __ismbcspace_caller["__ismbcspace"]
    __ismbcspace_caller --> ___crtGetStringTypeA
    __isctype_caller["__isctype"]
    __isctype_caller --> ___crtGetStringTypeA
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
| `__ismbcspace` | `—` | `0x11619f7` |
| `__isctype` | `—` | `0x1160a50` |
| `setSBUpLow` | `—` | `0x116340c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15575fa, 4)` | `—` | `(ram, 0x15575fa, 4)` | `0x11639cc` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x11639de` | Yes | No |  |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x1163a40` | Yes | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1163a73` | No | No |  |
| `_calloc` | `—` | `0x115d489` | `0x1163a9d` | No | No |  |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x1163abe` | Yes | No |  |
| `(ram, 0x15575fa, 4)` | `—` | `(ram, 0x15575fa, 4)` | `0x1163ad0` | Yes | No |  |
| `_free` | `—` | `0x115b39d` | `0x1163ae0` | No | No |  |
| `___ansicp` | `—` | `0x116379c` | `0x1163b06` | No | No |  |
| `___convertcp` | `—` | `0x11637df` | `0x1163b26` | No | No |  |
| `(ram, 0x15575fe, 4)` | `—` | `(ram, 0x15575fe, 4)` | `0x1163b44` | Yes | No |  |
| `_free` | `—` | `0x115b39d` | `0x1163b51` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1160ab7` | __isctype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1161a46` | __ismbcspace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11634ad` | setSBUpLow | — | UNCONDITIONAL_CALL | Yes | Yes |
