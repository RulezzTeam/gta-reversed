# Function: `FUN_006c94a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c94a0` |
| **Signature** | `undefined FUN_006c94a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 139 | **Edges:** 221

```mermaid
flowchart TD
    BB0["Block 0\n0x6c94a0\n0x6c9501"]
    BB1["Block 1\n0x6c9503\n0x6c9507"]
    BB2["Block 2\n0x6c950d\n0x6c9514"]
    BB3["Block 3\n0x6c951a\n0x6c952c"]
    BB4["Block 4\n0x6c9532\n0x6c9583"]
    BB5["Block 5\n0x6c9585\n0x6c958c"]
    BB6["Block 6\n0x6c958e\n0x6c9595"]
    BB7["Block 7\n0x6c9597\n0x6c959e"]
    BB8["Block 8\n0x6c95a0\n0x6c95aa"]
    BB9["Block 9\n0x6c95ac\n0x6c95b4"]
    BB10["Block 10\n0x6c95b6\n0x6c95be"]
    BB11["Block 11\n0x6c95c4\n0x6c95d2"]
    BB12["Block 12\n0x6c9649\n0x6c964c"]
    BB13["Block 13\n0x6c95d4\n0x6c95f9"]
    BB14["Block 14\n0x6c9621\n0x6c9636"]
    BB15["Block 15\n0x6c95fb\n0x6c9608"]
    BB16["Block 16\n0x6c9638\n0x6c9647"]
    BB17["Block 17\n0x6c960a\n0x6c961f"]
    BB18["Block 18\n0x6c9652\n0x6c9652"]
    BB19["Block 19\n0x6c9655\n0x6c965f"]
    BB20["Block 20\n0x6c966b\n0x6c9694"]
    BB21["Block 21\n0x6c9696\n0x6c9696"]
    BB22["Block 22\n0x6c969b\n0x6c96c8"]
    BB23["Block 23\n0x6c96ca\n0x6c96ca"]
    BB24["Block 24\n0x6c96d0\n0x6c96e1"]
    BB25["Block 25\n0x6c96e3\n0x6c96e3"]
    BB26["Block 26\n0x6c96e9\n0x6c96f0"]
    BB27["Block 27\n0x6c96f6\n0x6c96fe"]
    BB28["Block 28\n0x6c9704\n0x6c9747"]
    BB29["Block 29\n0x6c9749\n0x6c9758"]
    BB30["Block 30\n0x6c975a\n0x6c9769"]
    BB31["Block 31\n0x6c9775\n0x6c97a6"]
    BB32["Block 32\n0x6c97ab\n0x6c97ec"]
    BB33["Block 33\n0x6c97ee\n0x6c97f6"]
    BB34["Block 34\n0x6c97f8\n0x6c981e"]
    BB35["Block 35\n0x6c9823\n0x6c982b"]
    BB36["Block 36\n0x6c9831\n0x6c9855"]
    BB37["Block 37\n0x6c9857\n0x6c986a"]
    BB38["Block 38\n0x6c986c\n0x6c9872"]
    BB39["Block 39\n0x6c9874\n0x6c987a"]
    BB40["Block 40\n0x6c987c\n0x6c98ae"]
    BB41["Block 41\n0x6c98b2\n0x6c98f2"]
    BB42["Block 42\n0x6c98f4\n0x6c9903"]
    BB43["Block 43\n0x6c9905\n0x6c9914"]
    BB44["Block 44\n0x6c9920\n0x6c9951"]
    BB45["Block 45\n0x6c9916\n0x6c991e"]
    BB46["Block 46\n0x6c9956\n0x6c99a4"]
    BB47["Block 47\n0x6c99aa\n0x6c99c2"]
    BB48["Block 48\n0x6c99d8\n0x6c99e8"]
    BB49["Block 49\n0x6c99ea\n0x6c9a1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB4
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 89 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c94a0 | 0x6c9501 | 0 | 2 |
| 1 | 0x6c9503 | 0x6c9507 | 1 | 1 |
| 2 | 0x6c950d | 0x6c9514 | 2 | 2 |
| 3 | 0x6c951a | 0x6c952c | 1 | 1 |
| 4 | 0x6c9532 | 0x6c9583 | 2 | 2 |
| 5 | 0x6c9585 | 0x6c958c | 1 | 1 |
| 6 | 0x6c958e | 0x6c9595 | 2 | 2 |
| 7 | 0x6c9597 | 0x6c959e | 1 | 2 |
| 8 | 0x6c95a0 | 0x6c95aa | 1 | 2 |
| 9 | 0x6c95ac | 0x6c95b4 | 2 | 1 |
| 10 | 0x6c95b6 | 0x6c95be | 3 | 2 |
| 11 | 0x6c95c4 | 0x6c95d2 | 1 | 2 |
| 12 | 0x6c9649 | 0x6c964c | 1 | 1 |
| 13 | 0x6c95d4 | 0x6c95f9 | 1 | 2 |
| 14 | 0x6c9621 | 0x6c9636 | 1 | 1 |
| 15 | 0x6c95fb | 0x6c9608 | 1 | 2 |
| 16 | 0x6c9638 | 0x6c9647 | 1 | 1 |
| 17 | 0x6c960a | 0x6c961f | 1 | 1 |
| 18 | 0x6c9652 | 0x6c9652 | 4 | 1 |
| 19 | 0x6c9655 | 0x6c965f | 2 | 2 |
| 20 | 0x6c966b | 0x6c9694 | 2 | 2 |
| 21 | 0x6c9696 | 0x6c9696 | 1 | 1 |
| 22 | 0x6c969b | 0x6c96c8 | 2 | 2 |
| 23 | 0x6c96ca | 0x6c96ca | 1 | 1 |
| 24 | 0x6c96d0 | 0x6c96e1 | 2 | 2 |
| 25 | 0x6c96e3 | 0x6c96e3 | 1 | 1 |
| 26 | 0x6c96e9 | 0x6c96f0 | 2 | 2 |
| 27 | 0x6c96f6 | 0x6c96fe | 1 | 2 |
| 28 | 0x6c9704 | 0x6c9747 | 1 | 2 |
| 29 | 0x6c9749 | 0x6c9758 | 1 | 2 |
| 30 | 0x6c975a | 0x6c9769 | 1 | 2 |
| 31 | 0x6c9775 | 0x6c97a6 | 3 | 1 |
| 32 | 0x6c97ab | 0x6c97ec | 2 | 2 |
| 33 | 0x6c97ee | 0x6c97f6 | 1 | 2 |
| 34 | 0x6c97f8 | 0x6c981e | 1 | 1 |
| 35 | 0x6c9823 | 0x6c982b | 4 | 2 |
| 36 | 0x6c9831 | 0x6c9855 | 1 | 2 |
| 37 | 0x6c9857 | 0x6c986a | 1 | 2 |
| 38 | 0x6c986c | 0x6c9872 | 1 | 2 |
| 39 | 0x6c9874 | 0x6c987a | 1 | 2 |
| 40 | 0x6c987c | 0x6c98ae | 2 | 1 |
| 41 | 0x6c98b2 | 0x6c98f2 | 4 | 2 |
| 42 | 0x6c98f4 | 0x6c9903 | 1 | 2 |
| 43 | 0x6c9905 | 0x6c9914 | 1 | 2 |
| 44 | 0x6c9920 | 0x6c9951 | 3 | 1 |
| 45 | 0x6c9916 | 0x6c991e | 1 | 1 |
| 46 | 0x6c9956 | 0x6c99a4 | 2 | 2 |
| 47 | 0x6c99aa | 0x6c99c2 | 1 | 2 |
| 48 | 0x6c99d8 | 0x6c99e8 | 1 | 2 |
| 49 | 0x6c99ea | 0x6c9a1c | 1 | 1 |
| 50 | 0x6c99c4 | 0x6c99d6 | 1 | 1 |
| 51 | 0x6c9a21 | 0x6c9a25 | 3 | 1 |
| 52 | 0x6c9a2a | 0x6c9a32 | 2 | 2 |
| 53 | 0x6c9a38 | 0x6c9aab | 1 | 2 |
| 54 | 0x6c9ab1 | 0x6c9ac9 | 1 | 2 |
| 55 | 0x6c9adf | 0x6c9aef | 1 | 2 |
| 56 | 0x6c9af1 | 0x6c9b23 | 1 | 1 |
| 57 | 0x6c9acb | 0x6c9add | 1 | 1 |
| 58 | 0x6c9b28 | 0x6c9b2c | 3 | 1 |
| 59 | 0x6c9b31 | 0x6c9b39 | 4 | 2 |
| 60 | 0x6c9b3f | 0x6c9b7f | 1 | 2 |
| 61 | 0x6c9b81 | 0x6c9b90 | 1 | 2 |
| 62 | 0x6c9b92 | 0x6c9ba1 | 1 | 2 |
| 63 | 0x6c9bad | 0x6c9bde | 3 | 1 |
| 64 | 0x6c9be3 | 0x6c9c2d | 2 | 2 |
| 65 | 0x6c9c2f | 0x6c9c8f | 1 | 1 |
| 66 | 0x6c9c94 | 0x6c9ca6 | 4 | 1 |
| 67 | 0x6c9cb0 | 0x6c9cb9 | 2 | 2 |
| 68 | 0x6c9cbb | 0x6c9cfb | 1 | 2 |
| 69 | 0x6c9cfd | 0x6c9d08 | 1 | 1 |
| 70 | 0x6c9d0b | 0x6c9d14 | 3 | 2 |
| 71 | 0x6c9d16 | 0x6c9d56 | 1 | 2 |
| 72 | 0x6c9d58 | 0x6c9d5f | 1 | 1 |
| 73 | 0x6c9d62 | 0x6c9d65 | 3 | 2 |
| 74 | 0x6c9d7e | 0x6c9daa | 1 | 6 |
| 75 | 0x6c9e16 | 0x6c9e35 | 1 | 1 |
| 76 | 0x6c9e37 | 0x6c9e43 | 1 | 1 |
| 77 | 0x6c9ded | 0x6c9e14 | 1 | 1 |
| 78 | 0x6c9dcc | 0x6c9deb | 1 | 1 |
| 79 | 0x6c9db1 | 0x6c9dc7 | 1 | 1 |
| 80 | 0x6c9e49 | 0x6c9e8e | 5 | 2 |
| 81 | 0x6c9e90 | 0x6c9ec0 | 1 | 2 |
| 82 | 0x6c9ec2 | 0x6c9ede | 1 | 1 |
| 83 | 0x6c9ee3 | 0x6c9eeb | 4 | 2 |
| 84 | 0x6c9f1c | 0x6c9f20 | 1 | 2 |
| 85 | 0x6ca2e9 | 0x6ca2ed | 1 | 2 |
| 86 | 0x6ca2f3 | 0x6ca2fb | 1 | 2 |
| 87 | 0x6ca301 | 0x6ca35e | 1 | 2 |
| 88 | 0x6ca368 | 0x6ca37e | 1 | 1 |
| 89 | 0x6ca384 | 0x6ca399 | 2 | 2 |
| 90 | 0x6ca3a8 | 0x6ca3cf | 1 | 2 |
| 91 | 0x6ca3df | 0x6ca3fb | 1 | 1 |
| 92 | 0x6ca3d1 | 0x6ca3dd | 1 | 1 |
| 93 | 0x6ca402 | 0x6ca428 | 3 | 2 |
| 94 | 0x6ca432 | 0x6ca447 | 1 | 1 |
| 95 | 0x6ca44d | 0x6ca45a | 2 | 2 |
| 96 | 0x6ca469 | 0x6ca48f | 1 | 2 |
| 97 | 0x6ca4a0 | 0x6ca4bb | 1 | 1 |
| 98 | 0x6ca491 | 0x6ca49e | 1 | 1 |
| 99 | 0x6ca4c2 | 0x6ca509 | 3 | 2 |
| 100 | 0x6ca515 | 0x6ca52a | 1 | 2 |
| 101 | 0x6ca52c | 0x6ca52e | 1 | 1 |
| 102 | 0x6ca50b | 0x6ca513 | 1 | 1 |
| 103 | 0x6ca532 | 0x6ca58e | 3 | 2 |
| 104 | 0x6ca59a | 0x6ca5af | 1 | 2 |
| 105 | 0x6ca5b1 | 0x6ca5b3 | 1 | 1 |
| 106 | 0x6ca590 | 0x6ca598 | 1 | 1 |
| 107 | 0x6ca5b7 | 0x6ca609 | 3 | 2 |
| 108 | 0x6ca60b | 0x6ca60d | 1 | 1 |
| 109 | 0x6ca613 | 0x6ca633 | 2 | 1 |
| 110 | 0x6c9f26 | 0x6c9f7d | 1 | 2 |
| 111 | 0x6ca2a0 | 0x6ca2ab | 1 | 1 |
| 112 | 0x6ca2b0 | 0x6ca2b4 | 2 | 2 |
| 113 | 0x6ca2b6 | 0x6ca2bb | 1 | 1 |
| 114 | 0x6ca2bd | 0x6ca2c1 | 2 | 2 |
| 115 | 0x6ca2c3 | 0x6ca2cb | 1 | 2 |
| 116 | 0x6ca2d1 | 0x6ca2e4 | 1 | 1 |
| 117 | 0x6c9f83 | 0x6c9fa9 | 1 | 2 |
| 118 | 0x6c9fbe | 0x6c9fc6 | 1 | 2 |
| 119 | 0x6c9fc8 | 0x6c9fd3 | 1 | 1 |
| 120 | 0x6c9fab | 0x6c9fbc | 1 | 1 |
| 121 | 0x6c9fd9 | 0x6c9ff7 | 3 | 1 |
| 122 | 0x6ca000 | 0x6ca005 | 2 | 2 |
| 123 | 0x6ca007 | 0x6ca00f | 1 | 2 |
| 124 | 0x6ca011 | 0x6ca014 | 1 | 2 |
| 125 | 0x6ca016 | 0x6ca049 | 1 | 2 |
| 126 | 0x6ca04b | 0x6ca05d | 1 | 1 |
| 127 | 0x6ca062 | 0x6ca06e | 5 | 2 |
| 128 | 0x6ca070 | 0x6ca074 | 1 | 2 |
| 129 | 0x6ca07a | 0x6ca0ea | 1 | 1 |
| 130 | 0x6ca0ef | 0x6ca0f7 | 2 | 2 |
| 131 | 0x6ca0fd | 0x6ca176 | 1 | 1 |
| 132 | 0x6ca17b | 0x6ca183 | 2 | 2 |
| 133 | 0x6ca189 | 0x6ca206 | 1 | 1 |
| 134 | 0x6ca20b | 0x6ca213 | 2 | 2 |
| 135 | 0x6ca219 | 0x6ca29b | 1 | 1 |
| 136 | 0x6c9eed | 0x6c9f17 | 1 | 1 |
| 137 | 0x6ca639 | 0x6ca639 | 8 | 0 |
| 138 | 0x6c9d67 | 0x6c9d79 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_90` | local | 121 |
| `cVar2` | local | 2 |
| `fStack_114` | local | 123 |
| `fStack_128` | local | 120 |
| `fStack_130` | local | 8 |
| `fStack_c4` | local | 30 |
| `fStack_cc` | local | 122 |
| `fStack_d0` | local | 122 |
| `fStack_d4` | local | 122 |
| `fStack_dc` | local | 122 |
| `fStack_e0` | local | 123 |
| `fStack_ec` | local | 122 |
| `fStack_f0` | local | 13 |
| `fVar10` | local | 9 |
| `fVar11` | local | 11 |
| `fVar12` | local | 101 |
| `fVar14` | local | 23 |
| `fVar15` | local | 39 |
| `fVar16` | local | 9 |
| `iStack_11c` | local | 76 |
| `iStack_12c` | local | 123 |
| `iStack_fc` | local | 121 |
| `iVar13` | local | 10 |
| `iVar3` | local | 2 |
| `iVar5` | local | 64 |
| `iVar6` | local | 21 |
| `in_ECX` | local | 1 |
| `pfVar4` | local | 3 |
| `pfVar7` | local | 4 |
| `piVar9` | local | 6 |
| `puStack_8` | local | 121 |
| `pvStack_c` | local | 121 |
| `sVar1` | local | 1 |
| `uStack_10c` | local | 121 |
| `uStack_110` | local | 46 |
| `uStack_118` | local | 46 |
| `uStack_24` | local | 128 |
| `uStack_4` | local | 121 |
| `uStack_94` | local | 121 |
| `uStack_b4` | local | 59 |
| `uVar8` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x6d6480, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c7d20, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x821e70, 8) |
| call_arg | callee: (ram, 0x821e70, 8) |
| call_arg | callee: (ram, 0x821e70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6aa290, 8) |
| call_arg | callee: (ram, 0x6aa290, 8) |
| call_arg | callee: (ram, 0x6aa290, 8) |
| call_arg | callee: (ram, 0x6aa290, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c600, 8) |
| call_arg | callee: (ram, 0x59c080, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59c080, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c600, 8) |
| call_arg | callee: (ram, 0x59c080, 8) |
| call_arg | callee: (ram, 0x59bb60, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006c94a0["FUN_006c94a0"]
    FUN_00535300_callee["FUN_00535300"]
    FUN_006c94a0 -->|"call"| FUN_00535300_callee
    FUN_006d6480_callee["FUN_006d6480"]
    FUN_006c94a0 -->|"call"| FUN_006d6480_callee
    None_callee[""]
    FUN_006c94a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006c94a0 --->|"indirect"| None_callee
    FUN_004c7d20_callee["FUN_004c7d20"]
    FUN_006c94a0 -->|"call"| FUN_004c7d20_callee
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_006c94a0 -->|"call"| FUN_00821e70_callee
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_006c94a0 -->|"call"| FUN_00821e70_callee
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_006c94a0 -->|"call"| FUN_00821e70_callee
    thunk_FUN_00401a84_callee["thunk_FUN_00401a84"]
    FUN_006c94a0 -->|"call"| thunk_FUN_00401a84_callee
    thunk_FUN_00401a84_callee["thunk_FUN_00401a84"]
    FUN_006c94a0 -->|"call"| thunk_FUN_00401a84_callee
    thunk_FUN_00401a84_callee["thunk_FUN_00401a84"]
    FUN_006c94a0 -->|"call"| thunk_FUN_00401a84_callee
    thunk_FUN_00401a84_callee["thunk_FUN_00401a84"]
    FUN_006c94a0 -->|"call"| thunk_FUN_00401a84_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006c94a0 -->|"call"| FUN_0059bd10_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006c94a0 -->|"call"| FUN_0059bbb0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006c94a0 -->|"call"| FUN_0059c910_callee
    FUN_0059c600_callee["FUN_0059c600"]
    FUN_006c94a0 -->|"call"| FUN_0059c600_callee
    FUN_0059c080_callee["FUN_0059c080"]
    FUN_006c94a0 -->|"call"| FUN_0059c080_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x6c94eb` | No | No |  |
| `FUN_006d6480` | `—` | `0x6d6480` | `0x6c94f6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6c9507` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6c951e` | Yes | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6c955f` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6c9618` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6c962f` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6c9640` | No | No |  |
| `thunk_FUN_00401a84` | `—` | `0x6aa290` | `0x6c9675` | No | Yes | FUN_00401a84 |
| `thunk_FUN_00401a84` | `—` | `0x6aa290` | `0x6c967f` | No | Yes | FUN_00401a84 |
| `thunk_FUN_00401a84` | `—` | `0x6aa290` | `0x6c9689` | No | Yes | FUN_00401a84 |
| `thunk_FUN_00401a84` | `—` | `0x6aa290` | `0x6c96a0` | No | Yes | FUN_00401a84 |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c970d` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c9716` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6c97a6` | No | No |  |
| `FUN_0059c600` | `—` | `0x59c600` | `0x6c97cd` | No | No |  |
| `FUN_0059c080` | `—` | `0x59c080` | `0x6c97e1` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c9801` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c980a` | No | No |  |
| `FUN_0059c080` | `—` | `0x59c080` | `0x6c981e` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c98bb` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c98c4` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6c9951` | No | No |  |
| `FUN_0059c600` | `—` | `0x59c600` | `0x6c997c` | No | No |  |
| `FUN_0059c080` | `—` | `0x59c080` | `0x6c9990` | No | No |  |
| `FUN_0059bb60` | `—` | `0x59bb60` | `0x6c99ae` | No | No |  |
| `FUN_004c7dd0` | `—` | `0x4c7dd0` | `0x6c99e1` | No | No |  |
| `FUN_0059af80` | `—` | `0x59af80` | `0x6c9a1c` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c9a25` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c9a41` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c9a4a` | No | No |  |
| `FUN_0059c600` | `—` | `0x59c600` | `0x6c9a83` | No | No |  |
| `FUN_0059c080` | `—` | `0x59c080` | `0x6c9a97` | No | No |  |
| `FUN_0059bb60` | `—` | `0x59bb60` | `0x6c9ab5` | No | No |  |
| `FUN_004c7dd0` | `—` | `0x4c7dd0` | `0x6c9ae8` | No | No |  |
| `FUN_0059af80` | `—` | `0x59af80` | `0x6c9b23` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c9b2c` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c9b48` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c9b51` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6c9bde` | No | No |  |
| `FUN_0059c600` | `—` | `0x59c600` | `0x6c9c0c` | No | No |  |
| `FUN_0059c080` | `—` | `0x59c080` | `0x6c9c20` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c9c38` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c9c41` | No | No |  |
| `FUN_0059c600` | `—` | `0x59c600` | `0x6c9c7b` | No | No |  |
| `FUN_0059c080` | `—` | `0x59c080` | `0x6c9c8f` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6c9cd2` | No | Yes | FUN_00403907 |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6c9ced` | No | No |  |
| `FUN_006d2960` | `—` | `0x6d2960` | `0x6c9d03` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6c9d2d` | No | Yes | FUN_00403907 |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6c9d48` | No | No |  |
| `FUN_006d2960` | `—` | `0x6d2960` | `0x6c9d5a` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6c9e65` | No | Yes | FUN_00403907 |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6c9e86` | No | Yes | FUN_00403907 |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6c9eac` | No | Yes | FUN_00403907 |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6c9ede` | No | Yes | FUN_00403907 |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6c9f12` | No | Yes | FUN_00403907 |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6c9f5f` | No | Yes | FUN_00403907 |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6c9f71` | No | Yes | FUN_00403907 |
| `FUN_006b0690` | `—` | `0x6b0690` | `0x6c9fb7` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6c9fc8` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x6ca040` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x6ca04d` | No | No |  |
| `FUN_004aa910` | `—` | `0x4aa910` | `0x6ca056` | No | No |  |
| `FUN_004aa890` | `—` | `0x4aa890` | `0x6ca05d` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x6ca09f` | No | No |  |
| `FUN_004aa630` | `—` | `0x4aa630` | `0x6ca0ba` | No | No |  |
| `FUN_004aa660` | `—` | `0x4aa660` | `0x6ca0c7` | No | No |  |
| `FUN_004aa6c0` | `—` | `0x4aa6c0` | `0x6ca0d6` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6ca0ea` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x6ca122` | No | No |  |
| `FUN_004aa630` | `—` | `0x4aa630` | `0x6ca140` | No | No |  |
| `FUN_004aa660` | `—` | `0x4aa660` | `0x6ca150` | No | No |  |
| `FUN_004aa6c0` | `—` | `0x4aa6c0` | `0x6ca162` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6ca176` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x6ca1b2` | No | No |  |
| `FUN_004aa630` | `—` | `0x4aa630` | `0x6ca1d0` | No | No |  |
| `FUN_004aa660` | `—` | `0x4aa660` | `0x6ca1e0` | No | No |  |
| `FUN_004aa6c0` | `—` | `0x4aa6c0` | `0x6ca1f2` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6ca206` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x6ca242` | No | No |  |
| `FUN_004aa630` | `—` | `0x4aa630` | `0x6ca260` | No | No |  |
| `FUN_004aa660` | `—` | `0x4aa660` | `0x6ca270` | No | No |  |
| `FUN_004aa6c0` | `—` | `0x4aa6c0` | `0x6ca282` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6ca296` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6ca2b6` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6ca2d1` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6ca303` | No | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6ca31a` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6ca32f` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6ca4ce` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6ca633` | No | No |  |
| `FUN_00407ebb` | `—` | `0x407ebb` | `0x6ca639` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87198c` | — | — | DATA | No | Yes |
