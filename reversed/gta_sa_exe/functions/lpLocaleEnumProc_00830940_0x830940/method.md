# Function: `lpLocaleEnumProc_00830940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x830940` |
| **Signature** | `undefined lpLocaleEnumProc_00830940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
lpLocaleEnumProc parameter of EnumSystemLocalesA

```

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x830940\n0x83097f"]
    BB1["Block 1\n0x830981\n0x830b5d"]
    BB2["Block 2\n0x83098d\n0x8309ac"]
    BB3["Block 3\n0x8309b2\n0x8309cf"]
    BB4["Block 4\n0x8309d1\n0x830b5d"]
    BB5["Block 5\n0x8309e0\n0x8309f3"]
    BB6["Block 6\n0x830a06\n0x830a0d"]
    BB7["Block 7\n0x830a0f\n0x830a16"]
    BB8["Block 8\n0x830a18\n0x830a2d"]
    BB9["Block 9\n0x830a58\n0x830a5f"]
    BB10["Block 10\n0x830a61\n0x830a6a"]
    BB11["Block 11\n0x830a6c\n0x830a6c"]
    BB12["Block 12\n0x830a2f\n0x830a4e"]
    BB13["Block 13\n0x830a50\n0x830a56"]
    BB14["Block 14\n0x8309f5\n0x830a04"]
    BB15["Block 15\n0x830a79\n0x830a88"]
    BB16["Block 16\n0x830a8e\n0x830aab"]
    BB17["Block 17\n0x8309d1\n0x830b5d"]
    BB18["Block 18\n0x830ab1\n0x830ac6"]
    BB19["Block 19\n0x830af7\n0x830afd"]
    BB20["Block 20\n0x830aff\n0x830b06"]
    BB21["Block 21\n0x830b08\n0x830b1d"]
    BB22["Block 22\n0x830b1f\n0x830b1f"]
    BB23["Block 23\n0x830ac8\n0x830ad5"]
    BB24["Block 24\n0x830ad7\n0x830add"]
    BB25["Block 25\n0x830adf\n0x830af1"]
    BB26["Block 26\n0x830af3\n0x830af5"]
    BB27["Block 27\n0x830b20\n0x830b2a"]
    BB28["Block 28\n0x830b2c\n0x830b39"]
    BB29["Block 29\n0x830b3b\n0x830b3b"]
    BB30["Block 30\n0x830b41\n0x830b5d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB17
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB30
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB30
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB30
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB30
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x830940 | 0x83097f | 0 | 2 |
| 1 | 0x830981 | 0x830b5d | 1 | 0 |
| 2 | 0x83098d | 0x8309ac | 1 | 2 |
| 3 | 0x8309b2 | 0x8309cf | 1 | 2 |
| 4 | 0x8309d1 | 0x830b5d | 1 | 0 |
| 5 | 0x8309e0 | 0x8309f3 | 1 | 2 |
| 6 | 0x830a06 | 0x830a0d | 1 | 2 |
| 7 | 0x830a0f | 0x830a16 | 1 | 2 |
| 8 | 0x830a18 | 0x830a2d | 1 | 2 |
| 9 | 0x830a58 | 0x830a5f | 2 | 2 |
| 10 | 0x830a61 | 0x830a6a | 1 | 2 |
| 11 | 0x830a6c | 0x830a6c | 1 | 1 |
| 12 | 0x830a2f | 0x830a4e | 1 | 2 |
| 13 | 0x830a50 | 0x830a56 | 1 | 1 |
| 14 | 0x8309f5 | 0x830a04 | 1 | 1 |
| 15 | 0x830a79 | 0x830a88 | 8 | 2 |
| 16 | 0x830a8e | 0x830aab | 1 | 2 |
| 17 | 0x8309d1 | 0x830b5d | 1 | 0 |
| 18 | 0x830ab1 | 0x830ac6 | 1 | 2 |
| 19 | 0x830af7 | 0x830afd | 1 | 2 |
| 20 | 0x830aff | 0x830b06 | 1 | 2 |
| 21 | 0x830b08 | 0x830b1d | 1 | 2 |
| 22 | 0x830b1f | 0x830b1f | 1 | 1 |
| 23 | 0x830ac8 | 0x830ad5 | 1 | 2 |
| 24 | 0x830ad7 | 0x830add | 1 | 2 |
| 25 | 0x830adf | 0x830af1 | 1 | 2 |
| 26 | 0x830af3 | 0x830af5 | 1 | 1 |
| 27 | 0x830b20 | 0x830b2a | 2 | 2 |
| 28 | 0x830b2c | 0x830b39 | 4 | 2 |
| 29 | 0x830b3b | 0x830b3b | 1 | 1 |
| 30 | 0x830b41 | 0x830b5d | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `LVar1` | local | 1 |
| `iVar2` | local | 10 |
| `sVar3` | local | 2 |
| `uStack_8` | local | 17 |
| `uVar4` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8307dd, 8) |
| call_arg | callee: (ram, 0xc9af24, 4) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0xc9af24, 4) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x8306dc, 8) |
| call_arg | callee: (ram, 0xc9af24, 4) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (ram, 0x8308c9, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    lpLocaleEnumProc_00830940["lpLocaleEnumProc_00830940"]
    _LcidFromHexString_callee["_LcidFromHexString"]
    lpLocaleEnumProc_00830940 -->|"call"| _LcidFromHexString_callee
    None_callee[""]
    lpLocaleEnumProc_00830940 --->|"indirect"| None_callee
    __stricmp_callee["__stricmp"]
    lpLocaleEnumProc_00830940 -->|"call"| __stricmp_callee
    None_callee[""]
    lpLocaleEnumProc_00830940 --->|"indirect"| None_callee
    __stricmp_callee["__stricmp"]
    lpLocaleEnumProc_00830940 -->|"call"| __stricmp_callee
    __strnicmp_callee["__strnicmp"]
    lpLocaleEnumProc_00830940 -->|"call"| __strnicmp_callee
    _strlen_callee["_strlen"]
    lpLocaleEnumProc_00830940 -->|"call"| _strlen_callee
    FUN_008306dc_callee["FUN_008306dc"]
    lpLocaleEnumProc_00830940 -->|"call"| FUN_008306dc_callee
    None_callee[""]
    lpLocaleEnumProc_00830940 --->|"indirect"| None_callee
    __stricmp_callee["__stricmp"]
    lpLocaleEnumProc_00830940 -->|"call"| __stricmp_callee
    _strlen_callee["_strlen"]
    lpLocaleEnumProc_00830940 -->|"call"| _strlen_callee
    __strnicmp_callee["__strnicmp"]
    lpLocaleEnumProc_00830940 -->|"call"| __strnicmp_callee
    FUN_008308c9_callee["FUN_008308c9"]
    lpLocaleEnumProc_00830940 -->|"call"| FUN_008308c9_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LcidFromHexString` | `—` | `0x8307dd` | `0x830955` | No | No |  |
| `(ram, 0xc9af24, 4)` | `—` | `(ram, 0xc9af24, 4)` | `0x830977` | Yes | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x830999` | No | No |  |
| `(ram, 0xc9af24, 4)` | `—` | `(ram, 0xc9af24, 4)` | `0x8309c7` | Yes | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x8309ea` | No | No |  |
| `__strnicmp` | `—` | `0x835ac7` | `0x830a23` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x830a42` | No | No |  |
| `FUN_008306dc` | `—` | `0x8306dc` | `0x830a62` | No | No |  |
| `(ram, 0xc9af24, 4)` | `—` | `(ram, 0xc9af24, 4)` | `0x830aa3` | Yes | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x830abb` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x830ae5` | No | No |  |
| `__strnicmp` | `—` | `0x835ac7` | `0x830b13` | No | No |  |
| `FUN_008308c9` | `—` | `0x8308c9` | `0x830b21` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x830cc8` | _GetLcidFromLangCountry | — | DATA | No | Yes |
