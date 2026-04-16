# Function: `FUN_007b2c7b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b2c7b` |
| **Signature** | `undefined FUN_007b2c7b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 109 | **Edges:** 176

```mermaid
flowchart TD
    BB0["Block 0\n0x7b2c7b\n0x7b2c9c"]
    BB1["Block 1\n0x7b2c9f\n0x7b2c9f"]
    BB2["Block 2\n0x7b2c9f\n0x7b2c9f"]
    BB3["Block 3\n0x7b2ca1\n0x7b2ccc"]
    BB4["Block 4\n0x7b2cd2\n0x7b2cdd"]
    BB5["Block 5\n0x7b2ce3\n0x7b2cf4"]
    BB6["Block 6\n0x7b2cff\n0x7b2cff"]
    BB7["Block 7\n0x7b2cff\n0x7b2cff"]
    BB8["Block 8\n0x7b2d01\n0x7b2d13"]
    BB9["Block 9\n0x7b2d19\n0x7b2d2a"]
    BB10["Block 10\n0x7b2d2c\n0x7b2d2c"]
    BB11["Block 11\n0x7b2d2c\n0x7b2d2c"]
    BB12["Block 12\n0x7b2d2e\n0x7b2d30"]
    BB13["Block 13\n0x7b2d33\n0x7b2d33"]
    BB14["Block 14\n0x7b2d33\n0x7b2d33"]
    BB15["Block 15\n0x7b2d35\n0x7b2d47"]
    BB16["Block 16\n0x7b2d4d\n0x7b2d5b"]
    BB17["Block 17\n0x7b2d5d\n0x7b2d5d"]
    BB18["Block 18\n0x7b2d5d\n0x7b2d5d"]
    BB19["Block 19\n0x7b2d5f\n0x7b2d61"]
    BB20["Block 20\n0x7b2d64\n0x7b2d64"]
    BB21["Block 21\n0x7b2d64\n0x7b2d64"]
    BB22["Block 22\n0x7b2d66\n0x7b2d6c"]
    BB23["Block 23\n0x7b2d72\n0x7b2d75"]
    BB24["Block 24\n0x7b2d78\n0x7b2d95"]
    BB25["Block 25\n0x7b2d9c\n0x7b2da8"]
    BB26["Block 26\n0x7b2daa\n0x7b2dba"]
    BB27["Block 27\n0x7b2dbc\n0x7b2dd1"]
    BB28["Block 28\n0x7b2dd4\n0x7b2ddd"]
    BB29["Block 29\n0x7b2ddf\n0x7b2dea"]
    BB30["Block 30\n0x7b2dec\n0x7b2e02"]
    BB31["Block 31\n0x7b2e04\n0x7b2e17"]
    BB32["Block 32\n0x7b2e1d\n0x7b2e28"]
    BB33["Block 33\n0x7b2e2a\n0x7b2e30"]
    BB34["Block 34\n0x7b2e32\n0x7b2e39"]
    BB35["Block 35\n0x7b2e3b\n0x7b2e40"]
    BB36["Block 36\n0x7b2e42\n0x7b2e4b"]
    BB37["Block 37\n0x7b2e4e\n0x7b2e4e"]
    BB38["Block 38\n0x7b2e51\n0x7b2e60"]
    BB39["Block 39\n0x7b2e68\n0x7b2e6d"]
    BB40["Block 40\n0x7b2e6f\n0x7b2e89"]
    BB41["Block 41\n0x7b2e8f\n0x7b2ea8"]
    BB42["Block 42\n0x7b2eae\n0x7b2eb1"]
    BB43["Block 43\n0x7b2eb7\n0x7b2ed4"]
    BB44["Block 44\n0x7b2ed6\n0x7b2ed6"]
    BB45["Block 45\n0x7b2ed9\n0x7b2eec"]
    BB46["Block 46\n0x7b2eee\n0x7b2eee"]
    BB47["Block 47\n0x7b2ef1\n0x7b2ef5"]
    BB48["Block 48\n0x7b2efa\n0x7b2f0c"]
    BB49["Block 49\n0x7b2f12\n0x7b2f25"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB5
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB39
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB25
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB33
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB24
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB45
    BB48 -->|"branch false"| BB49
    MORE["... 59 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b2c7b | 0x7b2c9c | 0 | 1 |
| 1 | 0x7b2c9f | 0x7b2c9f | 2 | 2 |
| 2 | 0x7b2c9f | 0x7b2c9f | 1 | 1 |
| 3 | 0x7b2ca1 | 0x7b2ccc | 1 | 2 |
| 4 | 0x7b2cd2 | 0x7b2cdd | 1 | 2 |
| 5 | 0x7b2ce3 | 0x7b2cf4 | 1 | 2 |
| 6 | 0x7b2cff | 0x7b2cff | 2 | 2 |
| 7 | 0x7b2cff | 0x7b2cff | 1 | 1 |
| 8 | 0x7b2d01 | 0x7b2d13 | 1 | 2 |
| 9 | 0x7b2d19 | 0x7b2d2a | 1 | 1 |
| 10 | 0x7b2d2c | 0x7b2d2c | 2 | 2 |
| 11 | 0x7b2d2c | 0x7b2d2c | 1 | 1 |
| 12 | 0x7b2d2e | 0x7b2d30 | 1 | 1 |
| 13 | 0x7b2d33 | 0x7b2d33 | 2 | 2 |
| 14 | 0x7b2d33 | 0x7b2d33 | 1 | 1 |
| 15 | 0x7b2d35 | 0x7b2d47 | 1 | 2 |
| 16 | 0x7b2d4d | 0x7b2d5b | 1 | 1 |
| 17 | 0x7b2d5d | 0x7b2d5d | 2 | 2 |
| 18 | 0x7b2d5d | 0x7b2d5d | 1 | 1 |
| 19 | 0x7b2d5f | 0x7b2d61 | 1 | 1 |
| 20 | 0x7b2d64 | 0x7b2d64 | 2 | 2 |
| 21 | 0x7b2d64 | 0x7b2d64 | 1 | 1 |
| 22 | 0x7b2d66 | 0x7b2d6c | 1 | 2 |
| 23 | 0x7b2d72 | 0x7b2d75 | 1 | 1 |
| 24 | 0x7b2d78 | 0x7b2d95 | 2 | 1 |
| 25 | 0x7b2d9c | 0x7b2da8 | 2 | 2 |
| 26 | 0x7b2daa | 0x7b2dba | 1 | 2 |
| 27 | 0x7b2dbc | 0x7b2dd1 | 1 | 1 |
| 28 | 0x7b2dd4 | 0x7b2ddd | 3 | 2 |
| 29 | 0x7b2ddf | 0x7b2dea | 1 | 2 |
| 30 | 0x7b2dec | 0x7b2e02 | 1 | 2 |
| 31 | 0x7b2e04 | 0x7b2e17 | 1 | 2 |
| 32 | 0x7b2e1d | 0x7b2e28 | 1 | 2 |
| 33 | 0x7b2e2a | 0x7b2e30 | 2 | 2 |
| 34 | 0x7b2e32 | 0x7b2e39 | 1 | 2 |
| 35 | 0x7b2e3b | 0x7b2e40 | 3 | 2 |
| 36 | 0x7b2e42 | 0x7b2e4b | 1 | 1 |
| 37 | 0x7b2e4e | 0x7b2e4e | 2 | 1 |
| 38 | 0x7b2e51 | 0x7b2e60 | 3 | 2 |
| 39 | 0x7b2e68 | 0x7b2e6d | 2 | 2 |
| 40 | 0x7b2e6f | 0x7b2e89 | 1 | 2 |
| 41 | 0x7b2e8f | 0x7b2ea8 | 2 | 2 |
| 42 | 0x7b2eae | 0x7b2eb1 | 1 | 2 |
| 43 | 0x7b2eb7 | 0x7b2ed4 | 1 | 2 |
| 44 | 0x7b2ed6 | 0x7b2ed6 | 1 | 1 |
| 45 | 0x7b2ed9 | 0x7b2eec | 2 | 2 |
| 46 | 0x7b2eee | 0x7b2eee | 1 | 1 |
| 47 | 0x7b2ef1 | 0x7b2ef5 | 2 | 2 |
| 48 | 0x7b2efa | 0x7b2f0c | 2 | 2 |
| 49 | 0x7b2f12 | 0x7b2f25 | 1 | 1 |
| 50 | 0x7b2f27 | 0x7b2f27 | 2 | 2 |
| 51 | 0x7b2f27 | 0x7b2f27 | 1 | 1 |
| 52 | 0x7b2f29 | 0x7b2f2b | 1 | 1 |
| 53 | 0x7b2f2e | 0x7b2f2e | 2 | 2 |
| 54 | 0x7b2f2e | 0x7b2f2e | 1 | 1 |
| 55 | 0x7b2f30 | 0x7b2f3e | 1 | 2 |
| 56 | 0x7b2f44 | 0x7b2f47 | 1 | 1 |
| 57 | 0x7b2f4a | 0x7b2f64 | 2 | 2 |
| 58 | 0x7b2f66 | 0x7b2f7c | 1 | 2 |
| 59 | 0x7b2f82 | 0x7b2f8a | 2 | 2 |
| 60 | 0x7b2f8c | 0x7b2fa2 | 1 | 2 |
| 61 | 0x7b2fa8 | 0x7b2fae | 2 | 2 |
| 62 | 0x7b2fb0 | 0x7b2fb3 | 1 | 2 |
| 63 | 0x7b2fb5 | 0x7b2fcf | 2 | 2 |
| 64 | 0x7b2fd5 | 0x7b2fde | 2 | 1 |
| 65 | 0x7b2fde | 0x7b2fde | 2 | 2 |
| 66 | 0x7b2fe0 | 0x7b2ff2 | 1 | 2 |
| 67 | 0x7b2ff4 | 0x7b2ffa | 1 | 1 |
| 68 | 0x7b3018 | 0x7b301e | 2 | 2 |
| 69 | 0x7b2ffc | 0x7b300b | 1 | 2 |
| 70 | 0x7b300d | 0x7b3013 | 1 | 2 |
| 71 | 0x7b3015 | 0x7b3015 | 1 | 1 |
| 72 | 0x7b3020 | 0x7b3028 | 3 | 1 |
| 73 | 0x7b302a | 0x7b303e | 2 | 2 |
| 74 | 0x7b3044 | 0x7b3057 | 1 | 1 |
| 75 | 0x7b3059 | 0x7b3059 | 2 | 2 |
| 76 | 0x7b3059 | 0x7b3059 | 1 | 1 |
| 77 | 0x7b305b | 0x7b305d | 1 | 1 |
| 78 | 0x7b3060 | 0x7b3060 | 2 | 2 |
| 79 | 0x7b3060 | 0x7b3060 | 1 | 1 |
| 80 | 0x7b3062 | 0x7b306e | 1 | 1 |
| 81 | 0x7b306e | 0x7b306e | 2 | 2 |
| 82 | 0x7b3070 | 0x7b3085 | 1 | 2 |
| 83 | 0x7b3087 | 0x7b30a6 | 1 | 1 |
| 84 | 0x7b30de | 0x7b30e4 | 2 | 2 |
| 85 | 0x7b30a8 | 0x7b30bd | 1 | 2 |
| 86 | 0x7b30bf | 0x7b30c5 | 1 | 2 |
| 87 | 0x7b30c7 | 0x7b30d9 | 1 | 1 |
| 88 | 0x7b30e6 | 0x7b30eb | 3 | 1 |
| 89 | 0x7b30ed | 0x7b3106 | 2 | 2 |
| 90 | 0x7b310c | 0x7b311c | 1 | 2 |
| 91 | 0x7b3125 | 0x7b313c | 2 | 2 |
| 92 | 0x7b3144 | 0x7b3149 | 3 | 2 |
| 93 | 0x7b314b | 0x7b3161 | 1 | 2 |
| 94 | 0x7b3167 | 0x7b316f | 2 | 2 |
| 95 | 0x7b3171 | 0x7b3188 | 1 | 2 |
| 96 | 0x7b318e | 0x7b31a2 | 1 | 2 |
| 97 | 0x7b31a8 | 0x7b31c0 | 2 | 2 |
| 98 | 0x7b31c6 | 0x7b31d6 | 1 | 2 |
| 99 | 0x7b3274 | 0x7b3285 | 1 | 1 |
| 100 | 0x7b31dc | 0x7b31e9 | 1 | 2 |
| 101 | 0x7b31ef | 0x7b3219 | 1 | 2 |
| 102 | 0x7b321b | 0x7b321e | 1 | 1 |
| 103 | 0x7b3221 | 0x7b3235 | 2 | 2 |
| 104 | 0x7b3237 | 0x7b324f | 2 | 2 |
| 105 | 0x7b3251 | 0x7b3269 | 1 | 1 |
| 106 | 0x7b3288 | 0x7b3288 | 2 | 1 |
| 107 | 0x7b326b | 0x7b3272 | 5 | 1 |
| 108 | 0x7b328b | 0x7b328e | 17 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 51 |
| `iStack_38` | local | 45 |
| `iVar2` | local | 29 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 6 |
| `puStack_14` | local | 42 |
| `puStack_18` | local | 42 |
| `puStack_1c` | local | 43 |
| `puStack_20` | local | 42 |
| `puStack_24` | local | 42 |
| `puVar6` | local | 3 |
| `puVar7` | local | 31 |
| `uStack_28` | local | 48 |
| `uStack_2c` | local | 50 |
| `uStack_30` | local | 44 |
| `uStack_34` | local | 49 |
| `uStack_54` | local | 48 |
| `uStack_5c` | local | 45 |
| `uStack_64` | local | 46 |
| `uStack_70` | local | 41 |
| `uStack_8` | local | 54 |
| `uStack_c` | local | 46 |
| `uVar3` | local | 20 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7839b5, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100004d3, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100004df, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100004f3, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x783a03, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x7858e9, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000054b, 4) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x7af4cf, 8) |
| global_write | addr: (register, 0x18, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007b2c7b["FUN_007b2c7b"]
    FUN_007b32c6_caller["FUN_007b32c6"]
    FUN_007b32c6_caller --> FUN_007b2c7b
    FUN_007839b5_callee["FUN_007839b5"]
    FUN_007b2c7b -->|"call"| FUN_007839b5_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007b2c7b -->|"call"| FUN_00783a03_callee
    operator_new_callee["operator_new"]
    FUN_007b2c7b -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_007b2c7b -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_007b2c7b -->|"call"| operator_new_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007b2c7b -->|"call"| FUN_00783a03_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007b2c7b -->|"call"| FUN_00783a03_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007b2c7b -->|"call"| FUN_00783a03_callee
    FUN_007858e9_callee["FUN_007858e9"]
    FUN_007b2c7b -->|"call"| FUN_007858e9_callee
    operator_new_callee["operator_new"]
    FUN_007b2c7b -->|"call"| operator_new_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007b2c7b -->|"call"| FUN_00783a03_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007b2c7b -->|"call"| FUN_00783a03_callee
    FUN_007af4cf_callee["FUN_007af4cf"]
    FUN_007b2c7b -->|"call"| FUN_007af4cf_callee
    operator_new_callee["operator_new"]
    FUN_007b2c7b -->|"call"| operator_new_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007b2c7b -->|"call"| FUN_00783a03_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007b2c7b -->|"call"| FUN_00783a03_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007b2c7b -->|"call"| FUN_00783a03_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b32c6` | `—` | `0x7b32c6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007839b5` | `—` | `0x7839b5` | `0x7b2c8e` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b2cc2` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b2ce7` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b2d08` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b2d3c` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b2e10` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b2e7f` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b2e9e` | No | No |  |
| `FUN_007858e9` | `—` | `0x7858e9` | `0x7b2ec4` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b2f01` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b2f72` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b2f98` | No | No |  |
| `FUN_007af4cf` | `—` | `0x7af4cf` | `0x7b2fc5` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b3033` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b30fc` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b3132` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b3157` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b3181` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b319b` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b31b9` | No | No |  |
| `FUN_00783b3a` | `—` | `0x783b3a` | `0x7b31c9` | No | No |  |
| `FUN_007af7a1` | `—` | `0x7af7a1` | `0x7b31df` | No | No |  |
| `_memmove` | `—` | `0x822a20` | `0x7b320c` | No | No |  |
| `FUN_00783b46` | `—` | `0x783b46` | `0x7b3245` | No | No |  |
| `FUN_00789a10` | `—` | `0x789a10` | `0x7b3280` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7b328e` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b3a9b` | FUN_007b32c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
