# Function: `FUN_01133d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1133d70` |
| **Signature** | `undefined FUN_01133d70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x1133d70\n0x1133d87"]
    BB1["Block 1\n0x1133d95\n0x1133d9c"]
    BB2["Block 2\n0x1133daa\n0x1133db1"]
    BB3["Block 3\n0x1133dbf\n0x1133dc2"]
    BB4["Block 4\n0x1133db3\n0x1133dbd"]
    BB5["Block 5\n0x1133d9e\n0x1133da8"]
    BB6["Block 6\n0x1133d89\n0x1133d93"]
    BB7["Block 7\n0x1133dc9\n0x1133dcd"]
    BB8["Block 8\n0x1133dfe\n0x1133e25"]
    BB9["Block 9\n0x1133dcf\n0x1133dfc"]
    BB10["Block 10\n0x1133e2b\n0x1133e2f"]
    BB11["Block 11\n0x1133e44\n0x1133e44"]
    BB12["Block 12\n0x1133e31\n0x1133e42"]
    BB13["Block 13\n0x1133e4b\n0x1133e79"]
    BB14["Block 14\n0x1133e84\n0x1133e8b"]
    BB15["Block 15\n0x1133ef5\n0x1133efc"]
    BB16["Block 16\n0x1133f07\n0x1133f0e"]
    BB17["Block 17\n0x1133f19\n0x1133f20"]
    BB18["Block 18\n0x1133f2b\n0x1133f2b"]
    BB19["Block 19\n0x1133f22\n0x1133f29"]
    BB20["Block 20\n0x1133f10\n0x1133f17"]
    BB21["Block 21\n0x1133efe\n0x1133f05"]
    BB22["Block 22\n0x1133f32\n0x1133f39"]
    BB23["Block 23\n0x1133f44\n0x1133f4a"]
    BB24["Block 24\n0x1134a5f\n0x1134a62"]
    BB25["Block 25\n0x1133f50\n0x1133fd3"]
    BB26["Block 26\n0x1133fe4\n0x1133ff1"]
    BB27["Block 27\n0x11347ee\n0x11347f2"]
    BB28["Block 28\n0x11347f8\n0x11347fc"]
    BB29["Block 29\n0x113484c\n0x1134898"]
    BB30["Block 30\n0x11347fe\n0x113484a"]
    BB31["Block 31\n0x113489b\n0x113489b"]
    BB32["Block 32\n0x11348a2\n0x113492d"]
    BB33["Block 33\n0x113497d\n0x11349c9"]
    BB34["Block 34\n0x113492f\n0x113497b"]
    BB35["Block 35\n0x1133f3b\n0x1134a5a"]
    BB36["Block 36\n0x1133ff7\n0x1133ffb"]
    BB37["Block 37\n0x1134001\n0x1134005"]
    BB38["Block 38\n0x1134055\n0x11340a1"]
    BB39["Block 39\n0x1134007\n0x1134053"]
    BB40["Block 40\n0x11340a4\n0x11340a4"]
    BB41["Block 41\n0x11340ab\n0x1134136"]
    BB42["Block 42\n0x1134182\n0x11341ca"]
    BB43["Block 43\n0x1134138\n0x1134180"]
    BB44["Block 44\n0x11341cd\n0x11341e1"]
    BB45["Block 45\n0x1134231\n0x113427d"]
    BB46["Block 46\n0x11341e3\n0x113422f"]
    BB47["Block 47\n0x1134280\n0x1134312"]
    BB48["Block 48\n0x113435f\n0x11343a7"]
    BB49["Block 49\n0x1134314\n0x113435d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB36
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB23
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 29 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1133d70 | 0x1133d87 | 0 | 2 |
| 1 | 0x1133d95 | 0x1133d9c | 1 | 2 |
| 2 | 0x1133daa | 0x1133db1 | 1 | 2 |
| 3 | 0x1133dbf | 0x1133dc2 | 1 | 1 |
| 4 | 0x1133db3 | 0x1133dbd | 1 | 1 |
| 5 | 0x1133d9e | 0x1133da8 | 1 | 1 |
| 6 | 0x1133d89 | 0x1133d93 | 1 | 1 |
| 7 | 0x1133dc9 | 0x1133dcd | 4 | 2 |
| 8 | 0x1133dfe | 0x1133e25 | 1 | 1 |
| 9 | 0x1133dcf | 0x1133dfc | 1 | 1 |
| 10 | 0x1133e2b | 0x1133e2f | 2 | 2 |
| 11 | 0x1133e44 | 0x1133e44 | 1 | 1 |
| 12 | 0x1133e31 | 0x1133e42 | 1 | 1 |
| 13 | 0x1133e4b | 0x1133e79 | 2 | 1 |
| 14 | 0x1133e84 | 0x1133e8b | 2 | 2 |
| 15 | 0x1133ef5 | 0x1133efc | 1 | 2 |
| 16 | 0x1133f07 | 0x1133f0e | 1 | 2 |
| 17 | 0x1133f19 | 0x1133f20 | 1 | 2 |
| 18 | 0x1133f2b | 0x1133f2b | 1 | 1 |
| 19 | 0x1133f22 | 0x1133f29 | 1 | 1 |
| 20 | 0x1133f10 | 0x1133f17 | 1 | 1 |
| 21 | 0x1133efe | 0x1133f05 | 1 | 1 |
| 22 | 0x1133f32 | 0x1133f39 | 4 | 1 |
| 23 | 0x1133f44 | 0x1133f4a | 2 | 2 |
| 24 | 0x1134a5f | 0x1134a62 | 1 | 0 |
| 25 | 0x1133f50 | 0x1133fd3 | 1 | 1 |
| 26 | 0x1133fe4 | 0x1133ff1 | 2 | 2 |
| 27 | 0x11347ee | 0x11347f2 | 1 | 2 |
| 28 | 0x11347f8 | 0x11347fc | 1 | 2 |
| 29 | 0x113484c | 0x1134898 | 1 | 1 |
| 30 | 0x11347fe | 0x113484a | 1 | 1 |
| 31 | 0x113489b | 0x113489b | 2 | 1 |
| 32 | 0x11348a2 | 0x113492d | 2 | 2 |
| 33 | 0x113497d | 0x11349c9 | 1 | 1 |
| 34 | 0x113492f | 0x113497b | 1 | 1 |
| 35 | 0x1133f3b | 0x1134a5a | 2 | 1 |
| 36 | 0x1133ff7 | 0x1133ffb | 1 | 2 |
| 37 | 0x1134001 | 0x1134005 | 1 | 2 |
| 38 | 0x1134055 | 0x11340a1 | 1 | 1 |
| 39 | 0x1134007 | 0x1134053 | 1 | 1 |
| 40 | 0x11340a4 | 0x11340a4 | 2 | 1 |
| 41 | 0x11340ab | 0x1134136 | 2 | 2 |
| 42 | 0x1134182 | 0x11341ca | 1 | 1 |
| 43 | 0x1134138 | 0x1134180 | 1 | 1 |
| 44 | 0x11341cd | 0x11341e1 | 2 | 2 |
| 45 | 0x1134231 | 0x113427d | 1 | 1 |
| 46 | 0x11341e3 | 0x113422f | 1 | 1 |
| 47 | 0x1134280 | 0x1134312 | 2 | 2 |
| 48 | 0x113435f | 0x11343a7 | 1 | 1 |
| 49 | 0x1134314 | 0x113435d | 1 | 1 |
| 50 | 0x11343ab | 0x11343c6 | 2 | 1 |
| 51 | 0x11343d1 | 0x11343d5 | 2 | 2 |
| 52 | 0x1133fd5 | 0x11347e9 | 1 | 1 |
| 53 | 0x11343db | 0x11343ed | 1 | 2 |
| 54 | 0x11345ea | 0x11345ee | 1 | 2 |
| 55 | 0x11345f4 | 0x11345f8 | 1 | 2 |
| 56 | 0x1134648 | 0x1134694 | 1 | 1 |
| 57 | 0x11345fa | 0x1134646 | 1 | 1 |
| 58 | 0x1134697 | 0x1134697 | 2 | 1 |
| 59 | 0x113469e | 0x1134729 | 2 | 2 |
| 60 | 0x113477b | 0x11347c8 | 1 | 1 |
| 61 | 0x113472b | 0x1134779 | 1 | 1 |
| 62 | 0x11347cc | 0x11347d9 | 2 | 1 |
| 63 | 0x11343f3 | 0x11343f7 | 1 | 2 |
| 64 | 0x11343fd | 0x1134401 | 1 | 2 |
| 65 | 0x1134451 | 0x113449d | 1 | 1 |
| 66 | 0x1134403 | 0x113444f | 1 | 1 |
| 67 | 0x11344a0 | 0x11344a0 | 2 | 1 |
| 68 | 0x11344a7 | 0x1134532 | 2 | 2 |
| 69 | 0x1134584 | 0x11345d1 | 1 | 1 |
| 70 | 0x1134534 | 0x1134582 | 1 | 1 |
| 71 | 0x11345d5 | 0x11345e5 | 2 | 1 |
| 72 | 0x11343c8 | 0x11347e4 | 2 | 1 |
| 73 | 0x1133e8d | 0x1133e91 | 1 | 2 |
| 74 | 0x1133ea5 | 0x1133ec0 | 1 | 2 |
| 75 | 0x1133ec2 | 0x1133ec6 | 1 | 1 |
| 76 | 0x1133ec7 | 0x1133eec | 2 | 1 |
| 77 | 0x1133e93 | 0x1133ea3 | 1 | 1 |
| 78 | 0x1133e7b | 0x1133ef3 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_15` | local | 40 |
| `bVar2` | local | 1 |
| `bVar3` | local | 1 |
| `iStack_10` | local | 45 |
| `iStack_1c` | local | 39 |
| `iStack_20` | local | 40 |
| `iStack_24` | local | 43 |
| `iStack_428` | local | 7 |
| `iStack_42c` | local | 3 |
| `iStack_c` | local | 56 |
| `iVar7` | local | 25 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 2 |
| `pbVar1` | local | 4 |
| `uStack_14` | local | 43 |
| `uStack_8` | local | 41 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | ushort * |
| parameter | param_8 | int |
| parameter | param_9 | ushort * |
| parameter | param_10 | int |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_5 | short * |
| parameter | param_6 | int |
| parameter | param_11 | int |
| parameter | param_12 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000046e, 4) |
| global_write | addr: (unique, 0x10000472, 4) |
| global_write | addr: (unique, 0x1000047a, 4) |
| global_write | addr: (unique, 0x1000047e, 4) |
| global_write | addr: (unique, 0x10000482, 4) |
| global_write | addr: (unique, 0x10000486, 4) |
| global_write | addr: (unique, 0x1000048a, 4) |
| global_write | addr: (unique, 0x1000048e, 4) |
| global_write | addr: (stack, 0x24, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000492, 4) |
| global_write | addr: (unique, 0x10000496, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x24, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000049a, 4) |
| global_write | addr: (unique, 0x1000049e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100004a2, 4) |
| global_write | addr: (unique, 0x100004a6, 4) |
| global_write | addr: (unique, 0x100004c0, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x115d5b8, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_01133d70["FUN_01133d70"]
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133d70 -->|"call"| FUN_0115d5b8_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x113402f` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x1134080` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x1134160` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x11341ad` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x113420b` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x113425c` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x113433c` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x113438a` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x113442b` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x113447c` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x113455c` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x11345af` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x1134622` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x1134673` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x1134753` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x11347a6` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x1134826` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x1134877` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x1134957` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x11349a8` | No | No |  |
