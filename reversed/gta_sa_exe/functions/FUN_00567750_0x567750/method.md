# Function: `FUN_00567750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x567750` |
| **Signature** | `undefined FUN_00567750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 117 | **Edges:** 185

```mermaid
flowchart TD
    BB0["Block 0\n0x567750\n0x567776"]
    BB1["Block 1\n0x567776\n0x567776"]
    BB2["Block 2\n0x568481\n0x568481"]
    BB3["Block 3\n0x567789\n0x56779e"]
    BB4["Block 4\n0x5677a5\n0x5677a5"]
    BB5["Block 5\n0x5677a0\n0x5677a3"]
    BB6["Block 6\n0x5677a8\n0x5677ee"]
    BB7["Block 7\n0x5677f4\n0x5677fb"]
    BB8["Block 8\n0x5677fd\n0x5677ff"]
    BB9["Block 9\n0x567804\n0x56780f"]
    BB10["Block 10\n0x567815\n0x56781c"]
    BB11["Block 11\n0x56781e\n0x567827"]
    BB12["Block 12\n0x56782d\n0x567833"]
    BB13["Block 13\n0x567835\n0x56783b"]
    BB14["Block 14\n0x567841\n0x567843"]
    BB15["Block 15\n0x5679b4\n0x5679b8"]
    BB16["Block 16\n0x5679ba\n0x5679c5"]
    BB17["Block 17\n0x567849\n0x56784b"]
    BB18["Block 18\n0x567851\n0x567866"]
    BB19["Block 19\n0x567868\n0x567875"]
    BB20["Block 20\n0x567877\n0x567880"]
    BB21["Block 21\n0x567886\n0x567891"]
    BB22["Block 22\n0x5678ba\n0x5678d7"]
    BB23["Block 23\n0x5678d9\n0x5678e0"]
    BB24["Block 24\n0x567909\n0x567912"]
    BB25["Block 25\n0x567914\n0x56791f"]
    BB26["Block 26\n0x5678e2\n0x5678e7"]
    BB27["Block 27\n0x5678f9\n0x567907"]
    BB28["Block 28\n0x5678e9\n0x5678f7"]
    BB29["Block 29\n0x567921\n0x567921"]
    BB30["Block 30\n0x567893\n0x5678b8"]
    BB31["Block 31\n0x567928\n0x567935"]
    BB32["Block 32\n0x567937\n0x567943"]
    BB33["Block 33\n0x567945\n0x567951"]
    BB34["Block 34\n0x567957\n0x56795c"]
    BB35["Block 35\n0x56795e\n0x567963"]
    BB36["Block 36\n0x567965\n0x567984"]
    BB37["Block 37\n0x56798c\n0x56798e"]
    BB38["Block 38\n0x567996\n0x5679b2"]
    BB39["Block 39\n0x5679ca\n0x5679cf"]
    BB40["Block 40\n0x5679d5\n0x5679da"]
    BB41["Block 41\n0x5679e0\n0x5679e2"]
    BB42["Block 42\n0x5679e8\n0x567a15"]
    BB43["Block 43\n0x567a1d\n0x567a1f"]
    BB44["Block 44\n0x567a27\n0x567a51"]
    BB45["Block 45\n0x567a53\n0x567a59"]
    BB46["Block 46\n0x567a5f\n0x567a96"]
    BB47["Block 47\n0x567a98\n0x567a98"]
    BB48["Block 48\n0x567aa0\n0x567aa7"]
    BB49["Block 49\n0x568008\n0x56800a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB39
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB39
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB39
    BB17 -->|"branch false"| BB31
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB31
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB1
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB1
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB1
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 67 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x567750 | 0x567776 | 0 | 1 |
| 1 | 0x567776 | 0x567776 | 15 | 2 |
| 2 | 0x568481 | 0x568481 | 1 | 0 |
| 3 | 0x567789 | 0x56779e | 1 | 2 |
| 4 | 0x5677a5 | 0x5677a5 | 1 | 1 |
| 5 | 0x5677a0 | 0x5677a3 | 1 | 1 |
| 6 | 0x5677a8 | 0x5677ee | 2 | 2 |
| 7 | 0x5677f4 | 0x5677fb | 1 | 2 |
| 8 | 0x5677fd | 0x5677ff | 1 | 1 |
| 9 | 0x567804 | 0x56780f | 2 | 2 |
| 10 | 0x567815 | 0x56781c | 1 | 2 |
| 11 | 0x56781e | 0x567827 | 1 | 2 |
| 12 | 0x56782d | 0x567833 | 2 | 2 |
| 13 | 0x567835 | 0x56783b | 1 | 2 |
| 14 | 0x567841 | 0x567843 | 2 | 2 |
| 15 | 0x5679b4 | 0x5679b8 | 1 | 2 |
| 16 | 0x5679ba | 0x5679c5 | 1 | 1 |
| 17 | 0x567849 | 0x56784b | 1 | 2 |
| 18 | 0x567851 | 0x567866 | 1 | 2 |
| 19 | 0x567868 | 0x567875 | 1 | 2 |
| 20 | 0x567877 | 0x567880 | 1 | 2 |
| 21 | 0x567886 | 0x567891 | 3 | 2 |
| 22 | 0x5678ba | 0x5678d7 | 1 | 2 |
| 23 | 0x5678d9 | 0x5678e0 | 1 | 2 |
| 24 | 0x567909 | 0x567912 | 2 | 2 |
| 25 | 0x567914 | 0x56791f | 1 | 2 |
| 26 | 0x5678e2 | 0x5678e7 | 1 | 2 |
| 27 | 0x5678f9 | 0x567907 | 1 | 1 |
| 28 | 0x5678e9 | 0x5678f7 | 1 | 1 |
| 29 | 0x567921 | 0x567921 | 3 | 1 |
| 30 | 0x567893 | 0x5678b8 | 1 | 1 |
| 31 | 0x567928 | 0x567935 | 6 | 2 |
| 32 | 0x567937 | 0x567943 | 1 | 2 |
| 33 | 0x567945 | 0x567951 | 1 | 1 |
| 34 | 0x567957 | 0x56795c | 3 | 2 |
| 35 | 0x56795e | 0x567963 | 1 | 2 |
| 36 | 0x567965 | 0x567984 | 2 | 2 |
| 37 | 0x56798c | 0x56798e | 1 | 1 |
| 38 | 0x567996 | 0x5679b2 | 2 | 1 |
| 39 | 0x5679ca | 0x5679cf | 5 | 2 |
| 40 | 0x5679d5 | 0x5679da | 1 | 2 |
| 41 | 0x5679e0 | 0x5679e2 | 1 | 2 |
| 42 | 0x5679e8 | 0x567a15 | 1 | 2 |
| 43 | 0x567a1d | 0x567a1f | 1 | 1 |
| 44 | 0x567a27 | 0x567a51 | 2 | 2 |
| 45 | 0x567a53 | 0x567a59 | 1 | 1 |
| 46 | 0x567a5f | 0x567a96 | 2 | 2 |
| 47 | 0x567a98 | 0x567a98 | 1 | 1 |
| 48 | 0x567aa0 | 0x567aa7 | 2 | 2 |
| 49 | 0x568008 | 0x56800a | 1 | 2 |
| 50 | 0x56831e | 0x568320 | 1 | 2 |
| 51 | 0x568326 | 0x56832a | 1 | 2 |
| 52 | 0x568330 | 0x56833f | 1 | 2 |
| 53 | 0x568341 | 0x568341 | 1 | 1 |
| 54 | 0x568349 | 0x56837b | 2 | 2 |
| 55 | 0x56837d | 0x568397 | 1 | 1 |
| 56 | 0x56839b | 0x568452 | 2 | 1 |
| 57 | 0x568457 | 0x56846e | 2 | 1 |
| 58 | 0x568010 | 0x56803a | 1 | 2 |
| 59 | 0x568040 | 0x56804b | 1 | 2 |
| 60 | 0x568051 | 0x568055 | 1 | 2 |
| 61 | 0x56811a | 0x56811c | 2 | 2 |
| 62 | 0x568122 | 0x56813f | 2 | 2 |
| 63 | 0x568141 | 0x568143 | 1 | 1 |
| 64 | 0x568147 | 0x568173 | 2 | 2 |
| 65 | 0x568175 | 0x568189 | 1 | 1 |
| 66 | 0x56818d | 0x5681ad | 2 | 2 |
| 67 | 0x5681af | 0x5681b3 | 1 | 2 |
| 68 | 0x5681d0 | 0x5681e8 | 2 | 1 |
| 69 | 0x5681b5 | 0x5681ce | 1 | 1 |
| 70 | 0x5681ea | 0x568205 | 2 | 1 |
| 71 | 0x56820a | 0x568278 | 2 | 2 |
| 72 | 0x568293 | 0x568293 | 1 | 1 |
| 73 | 0x56827a | 0x568291 | 1 | 1 |
| 74 | 0x56829b | 0x5682c7 | 2 | 1 |
| 75 | 0x56805b | 0x5680bf | 1 | 2 |
| 76 | 0x5680da | 0x5680da | 1 | 1 |
| 77 | 0x5680c1 | 0x5680d8 | 1 | 1 |
| 78 | 0x5680e2 | 0x568115 | 2 | 1 |
| 79 | 0x5682ce | 0x5682e0 | 2 | 2 |
| 80 | 0x5682e6 | 0x5682ef | 1 | 2 |
| 81 | 0x5682f5 | 0x5682fe | 1 | 2 |
| 82 | 0x56830f | 0x568319 | 1 | 1 |
| 83 | 0x568300 | 0x56830a | 1 | 1 |
| 84 | 0x567aad | 0x567ab4 | 1 | 2 |
| 85 | 0x567aba | 0x567ac2 | 1 | 2 |
| 86 | 0x567ac8 | 0x567b75 | 1 | 1 |
| 87 | 0x567b7a | 0x567b83 | 3 | 2 |
| 88 | 0x567b85 | 0x567b8b | 1 | 1 |
| 89 | 0x567b8e | 0x567be7 | 2 | 2 |
| 90 | 0x567be9 | 0x567bf3 | 1 | 2 |
| 91 | 0x567bf5 | 0x567c0b | 1 | 1 |
| 92 | 0x567c12 | 0x567ce1 | 3 | 2 |
| 93 | 0x567ce7 | 0x567d83 | 1 | 2 |
| 94 | 0x567d8f | 0x567d9e | 1 | 2 |
| 95 | 0x567da0 | 0x567daf | 1 | 2 |
| 96 | 0x567db1 | 0x567dbb | 1 | 1 |
| 97 | 0x567d85 | 0x567d8d | 1 | 1 |
| 98 | 0x567dbf | 0x567dc4 | 4 | 2 |
| 99 | 0x567dcb | 0x567dcb | 1 | 1 |
| 100 | 0x567dc6 | 0x567dc9 | 1 | 1 |
| 101 | 0x567dce | 0x567e40 | 2 | 2 |
| 102 | 0x567e42 | 0x567e44 | 1 | 1 |
| 103 | 0x567e4a | 0x567e51 | 2 | 2 |
| 104 | 0x567e53 | 0x567e53 | 1 | 1 |
| 105 | 0x567e59 | 0x567e72 | 2 | 2 |
| 106 | 0x567e74 | 0x567e76 | 1 | 1 |
| 107 | 0x567e7c | 0x567ee4 | 2 | 2 |
| 108 | 0x567ee6 | 0x567ef7 | 1 | 2 |
| 109 | 0x567efd | 0x567efd | 1 | 1 |
| 110 | 0x567f07 | 0x567f30 | 3 | 2 |
| 111 | 0x567f32 | 0x567f68 | 1 | 1 |
| 112 | 0x567f6d | 0x567f74 | 3 | 2 |
| 113 | 0x567f7a | 0x567f7f | 1 | 2 |
| 114 | 0x567f8f | 0x567f8f | 1 | 1 |
| 115 | 0x567f81 | 0x567f84 | 1 | 1 |
| 116 | 0x567f92 | 0x568003 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 2 |
| `cVar7` | local | 4 |
| `fStack_15c` | local | 74 |
| `fStack_178` | local | 72 |
| `fStack_17c` | local | 72 |
| `fStack_180` | local | 72 |
| `fStack_19c` | local | 74 |
| `fStack_1a0` | local | 74 |
| `fStack_1a4` | local | 74 |
| `fStack_1a8` | local | 74 |
| `fStack_1ac` | local | 74 |
| `fStack_1b0` | local | 74 |
| `fStack_1b4` | local | 74 |
| `fStack_1c4` | local | 74 |
| `fStack_1c8` | local | 74 |
| `fStack_1cc` | local | 74 |
| `fStack_1d0` | local | 75 |
| `fStack_1d4` | local | 74 |
| `fStack_1d8` | local | 74 |
| `fStack_1dc` | local | 74 |
| `fStack_1e0` | local | 74 |
| `fStack_1f4` | local | 73 |
| `fStack_200` | local | 74 |
| `fStack_204` | local | 74 |
| `fStack_208` | local | 74 |
| `fStack_20c` | local | 75 |
| `fStack_210` | local | 75 |
| `fStack_214` | local | 74 |
| `fStack_218` | local | 76 |
| `fStack_21c` | local | 76 |
| `fStack_220` | local | 76 |
| `fStack_224` | local | 84 |
| `fStack_228` | local | 77 |
| `fStack_22c` | local | 81 |
| `fStack_230` | local | 14 |
| `fVar11` | local | 7 |
| `fVar12` | local | 4 |
| `fVar3` | local | 11 |
| `fVar4` | local | 3 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_8` | param | 1 |
| `pfVar8` | local | 12 |
| `piStack_1fc` | local | 74 |
| `piVar1` | local | 1 |
| `piVar5` | local | 11 |
| `puStack_8` | local | 73 |
| `pvStack_c` | local | 73 |
| `uStack_1e4` | local | 74 |
| `uStack_1e8` | local | 74 |
| `uStack_1ec` | local | 73 |
| `uStack_1f0` | local | 73 |
| `uStack_1f8` | local | 74 |
| `uStack_4` | local | 81 |
| `uStack_96` | local | 74 |
| `uStack_da` | local | 74 |
| `uVar10` | local | 5 |
| `uVar13` | local | 2 |
| `uVar14` | local | 2 |
| `uVar15` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int * |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | float * |
| parameter | param_8 | float |
| parameter | param_6 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59f2d0, 8) |
| call_arg | callee: (ram, 0x46a760, 8) |
| call_arg | callee: (ram, 0x71c1a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542800, 8) |
| call_arg | callee: (ram, 0x4a0d70, 8) |
| call_arg | callee: (ram, 0x4a0d70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5a0d90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542800, 8) |
| call_arg | callee: (ram, 0x4afcf0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x5def60, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x73a530, 8) |
| call_arg | callee: (ram, 0x4afe70, 8) |
| call_arg | callee: (ram, 0x423fc0, 8) |
| call_arg | callee: (ram, 0x6d7c90, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c810, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x40ee70, 8) |
| call_arg | callee: (ram, 0x412130, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00567750["FUN_00567750"]
    FUN_0056b790_caller["FUN_0056b790"]
    FUN_0056b790_caller --> FUN_00567750
    FUN_0059f2d0_callee["FUN_0059f2d0"]
    FUN_00567750 -->|"call"| FUN_0059f2d0_callee
    FUN_0046a760_callee["FUN_0046a760"]
    FUN_00567750 -->|"call"| FUN_0046a760_callee
    FUN_0071c1a0_callee["FUN_0071c1a0"]
    FUN_00567750 -->|"call"| FUN_0071c1a0_callee
    None_callee[""]
    FUN_00567750 --->|"indirect"| None_callee
    FUN_00542800_callee["FUN_00542800"]
    FUN_00567750 -->|"call"| FUN_00542800_callee
    thunk_FUN_00404d09_callee["thunk_FUN_00404d09"]
    FUN_00567750 -->|"call"| thunk_FUN_00404d09_callee
    thunk_FUN_00404d09_callee["thunk_FUN_00404d09"]
    FUN_00567750 -->|"call"| thunk_FUN_00404d09_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00567750 -->|"call"| FUN_0056e210_callee
    thunk_FUN_0040191e_callee["thunk_FUN_0040191e"]
    FUN_00567750 -->|"call"| thunk_FUN_0040191e_callee
    None_callee[""]
    FUN_00567750 --->|"indirect"| None_callee
    FUN_00542800_callee["FUN_00542800"]
    FUN_00567750 -->|"call"| FUN_00542800_callee
    FUN_004afcf0_callee["FUN_004afcf0"]
    FUN_00567750 -->|"call"| FUN_004afcf0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00567750 -->|"call"| FUN_004ab420_callee
    FUN_005def60_callee["FUN_005def60"]
    FUN_00567750 -->|"call"| FUN_005def60_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00567750 -->|"call"| FUN_00821b40_callee
    FUN_0073a530_callee["FUN_0073a530"]
    FUN_00567750 -->|"call"| FUN_0073a530_callee
    FUN_004afe70_callee["FUN_004afe70"]
    FUN_00567750 -->|"call"| FUN_004afe70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056b790` | `—` | `0x56b790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059f2d0` | `—` | `0x59f2d0` | `0x5677ff` | No | No |  |
| `FUN_0046a760` | `—` | `0x46a760` | `0x567887` | No | No |  |
| `FUN_0071c1a0` | `—` | `0x71c1a0` | `0x5678b0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5678c0` | Yes | No |  |
| `FUN_00542800` | `—` | `0x542800` | `0x5678c5` | No | No |  |
| `thunk_FUN_00404d09` | `—` | `0x4a0d70` | `0x5678f2` | No | Yes | FUN_00404d09 |
| `thunk_FUN_00404d09` | `—` | `0x4a0d70` | `0x567902` | No | Yes | FUN_00404d09 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x567939` | No | No |  |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x5679ad` | No | Yes | FUN_0040191e |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5679c0` | Yes | No |  |
| `FUN_00542800` | `—` | `0x542800` | `0x5679c5` | No | No |  |
| `FUN_004afcf0` | `—` | `0x4afcf0` | `0x567ae9` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x567b12` | No | No |  |
| `FUN_005def60` | `—` | `0x5def60` | `0x567b32` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x567b4b` | No | No |  |
| `FUN_0073a530` | `—` | `0x73a530` | `0x567b5b` | No | No |  |
| `FUN_004afe70` | `—` | `0x4afe70` | `0x567b75` | No | No |  |
| `thunk_FUN_01569420` | `—` | `0x423fc0` | `0x567b86` | No | Yes | FUN_01569420 |
| `FUN_006d7c90` | `—` | `0x6d7c90` | `0x567bd9` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x567c56` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x567c6b` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x567c72` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x567c7b` | No | No |  |
| `thunk_FUN_01567850` | `—` | `0x40ee70` | `0x567c95` | No | Yes | FUN_01567850 |
| `FUN_00412130` | `—` | `0x412130` | `0x567cd7` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x567cfb` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x567d58` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x567eae` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x567f68` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x567ffd` | Yes | No |  |
| `FUN_005def60` | `—` | `0x5def60` | `0x56802b` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x56806e` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x5680a3` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x5680b8` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x5680d3` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x5680f5` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x568109` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x568181` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x568205` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x568226` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x56825c` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x568271` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x56828c` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x5682ae` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x5682c2` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x5682d9` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x568302` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x568311` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x56838b` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x5683a4` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x5683c4` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x568409` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x568419` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x568452` | No | No |  |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x56846e` | No | Yes | FUN_0040191e |
| `FUN_004063e5` | `—` | `0x4063e5` | `0x568481` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56b88d` | FUN_0056b790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b8b1` | FUN_0056b790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b8d8` | FUN_0056b790 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00567750 | — | READ | Yes | Yes |
