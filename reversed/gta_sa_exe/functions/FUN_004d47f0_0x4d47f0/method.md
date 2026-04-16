# Function: `FUN_004d47f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d47f0` |
| **Signature** | `undefined FUN_004d47f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 112 | **Edges:** 171

```mermaid
flowchart TD
    BB0["Block 0\n0x4d47f0\n0x4d483a"]
    BB1["Block 1\n0x4d4840\n0x4d4856"]
    BB2["Block 2\n0x4d5172\n0x4d51c5"]
    BB3["Block 3\n0x4d520a\n0x4d520f"]
    BB4["Block 4\n0x4d5211\n0x4d521e"]
    BB5["Block 5\n0x4d51c7\n0x4d5208"]
    BB6["Block 6\n0x4d5221\n0x4d523a"]
    BB7["Block 7\n0x4d5240\n0x4d525b"]
    BB8["Block 8\n0x4d5260\n0x4d52a8"]
    BB9["Block 9\n0x4d52aa\n0x4d52dd"]
    BB10["Block 10\n0x4d52e1\n0x4d532d"]
    BB11["Block 11\n0x4d5349\n0x4d5349"]
    BB12["Block 12\n0x4d532f\n0x4d5347"]
    BB13["Block 13\n0x4d534b\n0x4d5370"]
    BB14["Block 14\n0x4d5376\n0x4d537a"]
    BB15["Block 15\n0x4d5382\n0x4d53ee"]
    BB16["Block 16\n0x4d53f0\n0x4d53f8"]
    BB17["Block 17\n0x4d53fa\n0x4d53fd"]
    BB18["Block 18\n0x4d5409\n0x4d540d"]
    BB19["Block 19\n0x4d53ff\n0x4d5407"]
    BB20["Block 20\n0x4d5411\n0x4d541b"]
    BB21["Block 21\n0x4d54f5\n0x4d5526"]
    BB22["Block 22\n0x4d5528\n0x4d552c"]
    BB23["Block 23\n0x4d54b1\n0x4d54e7"]
    BB24["Block 24\n0x4d54e9\n0x4d54f3"]
    BB25["Block 25\n0x4d546e\n0x4d549f"]
    BB26["Block 26\n0x4d54a5\n0x4d54ac"]
    BB27["Block 27\n0x4d552f\n0x4d552f"]
    BB28["Block 28\n0x4d5422\n0x4d5459"]
    BB29["Block 29\n0x4d545f\n0x4d5469"]
    BB30["Block 30\n0x4d5531\n0x4d5537"]
    BB31["Block 31\n0x4d5539\n0x4d5539"]
    BB32["Block 32\n0x4d553d\n0x4d5557"]
    BB33["Block 33\n0x4d5561\n0x4d556a"]
    BB34["Block 34\n0x4d556c\n0x4d5577"]
    BB35["Block 35\n0x4d557c\n0x4d558b"]
    BB36["Block 36\n0x4d485c\n0x4d4863"]
    BB37["Block 37\n0x4d4865\n0x4d486c"]
    BB38["Block 38\n0x4d4870\n0x4d4889"]
    BB39["Block 39\n0x4d488b\n0x4d4894"]
    BB40["Block 40\n0x4d4898\n0x4d48bf"]
    BB41["Block 41\n0x4d490c\n0x4d4911"]
    BB42["Block 42\n0x4d4913\n0x4d4922"]
    BB43["Block 43\n0x4d48c1\n0x4d490a"]
    BB44["Block 44\n0x4d4925\n0x4d493d"]
    BB45["Block 45\n0x4d4943\n0x4d495f"]
    BB46["Block 46\n0x4d4963\n0x4d497c"]
    BB47["Block 47\n0x4d497e\n0x4d4987"]
    BB48["Block 48\n0x4d498b\n0x4d49d9"]
    BB49["Block 49\n0x4d49db\n0x4d49de"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB36
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB33
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"switch case"| BB28
    BB20 -->|"switch case"| BB25
    BB20 -->|"switch case"| BB23
    BB20 -->|"switch case"| BB21
    BB20 -->|"switch case"| BB30
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB15
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch true"| BB8
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 62 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d47f0 | 0x4d483a | 0 | 2 |
| 1 | 0x4d4840 | 0x4d4856 | 1 | 2 |
| 2 | 0x4d5172 | 0x4d51c5 | 2 | 2 |
| 3 | 0x4d520a | 0x4d520f | 1 | 2 |
| 4 | 0x4d5211 | 0x4d521e | 1 | 1 |
| 5 | 0x4d51c7 | 0x4d5208 | 1 | 1 |
| 6 | 0x4d5221 | 0x4d523a | 3 | 2 |
| 7 | 0x4d5240 | 0x4d525b | 1 | 1 |
| 8 | 0x4d5260 | 0x4d52a8 | 2 | 2 |
| 9 | 0x4d52aa | 0x4d52dd | 1 | 1 |
| 10 | 0x4d52e1 | 0x4d532d | 2 | 2 |
| 11 | 0x4d5349 | 0x4d5349 | 1 | 1 |
| 12 | 0x4d532f | 0x4d5347 | 1 | 1 |
| 13 | 0x4d534b | 0x4d5370 | 2 | 2 |
| 14 | 0x4d5376 | 0x4d537a | 1 | 1 |
| 15 | 0x4d5382 | 0x4d53ee | 2 | 2 |
| 16 | 0x4d53f0 | 0x4d53f8 | 1 | 2 |
| 17 | 0x4d53fa | 0x4d53fd | 1 | 2 |
| 18 | 0x4d5409 | 0x4d540d | 2 | 1 |
| 19 | 0x4d53ff | 0x4d5407 | 1 | 1 |
| 20 | 0x4d5411 | 0x4d541b | 3 | 5 |
| 21 | 0x4d54f5 | 0x4d5526 | 1 | 2 |
| 22 | 0x4d5528 | 0x4d552c | 1 | 1 |
| 23 | 0x4d54b1 | 0x4d54e7 | 1 | 2 |
| 24 | 0x4d54e9 | 0x4d54f3 | 1 | 1 |
| 25 | 0x4d546e | 0x4d549f | 1 | 2 |
| 26 | 0x4d54a5 | 0x4d54ac | 1 | 1 |
| 27 | 0x4d552f | 0x4d552f | 2 | 1 |
| 28 | 0x4d5422 | 0x4d5459 | 1 | 2 |
| 29 | 0x4d545f | 0x4d5469 | 1 | 1 |
| 30 | 0x4d5531 | 0x4d5537 | 4 | 2 |
| 31 | 0x4d5539 | 0x4d5539 | 1 | 1 |
| 32 | 0x4d553d | 0x4d5557 | 6 | 2 |
| 33 | 0x4d5561 | 0x4d556a | 2 | 2 |
| 34 | 0x4d556c | 0x4d5577 | 1 | 1 |
| 35 | 0x4d557c | 0x4d558b | 2 | 2 |
| 36 | 0x4d485c | 0x4d4863 | 1 | 2 |
| 37 | 0x4d4865 | 0x4d486c | 1 | 1 |
| 38 | 0x4d4870 | 0x4d4889 | 2 | 2 |
| 39 | 0x4d488b | 0x4d4894 | 1 | 1 |
| 40 | 0x4d4898 | 0x4d48bf | 2 | 2 |
| 41 | 0x4d490c | 0x4d4911 | 1 | 2 |
| 42 | 0x4d4913 | 0x4d4922 | 1 | 1 |
| 43 | 0x4d48c1 | 0x4d490a | 1 | 1 |
| 44 | 0x4d4925 | 0x4d493d | 3 | 2 |
| 45 | 0x4d4943 | 0x4d495f | 1 | 1 |
| 46 | 0x4d4963 | 0x4d497c | 2 | 2 |
| 47 | 0x4d497e | 0x4d4987 | 1 | 1 |
| 48 | 0x4d498b | 0x4d49d9 | 2 | 2 |
| 49 | 0x4d49db | 0x4d49de | 1 | 1 |
| 50 | 0x4d49de | 0x4d49de | 2 | 2 |
| 51 | 0x4d49e2 | 0x4d49f7 | 1 | 2 |
| 52 | 0x4d49f9 | 0x4d49f9 | 1 | 1 |
| 53 | 0x4d49fe | 0x4d4a08 | 2 | 1 |
| 54 | 0x4d4a0a | 0x4d4a32 | 2 | 2 |
| 55 | 0x4d4a34 | 0x4d4a3b | 1 | 1 |
| 56 | 0x4d4a42 | 0x4d4a5f | 2 | 2 |
| 57 | 0x4d4a61 | 0x4d4a6a | 1 | 1 |
| 58 | 0x4d4a6e | 0x4d4ac2 | 2 | 2 |
| 59 | 0x4d4ae2 | 0x4d4ae2 | 1 | 1 |
| 60 | 0x4d4ac4 | 0x4d4ae0 | 1 | 1 |
| 61 | 0x4d4ae4 | 0x4d4af8 | 2 | 2 |
| 62 | 0x4d4afe | 0x4d4b0e | 1 | 1 |
| 63 | 0x4d4b10 | 0x4d4b31 | 2 | 2 |
| 64 | 0x4d4b33 | 0x4d4b3a | 1 | 1 |
| 65 | 0x4d4b3e | 0x4d4b61 | 2 | 2 |
| 66 | 0x4d4b63 | 0x4d4b6c | 1 | 1 |
| 67 | 0x4d4b70 | 0x4d4bad | 2 | 2 |
| 68 | 0x4d4baf | 0x4d4bb9 | 1 | 1 |
| 69 | 0x4d4bbe | 0x4d4bc7 | 2 | 2 |
| 70 | 0x4d4bcd | 0x4d4c04 | 1 | 2 |
| 71 | 0x4d4c19 | 0x4d4c2f | 1 | 2 |
| 72 | 0x4d4c31 | 0x4d4c42 | 1 | 1 |
| 73 | 0x4d4c44 | 0x4d4c5a | 1 | 2 |
| 74 | 0x4d4c5c | 0x4d4c66 | 1 | 1 |
| 75 | 0x4d4c06 | 0x4d4c17 | 1 | 1 |
| 76 | 0x4d4c67 | 0x4d4c69 | 3 | 1 |
| 77 | 0x4d4c6e | 0x4d4c7b | 2 | 2 |
| 78 | 0x4d4c81 | 0x4d4c8f | 1 | 1 |
| 79 | 0x4d4c93 | 0x4d4c99 | 2 | 2 |
| 80 | 0x4d4e13 | 0x4d4e19 | 1 | 2 |
| 81 | 0x4d4fcd | 0x4d502e | 1 | 2 |
| 82 | 0x4d50a0 | 0x4d50ab | 1 | 2 |
| 83 | 0x4d50ad | 0x4d50af | 1 | 1 |
| 84 | 0x4d50b5 | 0x4d50d2 | 2 | 1 |
| 85 | 0x4d5030 | 0x4d503e | 1 | 2 |
| 86 | 0x4d5040 | 0x4d5040 | 1 | 1 |
| 87 | 0x4d5044 | 0x4d509b | 2 | 1 |
| 88 | 0x4d4e1f | 0x4d4e89 | 1 | 2 |
| 89 | 0x4d4f60 | 0x4d4f6b | 1 | 2 |
| 90 | 0x4d4f6d | 0x4d4f6f | 1 | 1 |
| 91 | 0x4d4f75 | 0x4d4fc8 | 2 | 1 |
| 92 | 0x4d4e8f | 0x4d4e9e | 1 | 2 |
| 93 | 0x4d4ea0 | 0x4d4ea0 | 1 | 1 |
| 94 | 0x4d4ea4 | 0x4d4f3f | 2 | 1 |
| 95 | 0x4d4c9f | 0x4d4cfd | 1 | 2 |
| 96 | 0x4d4d03 | 0x4d4d11 | 1 | 2 |
| 97 | 0x4d4d13 | 0x4d4d13 | 1 | 1 |
| 98 | 0x4d4d17 | 0x4d4db0 | 2 | 1 |
| 99 | 0x4d4f46 | 0x4d4f5b | 3 | 1 |
| 100 | 0x4d4db5 | 0x4d4dc0 | 1 | 2 |
| 101 | 0x4d4dc2 | 0x4d4dc4 | 1 | 1 |
| 102 | 0x4d4dca | 0x4d4e0e | 2 | 1 |
| 103 | 0x4d50d9 | 0x4d50d9 | 2 | 1 |
| 104 | 0x4d50dc | 0x4d5117 | 3 | 2 |
| 105 | 0x4d5121 | 0x4d5135 | 3 | 2 |
| 106 | 0x4d513b | 0x4d5141 | 2 | 2 |
| 107 | 0x4d5143 | 0x4d5150 | 1 | 1 |
| 108 | 0x4d5155 | 0x4d5167 | 2 | 2 |
| 109 | 0x4d5591 | 0x4d559b | 4 | 2 |
| 110 | 0x4d559d | 0x4d559d | 1 | 1 |
| 111 | 0x4d55a2 | 0x4d55b6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar14` | local | 5 |
| `cStack_231` | local | 113 |
| `cVar2` | local | 3 |
| `fStack_11c` | local | 69 |
| `fStack_12c` | local | 69 |
| `fStack_13c` | local | 68 |
| `fStack_14c` | local | 68 |
| `fStack_150` | local | 68 |
| `fStack_154` | local | 68 |
| `fStack_158` | local | 68 |
| `fStack_15c` | local | 68 |
| `fStack_160` | local | 68 |
| `fStack_164` | local | 68 |
| `fStack_168` | local | 68 |
| `fStack_16c` | local | 68 |
| `fStack_170` | local | 68 |
| `fStack_174` | local | 68 |
| `fStack_178` | local | 68 |
| `fStack_184` | local | 69 |
| `fStack_194` | local | 68 |
| `fStack_198` | local | 68 |
| `fStack_19c` | local | 68 |
| `fStack_1a0` | local | 68 |
| `fStack_1a4` | local | 68 |
| `fStack_1a8` | local | 68 |
| `fStack_1ac` | local | 68 |
| `fStack_1b0` | local | 68 |
| `fStack_1bc` | local | 69 |
| `fStack_1c0` | local | 69 |
| `fStack_1c4` | local | 69 |
| `fStack_1c8` | local | 69 |
| `fStack_1cc` | local | 69 |
| `fStack_1d0` | local | 69 |
| `fStack_1d4` | local | 69 |
| `fStack_1d8` | local | 69 |
| `fStack_1dc` | local | 69 |
| `fStack_1e0` | local | 69 |
| `fStack_1e4` | local | 69 |
| `fStack_1e8` | local | 69 |
| `fVar10` | local | 3 |
| `iStack_118` | local | 68 |
| `iStack_1f4` | local | 104 |
| `iStack_1f8` | local | 110 |
| `iStack_208` | local | 111 |
| `iStack_20c` | local | 111 |
| `iStack_214` | local | 111 |
| `iStack_21c` | local | 96 |
| `iStack_238` | local | 118 |
| `iStack_fc` | local | 68 |
| `iVar11` | local | 22 |
| `iVar5` | local | 13 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcStack_210` | local | 111 |
| `pcVar1` | local | 1 |
| `pcVar6` | local | 9 |
| `pfVar9` | local | 4 |
| `piStack_1fc` | local | 94 |
| `piStack_204` | local | 106 |
| `piStack_218` | local | 110 |
| `piStack_220` | local | 103 |
| `piStack_22c` | local | 115 |
| `piVar3` | local | 9 |
| `piVar8` | local | 17 |
| `puStack_10` | local | 109 |
| `puStack_200` | local | 95 |
| `puStack_230` | local | 103 |
| `puVar12` | local | 4 |
| `puVar13` | local | 8 |
| `pvStack_14` | local | 110 |
| `uStack_1b4` | local | 70 |
| `uStack_1ec` | local | 70 |
| `uStack_224` | local | 78 |
| `uStack_c` | local | 111 |
| `uStack_f0` | local | 68 |
| `uVar4` | local | 19 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined1 |
| parameter | param_3 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x4d3940, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x10000c06, 4) |
| global_write | addr: (unique, 0x10000c0a, 4) |
| call_arg | callee: (ram, 0x4d39b0, 8) |
| global_write | addr: (unique, 0x10000c0e, 4) |
| global_write | addr: (unique, 0x10000bfe, 4) |
| global_write | addr: (unique, 0x10000c02, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x4cf2d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| global_write | addr: (unique, 0x10000c46, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x821d30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004d47f0["FUN_004d47f0"]
    FUN_004d5620_caller["FUN_004d5620"]
    FUN_004d5620_caller --> FUN_004d47f0
    FUN_005afbc0_caller["FUN_005afbc0"]
    FUN_005afbc0_caller --> FUN_004d47f0
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> FUN_004d47f0
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_004d47f0 -->|"call"| FUN_007ec9d0_callee
    _strncmp_callee["_strncmp"]
    FUN_004d47f0 -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_004d47f0 -->|"call"| _strncmp_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_004d47f0 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_004d47f0 -->|"call"| FUN_007ec9d0_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_004d47f0 -->|"call"| thunk_FUN_004017fa_callee
    _strncpy_callee["_strncpy"]
    FUN_004d47f0 -->|"call"| _strncpy_callee
    FUN_004d39b0_callee["FUN_004d39b0"]
    FUN_004d47f0 -->|"call"| FUN_004d39b0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_004d47f0 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_004d47f0 -->|"call"| FUN_007ec9d0_callee
    FUN_004cf2d0_callee["FUN_004cf2d0"]
    FUN_004d47f0 -->|"call"| FUN_004cf2d0_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004d47f0 -->|"call"| FUN_0053cf30_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_004d47f0 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_004d47f0 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_004d47f0 -->|"call"| FUN_007ec9d0_callee
    operator_new_callee["operator_new"]
    FUN_004d47f0 -->|"call"| operator_new_callee
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_004d47f0 -->|"call"| _eh_vector_constructor_iterator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d5620` | `—` | `0x4d5620` |
| `FUN_005afbc0` | `—` | `0x5afbc0` |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d481f` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x4d4830` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x4d484c` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d4878` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d48a2` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x4d48af` | No | Yes | FUN_004017fa |
| `_strncpy` | `—` | `0x821f40` | `0x4d48e6` | No | No |  |
| `FUN_004d39b0` | `—` | `0x4d39b0` | `0x4d48ff` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d496b` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d4995` | No | No |  |
| `FUN_004cf2d0` | `—` | `0x4cf2d0` | `0x4d49c1` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4d49e9` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d4a20` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d4a4a` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d4a78` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4d4aa9` | No | No |  |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x4d4ad7` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d4b18` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d4b46` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d4b7a` | No | No |  |
| `FUN_004d0c50` | `—` | `0x4d0c50` | `0x4d4ba3` | No | No |  |
| `FUN_004d0c70` | `—` | `0x4d0c70` | `0x4d4bb9` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d4bdf` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x4d4bfa` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x4d4c25` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x4d4c50` | No | No |  |
| `FUN_004d0cd0` | `—` | `0x4d0cd0` | `0x4d4c69` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d4caa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d4d23` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d4d35` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d4d48` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d4d5e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d4d74` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d4d8a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d4da0` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d4e2a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d4eb3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d4ec8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d4ede` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d4ef4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d4f0a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d4f20` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d4f36` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d4f52` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d4fd8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d5050` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d5062` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d5075` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d508b` | No | No |  |
| `FUN_004cf4e0` | `—` | `0x4cf4e0` | `0x4d5149` | No | No |  |
| `FUN_004cf2f0` | `—` | `0x4cf2f0` | `0x4d5150` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x4d5183` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d519f` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d51ac` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x4d51b9` | No | Yes | FUN_004017fa |
| `_strncpy` | `—` | `0x821f40` | `0x4d51e8` | No | No |  |
| `FUN_004d39b0` | `—` | `0x4d39b0` | `0x4d51fd` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d528d` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d529a` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d52b2` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d52bf` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4d52d5` | No | No |  |
| `FUN_004cf2d0` | `—` | `0x4cf2d0` | `0x4d52ef` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4d5314` | No | No |  |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x4d5342` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d538d` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d539a` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d53a7` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d53b4` | No | No |  |
| `FUN_004d0c50` | `—` | `0x4d0c50` | `0x4d53d3` | No | No |  |
| `FUN_004d0c70` | `—` | `0x4d0c70` | `0x4d53df` | No | No |  |
| `FUN_004d0cd0` | `—` | `0x4d0cd0` | `0x4d542e` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d544b` | No | No |  |
| `FUN_004d0cd0` | `—` | `0x4d0cd0` | `0x4d547a` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d5491` | No | No |  |
| `FUN_004d0cd0` | `—` | `0x4d0cd0` | `0x4d54bd` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d54d9` | No | No |  |
| `FUN_004d0cd0` | `—` | `0x4d0cd0` | `0x4d5501` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x4d5518` | No | No |  |
| `FUN_004cf4e0` | `—` | `0x4cf4e0` | `0x4d5570` | No | No |  |
| `FUN_004cf2f0` | `—` | `0x4cf2f0` | `0x4d5577` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ca7c` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5667` | FUN_004d5620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afc53` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
