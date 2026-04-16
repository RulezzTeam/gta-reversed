# Function: `FUN_0057b750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57b750` |
| **Signature** | `undefined FUN_0057b750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 115 | **Edges:** 170

```mermaid
flowchart TD
    BB0["Block 0\n0x57b750\n0x57b75e"]
    BB1["Block 1\n0x57c226\n0x57c22a"]
    BB2["Block 2\n0x57b764\n0x57b777"]
    BB3["Block 3\n0x57b78e\n0x57b790"]
    BB4["Block 4\n0x57b79a\n0x57b79a"]
    BB5["Block 5\n0x57b77e\n0x57b780"]
    BB6["Block 6\n0x57b796\n0x57b798"]
    BB7["Block 7\n0x57b792\n0x57b794"]
    BB8["Block 8\n0x57b782\n0x57b784"]
    BB9["Block 9\n0x57b786\n0x57b788"]
    BB10["Block 10\n0x57b78a\n0x57b78c"]
    BB11["Block 11\n0x57b79c\n0x57b7cc"]
    BB12["Block 12\n0x57b7d2\n0x57b7e1"]
    BB13["Block 13\n0x57b910\n0x57b926"]
    BB14["Block 14\n0x57b86b\n0x57b8b1"]
    BB15["Block 15\n0x57b8b6\n0x57b90e"]
    BB16["Block 16\n0x57b84b\n0x57b866"]
    BB17["Block 17\n0x57b92b\n0x57b93f"]
    BB18["Block 18\n0x57b943\n0x57b96a"]
    BB19["Block 19\n0x57b7e8\n0x57b846"]
    BB20["Block 20\n0x57b96e\n0x57b9ca"]
    BB21["Block 21\n0x57b9cc\n0x57b9fd"]
    BB22["Block 22\n0x57ba02\n0x57ba0f"]
    BB23["Block 23\n0x57ba11\n0x57ba3f"]
    BB24["Block 24\n0x57ba42\n0x57ba51"]
    BB25["Block 25\n0x57ba66\n0x57ba66"]
    BB26["Block 26\n0x57ba53\n0x57ba55"]
    BB27["Block 27\n0x57ba5f\n0x57ba64"]
    BB28["Block 28\n0x57ba57\n0x57ba5d"]
    BB29["Block 29\n0x57ba6b\n0x57ba73"]
    BB30["Block 30\n0x57ba79\n0x57ba85"]
    BB31["Block 31\n0x57ba87\n0x57ba8d"]
    BB32["Block 32\n0x57ba92\n0x57ba9a"]
    BB33["Block 33\n0x57ba9c\n0x57baa1"]
    BB34["Block 34\n0x57baa8\n0x57baac"]
    BB35["Block 35\n0x57bb55\n0x57bb66"]
    BB36["Block 36\n0x57bb68\n0x57bb99"]
    BB37["Block 37\n0x57bab2\n0x57bab3"]
    BB38["Block 38\n0x57bb06\n0x57bb17"]
    BB39["Block 39\n0x57bb1d\n0x57bb53"]
    BB40["Block 40\n0x57bab5\n0x57bac5"]
    BB41["Block 41\n0x57bacb\n0x57bb01"]
    BB42["Block 42\n0x57bb9e\n0x57bba5"]
    BB43["Block 43\n0x57bbaa\n0x57bbbf"]
    BB44["Block 44\n0x57bbc1\n0x57bbd8"]
    BB45["Block 45\n0x57bbde\n0x57bbe5"]
    BB46["Block 46\n0x57bbeb\n0x57bbfd"]
    BB47["Block 47\n0x57bc03\n0x57bc18"]
    BB48["Block 48\n0x57c226\n0x57c22a"]
    BB49["Block 49\n0x57bc19\n0x57bc21"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB20
    BB12 -->|"switch case"| BB19
    BB12 -->|"switch case"| BB16
    BB12 -->|"switch case"| BB15
    BB12 -->|"switch case"| BB14
    BB12 -->|"switch case"| BB13
    BB12 -->|"switch case"| BB20
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB49
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB43
    BB36 -->|"fallthrough"| BB42
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB43
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    MORE["... 65 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57b750 | 0x57b75e | 0 | 2 |
| 1 | 0x57c226 | 0x57c22a | 1 | 0 |
| 2 | 0x57b764 | 0x57b777 | 1 | 8 |
| 3 | 0x57b78e | 0x57b790 | 1 | 1 |
| 4 | 0x57b79a | 0x57b79a | 1 | 1 |
| 5 | 0x57b77e | 0x57b780 | 1 | 1 |
| 6 | 0x57b796 | 0x57b798 | 1 | 1 |
| 7 | 0x57b792 | 0x57b794 | 1 | 1 |
| 8 | 0x57b782 | 0x57b784 | 1 | 1 |
| 9 | 0x57b786 | 0x57b788 | 1 | 1 |
| 10 | 0x57b78a | 0x57b78c | 1 | 1 |
| 11 | 0x57b79c | 0x57b7cc | 8 | 2 |
| 12 | 0x57b7d2 | 0x57b7e1 | 1 | 6 |
| 13 | 0x57b910 | 0x57b926 | 1 | 1 |
| 14 | 0x57b86b | 0x57b8b1 | 1 | 1 |
| 15 | 0x57b8b6 | 0x57b90e | 1 | 1 |
| 16 | 0x57b84b | 0x57b866 | 1 | 1 |
| 17 | 0x57b92b | 0x57b93f | 2 | 1 |
| 18 | 0x57b943 | 0x57b96a | 2 | 1 |
| 19 | 0x57b7e8 | 0x57b846 | 1 | 1 |
| 20 | 0x57b96e | 0x57b9ca | 5 | 2 |
| 21 | 0x57b9cc | 0x57b9fd | 1 | 1 |
| 22 | 0x57ba02 | 0x57ba0f | 2 | 2 |
| 23 | 0x57ba11 | 0x57ba3f | 1 | 1 |
| 24 | 0x57ba42 | 0x57ba51 | 2 | 2 |
| 25 | 0x57ba66 | 0x57ba66 | 1 | 1 |
| 26 | 0x57ba53 | 0x57ba55 | 1 | 2 |
| 27 | 0x57ba5f | 0x57ba64 | 1 | 1 |
| 28 | 0x57ba57 | 0x57ba5d | 1 | 1 |
| 29 | 0x57ba6b | 0x57ba73 | 3 | 2 |
| 30 | 0x57ba79 | 0x57ba85 | 1 | 2 |
| 31 | 0x57ba87 | 0x57ba8d | 1 | 1 |
| 32 | 0x57ba92 | 0x57ba9a | 2 | 2 |
| 33 | 0x57ba9c | 0x57baa1 | 1 | 1 |
| 34 | 0x57baa8 | 0x57baac | 2 | 2 |
| 35 | 0x57bb55 | 0x57bb66 | 1 | 2 |
| 36 | 0x57bb68 | 0x57bb99 | 1 | 1 |
| 37 | 0x57bab2 | 0x57bab3 | 1 | 2 |
| 38 | 0x57bb06 | 0x57bb17 | 1 | 2 |
| 39 | 0x57bb1d | 0x57bb53 | 1 | 1 |
| 40 | 0x57bab5 | 0x57bac5 | 1 | 2 |
| 41 | 0x57bacb | 0x57bb01 | 1 | 1 |
| 42 | 0x57bb9e | 0x57bba5 | 3 | 1 |
| 43 | 0x57bbaa | 0x57bbbf | 4 | 2 |
| 44 | 0x57bbc1 | 0x57bbd8 | 1 | 2 |
| 45 | 0x57bbde | 0x57bbe5 | 1 | 2 |
| 46 | 0x57bbeb | 0x57bbfd | 1 | 2 |
| 47 | 0x57bc03 | 0x57bc18 | 2 | 0 |
| 48 | 0x57c226 | 0x57c22a | 3 | 0 |
| 49 | 0x57bc19 | 0x57bc21 | 1 | 2 |
| 50 | 0x57bf62 | 0x57bf6a | 1 | 2 |
| 51 | 0x57bf70 | 0x57bfe7 | 1 | 2 |
| 52 | 0x57bfed | 0x57c005 | 1 | 2 |
| 53 | 0x57c00b | 0x57c017 | 1 | 2 |
| 54 | 0x57c01d | 0x57c01f | 1 | 2 |
| 55 | 0x57c025 | 0x57c033 | 1 | 2 |
| 56 | 0x57c039 | 0x57c03d | 1 | 2 |
| 57 | 0x57c043 | 0x57c134 | 1 | 0 |
| 58 | 0x57c135 | 0x57c22a | 6 | 0 |
| 59 | 0x57c226 | 0x57c22a | 1 | 0 |
| 60 | 0x57bc27 | 0x57bc2e | 1 | 2 |
| 61 | 0x57bc30 | 0x57bc3c | 1 | 1 |
| 62 | 0x57bc41 | 0x57bc52 | 2 | 2 |
| 63 | 0x57bc54 | 0x57bc91 | 1 | 1 |
| 64 | 0x57bc96 | 0x57bc9d | 2 | 2 |
| 65 | 0x57bc9f | 0x57bcb4 | 1 | 2 |
| 66 | 0x57bcb6 | 0x57bcb6 | 1 | 1 |
| 67 | 0x57bcbc | 0x57bcc1 | 2 | 2 |
| 68 | 0x57bcc3 | 0x57bcc3 | 1 | 1 |
| 69 | 0x57bccd | 0x57bcd9 | 3 | 2 |
| 70 | 0x57bce3 | 0x57bce9 | 1 | 1 |
| 71 | 0x57bcdb | 0x57bce1 | 1 | 1 |
| 72 | 0x57bcef | 0x57bcf9 | 2 | 2 |
| 73 | 0x57bd03 | 0x57bd09 | 1 | 1 |
| 74 | 0x57bcfb | 0x57bd01 | 1 | 1 |
| 75 | 0x57bd0f | 0x57bd15 | 2 | 2 |
| 76 | 0x57bd1f | 0x57bd25 | 1 | 1 |
| 77 | 0x57bd17 | 0x57bd1d | 1 | 1 |
| 78 | 0x57bd2b | 0x57bd30 | 2 | 2 |
| 79 | 0x57bd3a | 0x57bd40 | 1 | 1 |
| 80 | 0x57bd32 | 0x57bd38 | 1 | 1 |
| 81 | 0x57bd46 | 0x57bd82 | 2 | 2 |
| 82 | 0x57bd8c | 0x57bd92 | 1 | 1 |
| 83 | 0x57bd84 | 0x57bd8a | 1 | 1 |
| 84 | 0x57bd98 | 0x57bdb5 | 2 | 2 |
| 85 | 0x57bdb7 | 0x57bdbd | 1 | 1 |
| 86 | 0x57bdc3 | 0x57bdc8 | 2 | 2 |
| 87 | 0x57bdd2 | 0x57bdd8 | 1 | 1 |
| 88 | 0x57bdca | 0x57bdd0 | 1 | 1 |
| 89 | 0x57bdde | 0x57bdea | 2 | 2 |
| 90 | 0x57bdec | 0x57bdf2 | 1 | 1 |
| 91 | 0x57bdf8 | 0x57be46 | 2 | 2 |
| 92 | 0x57be48 | 0x57be52 | 1 | 1 |
| 93 | 0x57be59 | 0x57be65 | 2 | 2 |
| 94 | 0x57be67 | 0x57be7e | 1 | 2 |
| 95 | 0x57c226 | 0x57c22a | 1 | 0 |
| 96 | 0x57be84 | 0x57be8b | 1 | 2 |
| 97 | 0x57c226 | 0x57c22a | 1 | 0 |
| 98 | 0x57be91 | 0x57bea3 | 2 | 2 |
| 99 | 0x57bea5 | 0x57bebe | 1 | 2 |
| 100 | 0x57c226 | 0x57c22a | 1 | 0 |
| 101 | 0x57bec4 | 0x57becc | 2 | 2 |
| 102 | 0x57bece | 0x57bed1 | 1 | 2 |
| 103 | 0x57bed3 | 0x57bed3 | 1 | 1 |
| 104 | 0x57bed9 | 0x57bedc | 2 | 2 |
| 105 | 0x57bede | 0x57bef7 | 1 | 2 |
| 106 | 0x57bf06 | 0x57bf0e | 3 | 2 |
| 107 | 0x57bf10 | 0x57bf13 | 1 | 2 |
| 108 | 0x57bf15 | 0x57bf15 | 1 | 1 |
| 109 | 0x57bf1b | 0x57bf1e | 2 | 2 |
| 110 | 0x57bf20 | 0x57bf39 | 2 | 2 |
| 111 | 0x57bf3b | 0x57bf3b | 2 | 1 |
| 112 | 0x57bef9 | 0x57bf04 | 1 | 1 |
| 113 | 0x57bf3d | 0x57bf4d | 2 | 1 |
| 114 | 0x57bf52 | 0x57bf61 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 6 |
| `extraout_EDX` | local | 1 |
| `fStack_10` | local | 117 |
| `fStack_14` | local | 116 |
| `fStack_18` | local | 116 |
| `fStack_1c` | local | 114 |
| `fStack_20` | local | 114 |
| `fStack_30` | local | 1 |
| `fStack_4` | local | 115 |
| `fStack_8` | local | 114 |
| `fStack_c` | local | 108 |
| `fVar11` | local | 22 |
| `fVar4` | local | 2 |
| `iVar10` | local | 1 |
| `iVar3` | local | 1 |
| `iVar7` | local | 12 |
| `iVar8` | local | 5 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `pcVar12` | local | 4 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar6` | local | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5733e0, 8) |
| call_arg | callee: (ram, 0x573410, 8) |
| call_arg | callee: (ram, 0x5733e0, 8) |
| call_arg | callee: (ram, 0x5733e0, 8) |
| call_arg | callee: (ram, 0x5733e0, 8) |
| call_arg | callee: (ram, 0x5733e0, 8) |
| call_arg | callee: (ram, 0x573410, 8) |
| call_arg | callee: (ram, 0x5733e0, 8) |
| call_arg | callee: (ram, 0x573410, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x728350, 8) |
| call_arg | callee: (ram, 0x575130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5794a0, 8) |
| call_arg | callee: (ram, 0x57d860, 8) |
| call_arg | callee: (ram, 0x57f300, 8) |
| call_arg | callee: (ram, 0x619450, 8) |
| call_arg | callee: (ram, 0x727260, 8) |
| call_arg | callee: (ram, 0x727350, 8) |
| call_arg | callee: (ram, 0x719800, 8) |
| call_arg | callee: (ram, 0x734750, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x619450, 8) |
| call_arg | callee: (ram, 0x727260, 8) |
| call_arg | callee: (ram, 0x727350, 8) |
| call_arg | callee: (ram, 0x719800, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0057b750["FUN_0057b750"]
    FUN_0057c290_caller["FUN_0057c290"]
    FUN_0057c290_caller --> FUN_0057b750
    thunk_FUN_005733ea_callee["thunk_FUN_005733ea"]
    FUN_0057b750 -->|"call"| thunk_FUN_005733ea_callee
    FUN_00573410_callee["FUN_00573410"]
    FUN_0057b750 -->|"call"| FUN_00573410_callee
    thunk_FUN_005733ea_callee["thunk_FUN_005733ea"]
    FUN_0057b750 -->|"call"| thunk_FUN_005733ea_callee
    thunk_FUN_005733ea_callee["thunk_FUN_005733ea"]
    FUN_0057b750 -->|"call"| thunk_FUN_005733ea_callee
    thunk_FUN_005733ea_callee["thunk_FUN_005733ea"]
    FUN_0057b750 -->|"call"| thunk_FUN_005733ea_callee
    thunk_FUN_005733ea_callee["thunk_FUN_005733ea"]
    FUN_0057b750 -->|"call"| thunk_FUN_005733ea_callee
    FUN_00573410_callee["FUN_00573410"]
    FUN_0057b750 -->|"call"| FUN_00573410_callee
    thunk_FUN_005733ea_callee["thunk_FUN_005733ea"]
    FUN_0057b750 -->|"call"| thunk_FUN_005733ea_callee
    FUN_00573410_callee["FUN_00573410"]
    FUN_0057b750 -->|"call"| FUN_00573410_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0057b750 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_0057b750 -->|"call"| thunk_FUN_00409737_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0057b750 -->|"call"| FUN_007170c0_callee
    FUN_00728350_callee["FUN_00728350"]
    FUN_0057b750 -->|"call"| FUN_00728350_callee
    FUN_00575130_callee["FUN_00575130"]
    FUN_0057b750 -->|"call"| FUN_00575130_callee
    FUN_005794a0_callee["FUN_005794a0"]
    FUN_0057b750 -->|"call"| FUN_005794a0_callee
    FUN_0057d860_callee["FUN_0057d860"]
    FUN_0057b750 -->|"call"| FUN_0057d860_callee
    FUN_0057f300_callee["FUN_0057f300"]
    FUN_0057b750 -->|"call"| FUN_0057f300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057c290` | `—` | `0x57c290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57b7f9` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57b81d` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57b85c` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57b885` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57b89f` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57b8c7` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57b8e9` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57b921` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57b945` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57b9b0` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x57b9bb` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57b9e4` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x57b9fd` | No | No |  |
| `FUN_00575130` | `—` | `0x575130` | `0x57ba28` | No | No |  |
| `FUN_005794a0` | `—` | `0x5794a0` | `0x57ba58` | No | No |  |
| `FUN_0057d860` | `—` | `0x57d860` | `0x57ba5f` | No | No |  |
| `FUN_0057f300` | `—` | `0x57f300` | `0x57ba66` | No | No |  |
| `thunk_FUN_00745210` | `—` | `0x619450` | `0x57babb` | No | Yes | FUN_00745210 |
| `FUN_00727260` | `—` | `0x727260` | `0x57bacb` | No | No |  |
| `FUN_00727350` | `—` | `0x727350` | `0x57bad0` | No | No |  |
| `FUN_00719800` | `—` | `0x719800` | `0x57bad5` | No | No |  |
| `FUN_00734750` | `—` | `0x734750` | `0x57bada` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57baf7` | No | No |  |
| `thunk_FUN_00745210` | `—` | `0x619450` | `0x57bb0d` | No | Yes | FUN_00745210 |
| `FUN_00727260` | `—` | `0x727260` | `0x57bb1d` | No | No |  |
| `FUN_00727350` | `—` | `0x727350` | `0x57bb22` | No | No |  |
| `FUN_00719800` | `—` | `0x719800` | `0x57bb27` | No | No |  |
| `FUN_00734750` | `—` | `0x734750` | `0x57bb2c` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57bb49` | No | No |  |
| `thunk_FUN_00745210` | `—` | `0x619450` | `0x57bb5c` | No | Yes | FUN_00745210 |
| `FUN_00727260` | `—` | `0x727260` | `0x57bb68` | No | No |  |
| `FUN_00727350` | `—` | `0x727350` | `0x57bb6d` | No | No |  |
| `FUN_00719800` | `—` | `0x719800` | `0x57bb72` | No | No |  |
| `FUN_00734750` | `—` | `0x734750` | `0x57bb77` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57bb94` | No | No |  |
| `FUN_00574010` | `—` | `0x574010` | `0x57bba0` | No | No |  |
| `thunk_FUN_00719840` | `—` | `0x71a210` | `0x57bba5` | No | Yes | FUN_00719840 |
| `thunk_FUN_00719840` | `—` | `0x71a210` | `0x57bbaa` | No | Yes | FUN_00719840 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57bbc9` | No | No |  |
| `thunk_FUN_00745210` | `—` | `0x619450` | `0x57bc48` | No | Yes | FUN_00745210 |
| `FUN_00727260` | `—` | `0x727260` | `0x57bc54` | No | No |  |
| `FUN_00727350` | `—` | `0x727350` | `0x57bc59` | No | No |  |
| `FUN_00719800` | `—` | `0x719800` | `0x57bc5e` | No | No |  |
| `FUN_00734750` | `—` | `0x734750` | `0x57bc63` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57bc80` | No | No |  |
| `FUN_00574010` | `—` | `0x574010` | `0x57bc8c` | No | No |  |
| `thunk_FUN_00719840` | `—` | `0x71a210` | `0x57bc91` | No | Yes | FUN_00719840 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57bd65` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x57bd70` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57be20` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x57be2b` | No | Yes | FUN_00409737 |
| `thunk_FUN_00719840` | `—` | `0x71a210` | `0x57be33` | No | Yes | FUN_00719840 |
| `FUN_0057cd30` | `—` | `0x57cd30` | `0x57be3a` | No | No |  |
| `FUN_004f4ba0` | `—` | `0x4f4ba0` | `0x57be5e` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57be6f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57bead` | No | No |  |
| `FUN_00572db0` | `—` | `0x572db0` | `0x57beb7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57bee6` | No | No |  |
| `FUN_00572db0` | `—` | `0x572db0` | `0x57bef0` | No | No |  |
| `FUN_004f35b0` | `—` | `0x4f35b0` | `0x57befe` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57bf28` | No | No |  |
| `FUN_00572db0` | `—` | `0x572db0` | `0x57bf32` | No | No |  |
| `FUN_0057cd10` | `—` | `0x57cd10` | `0x57bf4d` | No | No |  |
| `FUN_0057e240` | `—` | `0x57e240` | `0x57bf55` | No | No |  |
| `FUN_00719840` | `—` | `0x719840` | `0x57bf70` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57bf7c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57bf81` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57bf99` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57bfa2` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57bfb0` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57bfb5` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57bfcf` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57bfd8` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57bffb` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57c052` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57c06c` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57c07e` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57c090` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57c0af` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x57c0bc` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57c0e4` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57c0f6` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57c11b` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x57c128` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57c146` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57c162` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57c174` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57c186` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57c1a5` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x57c1b2` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57c1da` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57c1ec` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57c211` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x57c21e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57c324` | FUN_0057c290 | — | UNCONDITIONAL_CALL | Yes | Yes |
