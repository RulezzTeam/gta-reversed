# Function: `___get_qualified_locale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x830d43` |
| **Signature** | `BOOL ___get_qualified_locale(LPLC_STRINGS _LpInStr, UINT * _LpCodePage, LPLC_STRINGS _LpOutStr)` |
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
 ___get_qualified_locale

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _LpInStr | typedef LPLC_STRINGS tagLC_STRINGS * | stack[4] |
| 1 | _LpCodePage | UINT * | stack[8] |
| 2 | _LpOutStr | typedef LPLC_STRINGS tagLC_STRINGS * | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x830d43\n0x830d4d"]
    BB1["Block 1\n0x830d4f\n0x830d56"]
    BB2["Block 2\n0x830d64\n0x830d64"]
    BB3["Block 3\n0x830d58\n0x830d62"]
    BB4["Block 4\n0x830d6e\n0x830d74"]
    BB5["Block 5\n0x830d7a\n0x830d8c"]
    BB6["Block 6\n0x830d8e\n0x830d90"]
    BB7["Block 7\n0x830d92\n0x830dae"]
    BB8["Block 8\n0x830db1\n0x830db9"]
    BB9["Block 9\n0x830dbb\n0x830dbd"]
    BB10["Block 10\n0x830e0e\n0x830e10"]
    BB11["Block 11\n0x830e12\n0x830e14"]
    BB12["Block 12\n0x830e1d\n0x830e1d"]
    BB13["Block 13\n0x830e16\n0x830e1b"]
    BB14["Block 14\n0x830dbf\n0x830dc1"]
    BB15["Block 15\n0x830dc3\n0x830dc5"]
    BB16["Block 16\n0x830dce\n0x830dce"]
    BB17["Block 17\n0x830dc7\n0x830dcc"]
    BB18["Block 18\n0x830dd3\n0x830dd9"]
    BB19["Block 19\n0x830ddb\n0x830df1"]
    BB20["Block 20\n0x830df3\n0x830dfa"]
    BB21["Block 21\n0x830dfc\n0x830dfe"]
    BB22["Block 22\n0x830e07\n0x830e0c"]
    BB23["Block 23\n0x830e00\n0x830e05"]
    BB24["Block 24\n0x830e22\n0x830e28"]
    BB25["Block 25\n0x830e2a\n0x830ef7"]
    BB26["Block 26\n0x830e31\n0x830e41"]
    BB27["Block 27\n0x830e47\n0x830e53"]
    BB28["Block 28\n0x830e59\n0x830e69"]
    BB29["Block 29\n0x830e6f\n0x830e7b"]
    BB30["Block 30\n0x830e7d\n0x830e8b"]
    BB31["Block 31\n0x830e8f\n0x830e95"]
    BB32["Block 32\n0x830e97\n0x830e9c"]
    BB33["Block 33\n0x830ead\n0x830ebe"]
    BB34["Block 34\n0x830e9e\n0x830eab"]
    BB35["Block 35\n0x830ec0\n0x830ed9"]
    BB36["Block 36\n0x830ef2\n0x830ef2"]
    BB37["Block 37\n0x830edb\n0x830eea"]
    BB38["Block 38\n0x830eed\n0x830ef0"]
    BB39["Block 39\n0x830ef5\n0x830ef7"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB24
    BB13 -->|"fallthrough"| BB24
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB36
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB36
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB36
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB36
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x830d43 | 0x830d4d | 0 | 2 |
| 1 | 0x830d4f | 0x830d56 | 1 | 2 |
| 2 | 0x830d64 | 0x830d64 | 1 | 1 |
| 3 | 0x830d58 | 0x830d62 | 1 | 1 |
| 4 | 0x830d6e | 0x830d74 | 3 | 2 |
| 5 | 0x830d7a | 0x830d8c | 1 | 2 |
| 6 | 0x830d8e | 0x830d90 | 1 | 2 |
| 7 | 0x830d92 | 0x830dae | 1 | 1 |
| 8 | 0x830db1 | 0x830db9 | 3 | 2 |
| 9 | 0x830dbb | 0x830dbd | 1 | 2 |
| 10 | 0x830e0e | 0x830e10 | 2 | 2 |
| 11 | 0x830e12 | 0x830e14 | 1 | 2 |
| 12 | 0x830e1d | 0x830e1d | 3 | 1 |
| 13 | 0x830e16 | 0x830e1b | 1 | 1 |
| 14 | 0x830dbf | 0x830dc1 | 1 | 2 |
| 15 | 0x830dc3 | 0x830dc5 | 1 | 2 |
| 16 | 0x830dce | 0x830dce | 2 | 1 |
| 17 | 0x830dc7 | 0x830dcc | 1 | 1 |
| 18 | 0x830dd3 | 0x830dd9 | 2 | 2 |
| 19 | 0x830ddb | 0x830df1 | 1 | 2 |
| 20 | 0x830df3 | 0x830dfa | 1 | 2 |
| 21 | 0x830dfc | 0x830dfe | 1 | 2 |
| 22 | 0x830e07 | 0x830e0c | 2 | 1 |
| 23 | 0x830e00 | 0x830e05 | 1 | 1 |
| 24 | 0x830e22 | 0x830e28 | 5 | 2 |
| 25 | 0x830e2a | 0x830ef7 | 1 | 0 |
| 26 | 0x830e31 | 0x830e41 | 2 | 2 |
| 27 | 0x830e47 | 0x830e53 | 1 | 2 |
| 28 | 0x830e59 | 0x830e69 | 1 | 2 |
| 29 | 0x830e6f | 0x830e7b | 1 | 2 |
| 30 | 0x830e7d | 0x830e8b | 1 | 1 |
| 31 | 0x830e8f | 0x830e95 | 2 | 2 |
| 32 | 0x830e97 | 0x830e9c | 1 | 2 |
| 33 | 0x830ead | 0x830ebe | 1 | 2 |
| 34 | 0x830e9e | 0x830eab | 1 | 1 |
| 35 | 0x830ec0 | 0x830ed9 | 2 | 2 |
| 36 | 0x830ef2 | 0x830ef2 | 5 | 1 |
| 37 | 0x830edb | 0x830eea | 1 | 1 |
| 38 | 0x830eed | 0x830ef0 | 2 | 1 |
| 39 | 0x830ef5 | 0x830ef7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar4` | local | 5 |
| `LVar1` | local | 1 |
| `_LpCodePage` | param | 1 |
| `_LpInStr` | param | 1 |
| `_LpOutStr` | param | 1 |
| `_Value` | local | 1 |
| `iVar3` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _LpInStr | typedef LPLC_STRINGS tagLC_STRINGS * |
| parameter | _LpCodePage | UINT * |
| parameter | _LpOutStr | typedef LPLC_STRINGS tagLC_STRINGS * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8305e6, 8) |
| call_arg | callee: (ram, 0x830c68, 8) |
| call_arg | callee: (ram, 0x830cee, 8) |
| call_arg | callee: (ram, 0x8305e6, 8) |
| call_arg | callee: (ram, 0x830c68, 8) |
| call_arg | callee: (ram, 0x830cee, 8) |
| call_arg | callee: (ram, 0x830c31, 8) |
| call_arg | callee: (ram, 0x830646, 8) |
| call_arg | callee: (ram, 0x830660, 8) |
| call_arg | callee: (ram, 0x858048, 8) |
| call_arg | callee: (ram, 0x85804c, 8) |
| global_write | addr: (unique, 0x100001a5, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001b1, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0xc9af24, 4) |
| call_arg | callee: (ram, 0xc9af24, 4) |
| call_arg | callee: (ram, 0x835b84, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___get_qualified_locale["___get_qualified_locale"]
    FUN_00825550_caller["FUN_00825550"]
    FUN_00825550_caller --> ___get_qualified_locale
    _TranslateName_callee["_TranslateName"]
    ___get_qualified_locale -->|"call"| _TranslateName_callee
    _GetLcidFromLangCountry_callee["_GetLcidFromLangCountry"]
    ___get_qualified_locale -->|"call"| _GetLcidFromLangCountry_callee
    _GetLcidFromLanguage_callee["_GetLcidFromLanguage"]
    ___get_qualified_locale -->|"call"| _GetLcidFromLanguage_callee
    _TranslateName_callee["_TranslateName"]
    ___get_qualified_locale -->|"call"| _TranslateName_callee
    _GetLcidFromLangCountry_callee["_GetLcidFromLangCountry"]
    ___get_qualified_locale -->|"call"| _GetLcidFromLangCountry_callee
    _GetLcidFromLanguage_callee["_GetLcidFromLanguage"]
    ___get_qualified_locale -->|"call"| _GetLcidFromLanguage_callee
    _GetLcidFromCountry_callee["_GetLcidFromCountry"]
    ___get_qualified_locale -->|"call"| _GetLcidFromCountry_callee
    _GetLcidFromDefault_callee["_GetLcidFromDefault"]
    ___get_qualified_locale -->|"call"| _GetLcidFromDefault_callee
    FUN_00830660_callee["FUN_00830660"]
    ___get_qualified_locale -->|"call"| FUN_00830660_callee
    None_callee[""]
    ___get_qualified_locale -->|"call"| None_callee
    None_callee[""]
    ___get_qualified_locale -->|"call"| None_callee
    FUN_00826590_callee["FUN_00826590"]
    ___get_qualified_locale -->|"call"| FUN_00826590_callee
    None_callee[""]
    ___get_qualified_locale --->|"indirect"| None_callee
    None_callee[""]
    ___get_qualified_locale --->|"indirect"| None_callee
    __itoa_callee["__itoa"]
    ___get_qualified_locale -->|"call"| __itoa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00825550` | `—` | `0x825550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_TranslateName` | `—` | `0x8305e6` | `0x830d9e` | No | No |  |
| `_GetLcidFromLangCountry` | `—` | `0x830c68` | `0x830dc7` | No | No |  |
| `_GetLcidFromLanguage` | `—` | `0x830cee` | `0x830dce` | No | No |  |
| `_TranslateName` | `—` | `0x8305e6` | `0x830de7` | No | No |  |
| `_GetLcidFromLangCountry` | `—` | `0x830c68` | `0x830e00` | No | No |  |
| `_GetLcidFromLanguage` | `—` | `0x830cee` | `0x830e07` | No | No |  |
| `_GetLcidFromCountry` | `—` | `0x830c31` | `0x830e16` | No | No |  |
| `_GetLcidFromDefault` | `—` | `0x830646` | `0x830e1d` | No | No |  |
| `FUN_00830660` | `—` | `0x830660` | `0x830e38` | No | No |  |
| `0x858048` | `—` | `0x858048` | `0x830e4b` | No | No |  |
| `0x85804c` | `—` | `0x85804c` | `0x830e61` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x830ea4` | No | No |  |
| `(ram, 0xc9af24, 4)` | `—` | `(ram, 0xc9af24, 4)` | `0x830eb6` | Yes | No |  |
| `(ram, 0xc9af24, 4)` | `—` | `(ram, 0xc9af24, 4)` | `0x830ed1` | Yes | No |  |
| `__itoa` | `—` | `0x835b84` | `0x830ee5` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c9af18` | `0xc9af18` | .data | 47 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8255f7` | FUN_00825550 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 3 | 0 |
