# Function: `___crtCompareStringA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14713cc` |
| **Signature** | `int ___crtCompareStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwCmpFlags, LPCSTR _LpString1, int _CchCount1, LPCSTR _LpString2, int _CchCount2, int _Code_page)` |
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
    BB0["Block 0\n0x14713cc\n0x14713eb"]
    BB1["Block 1\n0x14713ed\n0x1471400"]
    BB2["Block 2\n0x147140a\n0x1471413"]
    BB3["Block 3\n0x1471415\n0x1471415"]
    BB4["Block 4\n0x1471402\n0x1471408"]
    BB5["Block 5\n0x147141f\n0x1471422"]
    BB6["Block 6\n0x1471424\n0x1471430"]
    BB7["Block 7\n0x1471433\n0x1471438"]
    BB8["Block 8\n0x147143a\n0x1471444"]
    BB9["Block 9\n0x1471447\n0x1471452"]
    BB10["Block 10\n0x1471458\n0x147145a"]
    BB11["Block 11\n0x1471691\n0x1471697"]
    BB12["Block 12\n0x1471699\n0x147169e"]
    BB13["Block 13\n0x14716a1\n0x14716a6"]
    BB14["Block 14\n0x14716a8\n0x14716a8"]
    BB15["Block 15\n0x14716ae\n0x14716bc"]
    BB16["Block 16\n0x14716c2\n0x14716c4"]
    BB17["Block 17\n0x14716c6\n0x14716df"]
    BB18["Block 18\n0x14716e1\n0x14716fb"]
    BB19["Block 19\n0x147170f\n0x147172b"]
    BB20["Block 20\n0x147173f\n0x147174f"]
    BB21["Block 21\n0x147172d\n0x147174f"]
    BB22["Block 22\n0x14716fd\n0x1471704"]
    BB23["Block 23\n0x1471460\n0x1471462"]
    BB24["Block 24\n0x1471468\n0x1471474"]
    BB25["Block 25\n0x1471476\n0x147147c"]
    BB26["Block 26\n0x147147f\n0x1471482"]
    BB27["Block 27\n0x1471484\n0x1471486"]
    BB28["Block 28\n0x147148c\n0x147148f"]
    BB29["Block 29\n0x147173f\n0x147174f"]
    BB30["Block 30\n0x1471498\n0x147149a"]
    BB31["Block 31\n0x147173f\n0x147174f"]
    BB32["Block 32\n0x14714a0\n0x14714a3"]
    BB33["Block 33\n0x14714a5\n0x147174f"]
    BB34["Block 34\n0x14714ad\n0x14714bc"]
    BB35["Block 35\n0x14716be\n0x147174f"]
    BB36["Block 36\n0x14714c2\n0x14714c5"]
    BB37["Block 37\n0x14714c7\n0x14714ca"]
    BB38["Block 38\n0x14714cc\n0x14714d3"]
    BB39["Block 39\n0x14714d3\n0x14714d3"]
    BB40["Block 40\n0x14714d5\n0x14714da"]
    BB41["Block 41\n0x14714dc\n0x14714e3"]
    BB42["Block 42\n0x14714e5\n0x14714e7"]
    BB43["Block 43\n0x147173f\n0x147174f"]
    BB44["Block 44\n0x14714e9\n0x14714ee"]
    BB45["Block 45\n0x14714a5\n0x147174f"]
    BB46["Block 46\n0x14714a5\n0x147174f"]
    BB47["Block 47\n0x14714a5\n0x147174f"]
    BB48["Block 48\n0x14714f2\n0x14714f5"]
    BB49["Block 49\n0x14714f7\n0x14714fa"]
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
| 0 | 0x14713cc | 0x14713eb | 0 | 2 |
| 1 | 0x14713ed | 0x1471400 | 1 | 2 |
| 2 | 0x147140a | 0x1471413 | 1 | 2 |
| 3 | 0x1471415 | 0x1471415 | 1 | 1 |
| 4 | 0x1471402 | 0x1471408 | 1 | 1 |
| 5 | 0x147141f | 0x1471422 | 4 | 2 |
| 6 | 0x1471424 | 0x1471430 | 1 | 1 |
| 7 | 0x1471433 | 0x1471438 | 2 | 2 |
| 8 | 0x147143a | 0x1471444 | 1 | 1 |
| 9 | 0x1471447 | 0x1471452 | 2 | 2 |
| 10 | 0x1471458 | 0x147145a | 1 | 2 |
| 11 | 0x1471691 | 0x1471697 | 2 | 2 |
| 12 | 0x1471699 | 0x147169e | 1 | 1 |
| 13 | 0x14716a1 | 0x14716a6 | 2 | 2 |
| 14 | 0x14716a8 | 0x14716a8 | 1 | 1 |
| 15 | 0x14716ae | 0x14716bc | 2 | 2 |
| 16 | 0x14716c2 | 0x14716c4 | 1 | 2 |
| 17 | 0x14716c6 | 0x14716df | 1 | 2 |
| 18 | 0x14716e1 | 0x14716fb | 1 | 2 |
| 19 | 0x147170f | 0x147172b | 2 | 2 |
| 20 | 0x147173f | 0x147174f | 1 | 0 |
| 21 | 0x147172d | 0x147174f | 1 | 0 |
| 22 | 0x14716fd | 0x1471704 | 1 | 1 |
| 23 | 0x1471460 | 0x1471462 | 1 | 2 |
| 24 | 0x1471468 | 0x1471474 | 1 | 2 |
| 25 | 0x1471476 | 0x147147c | 1 | 1 |
| 26 | 0x147147f | 0x1471482 | 2 | 2 |
| 27 | 0x1471484 | 0x1471486 | 1 | 2 |
| 28 | 0x147148c | 0x147148f | 2 | 2 |
| 29 | 0x147173f | 0x147174f | 1 | 0 |
| 30 | 0x1471498 | 0x147149a | 1 | 2 |
| 31 | 0x147173f | 0x147174f | 1 | 0 |
| 32 | 0x14714a0 | 0x14714a3 | 1 | 2 |
| 33 | 0x14714a5 | 0x147174f | 1 | 0 |
| 34 | 0x14714ad | 0x14714bc | 1 | 2 |
| 35 | 0x14716be | 0x147174f | 1 | 0 |
| 36 | 0x14714c2 | 0x14714c5 | 1 | 2 |
| 37 | 0x14714c7 | 0x14714ca | 1 | 2 |
| 38 | 0x14714cc | 0x14714d3 | 1 | 1 |
| 39 | 0x14714d3 | 0x14714d3 | 2 | 2 |
| 40 | 0x14714d5 | 0x14714da | 1 | 2 |
| 41 | 0x14714dc | 0x14714e3 | 1 | 2 |
| 42 | 0x14714e5 | 0x14714e7 | 1 | 2 |
| 43 | 0x147173f | 0x147174f | 1 | 0 |
| 44 | 0x14714e9 | 0x14714ee | 2 | 1 |
| 45 | 0x14714a5 | 0x147174f | 1 | 0 |
| 46 | 0x14714a5 | 0x147174f | 1 | 0 |
| 47 | 0x14714a5 | 0x147174f | 1 | 0 |
| 48 | 0x14714f2 | 0x14714f5 | 1 | 2 |
| 49 | 0x14714f7 | 0x14714fa | 1 | 2 |
| 50 | 0x147173f | 0x147174f | 1 | 0 |
| 51 | 0x1471500 | 0x1471507 | 1 | 2 |
| 52 | 0x147173f | 0x147174f | 1 | 0 |
| 53 | 0x147150d | 0x1471512 | 2 | 2 |
| 54 | 0x147173f | 0x147174f | 1 | 0 |
| 55 | 0x1471518 | 0x147151f | 1 | 2 |
| 56 | 0x1471521 | 0x1471523 | 1 | 2 |
| 57 | 0x147173f | 0x147174f | 1 | 0 |
| 58 | 0x1471529 | 0x147152e | 2 | 2 |
| 59 | 0x147173f | 0x147174f | 1 | 0 |
| 60 | 0x1471535 | 0x147154f | 2 | 2 |
| 61 | 0x1471555 | 0x1471595 | 1 | 2 |
| 62 | 0x1471597 | 0x14715a6 | 1 | 2 |
| 63 | 0x14716be | 0x147174f | 1 | 0 |
| 64 | 0x14715ac | 0x14715ac | 1 | 1 |
| 65 | 0x14715af | 0x14715c3 | 2 | 2 |
| 66 | 0x14715c9 | 0x14715e5 | 1 | 2 |
| 67 | 0x14715eb | 0x1471628 | 1 | 2 |
| 68 | 0x147162a | 0x1471638 | 1 | 2 |
| 69 | 0x147163a | 0x147163a | 1 | 1 |
| 70 | 0x1471641 | 0x1471656 | 2 | 2 |
| 71 | 0x1471658 | 0x147166a | 1 | 1 |
| 72 | 0x147166d | 0x1471671 | 2 | 2 |
| 73 | 0x1471673 | 0x1471679 | 1 | 1 |
| 74 | 0x147167a | 0x147167e | 5 | 2 |
| 75 | 0x147173f | 0x147174f | 1 | 0 |
| 76 | 0x1471680 | 0x147174f | 1 | 0 |
| 77 | 0x14716be | 0x147174f | 5 | 0 |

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
| call_arg | callee: (const, 0x8900b7cb, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| call_arg | callee: (ram, 0x14713b0, 8) |
| call_arg | callee: (ram, 0x14713b0, 8) |
| call_arg | callee: (const, 0x858b5015, 4) |
| call_arg | callee: (const, 0x80f8e280, 4) |
| global_write | addr: (unique, 0x10000527, 4) |
| global_write | addr: (unique, 0x1000052b, 4) |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| global_write | addr: (unique, 0x10000533, 4) |
| global_write | addr: (unique, 0x10000537, 4) |
| global_write | addr: (register, 0x10, 4) |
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
| call_arg | callee: (const, 0x80f8e280, 4) |
| global_write | addr: (unique, 0x1000058b, 4) |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| global_write | addr: (unique, 0x10000593, 4) |
| global_write | addr: (unique, 0x10000597, 4) |
| global_write | addr: (unique, 0x1000059b, 4) |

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
| `__mbsnbicoll` | `—` | `0x1471029` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x8900b7cb, 4)` | `—` | `(const, 0x8900b7cb, 4)` | `0x14713f8` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x147140a` | Yes | No |  |
| `_strncnt` | `—` | `0x14713b0` | `0x147142a` | No | No |  |
| `_strncnt` | `—` | `0x14713b0` | `0x147143e` | No | No |  |
| `(const, 0x858b5015, 4)` | `—` | `(const, 0x858b5015, 4)` | `0x14714b4` | Yes | No |  |
| `(const, 0x80f8e280, 4)` | `—` | `(const, 0x80f8e280, 4)` | `0x1471542` | Yes | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x147159b` | No | No |  |
| `(const, 0x80f8e280, 4)` | `—` | `(const, 0x80f8e280, 4)` | `0x14715bb` | Yes | No |  |
| `(const, 0x80f8e280, 4)` | `—` | `(const, 0x80f8e280, 4)` | `0x14715d8` | Yes | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x147162e` | No | No |  |
| `(const, 0x80f8e280, 4)` | `—` | `(const, 0x80f8e280, 4)` | `0x147164e` | Yes | No |  |
| `(const, 0x8900b7cb, 4)` | `—` | `(const, 0x8900b7cb, 4)` | `0x1471664` | Yes | No |  |
| `_free` | `—` | `0x1469d14` | `0x1471674` | No | No |  |
| `_free` | `—` | `0x1469d14` | `0x1471683` | No | No |  |
| `___ansicp` | `—` | `0x146eb9a` | `0x14716b1` | No | No |  |
| `___convertcp` | `—` | `0x146ebdd` | `0x14716d3` | No | No |  |
| `___convertcp` | `—` | `0x146ebdd` | `0x14716ee` | No | No |  |
| `_free` | `—` | `0x1469d14` | `0x14716fe` | No | No |  |
| `(const, 0x84a11400, 4)` | `—` | `(const, 0x84a11400, 4)` | `0x1471721` | Yes | No |  |
| `_free` | `—` | `0x1469d14` | `0x147172e` | No | No |  |
| `_free` | `—` | `0x1469d14` | `0x1471736` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1471050` | __mbsnbicoll | — | UNCONDITIONAL_CALL | Yes | Yes |
