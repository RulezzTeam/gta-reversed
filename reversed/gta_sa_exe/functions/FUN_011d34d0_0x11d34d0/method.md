# Function: `FUN_011d34d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d34d0` |
| **Signature** | `undefined FUN_011d34d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x11d34d0\n0x11d34fe"]
    BB1["Block 1\n0x11d3529\n0x11d354d"]
    BB2["Block 2\n0x11d3500\n0x11d3527"]
    BB3["Block 3\n0x11d3550\n0x11d35a0"]
    BB4["Block 4\n0x11d35ac\n0x11d35d5"]
    BB5["Block 5\n0x11d35db\n0x11d3614"]
    BB6["Block 6\n0x11d3625\n0x11d3636"]
    BB7["Block 7\n0x11d363c\n0x11d3668"]
    BB8["Block 8\n0x11d366a\n0x11d3673"]
    BB9["Block 9\n0x11d3676\n0x11d36a2"]
    BB10["Block 10\n0x11d36a4\n0x11d36ad"]
    BB11["Block 11\n0x11d36b0\n0x11d36dc"]
    BB12["Block 12\n0x11d36de\n0x11d36e7"]
    BB13["Block 13\n0x11d36ea\n0x11d3716"]
    BB14["Block 14\n0x11d3718\n0x11d3721"]
    BB15["Block 15\n0x11d3724\n0x11d3750"]
    BB16["Block 16\n0x11d3752\n0x11d375b"]
    BB17["Block 17\n0x11d375e\n0x11d378a"]
    BB18["Block 18\n0x11d378c\n0x11d3795"]
    BB19["Block 19\n0x11d3798\n0x11d37c4"]
    BB20["Block 20\n0x11d37c6\n0x11d37cf"]
    BB21["Block 21\n0x11d37d2\n0x11d37fe"]
    BB22["Block 22\n0x11d3800\n0x11d3809"]
    BB23["Block 23\n0x11d380c\n0x11d3838"]
    BB24["Block 24\n0x11d383a\n0x11d3843"]
    BB25["Block 25\n0x11d3846\n0x11d3872"]
    BB26["Block 26\n0x11d3874\n0x11d387d"]
    BB27["Block 27\n0x11d3880\n0x11d38ac"]
    BB28["Block 28\n0x11d38ae\n0x11d38b7"]
    BB29["Block 29\n0x11d38ba\n0x11d38f3"]
    BB30["Block 30\n0x11d38f9\n0x11d3900"]
    BB31["Block 31\n0x11d3906\n0x11d3937"]
    BB32["Block 32\n0x11d3b95\n0x11d3bec"]
    BB33["Block 33\n0x11d393d\n0x11d39ac"]
    BB34["Block 34\n0x11d39ae\n0x11d3a0c"]
    BB35["Block 35\n0x11d3a0f\n0x11d3b93"]
    BB36["Block 36\n0x11d3bf1\n0x11d3bf5"]
    BB37["Block 37\n0x11d3bfe\n0x11d3c23"]
    BB38["Block 38\n0x11d3616\n0x11d3bf9"]
    BB39["Block 39\n0x11d3c28\n0x11d3c2c"]
    BB40["Block 40\n0x11d3c35\n0x11d3c35"]
    BB41["Block 41\n0x11d3c2e\n0x11d3c33"]
    BB42["Block 42\n0x11d35a2\n0x11d35a7"]
    BB43["Block 43\n0x11d3c37\n0x11d3c44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB42
    BB4 -->|"branch false"| BB39
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB37
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB6
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d34d0 | 0x11d34fe | 0 | 2 |
| 1 | 0x11d3529 | 0x11d354d | 1 | 1 |
| 2 | 0x11d3500 | 0x11d3527 | 1 | 1 |
| 3 | 0x11d3550 | 0x11d35a0 | 2 | 2 |
| 4 | 0x11d35ac | 0x11d35d5 | 1 | 2 |
| 5 | 0x11d35db | 0x11d3614 | 1 | 1 |
| 6 | 0x11d3625 | 0x11d3636 | 2 | 2 |
| 7 | 0x11d363c | 0x11d3668 | 1 | 2 |
| 8 | 0x11d366a | 0x11d3673 | 1 | 1 |
| 9 | 0x11d3676 | 0x11d36a2 | 2 | 2 |
| 10 | 0x11d36a4 | 0x11d36ad | 1 | 1 |
| 11 | 0x11d36b0 | 0x11d36dc | 2 | 2 |
| 12 | 0x11d36de | 0x11d36e7 | 1 | 1 |
| 13 | 0x11d36ea | 0x11d3716 | 2 | 2 |
| 14 | 0x11d3718 | 0x11d3721 | 1 | 1 |
| 15 | 0x11d3724 | 0x11d3750 | 2 | 2 |
| 16 | 0x11d3752 | 0x11d375b | 1 | 1 |
| 17 | 0x11d375e | 0x11d378a | 2 | 2 |
| 18 | 0x11d378c | 0x11d3795 | 1 | 1 |
| 19 | 0x11d3798 | 0x11d37c4 | 2 | 2 |
| 20 | 0x11d37c6 | 0x11d37cf | 1 | 1 |
| 21 | 0x11d37d2 | 0x11d37fe | 2 | 2 |
| 22 | 0x11d3800 | 0x11d3809 | 1 | 1 |
| 23 | 0x11d380c | 0x11d3838 | 2 | 2 |
| 24 | 0x11d383a | 0x11d3843 | 1 | 1 |
| 25 | 0x11d3846 | 0x11d3872 | 2 | 2 |
| 26 | 0x11d3874 | 0x11d387d | 1 | 1 |
| 27 | 0x11d3880 | 0x11d38ac | 2 | 2 |
| 28 | 0x11d38ae | 0x11d38b7 | 1 | 1 |
| 29 | 0x11d38ba | 0x11d38f3 | 2 | 2 |
| 30 | 0x11d38f9 | 0x11d3900 | 1 | 2 |
| 31 | 0x11d3906 | 0x11d3937 | 1 | 2 |
| 32 | 0x11d3b95 | 0x11d3bec | 1 | 1 |
| 33 | 0x11d393d | 0x11d39ac | 1 | 2 |
| 34 | 0x11d39ae | 0x11d3a0c | 1 | 1 |
| 35 | 0x11d3a0f | 0x11d3b93 | 2 | 1 |
| 36 | 0x11d3bf1 | 0x11d3bf5 | 4 | 2 |
| 37 | 0x11d3bfe | 0x11d3c23 | 2 | 1 |
| 38 | 0x11d3616 | 0x11d3bf9 | 1 | 1 |
| 39 | 0x11d3c28 | 0x11d3c2c | 2 | 2 |
| 40 | 0x11d3c35 | 0x11d3c35 | 1 | 1 |
| 41 | 0x11d3c2e | 0x11d3c33 | 1 | 1 |
| 42 | 0x11d35a2 | 0x11d35a7 | 1 | 1 |
| 43 | 0x11d3c37 | 0x11d3c44 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 1 |
| `fStack_1158` | local | 62 |
| `fStack_115c` | local | 62 |
| `fStack_1160` | local | 62 |
| `fStack_1164` | local | 62 |
| `iStack_1154` | local | 66 |
| `iStack_148` | local | 50 |
| `iStack_14c` | local | 66 |
| `iStack_150` | local | 66 |
| `iStack_8` | local | 44 |
| `iVar1` | local | 14 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcStack_2c` | local | 55 |
| `puStack_c` | local | 65 |
| `puVar3` | local | 62 |
| `pvStack_10` | local | 67 |
| `pvStack_14` | local | 66 |
| `pvStack_3168` | local | 51 |
| `uStack_18` | local | 80 |
| `uVar2` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1138b70, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0xf73370, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x10932f0, 8) |
| call_arg | callee: (ram, 0x12a3d20, 8) |
| call_arg | callee: (ram, 0x12a3d80, 8) |
| call_arg | callee: (ram, 0x11d3420, 8) |
| call_arg | callee: (ram, 0x11d3420, 8) |
| call_arg | callee: (ram, 0x11d3420, 8) |
| call_arg | callee: (ram, 0x11d3420, 8) |
| call_arg | callee: (ram, 0x11d3420, 8) |
| call_arg | callee: (ram, 0x11d3420, 8) |
| call_arg | callee: (ram, 0x11d3420, 8) |
| call_arg | callee: (ram, 0x11d3420, 8) |
| call_arg | callee: (ram, 0x11d3420, 8) |
| call_arg | callee: (ram, 0x11d3420, 8) |
| call_arg | callee: (ram, 0x11d3420, 8) |
| call_arg | callee: (ram, 0x12a3ec0, 8) |
| call_arg | callee: (ram, 0x12a7240, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_011d34d0["FUN_011d34d0"]
    FUN_011d3c50_caller["FUN_011d3c50"]
    FUN_011d3c50_caller --> FUN_011d34d0
    FUN_01138b70_callee["FUN_01138b70"]
    FUN_011d34d0 -->|"call"| FUN_01138b70_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_011d34d0 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_011d34d0 -->|"call"| FUN_00d446c0_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d34d0 -->|"call"| FUN_0115b470_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_011d34d0 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_011d34d0 -->|"call"| FUN_00d446c0_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d34d0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d34d0 -->|"call"| FUN_0115b470_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_011d34d0 -->|"call"| FUN_01134db0_callee
    _strlen_callee["_strlen"]
    FUN_011d34d0 -->|"call"| _strlen_callee
    _memcmp_callee["_memcmp"]
    FUN_011d34d0 -->|"call"| _memcmp_callee
    FUN_00f73370_callee["FUN_00f73370"]
    FUN_011d34d0 -->|"call"| FUN_00f73370_callee
    operator_new_callee["operator_new"]
    FUN_011d34d0 -->|"call"| operator_new_callee
    FUN_010932f0_callee["FUN_010932f0"]
    FUN_011d34d0 -->|"call"| FUN_010932f0_callee
    FUN_012a3d20_callee["FUN_012a3d20"]
    FUN_011d34d0 -->|"call"| FUN_012a3d20_callee
    FUN_012a3d80_callee["FUN_012a3d80"]
    FUN_011d34d0 -->|"call"| FUN_012a3d80_callee
    FUN_011d3420_callee["FUN_011d3420"]
    FUN_011d34d0 -->|"call"| FUN_011d3420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d3c50` | `—` | `0x11d3c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01138b70` | `—` | `0x1138b70` | `0x11d34f4` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x11d350b` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x11d3512` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d351f` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x11d3534` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x11d353b` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d3548` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d3561` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x11d3575` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11d3584` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0x11d3596` | No | No |  |
| `FUN_00f73370` | `—` | `0xf73370` | `0x11d35af` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x11d35ba` | No | Yes | operator_new |
| `FUN_010932f0` | `—` | `0x10932f0` | `0x11d35ef` | No | No |  |
| `FUN_012a3d20` | `—` | `0x12a3d20` | `0x11d35fe` | No | No |  |
| `FUN_012a3d80` | `—` | `0x12a3d80` | `0x11d362b` | No | No |  |
| `FUN_011d3420` | `—` | `0x11d3420` | `0x11d365e` | No | No |  |
| `FUN_011d3420` | `—` | `0x11d3420` | `0x11d3698` | No | No |  |
| `FUN_011d3420` | `—` | `0x11d3420` | `0x11d36d2` | No | No |  |
| `FUN_011d3420` | `—` | `0x11d3420` | `0x11d370c` | No | No |  |
| `FUN_011d3420` | `—` | `0x11d3420` | `0x11d3746` | No | No |  |
| `FUN_011d3420` | `—` | `0x11d3420` | `0x11d3780` | No | No |  |
| `FUN_011d3420` | `—` | `0x11d3420` | `0x11d37ba` | No | No |  |
| `FUN_011d3420` | `—` | `0x11d3420` | `0x11d37f4` | No | No |  |
| `FUN_011d3420` | `—` | `0x11d3420` | `0x11d382e` | No | No |  |
| `FUN_011d3420` | `—` | `0x11d3420` | `0x11d3868` | No | No |  |
| `FUN_011d3420` | `—` | `0x11d3420` | `0x11d38a2` | No | No |  |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` | `0x11d38e1` | No | No |  |
| `FUN_012a7240` | `—` | `0x12a7240` | `0x11d3922` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x11d3952` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x11d3976` | No | No |  |
| `FUN_011d33c0` | `—` | `0x11d33c0` | `0x11d3984` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x11d3996` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x11d39ba` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x11d39de` | No | No |  |
| `FUN_011d33c0` | `—` | `0x11d33c0` | `0x11d39ec` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x11d39fe` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x11d3a27` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x11d3a4b` | No | No |  |
| `FUN_011d33c0` | `—` | `0x11d33c0` | `0x11d3a59` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x11d3a6b` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x11d3a88` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x11d3aac` | No | No |  |
| `FUN_011d33c0` | `—` | `0x11d33c0` | `0x11d3aba` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x11d3acc` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x11d3ae9` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x11d3b0d` | No | No |  |
| `FUN_011d33c0` | `—` | `0x11d33c0` | `0x11d3b1b` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x11d3b2d` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x11d3b4a` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x11d3b6e` | No | No |  |
| `FUN_011d33c0` | `—` | `0x11d33c0` | `0x11d3b7c` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x11d3b8e` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x11d3ba8` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x11d3bcc` | No | No |  |
| `FUN_011d33c0` | `—` | `0x11d33c0` | `0x11d3bda` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x11d3bec` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x11d3c0e` | No | Yes | _free |
| `FUN_011689e0` | `—` | `0x11689e0` | `0x11d3c23` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d3c5f` | FUN_011d3c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
