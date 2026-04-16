# Function: `FUN_00cc1630`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc1630` |
| **Signature** | `undefined FUN_00cc1630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0xcc1630\n0xcc1665"]
    BB1["Block 1\n0xcc1667\n0xcc1690"]
    BB2["Block 2\n0xcc1695\n0xcc16ca"]
    BB3["Block 3\n0xcc16df\n0xcc16fb"]
    BB4["Block 4\n0xcc1710\n0xcc1729"]
    BB5["Block 5\n0xcc16fd\n0xcc170e"]
    BB6["Block 6\n0xcc16cc\n0xcc16dd"]
    BB7["Block 7\n0xcc172c\n0xcc1732"]
    BB8["Block 8\n0xcc1853\n0xcc189e"]
    BB9["Block 9\n0xcc18ab\n0xcc18cd"]
    BB10["Block 10\n0xcc18cf\n0xcc18de"]
    BB11["Block 11\n0xcc18e0\n0xcc1929"]
    BB12["Block 12\n0xcc18a0\n0xcc18a6"]
    BB13["Block 13\n0xcc192b\n0xcc1938"]
    BB14["Block 14\n0xcc1949\n0xcc1965"]
    BB15["Block 15\n0xcc1985\n0xcc199f"]
    BB16["Block 16\n0xcc1967\n0xcc1983"]
    BB17["Block 17\n0xcc193a\n0xcc1947"]
    BB18["Block 18\n0xcc19a1\n0xcc19de"]
    BB19["Block 19\n0xcc1738\n0xcc175a"]
    BB20["Block 20\n0xcc175c\n0xcc176b"]
    BB21["Block 21\n0xcc176d\n0xcc177a"]
    BB22["Block 22\n0xcc178b\n0xcc179c"]
    BB23["Block 23\n0xcc17b1\n0xcc17c0"]
    BB24["Block 24\n0xcc179e\n0xcc17af"]
    BB25["Block 25\n0xcc177c\n0xcc1789"]
    BB26["Block 26\n0xcc17c2\n0xcc17cf"]
    BB27["Block 27\n0xcc17d1\n0xcc17e2"]
    BB28["Block 28\n0xcc17ec\n0xcc17f8"]
    BB29["Block 29\n0xcc17e4\n0xcc17ea"]
    BB30["Block 30\n0xcc17fb\n0xcc1806"]
    BB31["Block 31\n0xcc1808\n0xcc1815"]
    BB32["Block 32\n0xcc1817\n0xcc1828"]
    BB33["Block 33\n0xcc1832\n0xcc183e"]
    BB34["Block 34\n0xcc182a\n0xcc1830"]
    BB35["Block 35\n0xcc1841\n0xcc184c"]
    BB36["Block 36\n0xcc19e1\n0xcc19f3"]
    BB37["Block 37\n0xcc1a0c\n0xcc1a19"]
    BB38["Block 38\n0xcc1a1f\n0xcc1a31"]
    BB39["Block 39\n0xcc1a37\n0xcc1a48"]
    BB40["Block 40\n0xcc1be5\n0xcc1c07"]
    BB41["Block 41\n0xcc1c09\n0xcc1c41"]
    BB42["Block 42\n0xcc1c44\n0xcc1c55"]
    BB43["Block 43\n0xcc1c62\n0xcc1c7f"]
    BB44["Block 44\n0xcc1c81\n0xcc1c9e"]
    BB45["Block 45\n0xcc1ca0\n0xcc1cb5"]
    BB46["Block 46\n0xcc1cba\n0xcc1cd7"]
    BB47["Block 47\n0xcc1cd9\n0xcc1d1c"]
    BB48["Block 48\n0xcc1d1f\n0xcc1d72"]
    BB49["Block 49\n0xcc1c57\n0xcc1c5d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB19
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB36
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    MORE["... 14 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc1630 | 0xcc1665 | 0 | 2 |
| 1 | 0xcc1667 | 0xcc1690 | 1 | 1 |
| 2 | 0xcc1695 | 0xcc16ca | 2 | 2 |
| 3 | 0xcc16df | 0xcc16fb | 1 | 2 |
| 4 | 0xcc1710 | 0xcc1729 | 1 | 1 |
| 5 | 0xcc16fd | 0xcc170e | 1 | 1 |
| 6 | 0xcc16cc | 0xcc16dd | 1 | 1 |
| 7 | 0xcc172c | 0xcc1732 | 3 | 2 |
| 8 | 0xcc1853 | 0xcc189e | 1 | 2 |
| 9 | 0xcc18ab | 0xcc18cd | 1 | 2 |
| 10 | 0xcc18cf | 0xcc18de | 1 | 1 |
| 11 | 0xcc18e0 | 0xcc1929 | 2 | 1 |
| 12 | 0xcc18a0 | 0xcc18a6 | 1 | 1 |
| 13 | 0xcc192b | 0xcc1938 | 2 | 2 |
| 14 | 0xcc1949 | 0xcc1965 | 1 | 2 |
| 15 | 0xcc1985 | 0xcc199f | 1 | 1 |
| 16 | 0xcc1967 | 0xcc1983 | 1 | 1 |
| 17 | 0xcc193a | 0xcc1947 | 1 | 1 |
| 18 | 0xcc19a1 | 0xcc19de | 3 | 1 |
| 19 | 0xcc1738 | 0xcc175a | 1 | 2 |
| 20 | 0xcc175c | 0xcc176b | 1 | 1 |
| 21 | 0xcc176d | 0xcc177a | 2 | 2 |
| 22 | 0xcc178b | 0xcc179c | 1 | 2 |
| 23 | 0xcc17b1 | 0xcc17c0 | 1 | 1 |
| 24 | 0xcc179e | 0xcc17af | 1 | 1 |
| 25 | 0xcc177c | 0xcc1789 | 1 | 1 |
| 26 | 0xcc17c2 | 0xcc17cf | 3 | 2 |
| 27 | 0xcc17d1 | 0xcc17e2 | 1 | 2 |
| 28 | 0xcc17ec | 0xcc17f8 | 1 | 1 |
| 29 | 0xcc17e4 | 0xcc17ea | 1 | 1 |
| 30 | 0xcc17fb | 0xcc1806 | 2 | 1 |
| 31 | 0xcc1808 | 0xcc1815 | 2 | 2 |
| 32 | 0xcc1817 | 0xcc1828 | 1 | 2 |
| 33 | 0xcc1832 | 0xcc183e | 1 | 1 |
| 34 | 0xcc182a | 0xcc1830 | 1 | 1 |
| 35 | 0xcc1841 | 0xcc184c | 2 | 1 |
| 36 | 0xcc19e1 | 0xcc19f3 | 3 | 2 |
| 37 | 0xcc1a0c | 0xcc1a19 | 2 | 2 |
| 38 | 0xcc1a1f | 0xcc1a31 | 1 | 2 |
| 39 | 0xcc1a37 | 0xcc1a48 | 1 | 2 |
| 40 | 0xcc1be5 | 0xcc1c07 | 1 | 2 |
| 41 | 0xcc1c09 | 0xcc1c41 | 1 | 1 |
| 42 | 0xcc1c44 | 0xcc1c55 | 2 | 2 |
| 43 | 0xcc1c62 | 0xcc1c7f | 1 | 2 |
| 44 | 0xcc1c81 | 0xcc1c9e | 1 | 2 |
| 45 | 0xcc1ca0 | 0xcc1cb5 | 1 | 1 |
| 46 | 0xcc1cba | 0xcc1cd7 | 2 | 2 |
| 47 | 0xcc1cd9 | 0xcc1d1c | 1 | 1 |
| 48 | 0xcc1d1f | 0xcc1d72 | 2 | 1 |
| 49 | 0xcc1c57 | 0xcc1c5d | 1 | 1 |
| 50 | 0xcc1a4e | 0xcc1a70 | 1 | 2 |
| 51 | 0xcc1a72 | 0xcc1aaa | 1 | 1 |
| 52 | 0xcc1aad | 0xcc1abe | 2 | 2 |
| 53 | 0xcc1acb | 0xcc1ae8 | 1 | 2 |
| 54 | 0xcc1aea | 0xcc1b07 | 1 | 2 |
| 55 | 0xcc1b09 | 0xcc1b1e | 1 | 1 |
| 56 | 0xcc1b23 | 0xcc1b40 | 2 | 2 |
| 57 | 0xcc1b42 | 0xcc1b85 | 1 | 1 |
| 58 | 0xcc1b88 | 0xcc1bdb | 2 | 1 |
| 59 | 0xcc1d79 | 0xcc1d85 | 4 | 1 |
| 60 | 0xcc19fb | 0xcc1d74 | 4 | 1 |
| 61 | 0xcc1d88 | 0xcc1daf | 2 | 2 |
| 62 | 0xcc1db1 | 0xcc1dbd | 1 | 1 |
| 63 | 0xcc1dc0 | 0xcc1dd9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `p_Stack_14` | local | 130 |
| `p_Stack_18` | local | 124 |
| `p_Stack_1c` | local | 136 |
| `p_Stack_20` | local | 116 |
| `p_Stack_6c` | local | 3 |
| `p_Stack_70` | local | 3 |
| `p_Var1` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar3` | local | 19 |
| `piVar5` | local | 34 |
| `puStack_c` | local | 137 |
| `puVar4` | local | 20 |
| `puVar6` | local | 3 |
| `puVar7` | local | 17 |
| `puVar8` | local | 2 |
| `pvStack_10` | local | 137 |
| `uStack_8` | local | 138 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3d3a0, 8) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0xcc1420, 8) |
| call_arg | callee: (ram, 0xcc1de0, 8) |
| call_arg | callee: (ram, 0x115bdce, 8) |
| call_arg | callee: (ram, 0xe3d3a0, 8) |
| call_arg | callee: (ram, 0xcc27f0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0xe3d3a0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f660, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x12434a0, 8) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0xcc2620, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc1630["FUN_00cc1630"]
    FUN_00cc0a00_caller["FUN_00cc0a00"]
    FUN_00cc0a00_caller --> FUN_00cc1630
    FUN_00e3d3a0_callee["FUN_00e3d3a0"]
    FUN_00cc1630 -->|"call"| FUN_00e3d3a0_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc1630 -->|"call"| FUN_00cc09f0_callee
    basic_string___callee["basic_string<>"]
    FUN_00cc1630 -->|"call"| basic_string___callee
    FID_conflict_length_error_callee["FID_conflict:length_error"]
    FUN_00cc1630 -->|"call"| FID_conflict_length_error_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_00cc1630 -->|"call"| __CxxThrowException_8_callee
    FUN_00e3d3a0_callee["FUN_00e3d3a0"]
    FUN_00cc1630 -->|"call"| FUN_00e3d3a0_callee
    FUN_00cc27f0_callee["FUN_00cc27f0"]
    FUN_00cc1630 -->|"call"| FUN_00cc27f0_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc1630 -->|"call"| FUN_0113f1c0_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc1630 -->|"call"| FUN_00cc09f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc1630 -->|"call"| FUN_0113f660_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc1630 -->|"call"| FUN_0113f660_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc1630 -->|"call"| FUN_00cc09f0_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc1630 -->|"call"| FUN_0113f1c0_callee
    FUN_00e3d3a0_callee["FUN_00e3d3a0"]
    FUN_00cc1630 -->|"call"| FUN_00e3d3a0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc1630 -->|"call"| FUN_0113f660_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc1630 -->|"call"| FUN_0113f420_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc1630 -->|"call"| FUN_00cc09f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc0a00` | `—` | `0xcc0a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3d3a0` | `—` | `0xe3d3a0` | `0xcc1652` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc1658` | No | No |  |
| `basic_string<>` | `—` | `0xcc1420` | `0xcc166f` | No | No |  |
| `FID_conflict:length_error` | `—` | `0xcc1de0` | `0xcc1682` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x115bdce` | `0xcc1690` | No | No |  |
| `FUN_00e3d3a0` | `—` | `0xe3d3a0` | `0xcc1698` | No | No |  |
| `FUN_00cc27f0` | `—` | `0xcc27f0` | `0xcc16a3` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc16b2` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc16bd` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc16d0` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc16e3` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc16ee` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1701` | No | No |  |
| `FUN_00e3d3a0` | `—` | `0xe3d3a0` | `0xcc1713` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc171f` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc173c` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc174d` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc1760` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0xcc1770` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0xcc177f` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc178f` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc17a2` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc17b5` | No | No |  |
| `FUN_012434a0` | `—` | `0x12434a0` | `0xcc17c5` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc17d5` | No | No |  |
| `FUN_00cc2620` | `—` | `0xcc2620` | `0xcc17f0` | No | No |  |
| `FUN_012434a0` | `—` | `0x12434a0` | `0xcc17fe` | No | No |  |
| `FUN_01243f40` | `—` | `0x1243f40` | `0xcc180b` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc181b` | No | No |  |
| `FUN_00cc25e0` | `—` | `0xcc25e0` | `0xcc1836` | No | No |  |
| `FUN_01243f40` | `—` | `0x1243f40` | `0xcc1844` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1857` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc1862` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1873` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1881` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc1891` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc18af` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc18c0` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc18d3` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc18e4` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc18f5` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc1903` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc1913` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc191e` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0xcc192e` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0xcc193d` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc194d` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1958` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc196b` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1976` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc1989` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc1994` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc19a5` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc19b3` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc19c3` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc19d0` | No | No |  |
| `FUN_00cc2a80` | `—` | `0xcc2a80` | `0xcc19d9` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc19e5` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc19ff` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0xcc1a0f` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1a23` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1a3b` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc1a52` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1a63` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1a76` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1a85` | No | No |  |
| `FUN_00cc1f80` | `—` | `0xcc1f80` | `0xcc1a97` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc1aa0` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc1ab1` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1acf` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1ada` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc1aee` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1af9` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1b0d` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc1b27` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1b32` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1b46` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1b51` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1b60` | No | No |  |
| `FUN_00cc20b0` | `—` | `0xcc20b0` | `0xcc1b72` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc1b7b` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1b8c` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1b9a` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1baa` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc1bb9` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1bc4` | No | No |  |
| `FUN_00cc1f80` | `—` | `0xcc1f80` | `0xcc1bd6` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1be9` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1bfa` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1c0d` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1c1c` | No | No |  |
| `FUN_00cc20b0` | `—` | `0xcc20b0` | `0xcc1c2e` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1c37` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc1c48` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc1c66` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1c71` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1c85` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1c90` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1ca4` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1cbe` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1cc9` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc1cdd` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1ce8` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1cf7` | No | No |  |
| `FUN_00cc1f80` | `—` | `0xcc1f80` | `0xcc1d09` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1d12` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1d23` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1d31` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1d41` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc1d50` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1d5b` | No | No |  |
| `FUN_00cc20b0` | `—` | `0xcc20b0` | `0xcc1d6d` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc1d7d` | No | No |  |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0xcc1d92` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0xcc1da3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0a85` | FUN_00cc0a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
