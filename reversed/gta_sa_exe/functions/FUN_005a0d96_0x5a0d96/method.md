# Function: `FUN_005a0d96`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a0d96` |
| **Signature** | `undefined FUN_005a0d96(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 78 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x5a0d96\n0x5a0db2"]
    BB1["Block 1\n0x5a1244\n0x5a1259"]
    BB2["Block 2\n0x5a0db8\n0x5a0dcc"]
    BB3["Block 3\n0x5a0dce\n0x5a0dd2"]
    BB4["Block 4\n0x5a0dd4\n0x5a0ddb"]
    BB5["Block 5\n0x5a0ddd\n0x5a0de2"]
    BB6["Block 6\n0x5a0de6\n0x5a0df1"]
    BB7["Block 7\n0x5a1244\n0x5a1259"]
    BB8["Block 8\n0x5a0df7\n0x5a0e1e"]
    BB9["Block 9\n0x5a0e20\n0x5a0e20"]
    BB10["Block 10\n0x5a0e26\n0x5a0e2e"]
    BB11["Block 11\n0x5a1244\n0x5a1259"]
    BB12["Block 12\n0x5a0e34\n0x5a0e3b"]
    BB13["Block 13\n0x5a0e3d\n0x5a0e49"]
    BB14["Block 14\n0x5a0e4b\n0x5a0e58"]
    BB15["Block 15\n0x5a1244\n0x5a1259"]
    BB16["Block 16\n0x5a0e5e\n0x5a0e6b"]
    BB17["Block 17\n0x5a0e6d\n0x5a0e6f"]
    BB18["Block 18\n0x5a1244\n0x5a1259"]
    BB19["Block 19\n0x5a0e75\n0x5a0e7c"]
    BB20["Block 20\n0x5a0e9d\n0x5a0e9f"]
    BB21["Block 21\n0x5a1244\n0x5a1259"]
    BB22["Block 22\n0x5a0e7e\n0x5a0e87"]
    BB23["Block 23\n0x5a1244\n0x5a1259"]
    BB24["Block 24\n0x5a0e8d\n0x5a0e95"]
    BB25["Block 25\n0x5a1244\n0x5a1259"]
    BB26["Block 26\n0x5a0ea7\n0x5a0ea9"]
    BB27["Block 27\n0x5a1244\n0x5a1259"]
    BB28["Block 28\n0x5a0eaf\n0x5a0eb5"]
    BB29["Block 29\n0x5a1244\n0x5a1259"]
    BB30["Block 30\n0x5a0ebb\n0x5a0ebd"]
    BB31["Block 31\n0x5a0ebf\n0x5a0ec5"]
    BB32["Block 32\n0x5a1244\n0x5a1259"]
    BB33["Block 33\n0x5a0ecb\n0x5a0eee"]
    BB34["Block 34\n0x5a0ef0\n0x5a0f01"]
    BB35["Block 35\n0x5a0f07\n0x5a0f21"]
    BB36["Block 36\n0x5a0f28\n0x5a0f57"]
    BB37["Block 37\n0x5a0f66\n0x5a0f6f"]
    BB38["Block 38\n0x5a0f59\n0x5a0f64"]
    BB39["Block 39\n0x5a0f70\n0x5a0f90"]
    BB40["Block 40\n0x5a0f92\n0x5a0f94"]
    BB41["Block 41\n0x5a0f99\n0x5a0fdd"]
    BB42["Block 42\n0x5a1055\n0x5a1061"]
    BB43["Block 43\n0x5a10af\n0x5a10b1"]
    BB44["Block 44\n0x5a1063\n0x5a1072"]
    BB45["Block 45\n0x5a1074\n0x5a1076"]
    BB46["Block 46\n0x5a107b\n0x5a10ad"]
    BB47["Block 47\n0x5a1003\n0x5a1018"]
    BB48["Block 48\n0x5a101a\n0x5a101c"]
    BB49["Block 49\n0x5a1021\n0x5a1053"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB26
    BB22 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"switch case"| BB47
    BB35 -->|"switch case"| BB42
    BB35 -->|"switch case"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 28 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a0d96 | 0x5a0db2 | 0 | 2 |
| 1 | 0x5a1244 | 0x5a1259 | 1 | 0 |
| 2 | 0x5a0db8 | 0x5a0dcc | 1 | 2 |
| 3 | 0x5a0dce | 0x5a0dd2 | 1 | 2 |
| 4 | 0x5a0dd4 | 0x5a0ddb | 1 | 2 |
| 5 | 0x5a0ddd | 0x5a0de2 | 1 | 1 |
| 6 | 0x5a0de6 | 0x5a0df1 | 4 | 2 |
| 7 | 0x5a1244 | 0x5a1259 | 1 | 0 |
| 8 | 0x5a0df7 | 0x5a0e1e | 1 | 2 |
| 9 | 0x5a0e20 | 0x5a0e20 | 1 | 1 |
| 10 | 0x5a0e26 | 0x5a0e2e | 2 | 2 |
| 11 | 0x5a1244 | 0x5a1259 | 1 | 0 |
| 12 | 0x5a0e34 | 0x5a0e3b | 1 | 2 |
| 13 | 0x5a0e3d | 0x5a0e49 | 1 | 2 |
| 14 | 0x5a0e4b | 0x5a0e58 | 1 | 2 |
| 15 | 0x5a1244 | 0x5a1259 | 1 | 0 |
| 16 | 0x5a0e5e | 0x5a0e6b | 3 | 2 |
| 17 | 0x5a0e6d | 0x5a0e6f | 1 | 2 |
| 18 | 0x5a1244 | 0x5a1259 | 1 | 0 |
| 19 | 0x5a0e75 | 0x5a0e7c | 1 | 2 |
| 20 | 0x5a0e9d | 0x5a0e9f | 1 | 2 |
| 21 | 0x5a1244 | 0x5a1259 | 1 | 0 |
| 22 | 0x5a0e7e | 0x5a0e87 | 1 | 2 |
| 23 | 0x5a1244 | 0x5a1259 | 1 | 0 |
| 24 | 0x5a0e8d | 0x5a0e95 | 1 | 2 |
| 25 | 0x5a1244 | 0x5a1259 | 1 | 0 |
| 26 | 0x5a0ea7 | 0x5a0ea9 | 2 | 2 |
| 27 | 0x5a1244 | 0x5a1259 | 1 | 0 |
| 28 | 0x5a0eaf | 0x5a0eb5 | 1 | 2 |
| 29 | 0x5a1244 | 0x5a1259 | 1 | 0 |
| 30 | 0x5a0ebb | 0x5a0ebd | 2 | 2 |
| 31 | 0x5a0ebf | 0x5a0ec5 | 1 | 2 |
| 32 | 0x5a1244 | 0x5a1259 | 1 | 0 |
| 33 | 0x5a0ecb | 0x5a0eee | 2 | 2 |
| 34 | 0x5a0ef0 | 0x5a0f01 | 1 | 2 |
| 35 | 0x5a0f07 | 0x5a0f21 | 2 | 5 |
| 36 | 0x5a0f28 | 0x5a0f57 | 1 | 2 |
| 37 | 0x5a0f66 | 0x5a0f6f | 1 | 1 |
| 38 | 0x5a0f59 | 0x5a0f64 | 1 | 1 |
| 39 | 0x5a0f70 | 0x5a0f90 | 2 | 2 |
| 40 | 0x5a0f92 | 0x5a0f94 | 1 | 1 |
| 41 | 0x5a0f99 | 0x5a0fdd | 2 | 1 |
| 42 | 0x5a1055 | 0x5a1061 | 1 | 2 |
| 43 | 0x5a10af | 0x5a10b1 | 1 | 1 |
| 44 | 0x5a1063 | 0x5a1072 | 1 | 2 |
| 45 | 0x5a1074 | 0x5a1076 | 1 | 1 |
| 46 | 0x5a107b | 0x5a10ad | 2 | 1 |
| 47 | 0x5a1003 | 0x5a1018 | 1 | 2 |
| 48 | 0x5a101a | 0x5a101c | 1 | 1 |
| 49 | 0x5a1021 | 0x5a1053 | 2 | 1 |
| 50 | 0x5a0fe2 | 0x5a0fec | 1 | 2 |
| 51 | 0x5a0ff2 | 0x5a0ffe | 1 | 1 |
| 52 | 0x5a10b4 | 0x5a10b4 | 3 | 1 |
| 53 | 0x5a10b7 | 0x5a10bb | 5 | 2 |
| 54 | 0x5a10bd | 0x5a10bd | 1 | 1 |
| 55 | 0x5a10c3 | 0x5a10c8 | 3 | 2 |
| 56 | 0x5a10ca | 0x5a10e4 | 1 | 2 |
| 57 | 0x5a1244 | 0x5a1259 | 1 | 0 |
| 58 | 0x5a10ea | 0x5a10f5 | 2 | 2 |
| 59 | 0x5a10fb | 0x5a10fd | 1 | 2 |
| 60 | 0x5a10ff | 0x5a1101 | 1 | 2 |
| 61 | 0x5a111f | 0x5a1128 | 1 | 1 |
| 62 | 0x5a1103 | 0x5a1105 | 1 | 2 |
| 63 | 0x5a1244 | 0x5a1259 | 1 | 0 |
| 64 | 0x5a110b | 0x5a111d | 1 | 1 |
| 65 | 0x5a112a | 0x5a112a | 2 | 2 |
| 66 | 0x5a1244 | 0x5a1259 | 1 | 0 |
| 67 | 0x5a1130 | 0x5a113e | 2 | 2 |
| 68 | 0x5a118f | 0x5a11f1 | 1 | 2 |
| 69 | 0x5a11f8 | 0x5a11f8 | 1 | 1 |
| 70 | 0x5a11f3 | 0x5a11f6 | 1 | 1 |
| 71 | 0x5a11fb | 0x5a1231 | 2 | 1 |
| 72 | 0x5a1140 | 0x5a1149 | 1 | 2 |
| 73 | 0x5a1244 | 0x5a1259 | 1 | 0 |
| 74 | 0x5a114f | 0x5a118a | 1 | 1 |
| 75 | 0x5a1236 | 0x5a1238 | 2 | 2 |
| 76 | 0x5a123a | 0x5a123c | 1 | 1 |
| 77 | 0x5a1244 | 0x5a1259 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `bVar7` | local | 12 |
| `cVar2` | local | 6 |
| `fVar1` | local | 1 |
| `iVar4` | local | 10 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 3 |
| `piVar6` | local | 3 |
| `puStack_8` | local | 35 |
| `puVar5` | local | 1 |
| `pvStack_c` | local | 36 |
| `uStack_4` | local | 37 |
| `uStack_a4` | local | 35 |
| `uStack_a8` | local | 35 |
| `uStack_ac` | local | 35 |
| `uStack_b0` | local | 34 |
| `uStack_b4` | local | 34 |
| `uStack_b8` | local | 34 |
| `uStack_bc` | local | 36 |
| `uStack_c0` | local | 36 |
| `uStack_c4` | local | 36 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_5 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5448b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x100003ea, 4) |
| call_arg | callee: (ram, 0x59e9b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4633e0, 8) |
| call_arg | callee: (ram, 0x542860, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4633e0, 8) |
| call_arg | callee: (ram, 0x542860, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005a0d96["FUN_005a0d96"]
    FUN_0040191e_caller["FUN_0040191e"]
    FUN_0040191e_caller --> FUN_005a0d96
    FUN_005448b0_callee["FUN_005448b0"]
    FUN_005a0d96 -->|"call"| FUN_005448b0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005a0d96 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_005a0d96 -->|"call"| FUN_0056e0d0_callee
    FUN_0059e9b0_callee["FUN_0059e9b0"]
    FUN_005a0d96 -->|"call"| FUN_0059e9b0_callee
    thunk_FUN_015619f0_callee["thunk_FUN_015619f0"]
    FUN_005a0d96 -->|"call"| thunk_FUN_015619f0_callee
    FUN_00542860_callee["FUN_00542860"]
    FUN_005a0d96 -->|"call"| FUN_00542860_callee
    None_callee[""]
    FUN_005a0d96 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005a0d96 --->|"indirect"| None_callee
    thunk_FUN_015619f0_callee["thunk_FUN_015619f0"]
    FUN_005a0d96 -->|"call"| thunk_FUN_015619f0_callee
    FUN_00542860_callee["FUN_00542860"]
    FUN_005a0d96 -->|"call"| FUN_00542860_callee
    None_callee[""]
    FUN_005a0d96 --->|"indirect"| None_callee
    thunk_FUN_015619f0_callee["thunk_FUN_015619f0"]
    FUN_005a0d96 -->|"call"| thunk_FUN_015619f0_callee
    FUN_00542860_callee["FUN_00542860"]
    FUN_005a0d96 -->|"call"| FUN_00542860_callee
    None_callee[""]
    FUN_005a0d96 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005a0d96 --->|"indirect"| None_callee
    FUN_0059f2d0_callee["FUN_0059f2d0"]
    FUN_005a0d96 -->|"call"| FUN_0059f2d0_callee
    FUN_00506ed0_callee["FUN_00506ed0"]
    FUN_005a0d96 -->|"call"| FUN_00506ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040191e` | `—` | `0x40191e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005448b0` | `—` | `0x5448b0` | `0x5a0dea` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5a0e3f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5a0e4e` | No | No |  |
| `FUN_0059e9b0` | `—` | `0x59e9b0` | `0x5a0f76` | No | No |  |
| `thunk_FUN_015619f0` | `—` | `0x4633e0` | `0x5a0f89` | No | Yes | FUN_015619f0 |
| `FUN_00542860` | `—` | `0x542860` | `0x5a0f94` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a0fd5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a0ffb` | Yes | No |  |
| `thunk_FUN_015619f0` | `—` | `0x4633e0` | `0x5a1011` | No | Yes | FUN_015619f0 |
| `FUN_00542860` | `—` | `0x542860` | `0x5a101c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a104b` | Yes | No |  |
| `thunk_FUN_015619f0` | `—` | `0x4633e0` | `0x5a106b` | No | Yes | FUN_015619f0 |
| `FUN_00542860` | `—` | `0x542860` | `0x5a1076` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a10a5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a10b1` | Yes | No |  |
| `FUN_0059f2d0` | `—` | `0x59f2d0` | `0x5a10cc` | No | No |  |
| `FUN_00506ed0` | `—` | `0x506ed0` | `0x5a10dd` | No | No |  |
| `FUN_0049e950` | `—` | `0x49e950` | `0x5a1165` | No | No |  |
| `FUN_004a95c0` | `—` | `0x4a95c0` | `0x5a1183` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x5a1197` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x5a11d0` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x5a1200` | No | No |  |
| `thunk_FUN_0040183f` | `—` | `0x4a96b0` | `0x5a121b` | No | Yes | FUN_0040183f |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5a1231` | No | No |  |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` | `0x5a123c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401924` | FUN_0040191e | — | UNCONDITIONAL_CALL | Yes | Yes |
