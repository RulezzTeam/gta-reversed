# Function: `FUN_005d17b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d17b0` |
| **Signature** | `undefined FUN_005d17b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x5d17b0\n0x5d17de"]
    BB1["Block 1\n0x5d17e0\n0x5d17e7"]
    BB2["Block 2\n0x5d17e8\n0x5d17f7"]
    BB3["Block 3\n0x5d1800\n0x5d180b"]
    BB4["Block 4\n0x5d1811\n0x5d1821"]
    BB5["Block 5\n0x5d1823\n0x5d183a"]
    BB6["Block 6\n0x5d1840\n0x5d184d"]
    BB7["Block 7\n0x5d1a2f\n0x5d1a36"]
    BB8["Block 8\n0x5d1a38\n0x5d1a39"]
    BB9["Block 9\n0x5d1a4b\n0x5d1a66"]
    BB10["Block 10\n0x5d1858\n0x5d1865"]
    BB11["Block 11\n0x5d1868\n0x5d1868"]
    BB12["Block 12\n0x5d1868\n0x5d1868"]
    BB13["Block 13\n0x5d186a\n0x5d186c"]
    BB14["Block 14\n0x5d186f\n0x5d186f"]
    BB15["Block 15\n0x5d186f\n0x5d186f"]
    BB16["Block 16\n0x5d1871\n0x5d1893"]
    BB17["Block 17\n0x5d1a67\n0x5d1a69"]
    BB18["Block 18\n0x5d1a6b\n0x5d1a76"]
    BB19["Block 19\n0x5d1a79\n0x5d1a7c"]
    BB20["Block 20\n0x5d1a7e\n0x5d1a8a"]
    BB21["Block 21\n0x5d1a8f\n0x5d1a96"]
    BB22["Block 22\n0x5d1a98\n0x5d1a99"]
    BB23["Block 23\n0x5d1899\n0x5d18a2"]
    BB24["Block 24\n0x5d19ce\n0x5d19ce"]
    BB25["Block 25\n0x5d19c7\n0x5d19cc"]
    BB26["Block 26\n0x5d19c0\n0x5d19c5"]
    BB27["Block 27\n0x5d19b9\n0x5d19be"]
    BB28["Block 28\n0x5d19b2\n0x5d19b7"]
    BB29["Block 29\n0x5d19ab\n0x5d19b0"]
    BB30["Block 30\n0x5d19a4\n0x5d19a9"]
    BB31["Block 31\n0x5d199d\n0x5d19a2"]
    BB32["Block 32\n0x5d1996\n0x5d199b"]
    BB33["Block 33\n0x5d198f\n0x5d1994"]
    BB34["Block 34\n0x5d1988\n0x5d198d"]
    BB35["Block 35\n0x5d1981\n0x5d1986"]
    BB36["Block 36\n0x5d1967\n0x5d197f"]
    BB37["Block 37\n0x5d1960\n0x5d1965"]
    BB38["Block 38\n0x5d1959\n0x5d195e"]
    BB39["Block 39\n0x5d1952\n0x5d1957"]
    BB40["Block 40\n0x5d1948\n0x5d194d"]
    BB41["Block 41\n0x5d193e\n0x5d1943"]
    BB42["Block 42\n0x5d1934\n0x5d1939"]
    BB43["Block 43\n0x5d1925\n0x5d192f"]
    BB44["Block 44\n0x5d191b\n0x5d1920"]
    BB45["Block 45\n0x5d1911\n0x5d1916"]
    BB46["Block 46\n0x5d18fa\n0x5d1901"]
    BB47["Block 47\n0x5d1907\n0x5d190c"]
    BB48["Block 48\n0x5d18f0\n0x5d18f5"]
    BB49["Block 49\n0x5d18a9\n0x5d18d2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch true"| BB22
    BB23 -->|"switch case"| BB49
    BB23 -->|"switch case"| BB48
    BB23 -->|"switch case"| BB46
    BB23 -->|"switch case"| BB45
    BB23 -->|"switch case"| BB44
    BB23 -->|"switch case"| BB43
    BB23 -->|"switch case"| BB42
    BB23 -->|"switch case"| BB41
    BB23 -->|"switch case"| BB40
    BB23 -->|"switch case"| BB39
    BB23 -->|"switch case"| BB38
    BB23 -->|"switch case"| BB37
    BB23 -->|"switch case"| BB36
    BB23 -->|"switch case"| BB35
    BB23 -->|"switch case"| BB34
    BB23 -->|"switch case"| BB33
    BB23 -->|"switch case"| BB32
    BB23 -->|"switch case"| BB31
    BB23 -->|"switch case"| BB30
    BB23 -->|"switch case"| BB29
    BB23 -->|"switch case"| BB28
    BB23 -->|"switch case"| BB27
    BB23 -->|"switch case"| BB26
    BB23 -->|"switch case"| BB25
    BB23 -->|"switch case"| BB24
    BB46 -->|"branch true"| BB47
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d17b0 | 0x5d17de | 0 | 2 |
| 1 | 0x5d17e0 | 0x5d17e7 | 1 | 0 |
| 2 | 0x5d17e8 | 0x5d17f7 | 1 | 1 |
| 3 | 0x5d1800 | 0x5d180b | 2 | 2 |
| 4 | 0x5d1811 | 0x5d1821 | 1 | 2 |
| 5 | 0x5d1823 | 0x5d183a | 1 | 2 |
| 6 | 0x5d1840 | 0x5d184d | 1 | 2 |
| 7 | 0x5d1a2f | 0x5d1a36 | 3 | 2 |
| 8 | 0x5d1a38 | 0x5d1a39 | 1 | 0 |
| 9 | 0x5d1a4b | 0x5d1a66 | 1 | 0 |
| 10 | 0x5d1858 | 0x5d1865 | 2 | 1 |
| 11 | 0x5d1868 | 0x5d1868 | 2 | 2 |
| 12 | 0x5d1868 | 0x5d1868 | 1 | 1 |
| 13 | 0x5d186a | 0x5d186c | 1 | 1 |
| 14 | 0x5d186f | 0x5d186f | 2 | 2 |
| 15 | 0x5d186f | 0x5d186f | 1 | 1 |
| 16 | 0x5d1871 | 0x5d1893 | 1 | 2 |
| 17 | 0x5d1a67 | 0x5d1a69 | 1 | 2 |
| 18 | 0x5d1a6b | 0x5d1a76 | 1 | 1 |
| 19 | 0x5d1a79 | 0x5d1a7c | 2 | 2 |
| 20 | 0x5d1a7e | 0x5d1a8a | 1 | 1 |
| 21 | 0x5d1a8f | 0x5d1a96 | 2 | 2 |
| 22 | 0x5d1a98 | 0x5d1a99 | 1 | 0 |
| 23 | 0x5d1899 | 0x5d18a2 | 1 | 26 |
| 24 | 0x5d19ce | 0x5d19ce | 1 | 1 |
| 25 | 0x5d19c7 | 0x5d19cc | 1 | 1 |
| 26 | 0x5d19c0 | 0x5d19c5 | 1 | 1 |
| 27 | 0x5d19b9 | 0x5d19be | 1 | 1 |
| 28 | 0x5d19b2 | 0x5d19b7 | 1 | 1 |
| 29 | 0x5d19ab | 0x5d19b0 | 1 | 1 |
| 30 | 0x5d19a4 | 0x5d19a9 | 1 | 1 |
| 31 | 0x5d199d | 0x5d19a2 | 1 | 1 |
| 32 | 0x5d1996 | 0x5d199b | 1 | 1 |
| 33 | 0x5d198f | 0x5d1994 | 1 | 1 |
| 34 | 0x5d1988 | 0x5d198d | 1 | 1 |
| 35 | 0x5d1981 | 0x5d1986 | 1 | 1 |
| 36 | 0x5d1967 | 0x5d197f | 1 | 1 |
| 37 | 0x5d1960 | 0x5d1965 | 1 | 1 |
| 38 | 0x5d1959 | 0x5d195e | 1 | 1 |
| 39 | 0x5d1952 | 0x5d1957 | 1 | 1 |
| 40 | 0x5d1948 | 0x5d194d | 1 | 1 |
| 41 | 0x5d193e | 0x5d1943 | 1 | 1 |
| 42 | 0x5d1934 | 0x5d1939 | 1 | 1 |
| 43 | 0x5d1925 | 0x5d192f | 1 | 1 |
| 44 | 0x5d191b | 0x5d1920 | 1 | 1 |
| 45 | 0x5d1911 | 0x5d1916 | 1 | 1 |
| 46 | 0x5d18fa | 0x5d1901 | 1 | 2 |
| 47 | 0x5d1907 | 0x5d190c | 1 | 1 |
| 48 | 0x5d18f0 | 0x5d18f5 | 1 | 1 |
| 49 | 0x5d18a9 | 0x5d18d2 | 1 | 2 |
| 50 | 0x5d18d8 | 0x5d18eb | 1 | 1 |
| 51 | 0x5d19d3 | 0x5d19da | 27 | 2 |
| 52 | 0x5d19e0 | 0x5d19e4 | 1 | 2 |
| 53 | 0x5d19ea | 0x5d19f6 | 1 | 2 |
| 54 | 0x5d19f8 | 0x5d19f9 | 1 | 0 |
| 55 | 0x5d1a0b | 0x5d1a1b | 1 | 2 |
| 56 | 0x5d1a1d | 0x5d1a2e | 1 | 0 |
| 57 | 0x5d1a5a | 0x5d1a66 | 1 | 0 |
| 58 | 0x5d1ace | 0x5d1ae0 | 2 | 2 |
| 59 | 0x5d1ae2 | 0x5d1ae3 | 1 | 0 |
| 60 | 0x5d1ab2 | 0x5d1acd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 5 |
| `iVar2` | local | 2 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `pcVar6` | local | 6 |
| `pcVar7` | local | 9 |
| `uVar3` | local | 6 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x438450, 8) |
| call_arg | callee: (ram, 0x5d0d20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d10b0, 8) |
| global_write | addr: (unique, 0x100002d3, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x5d1b80, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1ea0, 8) |
| call_arg | callee: (ram, 0x5d0f50, 8) |
| call_arg | callee: (ram, 0x5d4fd0, 8) |
| call_arg | callee: (ram, 0x5d0890, 8) |
| call_arg | callee: (ram, 0x5d3390, 8) |
| call_arg | callee: (ram, 0x5d3270, 8) |
| call_arg | callee: (ram, 0x5d3440, 8) |
| call_arg | callee: (ram, 0x5d3500, 8) |
| call_arg | callee: (ram, 0x5d35a0, 8) |
| call_arg | callee: (ram, 0x5d3770, 8) |
| call_arg | callee: (ram, 0x5d53c0, 8) |
| call_arg | callee: (ram, 0x5d2f40, 8) |
| call_arg | callee: (ram, 0x5d3a90, 8) |
| call_arg | callee: (ram, 0x5d39b0, 8) |
| call_arg | callee: (ram, 0x5d3b00, 8) |
| call_arg | callee: (ram, 0x5d3bf0, 8) |
| call_arg | callee: (ram, 0x5d3ca0, 8) |
| call_arg | callee: (ram, 0x5d29e0, 8) |
| call_arg | callee: (ram, 0x5d3d10, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005d17b0["FUN_005d17b0"]
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> FUN_005d17b0
    thunk_FUN_01560f40_callee["thunk_FUN_01560f40"]
    FUN_005d17b0 -->|"call"| thunk_FUN_01560f40_callee
    FUN_005d0d20_callee["FUN_005d0d20"]
    FUN_005d17b0 -->|"call"| FUN_005d0d20_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d17b0 -->|"call"| FUN_005d1300_callee
    FUN_005d10b0_callee["FUN_005d10b0"]
    FUN_005d17b0 -->|"call"| FUN_005d10b0_callee
    _strncmp_callee["_strncmp"]
    FUN_005d17b0 -->|"call"| _strncmp_callee
    FUN_005d1b80_callee["FUN_005d1b80"]
    FUN_005d17b0 -->|"call"| FUN_005d1b80_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d17b0 -->|"call"| FUN_005d1300_callee
    FUN_005d1ea0_callee["FUN_005d1ea0"]
    FUN_005d17b0 -->|"call"| FUN_005d1ea0_callee
    FUN_005d0f50_callee["FUN_005d0f50"]
    FUN_005d17b0 -->|"call"| FUN_005d0f50_callee
    FUN_005d4fd0_callee["FUN_005d4fd0"]
    FUN_005d17b0 -->|"call"| FUN_005d4fd0_callee
    FUN_005d0890_callee["FUN_005d0890"]
    FUN_005d17b0 -->|"call"| FUN_005d0890_callee
    FUN_005d3390_callee["FUN_005d3390"]
    FUN_005d17b0 -->|"call"| FUN_005d3390_callee
    FUN_005d3270_callee["FUN_005d3270"]
    FUN_005d17b0 -->|"call"| FUN_005d3270_callee
    FUN_005d3440_callee["FUN_005d3440"]
    FUN_005d17b0 -->|"call"| FUN_005d3440_callee
    FUN_005d3500_callee["FUN_005d3500"]
    FUN_005d17b0 -->|"call"| FUN_005d3500_callee
    FUN_005d35a0_callee["FUN_005d35a0"]
    FUN_005d17b0 -->|"call"| FUN_005d35a0_callee
    FUN_005d3770_callee["FUN_005d3770"]
    FUN_005d17b0 -->|"call"| FUN_005d3770_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c680` | `—` | `0x53c680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01560f40` | `—` | `0x438450` | `0x5d17cd` | No | Yes | FUN_01560f40 |
| `FUN_005d0d20` | `—` | `0x5d0d20` | `0x5d17d4` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d1830` | No | No |  |
| `FUN_005d10b0` | `—` | `0x5d10b0` | `0x5d1846` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5d1889` | No | No |  |
| `FUN_005d1b80` | `—` | `0x5d1b80` | `0x5d18b0` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d18bf` | No | No |  |
| `FUN_005d1ea0` | `—` | `0x5d1ea0` | `0x5d18e1` | No | No |  |
| `FUN_005d0f50` | `—` | `0x5d0f50` | `0x5d18e6` | No | No |  |
| `FUN_005d4fd0` | `—` | `0x5d4fd0` | `0x5d18f0` | No | No |  |
| `FUN_005d0890` | `—` | `0x5d0890` | `0x5d18fa` | No | No |  |
| `FUN_005d3390` | `—` | `0x5d3390` | `0x5d1907` | No | No |  |
| `FUN_005d3270` | `—` | `0x5d3270` | `0x5d1911` | No | No |  |
| `FUN_005d3440` | `—` | `0x5d3440` | `0x5d191b` | No | No |  |
| `FUN_005d3500` | `—` | `0x5d3500` | `0x5d192a` | No | No |  |
| `FUN_005d35a0` | `—` | `0x5d35a0` | `0x5d1934` | No | No |  |
| `FUN_005d3770` | `—` | `0x5d3770` | `0x5d193e` | No | No |  |
| `FUN_005d53c0` | `—` | `0x5d53c0` | `0x5d1948` | No | No |  |
| `FUN_005d2f40` | `—` | `0x5d2f40` | `0x5d1952` | No | No |  |
| `FUN_005d3a90` | `—` | `0x5d3a90` | `0x5d1959` | No | No |  |
| `FUN_005d39b0` | `—` | `0x5d39b0` | `0x5d1960` | No | No |  |
| `FUN_005d3b00` | `—` | `0x5d3b00` | `0x5d197a` | No | No |  |
| `FUN_005d3bf0` | `—` | `0x5d3bf0` | `0x5d1981` | No | No |  |
| `FUN_005d3ca0` | `—` | `0x5d3ca0` | `0x5d1988` | No | No |  |
| `FUN_005d29e0` | `—` | `0x5d29e0` | `0x5d198f` | No | No |  |
| `FUN_005d3d10` | `—` | `0x5d3d10` | `0x5d1996` | No | No |  |
| `FUN_005d3da0` | `—` | `0x5d3da0` | `0x5d199d` | No | No |  |
| `FUN_005d54a0` | `—` | `0x5d54a0` | `0x5d19a4` | No | No |  |
| `FUN_005d3e40` | `—` | `0x5d3e40` | `0x5d19ab` | No | No |  |
| `FUN_005d3eb0` | `—` | `0x5d3eb0` | `0x5d19b2` | No | No |  |
| `FUN_005d5920` | `—` | `0x5d5920` | `0x5d19b9` | No | No |  |
| `FUN_005d55c0` | `—` | `0x5d55c0` | `0x5d19c0` | No | No |  |
| `FUN_005d40e0` | `—` | `0x5d40e0` | `0x5d19c7` | No | No |  |
| `FUN_005d42e0` | `—` | `0x5d42e0` | `0x5d19ce` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x5d19f9` | No | Yes | _free |
| `_fclose` | `—` | `0x5389d0` | `0x5d1a11` | No | Yes | _fclose |
| `FUN_00618e90` | `—` | `0x618e90` | `0x5d1a1d` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x5d1a39` | No | Yes | _free |
| `_fclose` | `—` | `0x5389d0` | `0x5d1a52` | No | Yes | _fclose |
| `FUN_005d08c0` | `—` | `0x5d08c0` | `0x5d1a71` | No | No |  |
| `FUN_005d1ea0` | `—` | `0x5d1ea0` | `0x5d1a8a` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x5d1a99` | No | Yes | _free |
| `_fclose` | `—` | `0x5389d0` | `0x5d1ab2` | No | Yes | _fclose |
| `FUN_005d08c0` | `—` | `0x5d08c0` | `0x5d1ad1` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x5d1ae3` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c70b` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
