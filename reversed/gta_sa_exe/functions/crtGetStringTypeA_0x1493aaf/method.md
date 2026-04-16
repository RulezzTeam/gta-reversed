# Function: `___crtGetStringTypeA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1493aaf` |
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
    BB0["Block 0\n0x1493aaf\n0x1493ac3"]
    BB1["Block 1\n0x1493ac5\n0x1493adb"]
    BB2["Block 2\n0x1493ae5\n0x1493aee"]
    BB3["Block 3\n0x1493af0\n0x1493af0"]
    BB4["Block 4\n0x1493add\n0x1493ae3"]
    BB5["Block 5\n0x1493afa\n0x1493b02"]
    BB6["Block 6\n0x1493b08\n0x1493b0a"]
    BB7["Block 7\n0x1493bf2\n0x1493c04"]
    BB8["Block 8\n0x1493c06\n0x1493c06"]
    BB9["Block 9\n0x1493c0c\n0x1493c16"]
    BB10["Block 10\n0x1493c1c\n0x1493c1e"]
    BB11["Block 11\n0x1493c20\n0x1493c39"]
    BB12["Block 12\n0x1493c18\n0x1493c68"]
    BB13["Block 13\n0x1493c3e\n0x1493c55"]
    BB14["Block 14\n0x1493c60\n0x1493c68"]
    BB15["Block 15\n0x1493c57\n0x1493c68"]
    BB16["Block 16\n0x1493b10\n0x1493b13"]
    BB17["Block 17\n0x1493b19\n0x1493b22"]
    BB18["Block 18\n0x1493b24\n0x1493b29"]
    BB19["Block 19\n0x1493b2c\n0x1493b54"]
    BB20["Block 20\n0x1493b5a\n0x1493b9f"]
    BB21["Block 21\n0x1493ba1\n0x1493baf"]
    BB22["Block 22\n0x1493c18\n0x1493c68"]
    BB23["Block 23\n0x1493bb1\n0x1493bb1"]
    BB24["Block 24\n0x1493bb8\n0x1493bcd"]
    BB25["Block 25\n0x1493bcf\n0x1493bdd"]
    BB26["Block 26\n0x1493be0\n0x1493be4"]
    BB27["Block 27\n0x1493c60\n0x1493c68"]
    BB28["Block 28\n0x1493be6\n0x1493c68"]
    BB29["Block 29\n0x1493c18\n0x1493c68"]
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
| 0 | 0x1493aaf | 0x1493ac3 | 0 | 2 |
| 1 | 0x1493ac5 | 0x1493adb | 1 | 2 |
| 2 | 0x1493ae5 | 0x1493aee | 1 | 2 |
| 3 | 0x1493af0 | 0x1493af0 | 1 | 1 |
| 4 | 0x1493add | 0x1493ae3 | 1 | 1 |
| 5 | 0x1493afa | 0x1493b02 | 4 | 2 |
| 6 | 0x1493b08 | 0x1493b0a | 1 | 2 |
| 7 | 0x1493bf2 | 0x1493c04 | 2 | 2 |
| 8 | 0x1493c06 | 0x1493c06 | 1 | 1 |
| 9 | 0x1493c0c | 0x1493c16 | 2 | 2 |
| 10 | 0x1493c1c | 0x1493c1e | 1 | 2 |
| 11 | 0x1493c20 | 0x1493c39 | 1 | 2 |
| 12 | 0x1493c18 | 0x1493c68 | 1 | 0 |
| 13 | 0x1493c3e | 0x1493c55 | 2 | 2 |
| 14 | 0x1493c60 | 0x1493c68 | 1 | 0 |
| 15 | 0x1493c57 | 0x1493c68 | 1 | 0 |
| 16 | 0x1493b10 | 0x1493b13 | 1 | 2 |
| 17 | 0x1493b19 | 0x1493b22 | 1 | 2 |
| 18 | 0x1493b24 | 0x1493b29 | 1 | 1 |
| 19 | 0x1493b2c | 0x1493b54 | 2 | 2 |
| 20 | 0x1493b5a | 0x1493b9f | 1 | 2 |
| 21 | 0x1493ba1 | 0x1493baf | 1 | 2 |
| 22 | 0x1493c18 | 0x1493c68 | 1 | 0 |
| 23 | 0x1493bb1 | 0x1493bb1 | 1 | 1 |
| 24 | 0x1493bb8 | 0x1493bcd | 2 | 2 |
| 25 | 0x1493bcf | 0x1493bdd | 1 | 1 |
| 26 | 0x1493be0 | 0x1493be4 | 2 | 2 |
| 27 | 0x1493c60 | 0x1493c68 | 1 | 0 |
| 28 | 0x1493be6 | 0x1493c68 | 1 | 0 |
| 29 | 0x1493c18 | 0x1493c68 | 3 | 0 |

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
| call_arg | callee: (ram, 0x100110ac, 4) |
| call_arg | callee: (ram, 0x1001104c, 4) |
| call_arg | callee: (ram, 0x10011044, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000467, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x148e8ac, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x1493c69, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x10011044, 4) |
| global_write | addr: (unique, 0x100004eb, 4) |
| global_write | addr: (unique, 0x100004ef, 4) |
| global_write | addr: (unique, 0x100004f3, 4) |
| global_write | addr: (unique, 0x100004f7, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x100110ac, 4) |
| global_write | addr: (unique, 0x100004ff, 4) |
| global_write | addr: (unique, 0x10000503, 4) |
| call_arg | callee: (ram, 0x148eb48, 8) |
| call_arg | callee: (ram, 0x1493ea1, 8) |

## Call Graph

```mermaid
flowchart LR
    ___crtGetStringTypeA["___crtGetStringTypeA"]
    setSBUpLow_caller["setSBUpLow"]
    setSBUpLow_caller --> ___crtGetStringTypeA
    __ismbcspace_caller["__ismbcspace"]
    __ismbcspace_caller --> ___crtGetStringTypeA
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
| `setSBUpLow` | `—` | `0x1492979` |
| `__ismbcspace` | `—` | `0x1494187` |
| `__isctype` | `—` | `0x1494250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100110ac, 4)` | `—` | `(ram, 0x100110ac, 4)` | `0x1493ad3` | Yes | No |  |
| `(ram, 0x1001104c, 4)` | `—` | `(ram, 0x1001104c, 4)` | `0x1493ae5` | Yes | No |  |
| `(ram, 0x10011044, 4)` | `—` | `(ram, 0x10011044, 4)` | `0x1493b47` | Yes | No |  |
| `_memset` | `—` | `0x148e8ac` | `0x1493b7a` | No | No |  |
| `_calloc` | `—` | `0x1493c69` | `0x1493ba4` | No | No |  |
| `(ram, 0x10011044, 4)` | `—` | `(ram, 0x10011044, 4)` | `0x1493bc5` | Yes | No |  |
| `(ram, 0x100110ac, 4)` | `—` | `(ram, 0x100110ac, 4)` | `0x1493bd7` | Yes | No |  |
| `_free` | `—` | `0x148eb48` | `0x1493be7` | No | No |  |
| `___ansicp` | `—` | `0x1493ea1` | `0x1493c0d` | No | No |  |
| `___convertcp` | `—` | `0x1493ee4` | `0x1493c2d` | No | No |  |
| `(ram, 0x100110b0, 4)` | `—` | `(ram, 0x100110b0, 4)` | `0x1493c4b` | Yes | No |  |
| `_free` | `—` | `0x148eb48` | `0x1493c58` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1492a1a` | setSBUpLow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14941d6` | __ismbcspace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14942b7` | __isctype | — | UNCONDITIONAL_CALL | Yes | Yes |
