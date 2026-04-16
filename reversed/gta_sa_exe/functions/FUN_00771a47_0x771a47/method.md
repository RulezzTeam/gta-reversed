# Function: `FUN_00771a47`

| Property | Value |
| -------- | ----- |
| **Address** | `0x771a47` |
| **Signature** | `undefined FUN_00771a47(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 155 | **Edges:** 247

```mermaid
flowchart TD
    BB0["Block 0\n0x771a47\n0x771a86"]
    BB1["Block 1\n0x771a86\n0x771a86"]
    BB2["Block 2\n0x771b2e\n0x771b32"]
    BB3["Block 3\n0x771b26\n0x771b28"]
    BB4["Block 4\n0x771b2a\n0x771b2b"]
    BB5["Block 5\n0x771b34\n0x771b3c"]
    BB6["Block 6\n0x771b42\n0x771b4c"]
    BB7["Block 7\n0x771b4f\n0x771b4f"]
    BB8["Block 8\n0x771b4f\n0x771b4f"]
    BB9["Block 9\n0x771b51\n0x771b58"]
    BB10["Block 10\n0x771b5a\n0x771b5a"]
    BB11["Block 11\n0x771b5a\n0x771b5a"]
    BB12["Block 12\n0x771b5c\n0x771b60"]
    BB13["Block 13\n0x771b62\n0x771b63"]
    BB14["Block 14\n0x771b66\n0x771b6c"]
    BB15["Block 15\n0x771b72\n0x771b78"]
    BB16["Block 16\n0x771b7a\n0x771b86"]
    BB17["Block 17\n0x771b88\n0x771b8b"]
    BB18["Block 18\n0x771b8d\n0x771b8f"]
    BB19["Block 19\n0x771b9d\n0x771b9d"]
    BB20["Block 20\n0x771b91\n0x771b9b"]
    BB21["Block 21\n0x771ba1\n0x771ba3"]
    BB22["Block 22\n0x771ba5\n0x771ba7"]
    BB23["Block 23\n0x771ba8\n0x771bac"]
    BB24["Block 24\n0x771bae\n0x771bba"]
    BB25["Block 25\n0x771bbc\n0x771bc1"]
    BB26["Block 26\n0x771bc3\n0x771bc5"]
    BB27["Block 27\n0x771bcb\n0x771bcd"]
    BB28["Block 28\n0x771bcf\n0x771bd5"]
    BB29["Block 29\n0x771bd8\n0x771bde"]
    BB30["Block 30\n0x771be0\n0x771be4"]
    BB31["Block 31\n0x771be6\n0x771bee"]
    BB32["Block 32\n0x771bfe\n0x771c03"]
    BB33["Block 33\n0x771bf0\n0x771bf8"]
    BB34["Block 34\n0x771bfa\n0x771bfc"]
    BB35["Block 35\n0x771c05\n0x771c07"]
    BB36["Block 36\n0x771c09\n0x771c13"]
    BB37["Block 37\n0x771c15\n0x771c1b"]
    BB38["Block 38\n0x771c21\n0x771c34"]
    BB39["Block 39\n0x771c3a\n0x771c3c"]
    BB40["Block 40\n0x771c67\n0x771c6a"]
    BB41["Block 41\n0x771c3e\n0x771c45"]
    BB42["Block 42\n0x771c57\n0x771c59"]
    BB43["Block 43\n0x771c5b\n0x771c61"]
    BB44["Block 44\n0x771c47\n0x771c49"]
    BB45["Block 45\n0x771c4f\n0x771c55"]
    BB46["Block 46\n0x771c63\n0x771c65"]
    BB47["Block 47\n0x771c70\n0x771c74"]
    BB48["Block 48\n0x771c83\n0x771c88"]
    BB49["Block 49\n0x771c8a\n0x771c8d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB2
    BB5 -->|"branch false"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB16
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB24
    BB26 -->|"branch false"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB29
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB28
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB47
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB44
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"branch false"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 105 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x771a47 | 0x771a86 | 0 | 1 |
| 1 | 0x771a86 | 0x771a86 | 2 | 2 |
| 2 | 0x771b2e | 0x771b32 | 2 | 2 |
| 3 | 0x771b26 | 0x771b28 | 1 | 2 |
| 4 | 0x771b2a | 0x771b2b | 1 | 1 |
| 5 | 0x771b34 | 0x771b3c | 2 | 2 |
| 6 | 0x771b42 | 0x771b4c | 1 | 1 |
| 7 | 0x771b4f | 0x771b4f | 2 | 2 |
| 8 | 0x771b4f | 0x771b4f | 1 | 1 |
| 9 | 0x771b51 | 0x771b58 | 1 | 1 |
| 10 | 0x771b5a | 0x771b5a | 2 | 2 |
| 11 | 0x771b5a | 0x771b5a | 1 | 1 |
| 12 | 0x771b5c | 0x771b60 | 1 | 2 |
| 13 | 0x771b62 | 0x771b63 | 1 | 1 |
| 14 | 0x771b66 | 0x771b6c | 2 | 2 |
| 15 | 0x771b72 | 0x771b78 | 1 | 2 |
| 16 | 0x771b7a | 0x771b86 | 2 | 2 |
| 17 | 0x771b88 | 0x771b8b | 1 | 2 |
| 18 | 0x771b8d | 0x771b8f | 2 | 2 |
| 19 | 0x771b9d | 0x771b9d | 2 | 1 |
| 20 | 0x771b91 | 0x771b9b | 1 | 1 |
| 21 | 0x771ba1 | 0x771ba3 | 2 | 2 |
| 22 | 0x771ba5 | 0x771ba7 | 1 | 1 |
| 23 | 0x771ba8 | 0x771bac | 2 | 2 |
| 24 | 0x771bae | 0x771bba | 2 | 2 |
| 25 | 0x771bbc | 0x771bc1 | 1 | 2 |
| 26 | 0x771bc3 | 0x771bc5 | 2 | 2 |
| 27 | 0x771bcb | 0x771bcd | 2 | 1 |
| 28 | 0x771bcf | 0x771bd5 | 2 | 1 |
| 29 | 0x771bd8 | 0x771bde | 2 | 2 |
| 30 | 0x771be0 | 0x771be4 | 1 | 2 |
| 31 | 0x771be6 | 0x771bee | 1 | 2 |
| 32 | 0x771bfe | 0x771c03 | 2 | 1 |
| 33 | 0x771bf0 | 0x771bf8 | 1 | 2 |
| 34 | 0x771bfa | 0x771bfc | 2 | 1 |
| 35 | 0x771c05 | 0x771c07 | 2 | 2 |
| 36 | 0x771c09 | 0x771c13 | 1 | 2 |
| 37 | 0x771c15 | 0x771c1b | 2 | 2 |
| 38 | 0x771c21 | 0x771c34 | 1 | 2 |
| 39 | 0x771c3a | 0x771c3c | 1 | 2 |
| 40 | 0x771c67 | 0x771c6a | 1 | 2 |
| 41 | 0x771c3e | 0x771c45 | 1 | 2 |
| 42 | 0x771c57 | 0x771c59 | 1 | 2 |
| 43 | 0x771c5b | 0x771c61 | 1 | 1 |
| 44 | 0x771c47 | 0x771c49 | 1 | 2 |
| 45 | 0x771c4f | 0x771c55 | 1 | 1 |
| 46 | 0x771c63 | 0x771c65 | 3 | 1 |
| 47 | 0x771c70 | 0x771c74 | 2 | 2 |
| 48 | 0x771c83 | 0x771c88 | 1 | 2 |
| 49 | 0x771c8a | 0x771c8d | 1 | 2 |
| 50 | 0x771c8f | 0x771c92 | 2 | 2 |
| 51 | 0x771c76 | 0x771c78 | 1 | 2 |
| 52 | 0x771c7e | 0x771c81 | 1 | 1 |
| 53 | 0x771c98 | 0x771cb5 | 3 | 2 |
| 54 | 0x771d09 | 0x771d0c | 1 | 2 |
| 55 | 0x771d1a | 0x771d1d | 1 | 2 |
| 56 | 0x771d2b | 0x771d2e | 1 | 2 |
| 57 | 0x771d39 | 0x771d3c | 1 | 2 |
| 58 | 0x771d3e | 0x771d45 | 1 | 1 |
| 59 | 0x771d47 | 0x771d4a | 1 | 2 |
| 60 | 0x771d4c | 0x771d4c | 1 | 1 |
| 61 | 0x771d30 | 0x771d37 | 1 | 1 |
| 62 | 0x771d53 | 0x771d53 | 2 | 1 |
| 63 | 0x771d1f | 0x771d29 | 1 | 1 |
| 64 | 0x771d0e | 0x771d0e | 1 | 1 |
| 65 | 0x771d15 | 0x771d18 | 2 | 1 |
| 66 | 0x771cb7 | 0x771cc5 | 1 | 2 |
| 67 | 0x771ccc | 0x771cd3 | 1 | 2 |
| 68 | 0x771cde | 0x771ce5 | 1 | 2 |
| 69 | 0x771cf0 | 0x771cf7 | 1 | 2 |
| 70 | 0x771cf9 | 0x771cf9 | 1 | 1 |
| 71 | 0x771ce7 | 0x771cee | 1 | 1 |
| 72 | 0x771cd5 | 0x771cdc | 1 | 1 |
| 73 | 0x771cc7 | 0x771cca | 1 | 1 |
| 74 | 0x771d00 | 0x771d07 | 5 | 1 |
| 75 | 0x771d5a | 0x771d60 | 5 | 2 |
| 76 | 0x771d62 | 0x771d65 | 1 | 2 |
| 77 | 0x771d67 | 0x771d67 | 1 | 1 |
| 78 | 0x771d6e | 0x771d71 | 3 | 2 |
| 79 | 0x771d73 | 0x771d76 | 1 | 2 |
| 80 | 0x771d78 | 0x771d7b | 2 | 2 |
| 81 | 0x771d7d | 0x771d80 | 1 | 2 |
| 82 | 0x771d82 | 0x771d82 | 2 | 1 |
| 83 | 0x771d9f | 0x771da2 | 1 | 2 |
| 84 | 0x771da8 | 0x771db3 | 1 | 1 |
| 85 | 0x771db5 | 0x771db5 | 2 | 2 |
| 86 | 0x771db5 | 0x771db5 | 1 | 2 |
| 87 | 0x771db7 | 0x771db7 | 2 | 2 |
| 88 | 0x771dc3 | 0x771dce | 1 | 1 |
| 89 | 0x771dd0 | 0x771dd0 | 2 | 2 |
| 90 | 0x771dd0 | 0x771dd0 | 1 | 2 |
| 91 | 0x771dd2 | 0x771dd2 | 2 | 2 |
| 92 | 0x771ddb | 0x771de6 | 1 | 1 |
| 93 | 0x771de8 | 0x771de8 | 2 | 2 |
| 94 | 0x771de8 | 0x771de8 | 1 | 2 |
| 95 | 0x771dea | 0x771dea | 2 | 2 |
| 96 | 0x771df3 | 0x771dfe | 1 | 1 |
| 97 | 0x771e00 | 0x771e00 | 2 | 2 |
| 98 | 0x771e00 | 0x771e00 | 1 | 2 |
| 99 | 0x771e02 | 0x771e02 | 2 | 2 |
| 100 | 0x771e0b | 0x771e16 | 1 | 1 |
| 101 | 0x771e18 | 0x771e18 | 2 | 2 |
| 102 | 0x771e18 | 0x771e18 | 1 | 2 |
| 103 | 0x771e1a | 0x771e1a | 2 | 2 |
| 104 | 0x771e1c | 0x771e27 | 1 | 1 |
| 105 | 0x771e29 | 0x771e29 | 2 | 2 |
| 106 | 0x771e29 | 0x771e29 | 1 | 2 |
| 107 | 0x771e2b | 0x771e2b | 2 | 2 |
| 108 | 0x771e2d | 0x771e38 | 1 | 1 |
| 109 | 0x771e3a | 0x771e3a | 2 | 2 |
| 110 | 0x771e3a | 0x771e3a | 1 | 2 |
| 111 | 0x771e3c | 0x771e3c | 2 | 2 |
| 112 | 0x771e4b | 0x771e4e | 2 | 2 |
| 113 | 0x771e50 | 0x771e5b | 1 | 1 |
| 114 | 0x771e5d | 0x771e5d | 2 | 2 |
| 115 | 0x771e5d | 0x771e5d | 1 | 2 |
| 116 | 0x771e5f | 0x771e5f | 2 | 2 |
| 117 | 0x771e61 | 0x771e68 | 1 | 1 |
| 118 | 0x771e76 | 0x771e7b | 10 | 2 |
| 119 | 0x771e7d | 0x771e9f | 1 | 2 |
| 120 | 0x771ec7 | 0x771ecc | 1 | 2 |
| 121 | 0x771f20 | 0x771f28 | 1 | 1 |
| 122 | 0x771ece | 0x771ed3 | 1 | 2 |
| 123 | 0x771ed5 | 0x771ef2 | 1 | 1 |
| 124 | 0x771ef7 | 0x771efb | 1 | 2 |
| 125 | 0x771f01 | 0x771f04 | 1 | 1 |
| 126 | 0x771f09 | 0x771f1b | 2 | 1 |
| 127 | 0x771e3e | 0x771e3e | 2 | 1 |
| 128 | 0x771e04 | 0x771e09 | 2 | 1 |
| 129 | 0x771dec | 0x771df1 | 1 | 1 |
| 130 | 0x771dd4 | 0x771dd9 | 1 | 1 |
| 131 | 0x771db9 | 0x771dbe | 1 | 1 |
| 132 | 0x771e43 | 0x771e49 | 5 | 1 |
| 133 | 0x771d8c | 0x771d8e | 5 | 1 |
| 134 | 0x771a8c | 0x771a8f | 1 | 2 |
| 135 | 0x771a95 | 0x771a98 | 1 | 2 |
| 136 | 0x771a9e | 0x771aa1 | 1 | 2 |
| 137 | 0x771aa7 | 0x771aaa | 1 | 2 |
| 138 | 0x771ab0 | 0x771ab3 | 1 | 2 |
| 139 | 0x771ab9 | 0x771abc | 1 | 2 |
| 140 | 0x771ac2 | 0x771ac5 | 1 | 2 |
| 141 | 0x771acb | 0x771ace | 1 | 2 |
| 142 | 0x771ad4 | 0x771ad7 | 1 | 2 |
| 143 | 0x771add | 0x771ae0 | 1 | 2 |
| 144 | 0x771ea5 | 0x771eaf | 11 | 2 |
| 145 | 0x771f2e | 0x771f2e | 1 | 1 |
| 146 | 0x771eb1 | 0x771ec5 | 1 | 1 |
| 147 | 0x771f30 | 0x771f32 | 2 | 2 |
| 148 | 0x771f34 | 0x771f36 | 1 | 2 |
| 149 | 0x771f38 | 0x771f45 | 1 | 0 |
| 150 | 0x771f41 | 0x771f45 | 1 | 0 |
| 151 | 0x771ae6 | 0x771afa | 1 | 1 |
| 152 | 0x771afd | 0x771b0e | 5 | 2 |
| 153 | 0x771b14 | 0x771f45 | 1 | 0 |
| 154 | 0x771f2a | 0x771f45 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_40` | local | 18 |
| `bVar1` | local | 9 |
| `bVar10` | local | 35 |
| `iStack_24` | local | 32 |
| `iStack_28` | local | 31 |
| `iStack_30` | local | 30 |
| `iStack_c` | local | 44 |
| `iVar3` | local | 35 |
| `iVar5` | local | 4 |
| `in_ECX` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbStack_18` | local | 33 |
| `pbStack_1c` | local | 29 |
| `pbStack_20` | local | 25 |
| `pbVar7` | local | 24 |
| `pbVar8` | local | 33 |
| `pbVar9` | local | 30 |
| `pcVar11` | local | 3 |
| `puStack_10` | local | 17 |
| `pvVar2` | local | 2 |
| `uStack_14` | local | 37 |
| `uStack_2c` | local | 30 |
| `uStack_8` | local | 42 |
| `uVar4` | local | 8 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x784a6d, 8) |
| global_write | addr: (unique, 0x10000491, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x8226d6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x771724, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x784a6d, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00771a47["FUN_00771a47"]
    FUN_00771f9d_caller["FUN_00771f9d"]
    FUN_00771f9d_caller --> FUN_00771a47
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00771a47 -->|"call"| FUN_0076eb84_callee
    operator_new_callee["operator_new"]
    FUN_00771a47 -->|"call"| operator_new_callee
    FUN_00784a6d_callee["FUN_00784a6d"]
    FUN_00771a47 -->|"call"| FUN_00784a6d_callee
    _isalpha_callee["_isalpha"]
    FUN_00771a47 -->|"call"| _isalpha_callee
    _atol_callee["_atol"]
    FUN_00771a47 -->|"call"| _atol_callee
    _isdigit_callee["_isdigit"]
    FUN_00771a47 -->|"call"| _isdigit_callee
    FUN_00771724_callee["FUN_00771724"]
    FUN_00771a47 -->|"call"| FUN_00771724_callee
    operator_new_callee["operator_new"]
    FUN_00771a47 -->|"call"| operator_new_callee
    FUN_00784a6d_callee["FUN_00784a6d"]
    FUN_00771a47 -->|"call"| FUN_00784a6d_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00771a47 -->|"call"| FUN_0076eb84_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00771a47 -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00771f9d` | `—` | `0x771f9d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x771af5` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x771b06` | No | No |  |
| `FUN_00784a6d` | `—` | `0x784a6d` | `0x771b1c` | No | No |  |
| `_isalpha` | `—` | `0x8226d6` | `0x771b7e` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x771b92` | No | Yes | _atol |
| `_isdigit` | `—` | `0x822789` | `0x771bb2` | No | No |  |
| `FUN_00771724` | `—` | `0x771724` | `0x771e98` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x771ea7` | No | No |  |
| `FUN_00784a6d` | `—` | `0x784a6d` | `0x771ec0` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x771eea` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x771f13` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x772304` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
