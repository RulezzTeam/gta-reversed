# Function: `FUN_007578c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7578c0` |
| **Signature** | `undefined FUN_007578c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 151 | **Edges:** 237

```mermaid
flowchart TD
    BB0["Block 0\n0x7578c0\n0x7578fc"]
    BB1["Block 1\n0x757ce0\n0x757d01"]
    BB2["Block 2\n0x757d03\n0x757d03"]
    BB3["Block 3\n0x757d07\n0x757d0e"]
    BB4["Block 4\n0x757d10\n0x757d10"]
    BB5["Block 5\n0x757d13\n0x757d1b"]
    BB6["Block 6\n0x757902\n0x75790e"]
    BB7["Block 7\n0x757910\n0x75791c"]
    BB8["Block 8\n0x75791e\n0x757926"]
    BB9["Block 9\n0x757942\n0x757945"]
    BB10["Block 10\n0x757947\n0x75794c"]
    BB11["Block 11\n0x75794e\n0x757954"]
    BB12["Block 12\n0x757928\n0x757940"]
    BB13["Block 13\n0x757959\n0x757959"]
    BB14["Block 14\n0x75795b\n0x757979"]
    BB15["Block 15\n0x75797b\n0x757981"]
    BB16["Block 16\n0x757983\n0x75798b"]
    BB17["Block 17\n0x75798d\n0x757997"]
    BB18["Block 18\n0x757999\n0x7579a1"]
    BB19["Block 19\n0x7579a3\n0x7579aa"]
    BB20["Block 20\n0x7579db\n0x7579e8"]
    BB21["Block 21\n0x7579ac\n0x7579af"]
    BB22["Block 22\n0x7579b1\n0x7579b7"]
    BB23["Block 23\n0x7579bb\n0x7579d9"]
    BB24["Block 24\n0x7579ec\n0x7579f3"]
    BB25["Block 25\n0x7579f9\n0x7579f9"]
    BB26["Block 26\n0x7579f5\n0x7579f7"]
    BB27["Block 27\n0x7579fc\n0x757a3f"]
    BB28["Block 28\n0x757a41\n0x757a44"]
    BB29["Block 29\n0x757a4a\n0x757a4a"]
    BB30["Block 30\n0x757a46\n0x757a48"]
    BB31["Block 31\n0x757a4d\n0x757a6a"]
    BB32["Block 32\n0x757a79\n0x757a81"]
    BB33["Block 33\n0x757a6c\n0x757a77"]
    BB34["Block 34\n0x757a84\n0x757a9a"]
    BB35["Block 35\n0x757a9f\n0x757aa2"]
    BB36["Block 36\n0x757aa4\n0x757aa7"]
    BB37["Block 37\n0x757aad\n0x757aad"]
    BB38["Block 38\n0x757aa9\n0x757aab"]
    BB39["Block 39\n0x757ab0\n0x757ae5"]
    BB40["Block 40\n0x757ae8\n0x757af4"]
    BB41["Block 41\n0x757af6\n0x757aff"]
    BB42["Block 42\n0x757b05\n0x757b05"]
    BB43["Block 43\n0x757b01\n0x757b03"]
    BB44["Block 44\n0x757b08\n0x757b5d"]
    BB45["Block 45\n0x757b5f\n0x757b65"]
    BB46["Block 46\n0x757b67\n0x757b69"]
    BB47["Block 47\n0x757b6b\n0x757b71"]
    BB48["Block 48\n0x757b77\n0x757b77"]
    BB49["Block 49\n0x757b73\n0x757b75"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB7
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB41
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 101 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7578c0 | 0x7578fc | 0 | 2 |
| 1 | 0x757ce0 | 0x757d01 | 1 | 2 |
| 2 | 0x757d03 | 0x757d03 | 1 | 1 |
| 3 | 0x757d07 | 0x757d0e | 2 | 2 |
| 4 | 0x757d10 | 0x757d10 | 1 | 1 |
| 5 | 0x757d13 | 0x757d1b | 2 | 2 |
| 6 | 0x757902 | 0x75790e | 1 | 1 |
| 7 | 0x757910 | 0x75791c | 2 | 2 |
| 8 | 0x75791e | 0x757926 | 1 | 2 |
| 9 | 0x757942 | 0x757945 | 1 | 2 |
| 10 | 0x757947 | 0x75794c | 1 | 2 |
| 11 | 0x75794e | 0x757954 | 1 | 1 |
| 12 | 0x757928 | 0x757940 | 1 | 1 |
| 13 | 0x757959 | 0x757959 | 4 | 1 |
| 14 | 0x75795b | 0x757979 | 2 | 2 |
| 15 | 0x75797b | 0x757981 | 1 | 2 |
| 16 | 0x757983 | 0x75798b | 1 | 2 |
| 17 | 0x75798d | 0x757997 | 2 | 2 |
| 18 | 0x757999 | 0x7579a1 | 1 | 2 |
| 19 | 0x7579a3 | 0x7579aa | 1 | 2 |
| 20 | 0x7579db | 0x7579e8 | 3 | 1 |
| 21 | 0x7579ac | 0x7579af | 2 | 2 |
| 22 | 0x7579b1 | 0x7579b7 | 1 | 1 |
| 23 | 0x7579bb | 0x7579d9 | 2 | 1 |
| 24 | 0x7579ec | 0x7579f3 | 2 | 2 |
| 25 | 0x7579f9 | 0x7579f9 | 1 | 1 |
| 26 | 0x7579f5 | 0x7579f7 | 1 | 1 |
| 27 | 0x7579fc | 0x757a3f | 2 | 2 |
| 28 | 0x757a41 | 0x757a44 | 1 | 2 |
| 29 | 0x757a4a | 0x757a4a | 1 | 1 |
| 30 | 0x757a46 | 0x757a48 | 1 | 1 |
| 31 | 0x757a4d | 0x757a6a | 2 | 2 |
| 32 | 0x757a79 | 0x757a81 | 1 | 1 |
| 33 | 0x757a6c | 0x757a77 | 1 | 1 |
| 34 | 0x757a84 | 0x757a9a | 2 | 1 |
| 35 | 0x757a9f | 0x757aa2 | 2 | 2 |
| 36 | 0x757aa4 | 0x757aa7 | 1 | 2 |
| 37 | 0x757aad | 0x757aad | 1 | 1 |
| 38 | 0x757aa9 | 0x757aab | 1 | 1 |
| 39 | 0x757ab0 | 0x757ae5 | 2 | 1 |
| 40 | 0x757ae8 | 0x757af4 | 2 | 2 |
| 41 | 0x757af6 | 0x757aff | 2 | 2 |
| 42 | 0x757b05 | 0x757b05 | 1 | 1 |
| 43 | 0x757b01 | 0x757b03 | 1 | 1 |
| 44 | 0x757b08 | 0x757b5d | 2 | 2 |
| 45 | 0x757b5f | 0x757b65 | 2 | 2 |
| 46 | 0x757b67 | 0x757b69 | 1 | 2 |
| 47 | 0x757b6b | 0x757b71 | 1 | 2 |
| 48 | 0x757b77 | 0x757b77 | 1 | 1 |
| 49 | 0x757b73 | 0x757b75 | 1 | 1 |
| 50 | 0x757b7a | 0x757b98 | 2 | 2 |
| 51 | 0x757ba6 | 0x757bad | 1 | 1 |
| 52 | 0x757b9a | 0x757ba4 | 1 | 1 |
| 53 | 0x757bb0 | 0x757bc1 | 2 | 1 |
| 54 | 0x757bc2 | 0x757bc5 | 3 | 2 |
| 55 | 0x757bc7 | 0x757bcc | 1 | 1 |
| 56 | 0x757bd0 | 0x757bd3 | 2 | 2 |
| 57 | 0x757bd5 | 0x757bdc | 1 | 2 |
| 58 | 0x757be2 | 0x757c2f | 3 | 2 |
| 59 | 0x757c31 | 0x757c47 | 2 | 2 |
| 60 | 0x757c49 | 0x757c4b | 1 | 2 |
| 61 | 0x757c4d | 0x757c54 | 1 | 2 |
| 62 | 0x757c56 | 0x757c69 | 2 | 1 |
| 63 | 0x757c6b | 0x757c76 | 2 | 1 |
| 64 | 0x757c79 | 0x757c7b | 2 | 2 |
| 65 | 0x757cb2 | 0x757cba | 1 | 0 |
| 66 | 0x757c7d | 0x757c88 | 1 | 2 |
| 67 | 0x757c8a | 0x757c8d | 2 | 2 |
| 68 | 0x757cbb | 0x757cc5 | 1 | 1 |
| 69 | 0x757cc8 | 0x757cdc | 2 | 2 |
| 70 | 0x757c8f | 0x757c96 | 1 | 2 |
| 71 | 0x757c98 | 0x757c98 | 1 | 1 |
| 72 | 0x757c9f | 0x757ca2 | 2 | 1 |
| 73 | 0x757ca5 | 0x757cae | 2 | 2 |
| 74 | 0x757d21 | 0x757d38 | 4 | 2 |
| 75 | 0x757d85 | 0x757d9b | 1 | 2 |
| 76 | 0x757d9d | 0x757daf | 2 | 2 |
| 77 | 0x757db1 | 0x757db9 | 1 | 2 |
| 78 | 0x757dbb | 0x757dcb | 2 | 2 |
| 79 | 0x757dd4 | 0x757de1 | 1 | 1 |
| 80 | 0x757dcd | 0x757dd2 | 1 | 1 |
| 81 | 0x757de5 | 0x757df7 | 2 | 1 |
| 82 | 0x757dfb | 0x757e02 | 2 | 2 |
| 83 | 0x757d3a | 0x757d4a | 1 | 2 |
| 84 | 0x757d50 | 0x757d81 | 2 | 2 |
| 85 | 0x757e04 | 0x757e0e | 4 | 2 |
| 86 | 0x757e9a | 0x757e9c | 1 | 1 |
| 87 | 0x757e14 | 0x757e25 | 1 | 2 |
| 88 | 0x757e27 | 0x757e29 | 1 | 2 |
| 89 | 0x757e2b | 0x757e2f | 2 | 1 |
| 90 | 0x757e33 | 0x757e3f | 2 | 2 |
| 91 | 0x757e41 | 0x757e50 | 1 | 2 |
| 92 | 0x757e52 | 0x757e85 | 1 | 1 |
| 93 | 0x757e87 | 0x757e8d | 2 | 2 |
| 94 | 0x757e8f | 0x757e95 | 1 | 2 |
| 95 | 0x757ed8 | 0x757f1d | 1 | 2 |
| 96 | 0x757f23 | 0x757f32 | 1 | 1 |
| 97 | 0x757f34 | 0x757f39 | 2 | 2 |
| 98 | 0x757f3b | 0x757f41 | 1 | 2 |
| 99 | 0x757f43 | 0x757f44 | 2 | 1 |
| 100 | 0x757f46 | 0x757f7f | 1 | 1 |
| 101 | 0x757e97 | 0x757e98 | 2 | 1 |
| 102 | 0x757ea0 | 0x757ea5 | 3 | 2 |
| 103 | 0x757eab | 0x757ebf | 1 | 1 |
| 104 | 0x757ec1 | 0x757ec7 | 2 | 2 |
| 105 | 0x757ec9 | 0x757ecf | 1 | 2 |
| 106 | 0x757f84 | 0x757fb4 | 1 | 1 |
| 107 | 0x757ed5 | 0x757ed6 | 2 | 1 |
| 108 | 0x757fb7 | 0x757fbc | 2 | 2 |
| 109 | 0x757fbe | 0x757fc3 | 1 | 2 |
| 110 | 0x757fc5 | 0x757fdb | 1 | 1 |
| 111 | 0x757fdf | 0x757fe4 | 2 | 2 |
| 112 | 0x757fe6 | 0x757fec | 1 | 2 |
| 113 | 0x757fee | 0x757fef | 2 | 1 |
| 114 | 0x757ff1 | 0x758021 | 1 | 1 |
| 115 | 0x758024 | 0x758029 | 5 | 2 |
| 116 | 0x7580c9 | 0x7580ce | 1 | 2 |
| 117 | 0x7580d0 | 0x7580d3 | 1 | 1 |
| 118 | 0x7580d6 | 0x7580e0 | 2 | 2 |
| 119 | 0x75802f | 0x758034 | 1 | 2 |
| 120 | 0x75803a | 0x75803a | 1 | 1 |
| 121 | 0x75803c | 0x758041 | 2 | 2 |
| 122 | 0x758043 | 0x758049 | 1 | 2 |
| 123 | 0x75804b | 0x75804c | 2 | 1 |
| 124 | 0x75804e | 0x75807d | 1 | 1 |
| 125 | 0x758081 | 0x7580c5 | 2 | 2 |
| 126 | 0x7580c7 | 0x7580c7 | 1 | 1 |
| 127 | 0x7580e2 | 0x7580e8 | 4 | 2 |
| 128 | 0x7580ee | 0x7580f6 | 1 | 2 |
| 129 | 0x7580fc | 0x758100 | 1 | 2 |
| 130 | 0x758102 | 0x758109 | 1 | 1 |
| 131 | 0x75810d | 0x75811c | 2 | 2 |
| 132 | 0x75811e | 0x758124 | 1 | 1 |
| 133 | 0x758126 | 0x75812b | 2 | 2 |
| 134 | 0x75812d | 0x758135 | 1 | 2 |
| 135 | 0x758137 | 0x758138 | 2 | 1 |
| 136 | 0x75813a | 0x75816e | 1 | 1 |
| 137 | 0x758171 | 0x75817f | 2 | 2 |
| 138 | 0x758181 | 0x758189 | 4 | 2 |
| 139 | 0x75818b | 0x75818d | 1 | 2 |
| 140 | 0x75818f | 0x758197 | 1 | 2 |
| 141 | 0x758199 | 0x758199 | 1 | 1 |
| 142 | 0x75819b | 0x7581a0 | 2 | 2 |
| 143 | 0x7581a2 | 0x7581a8 | 1 | 2 |
| 144 | 0x7581aa | 0x7581ab | 2 | 1 |
| 145 | 0x7581ad | 0x7581fb | 1 | 1 |
| 146 | 0x7581fe | 0x75820a | 4 | 2 |
| 147 | 0x75820c | 0x758212 | 2 | 2 |
| 148 | 0x758214 | 0x758221 | 1 | 1 |
| 149 | 0x758225 | 0x758230 | 2 | 2 |
| 150 | 0x758232 | 0x75823d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_a4` | local | 45 |
| `aiStack_c0` | local | 41 |
| `auStack_9c` | local | 70 |
| `bVar4` | local | 1 |
| `iStack_d4` | local | 42 |
| `iVar2` | local | 57 |
| `iVar8` | local | 19 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar7` | local | 12 |
| `puStack_c4` | local | 43 |
| `puStack_d8` | local | 46 |
| `puVar1` | local | 1 |
| `puVar3` | local | 8 |
| `puVar5` | local | 3 |
| `uStack_9e` | local | 66 |
| `uStack_a0` | local | 64 |
| `uStack_a6` | local | 41 |
| `uStack_a8` | local | 39 |
| `uStack_ac` | local | 45 |
| `uStack_b0` | local | 45 |
| `uStack_c8` | local | 43 |
| `uStack_cc` | local | 28 |
| `uStack_d0` | local | 43 |
| `uStack_dc` | local | 49 |
| `uVar10` | local | 3 |
| `uVar11` | local | 3 |
| `uVar6` | local | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7588d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f56a0, 8) |
| call_arg | callee: (ram, 0x7f5ae0, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000922, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74e970, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x10000976, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x100009aa, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007578c0["FUN_007578c0"]
    FUN_007588d0_callee["FUN_007588d0"]
    FUN_007578c0 -->|"call"| FUN_007588d0_callee
    FUN_007f56a0_callee["FUN_007f56a0"]
    FUN_007578c0 -->|"call"| FUN_007f56a0_callee
    FUN_007f5ae0_callee["FUN_007f5ae0"]
    FUN_007578c0 -->|"call"| FUN_007f5ae0_callee
    FUN_0074e970_callee["FUN_0074e970"]
    FUN_007578c0 -->|"call"| FUN_0074e970_callee
    FUN_008247e0_callee["FUN_008247e0"]
    FUN_007578c0 -->|"call"| FUN_008247e0_callee
    FUN_007faa30_callee["FUN_007faa30"]
    FUN_007578c0 -->|"call"| FUN_007faa30_callee
    FUN_007f5500_callee["FUN_007f5500"]
    FUN_007578c0 -->|"call"| FUN_007f5500_callee
    FUN_007f5a00_callee["FUN_007f5a00"]
    FUN_007578c0 -->|"call"| FUN_007f5a00_callee
    None_callee[""]
    FUN_007578c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007578c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007578c0 --->|"indirect"| None_callee
    FUN_00753b60_callee["FUN_00753b60"]
    FUN_007578c0 -->|"call"| FUN_00753b60_callee
    FUN_00753b60_callee["FUN_00753b60"]
    FUN_007578c0 -->|"call"| FUN_00753b60_callee
    FUN_00752ad0_callee["FUN_00752ad0"]
    FUN_007578c0 -->|"call"| FUN_00752ad0_callee
    FUN_00752ad0_callee["FUN_00752ad0"]
    FUN_007578c0 -->|"call"| FUN_00752ad0_callee
    FUN_00754ae0_callee["FUN_00754ae0"]
    FUN_007578c0 -->|"call"| FUN_00754ae0_callee
    FUN_007544e0_callee["FUN_007544e0"]
    FUN_007578c0 -->|"call"| FUN_007544e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007588d0` | `—` | `0x7588d0` | `0x7578e1` | No | No |  |
| `FUN_007f56a0` | `—` | `0x7f56a0` | `0x757938` | No | No |  |
| `FUN_007f5ae0` | `—` | `0x7f5ae0` | `0x75794f` | No | No |  |
| `FUN_0074e970` | `—` | `0x74e970` | `0x7579d1` | No | No |  |
| `FUN_008247e0` | `—` | `0x8247e0` | `0x757bef` | No | No |  |
| `FUN_007faa30` | `—` | `0x7faa30` | `0x757c1f` | No | No |  |
| `FUN_007f5500` | `—` | `0x7f5500` | `0x757c61` | No | No |  |
| `FUN_007f5a00` | `—` | `0x7f5a00` | `0x757c71` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x757cf0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x757d73` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x757df0` | Yes | No |  |
| `FUN_00753b60` | `—` | `0x753b60` | `0x757f0f` | No | No |  |
| `FUN_00753b60` | `—` | `0x753b60` | `0x757f77` | No | No |  |
| `FUN_00752ad0` | `—` | `0x752ad0` | `0x757faf` | No | No |  |
| `FUN_00752ad0` | `—` | `0x752ad0` | `0x75801c` | No | No |  |
| `FUN_00754ae0` | `—` | `0x754ae0` | `0x7580ae` | No | No |  |
| `FUN_007544e0` | `—` | `0x7544e0` | `0x758165` | No | No |  |
| `FUN_00754e20` | `—` | `0x754e20` | `0x7581f6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75821e` | Yes | No |  |
