# Function: `FUN_00cc2f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2f10` |
| **Signature** | `undefined FUN_00cc2f10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0xcc2f10\n0xcc2f3b"]
    BB1["Block 1\n0xcc2f3d\n0xcc2f53"]
    BB2["Block 2\n0xcc2f55\n0xcc2f5a"]
    BB3["Block 3\n0xcc2f60\n0xcc2f6c"]
    BB4["Block 4\n0xcc2f6f\n0xcc2f73"]
    BB5["Block 5\n0xcc2f75\n0xcc2f84"]
    BB6["Block 6\n0xcc2f86\n0xcc2f8d"]
    BB7["Block 7\n0xcc2f8f\n0xcc2f8f"]
    BB8["Block 8\n0xcc2f94\n0xcc2f98"]
    BB9["Block 9\n0xcc2f9e\n0xcc2fa5"]
    BB10["Block 10\n0xcc2fc0\n0xcc2fc7"]
    BB11["Block 11\n0xcc2fc9\n0xcc2fe4"]
    BB12["Block 12\n0xcc2fe6\n0xcc2feb"]
    BB13["Block 13\n0xcc2ff1\n0xcc3007"]
    BB14["Block 14\n0xcc3019\n0xcc30bd"]
    BB15["Block 15\n0xcc30bf\n0xcc30bf"]
    BB16["Block 16\n0xcc30cd\n0xcc30df"]
    BB17["Block 17\n0xcc30e9\n0xcc3102"]
    BB18["Block 18\n0xcc3167\n0xcc3171"]
    BB19["Block 19\n0xcc3173\n0xcc3178"]
    BB20["Block 20\n0xcc3104\n0xcc3136"]
    BB21["Block 21\n0xcc3138\n0xcc315b"]
    BB22["Block 22\n0xcc317e\n0xcc3185"]
    BB23["Block 23\n0xcc3009\n0xcc3014"]
    BB24["Block 24\n0xcc2fa7\n0xcc2fae"]
    BB25["Block 25\n0xcc2fb0\n0xcc2fb5"]
    BB26["Block 26\n0xcc318b\n0xcc318e"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB24
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2f10 | 0xcc2f3b | 0 | 2 |
| 1 | 0xcc2f3d | 0xcc2f53 | 1 | 2 |
| 2 | 0xcc2f55 | 0xcc2f5a | 1 | 1 |
| 3 | 0xcc2f60 | 0xcc2f6c | 2 | 1 |
| 4 | 0xcc2f6f | 0xcc2f73 | 2 | 2 |
| 5 | 0xcc2f75 | 0xcc2f84 | 1 | 1 |
| 6 | 0xcc2f86 | 0xcc2f8d | 1 | 2 |
| 7 | 0xcc2f8f | 0xcc2f8f | 1 | 1 |
| 8 | 0xcc2f94 | 0xcc2f98 | 2 | 1 |
| 9 | 0xcc2f9e | 0xcc2fa5 | 2 | 2 |
| 10 | 0xcc2fc0 | 0xcc2fc7 | 1 | 2 |
| 11 | 0xcc2fc9 | 0xcc2fe4 | 1 | 2 |
| 12 | 0xcc2fe6 | 0xcc2feb | 1 | 1 |
| 13 | 0xcc2ff1 | 0xcc3007 | 3 | 2 |
| 14 | 0xcc3019 | 0xcc30bd | 1 | 2 |
| 15 | 0xcc30bf | 0xcc30bf | 1 | 2 |
| 16 | 0xcc30cd | 0xcc30df | 1 | 1 |
| 17 | 0xcc30e9 | 0xcc3102 | 3 | 2 |
| 18 | 0xcc3167 | 0xcc3171 | 1 | 2 |
| 19 | 0xcc3173 | 0xcc3178 | 1 | 1 |
| 20 | 0xcc3104 | 0xcc3136 | 1 | 2 |
| 21 | 0xcc3138 | 0xcc315b | 1 | 1 |
| 22 | 0xcc317e | 0xcc3185 | 4 | 1 |
| 23 | 0xcc3009 | 0xcc3014 | 1 | 1 |
| 24 | 0xcc2fa7 | 0xcc2fae | 1 | 2 |
| 25 | 0xcc2fb0 | 0xcc2fb5 | 1 | 1 |
| 26 | 0xcc318b | 0xcc318e | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_24` | local | 3 |
| `iVar4` | local | 5 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 8 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x48, 4) |
| call_arg | callee: (ram, 0x15577a2, 4) |
| call_arg | callee: (ram, 0x1557742, 4) |
| call_arg | callee: (ram, 0x15576d2, 4) |
| call_arg | callee: (ram, 0x1557642, 4) |
| call_arg | callee: (ram, 0x1557642, 4) |
| call_arg | callee: (ram, 0xcc3190, 8) |
| call_arg | callee: (ram, 0x155773e, 4) |
| call_arg | callee: (ram, 0x15576d2, 4) |
| call_arg | callee: (ram, 0x1557742, 4) |
| call_arg | callee: (ram, 0x15576d2, 4) |
| call_arg | callee: (ram, 0x1557642, 4) |
| call_arg | callee: (ram, 0x15576d2, 4) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x11393d0, 8) |
| global_write | addr: (unique, 0x10000271, 4) |
| global_write | addr: (unique, 0x10000275, 4) |
| global_write | addr: (unique, 0x10000279, 4) |
| global_write | addr: (unique, 0x1000027d, 4) |
| global_write | addr: (unique, 0x1000028d, 4) |
| global_write | addr: (unique, 0x10000291, 4) |
| global_write | addr: (unique, 0x10000299, 4) |
| global_write | addr: (unique, 0x1000029d, 4) |
| call_arg | callee: (ram, 0x1557786, 4) |
| call_arg | callee: (ram, 0x1139730, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x15576d2, 4) |
| call_arg | callee: (ram, 0x15576d2, 4) |
| call_arg | callee: (ram, 0x155773e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc2f10["FUN_00cc2f10"]
    None_callee[""]
    FUN_00cc2f10 -->|"call"| None_callee
    None_callee[""]
    FUN_00cc2f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc2f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc2f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc2f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc2f10 --->|"indirect"| None_callee
    FUN_00cc3190_callee["FUN_00cc3190"]
    FUN_00cc2f10 -->|"call"| FUN_00cc3190_callee
    None_callee[""]
    FUN_00cc2f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc2f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc2f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc2f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc2f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc2f10 --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_00cc2f10 -->|"call"| _memset_callee
    FUN_011393d0_callee["FUN_011393d0"]
    FUN_00cc2f10 -->|"call"| FUN_011393d0_callee
    None_callee[""]
    FUN_00cc2f10 --->|"indirect"| None_callee
    FUN_01139730_callee["FUN_01139730"]
    FUN_00cc2f10 -->|"call"| FUN_01139730_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x48, 4)` | `—` | `(const, 0x48, 4)` | `0xcc2f18` | No | No |  |
| `(ram, 0x15577a2, 4)` | `—` | `(ram, 0x15577a2, 4)` | `0xcc2f22` | Yes | No |  |
| `(ram, 0x1557742, 4)` | `—` | `(ram, 0x1557742, 4)` | `0xcc2f46` | Yes | No |  |
| `(ram, 0x15576d2, 4)` | `—` | `(ram, 0x15576d2, 4)` | `0xcc2f5a` | Yes | No |  |
| `(ram, 0x1557642, 4)` | `—` | `(ram, 0x1557642, 4)` | `0xcc2f66` | Yes | No |  |
| `(ram, 0x1557642, 4)` | `—` | `(ram, 0x1557642, 4)` | `0xcc2f7b` | Yes | No |  |
| `FUN_00cc3190` | `—` | `0xcc3190` | `0xcc2f8f` | No | No |  |
| `(ram, 0x155773e, 4)` | `—` | `(ram, 0x155773e, 4)` | `0xcc2f98` | Yes | No |  |
| `(ram, 0x15576d2, 4)` | `—` | `(ram, 0x15576d2, 4)` | `0xcc2fb5` | Yes | No |  |
| `(ram, 0x1557742, 4)` | `—` | `(ram, 0x1557742, 4)` | `0xcc2fd2` | Yes | No |  |
| `(ram, 0x15576d2, 4)` | `—` | `(ram, 0x15576d2, 4)` | `0xcc2feb` | Yes | No |  |
| `(ram, 0x1557642, 4)` | `—` | `(ram, 0x1557642, 4)` | `0xcc2ffa` | Yes | No |  |
| `(ram, 0x15576d2, 4)` | `—` | `(ram, 0x15576d2, 4)` | `0xcc300e` | Yes | No |  |
| `_memset` | `—` | `0x115ae00` | `0xcc302b` | No | No |  |
| `FUN_011393d0` | `—` | `0x11393d0` | `0xcc3033` | No | No |  |
| `(ram, 0x1557786, 4)` | `—` | `(ram, 0x1557786, 4)` | `0xcc311f` | Yes | No |  |
| `FUN_01139730` | `—` | `0x1139730` | `0xcc3138` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0xcc3148` | No | No |  |
| `(ram, 0x15576d2, 4)` | `—` | `(ram, 0x15576d2, 4)` | `0xcc3155` | Yes | No |  |
| `(ram, 0x15576d2, 4)` | `—` | `(ram, 0x15576d2, 4)` | `0xcc3178` | Yes | No |  |
| `(ram, 0x155773e, 4)` | `—` | `(ram, 0x155773e, 4)` | `0xcc3185` | Yes | No |  |
