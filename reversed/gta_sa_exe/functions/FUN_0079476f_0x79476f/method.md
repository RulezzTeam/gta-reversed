# Function: `FUN_0079476f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79476f` |
| **Signature** | `undefined FUN_0079476f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 119 | **Edges:** 191

```mermaid
flowchart TD
    BB0["Block 0\n0x79476f\n0x794782"]
    BB1["Block 1\n0x79487e\n0x794884"]
    BB2["Block 2\n0x794788\n0x79478c"]
    BB3["Block 3\n0x79487e\n0x794884"]
    BB4["Block 4\n0x794792\n0x794797"]
    BB5["Block 5\n0x79487e\n0x794884"]
    BB6["Block 6\n0x79479d\n0x7947a1"]
    BB7["Block 7\n0x79487e\n0x794884"]
    BB8["Block 8\n0x7947a7\n0x7947bd"]
    BB9["Block 9\n0x7947d3\n0x7947d3"]
    BB10["Block 10\n0x7947bf\n0x7947d1"]
    BB11["Block 11\n0x7947d6\n0x7947d9"]
    BB12["Block 12\n0x79487e\n0x794884"]
    BB13["Block 13\n0x7947df\n0x7947e1"]
    BB14["Block 14\n0x7947e3\n0x7947e9"]
    BB15["Block 15\n0x7947ef\n0x7947f2"]
    BB16["Block 16\n0x7947f5\n0x7947fd"]
    BB17["Block 17\n0x7947ff\n0x794803"]
    BB18["Block 18\n0x794805\n0x79480e"]
    BB19["Block 19\n0x794811\n0x794817"]
    BB20["Block 20\n0x794819\n0x79481b"]
    BB21["Block 21\n0x79481d\n0x794825"]
    BB22["Block 22\n0x794833\n0x794835"]
    BB23["Block 23\n0x794827\n0x79482d"]
    BB24["Block 24\n0x79482f\n0x794831"]
    BB25["Block 25\n0x794838\n0x79483a"]
    BB26["Block 26\n0x794887\n0x79488c"]
    BB27["Block 27\n0x79488e\n0x79489b"]
    BB28["Block 28\n0x79489d\n0x7948a7"]
    BB29["Block 29\n0x7948b8\n0x7948b8"]
    BB30["Block 30\n0x7948a9\n0x7948b6"]
    BB31["Block 31\n0x7948ba\n0x7948c0"]
    BB32["Block 32\n0x79483c\n0x79484a"]
    BB33["Block 33\n0x79484c\n0x794857"]
    BB34["Block 34\n0x7948c5\n0x7948c8"]
    BB35["Block 35\n0x7948ca\n0x7948e7"]
    BB36["Block 36\n0x7948ea\n0x7948ef"]
    BB37["Block 37\n0x7948f1\n0x7948fd"]
    BB38["Block 38\n0x794952\n0x794958"]
    BB39["Block 39\n0x79495e\n0x794963"]
    BB40["Block 40\n0x794965\n0x79496f"]
    BB41["Block 41\n0x794971\n0x794971"]
    BB42["Block 42\n0x7948ff\n0x794901"]
    BB43["Block 43\n0x794907\n0x794909"]
    BB44["Block 44\n0x79490b\n0x79490d"]
    BB45["Block 45\n0x79490f\n0x794911"]
    BB46["Block 46\n0x794939\n0x79493e"]
    BB47["Block 47\n0x794940\n0x794943"]
    BB48["Block 48\n0x794949\n0x794950"]
    BB49["Block 49\n0x794913\n0x794915"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB34
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB33
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB33
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB19
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch true"| BB16
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch true"| BB48
    MORE["... 69 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79476f | 0x794782 | 0 | 2 |
| 1 | 0x79487e | 0x794884 | 1 | 0 |
| 2 | 0x794788 | 0x79478c | 1 | 2 |
| 3 | 0x79487e | 0x794884 | 1 | 0 |
| 4 | 0x794792 | 0x794797 | 1 | 2 |
| 5 | 0x79487e | 0x794884 | 1 | 0 |
| 6 | 0x79479d | 0x7947a1 | 1 | 2 |
| 7 | 0x79487e | 0x794884 | 1 | 0 |
| 8 | 0x7947a7 | 0x7947bd | 1 | 2 |
| 9 | 0x7947d3 | 0x7947d3 | 1 | 1 |
| 10 | 0x7947bf | 0x7947d1 | 1 | 1 |
| 11 | 0x7947d6 | 0x7947d9 | 2 | 2 |
| 12 | 0x79487e | 0x794884 | 1 | 0 |
| 13 | 0x7947df | 0x7947e1 | 1 | 2 |
| 14 | 0x7947e3 | 0x7947e9 | 1 | 2 |
| 15 | 0x7947ef | 0x7947f2 | 1 | 1 |
| 16 | 0x7947f5 | 0x7947fd | 2 | 2 |
| 17 | 0x7947ff | 0x794803 | 1 | 2 |
| 18 | 0x794805 | 0x79480e | 1 | 1 |
| 19 | 0x794811 | 0x794817 | 2 | 2 |
| 20 | 0x794819 | 0x79481b | 1 | 2 |
| 21 | 0x79481d | 0x794825 | 1 | 2 |
| 22 | 0x794833 | 0x794835 | 2 | 1 |
| 23 | 0x794827 | 0x79482d | 1 | 2 |
| 24 | 0x79482f | 0x794831 | 2 | 1 |
| 25 | 0x794838 | 0x79483a | 2 | 2 |
| 26 | 0x794887 | 0x79488c | 1 | 2 |
| 27 | 0x79488e | 0x79489b | 1 | 2 |
| 28 | 0x79489d | 0x7948a7 | 2 | 2 |
| 29 | 0x7948b8 | 0x7948b8 | 1 | 1 |
| 30 | 0x7948a9 | 0x7948b6 | 1 | 1 |
| 31 | 0x7948ba | 0x7948c0 | 2 | 1 |
| 32 | 0x79483c | 0x79484a | 1 | 1 |
| 33 | 0x79484c | 0x794857 | 3 | 2 |
| 34 | 0x7948c5 | 0x7948c8 | 1 | 2 |
| 35 | 0x7948ca | 0x7948e7 | 1 | 1 |
| 36 | 0x7948ea | 0x7948ef | 2 | 2 |
| 37 | 0x7948f1 | 0x7948fd | 1 | 2 |
| 38 | 0x794952 | 0x794958 | 1 | 2 |
| 39 | 0x79495e | 0x794963 | 1 | 2 |
| 40 | 0x794965 | 0x79496f | 1 | 2 |
| 41 | 0x794971 | 0x794971 | 2 | 1 |
| 42 | 0x7948ff | 0x794901 | 1 | 2 |
| 43 | 0x794907 | 0x794909 | 1 | 2 |
| 44 | 0x79490b | 0x79490d | 1 | 2 |
| 45 | 0x79490f | 0x794911 | 1 | 2 |
| 46 | 0x794939 | 0x79493e | 3 | 2 |
| 47 | 0x794940 | 0x794943 | 1 | 2 |
| 48 | 0x794949 | 0x794950 | 2 | 1 |
| 49 | 0x794913 | 0x794915 | 1 | 2 |
| 50 | 0x79491b | 0x79491d | 1 | 2 |
| 51 | 0x794923 | 0x794928 | 1 | 2 |
| 52 | 0x79492a | 0x79492d | 1 | 2 |
| 53 | 0x794933 | 0x794937 | 2 | 1 |
| 54 | 0x794974 | 0x794983 | 4 | 2 |
| 55 | 0x794989 | 0x794998 | 1 | 1 |
| 56 | 0x79499b | 0x79499f | 2 | 2 |
| 57 | 0x7949a5 | 0x7949ab | 1 | 2 |
| 58 | 0x794aa3 | 0x794aa9 | 1 | 2 |
| 59 | 0x794aab | 0x794aac | 1 | 2 |
| 60 | 0x794aae | 0x794aaf | 1 | 2 |
| 61 | 0x794ab1 | 0x794ab2 | 1 | 2 |
| 62 | 0x7949b1 | 0x7949b2 | 1 | 2 |
| 63 | 0x794a81 | 0x794a87 | 1 | 2 |
| 64 | 0x794abc | 0x794abc | 2 | 1 |
| 65 | 0x794a89 | 0x794a8a | 1 | 2 |
| 66 | 0x794ab8 | 0x794aba | 2 | 1 |
| 67 | 0x794a8c | 0x794a8f | 1 | 2 |
| 68 | 0x794a9e | 0x794aa1 | 2 | 1 |
| 69 | 0x794a91 | 0x794a94 | 1 | 2 |
| 70 | 0x794a9a | 0x794a9c | 2 | 1 |
| 71 | 0x794abf | 0x794ac5 | 4 | 1 |
| 72 | 0x7949b8 | 0x7949b9 | 1 | 2 |
| 73 | 0x794a29 | 0x794a2f | 1 | 2 |
| 74 | 0x794a35 | 0x794a38 | 1 | 2 |
| 75 | 0x794a3e | 0x794a44 | 1 | 2 |
| 76 | 0x794a4a | 0x794a4d | 1 | 2 |
| 77 | 0x794a53 | 0x794a5a | 1 | 2 |
| 78 | 0x794a60 | 0x794a62 | 1 | 2 |
| 79 | 0x794a68 | 0x794a7f | 1 | 1 |
| 80 | 0x7949bb | 0x7949bc | 1 | 2 |
| 81 | 0x7949c2 | 0x7949c8 | 1 | 2 |
| 82 | 0x7949ce | 0x7949d1 | 1 | 2 |
| 83 | 0x7949d7 | 0x7949db | 1 | 2 |
| 84 | 0x7949e1 | 0x7949e9 | 1 | 2 |
| 85 | 0x7949ef | 0x7949f2 | 1 | 2 |
| 86 | 0x7949f8 | 0x7949ff | 1 | 2 |
| 87 | 0x794a05 | 0x794a07 | 1 | 2 |
| 88 | 0x794a0d | 0x794a24 | 1 | 1 |
| 89 | 0x794ac8 | 0x794acb | 4 | 2 |
| 90 | 0x794ad1 | 0x794ad4 | 1 | 2 |
| 91 | 0x794ada | 0x794aef | 1 | 2 |
| 92 | 0x794b03 | 0x794b03 | 1 | 1 |
| 93 | 0x794af1 | 0x794b01 | 1 | 1 |
| 94 | 0x794b05 | 0x794b0c | 2 | 2 |
| 95 | 0x794b12 | 0x794b1c | 1 | 2 |
| 96 | 0x794b2f | 0x794b2f | 1 | 1 |
| 97 | 0x794b1e | 0x794b2d | 1 | 1 |
| 98 | 0x794b31 | 0x794b3b | 2 | 2 |
| 99 | 0x794b41 | 0x794b52 | 1 | 2 |
| 100 | 0x794b58 | 0x794b5b | 2 | 2 |
| 101 | 0x794b61 | 0x794b65 | 1 | 2 |
| 102 | 0x794b71 | 0x794b79 | 2 | 1 |
| 103 | 0x794ba4 | 0x794ba6 | 4 | 2 |
| 104 | 0x794b7b | 0x794b7d | 1 | 2 |
| 105 | 0x794ba8 | 0x794bb2 | 2 | 2 |
| 106 | 0x794bda | 0x794bda | 1 | 1 |
| 107 | 0x794bb4 | 0x794bd8 | 1 | 1 |
| 108 | 0x794bdc | 0x794bdf | 2 | 1 |
| 109 | 0x794be2 | 0x794be4 | 2 | 2 |
| 110 | 0x794bea | 0x794bfa | 1 | 2 |
| 111 | 0x794880 | 0x794c0b | 1 | 0 |
| 112 | 0x794b7f | 0x794b86 | 1 | 2 |
| 113 | 0x794b88 | 0x794b8b | 1 | 1 |
| 114 | 0x794b8e | 0x794b94 | 2 | 2 |
| 115 | 0x794b9f | 0x794ba1 | 1 | 1 |
| 116 | 0x794b96 | 0x794b9b | 1 | 2 |
| 117 | 0x794859 | 0x794872 | 29 | 1 |
| 118 | 0x794875 | 0x794884 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `bVar21` | local | 3 |
| `cVar3` | local | 5 |
| `cVar4` | local | 2 |
| `iStack_14` | local | 5 |
| `iStack_1c` | local | 4 |
| `iVar1` | local | 1 |
| `iVar11` | local | 15 |
| `iVar12` | local | 12 |
| `iVar14` | local | 1 |
| `iVar15` | local | 3 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 10 |
| `pbVar10` | local | 3 |
| `pbVar17` | local | 3 |
| `pcStack_8` | local | 6 |
| `pcVar13` | local | 1 |
| `pcVar16` | local | 7 |
| `pcVar8` | local | 3 |
| `piStack_18` | local | 3 |
| `piVar19` | local | 6 |
| `piVar20` | local | 10 |
| `piVar5` | local | 2 |
| `piVar6` | local | 1 |
| `puStack_c` | local | 3 |
| `pvVar9` | local | 5 |
| `uStack_10` | local | 5 |
| `uVar18` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783021, 8) |
| call_arg | callee: (ram, 0x79280e, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783256, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| global_write | addr: (stack, 0xffffffffffffffe8, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783256, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78283c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7931f4, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079476f["FUN_0079476f"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_0079476f
    operator_new_callee["operator_new"]
    FUN_0079476f -->|"call"| operator_new_callee
    FUN_00783021_callee["FUN_00783021"]
    FUN_0079476f -->|"call"| FUN_00783021_callee
    FUN_0079280e_callee["FUN_0079280e"]
    FUN_0079476f -->|"call"| FUN_0079280e_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_0079476f -->|"call"| FUN_007921dc_callee
    None_callee[""]
    FUN_0079476f --->|"indirect"| None_callee
    None_callee[""]
    FUN_0079476f --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_0079476f -->|"call"| operator_new_callee
    FUN_00783256_callee["FUN_00783256"]
    FUN_0079476f -->|"call"| FUN_00783256_callee
    operator_new_callee["operator_new"]
    FUN_0079476f -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_0079476f -->|"call"| FUN_00781fab_callee
    operator_new_callee["operator_new"]
    FUN_0079476f -->|"call"| operator_new_callee
    FUN_00783256_callee["FUN_00783256"]
    FUN_0079476f -->|"call"| FUN_00783256_callee
    operator_new_callee["operator_new"]
    FUN_0079476f -->|"call"| operator_new_callee
    FUN_0078283c_callee["FUN_0078283c"]
    FUN_0079476f -->|"call"| FUN_0078283c_callee
    None_callee[""]
    FUN_0079476f --->|"indirect"| None_callee
    FUN_007931f4_callee["FUN_007931f4"]
    FUN_0079476f -->|"call"| FUN_007931f4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7947b5` | No | No |  |
| `FUN_00783021` | `—` | `0x783021` | `0x7947c9` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x794842` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79486d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79487c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x794890` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79489f` | No | No |  |
| `FUN_00783256` | `—` | `0x783256` | `0x7948b1` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x794ae7` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x794afc` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x794b14` | No | No |  |
| `FUN_00783256` | `—` | `0x783256` | `0x794b28` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x794baa` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x794bd3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x794bef` | Yes | No |  |
| `FUN_007931f4` | `—` | `0x7931f4` | `0x794c04` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b6ce` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
