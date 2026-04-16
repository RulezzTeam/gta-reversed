# Function: `FUN_01245760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1245760` |
| **Signature** | `undefined FUN_01245760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x1245760\n0x1245795"]
    BB1["Block 1\n0x1245797\n0x12457c0"]
    BB2["Block 2\n0x12457c5\n0x12457fa"]
    BB3["Block 3\n0x124580f\n0x124582b"]
    BB4["Block 4\n0x1245840\n0x1245859"]
    BB5["Block 5\n0x124582d\n0x124583e"]
    BB6["Block 6\n0x12457fc\n0x124580d"]
    BB7["Block 7\n0x124585c\n0x1245862"]
    BB8["Block 8\n0x1245983\n0x12459ce"]
    BB9["Block 9\n0x12459db\n0x12459fd"]
    BB10["Block 10\n0x12459ff\n0x1245a0e"]
    BB11["Block 11\n0x1245a10\n0x1245a59"]
    BB12["Block 12\n0x12459d0\n0x12459d6"]
    BB13["Block 13\n0x1245a5b\n0x1245a68"]
    BB14["Block 14\n0x1245a79\n0x1245a95"]
    BB15["Block 15\n0x1245ab5\n0x1245acf"]
    BB16["Block 16\n0x1245a97\n0x1245ab3"]
    BB17["Block 17\n0x1245a6a\n0x1245a77"]
    BB18["Block 18\n0x1245ad1\n0x1245b0e"]
    BB19["Block 19\n0x1245868\n0x124588a"]
    BB20["Block 20\n0x124588c\n0x124589b"]
    BB21["Block 21\n0x124589d\n0x12458aa"]
    BB22["Block 22\n0x12458bb\n0x12458cc"]
    BB23["Block 23\n0x12458e1\n0x12458f0"]
    BB24["Block 24\n0x12458ce\n0x12458df"]
    BB25["Block 25\n0x12458ac\n0x12458b9"]
    BB26["Block 26\n0x12458f2\n0x12458ff"]
    BB27["Block 27\n0x1245901\n0x1245912"]
    BB28["Block 28\n0x124591c\n0x1245928"]
    BB29["Block 29\n0x1245914\n0x124591a"]
    BB30["Block 30\n0x124592b\n0x1245936"]
    BB31["Block 31\n0x1245938\n0x1245945"]
    BB32["Block 32\n0x1245947\n0x1245958"]
    BB33["Block 33\n0x1245962\n0x124596e"]
    BB34["Block 34\n0x124595a\n0x1245960"]
    BB35["Block 35\n0x1245971\n0x124597c"]
    BB36["Block 36\n0x1245b11\n0x1245b23"]
    BB37["Block 37\n0x1245b3c\n0x1245b49"]
    BB38["Block 38\n0x1245b4f\n0x1245b61"]
    BB39["Block 39\n0x1245b67\n0x1245b78"]
    BB40["Block 40\n0x1245d15\n0x1245d37"]
    BB41["Block 41\n0x1245d39\n0x1245d71"]
    BB42["Block 42\n0x1245d74\n0x1245d85"]
    BB43["Block 43\n0x1245d92\n0x1245daf"]
    BB44["Block 44\n0x1245db1\n0x1245dce"]
    BB45["Block 45\n0x1245dd0\n0x1245de5"]
    BB46["Block 46\n0x1245dea\n0x1245e07"]
    BB47["Block 47\n0x1245e09\n0x1245e4c"]
    BB48["Block 48\n0x1245e4f\n0x1245ea2"]
    BB49["Block 49\n0x1245d87\n0x1245d8d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB19
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB36
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    MORE["... 14 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1245760 | 0x1245795 | 0 | 2 |
| 1 | 0x1245797 | 0x12457c0 | 1 | 1 |
| 2 | 0x12457c5 | 0x12457fa | 2 | 2 |
| 3 | 0x124580f | 0x124582b | 1 | 2 |
| 4 | 0x1245840 | 0x1245859 | 1 | 1 |
| 5 | 0x124582d | 0x124583e | 1 | 1 |
| 6 | 0x12457fc | 0x124580d | 1 | 1 |
| 7 | 0x124585c | 0x1245862 | 3 | 2 |
| 8 | 0x1245983 | 0x12459ce | 1 | 2 |
| 9 | 0x12459db | 0x12459fd | 1 | 2 |
| 10 | 0x12459ff | 0x1245a0e | 1 | 1 |
| 11 | 0x1245a10 | 0x1245a59 | 2 | 1 |
| 12 | 0x12459d0 | 0x12459d6 | 1 | 1 |
| 13 | 0x1245a5b | 0x1245a68 | 2 | 2 |
| 14 | 0x1245a79 | 0x1245a95 | 1 | 2 |
| 15 | 0x1245ab5 | 0x1245acf | 1 | 1 |
| 16 | 0x1245a97 | 0x1245ab3 | 1 | 1 |
| 17 | 0x1245a6a | 0x1245a77 | 1 | 1 |
| 18 | 0x1245ad1 | 0x1245b0e | 3 | 1 |
| 19 | 0x1245868 | 0x124588a | 1 | 2 |
| 20 | 0x124588c | 0x124589b | 1 | 1 |
| 21 | 0x124589d | 0x12458aa | 2 | 2 |
| 22 | 0x12458bb | 0x12458cc | 1 | 2 |
| 23 | 0x12458e1 | 0x12458f0 | 1 | 1 |
| 24 | 0x12458ce | 0x12458df | 1 | 1 |
| 25 | 0x12458ac | 0x12458b9 | 1 | 1 |
| 26 | 0x12458f2 | 0x12458ff | 3 | 2 |
| 27 | 0x1245901 | 0x1245912 | 1 | 2 |
| 28 | 0x124591c | 0x1245928 | 1 | 1 |
| 29 | 0x1245914 | 0x124591a | 1 | 1 |
| 30 | 0x124592b | 0x1245936 | 2 | 1 |
| 31 | 0x1245938 | 0x1245945 | 2 | 2 |
| 32 | 0x1245947 | 0x1245958 | 1 | 2 |
| 33 | 0x1245962 | 0x124596e | 1 | 1 |
| 34 | 0x124595a | 0x1245960 | 1 | 1 |
| 35 | 0x1245971 | 0x124597c | 2 | 1 |
| 36 | 0x1245b11 | 0x1245b23 | 3 | 2 |
| 37 | 0x1245b3c | 0x1245b49 | 2 | 2 |
| 38 | 0x1245b4f | 0x1245b61 | 1 | 2 |
| 39 | 0x1245b67 | 0x1245b78 | 1 | 2 |
| 40 | 0x1245d15 | 0x1245d37 | 1 | 2 |
| 41 | 0x1245d39 | 0x1245d71 | 1 | 1 |
| 42 | 0x1245d74 | 0x1245d85 | 2 | 2 |
| 43 | 0x1245d92 | 0x1245daf | 1 | 2 |
| 44 | 0x1245db1 | 0x1245dce | 1 | 2 |
| 45 | 0x1245dd0 | 0x1245de5 | 1 | 1 |
| 46 | 0x1245dea | 0x1245e07 | 2 | 2 |
| 47 | 0x1245e09 | 0x1245e4c | 1 | 1 |
| 48 | 0x1245e4f | 0x1245ea2 | 2 | 1 |
| 49 | 0x1245d87 | 0x1245d8d | 1 | 1 |
| 50 | 0x1245b7e | 0x1245ba0 | 1 | 2 |
| 51 | 0x1245ba2 | 0x1245bda | 1 | 1 |
| 52 | 0x1245bdd | 0x1245bee | 2 | 2 |
| 53 | 0x1245bfb | 0x1245c18 | 1 | 2 |
| 54 | 0x1245c1a | 0x1245c37 | 1 | 2 |
| 55 | 0x1245c39 | 0x1245c4e | 1 | 1 |
| 56 | 0x1245c53 | 0x1245c70 | 2 | 2 |
| 57 | 0x1245c72 | 0x1245cb5 | 1 | 1 |
| 58 | 0x1245cb8 | 0x1245d0b | 2 | 1 |
| 59 | 0x1245ea9 | 0x1245eb5 | 4 | 1 |
| 60 | 0x1245b2b | 0x1245ea4 | 4 | 1 |
| 61 | 0x1245eb8 | 0x1245edf | 2 | 2 |
| 62 | 0x1245ee1 | 0x1245eed | 1 | 1 |
| 63 | 0x1245ef0 | 0x1245f09 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `p_Stack_14` | local | 130 |
| `p_Stack_18` | local | 124 |
| `p_Stack_1c` | local | 136 |
| `p_Stack_20` | local | 116 |
| `p_Stack_6c` | local | 3 |
| `p_Stack_70` | local | 3 |
| `p_Var1` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar3` | local | 19 |
| `piVar5` | local | 34 |
| `puStack_c` | local | 137 |
| `puVar4` | local | 20 |
| `puVar6` | local | 3 |
| `puVar7` | local | 17 |
| `puVar8` | local | 2 |
| `pvStack_10` | local | 137 |
| `uStack_8` | local | 138 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3d3a0, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0xcc1420, 8) |
| call_arg | callee: (ram, 0xcc1de0, 8) |
| call_arg | callee: (ram, 0x115bdce, 8) |
| call_arg | callee: (ram, 0xe3d3a0, 8) |
| call_arg | callee: (ram, 0x1243c40, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0xe3d3a0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f660, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x12434a0, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x12460c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_01245760["FUN_01245760"]
    FUN_01244720_caller["FUN_01244720"]
    FUN_01244720_caller --> FUN_01245760
    FUN_00e3d3a0_callee["FUN_00e3d3a0"]
    FUN_01245760 -->|"call"| FUN_00e3d3a0_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01245760 -->|"call"| FUN_012446f0_callee
    basic_string___callee["basic_string<>"]
    FUN_01245760 -->|"call"| basic_string___callee
    FID_conflict_length_error_callee["FID_conflict:length_error"]
    FUN_01245760 -->|"call"| FID_conflict_length_error_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_01245760 -->|"call"| __CxxThrowException_8_callee
    FUN_00e3d3a0_callee["FUN_00e3d3a0"]
    FUN_01245760 -->|"call"| FUN_00e3d3a0_callee
    FUN_01243c40_callee["FUN_01243c40"]
    FUN_01245760 -->|"call"| FUN_01243c40_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01245760 -->|"call"| FUN_0113f1c0_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01245760 -->|"call"| FUN_012446f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01245760 -->|"call"| FUN_0113f660_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01245760 -->|"call"| FUN_0113f660_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01245760 -->|"call"| FUN_012446f0_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01245760 -->|"call"| FUN_0113f1c0_callee
    FUN_00e3d3a0_callee["FUN_00e3d3a0"]
    FUN_01245760 -->|"call"| FUN_00e3d3a0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01245760 -->|"call"| FUN_0113f660_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01245760 -->|"call"| FUN_0113f420_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01245760 -->|"call"| FUN_012446f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01244720` | `—` | `0x1244720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3d3a0` | `—` | `0xe3d3a0` | `0x1245782` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1245788` | No | No |  |
| `basic_string<>` | `—` | `0xcc1420` | `0x124579f` | No | No |  |
| `FID_conflict:length_error` | `—` | `0xcc1de0` | `0x12457b2` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x115bdce` | `0x12457c0` | No | No |  |
| `FUN_00e3d3a0` | `—` | `0xe3d3a0` | `0x12457c8` | No | No |  |
| `FUN_01243c40` | `—` | `0x1243c40` | `0x12457d3` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12457e2` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x12457ed` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245800` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245813` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x124581e` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1245831` | No | No |  |
| `FUN_00e3d3a0` | `—` | `0xe3d3a0` | `0x1245843` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x124584f` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x124586c` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x124587d` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1245890` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x12458a0` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x12458af` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12458bf` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12458d2` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x12458e5` | No | No |  |
| `FUN_012434a0` | `—` | `0x12434a0` | `0x12458f5` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1245905` | No | No |  |
| `FUN_012460c0` | `—` | `0x12460c0` | `0x1245920` | No | No |  |
| `FUN_012434a0` | `—` | `0x12434a0` | `0x124592e` | No | No |  |
| `FUN_01243f40` | `—` | `0x1243f40` | `0x124593b` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x124594b` | No | No |  |
| `FUN_01246080` | `—` | `0x1246080` | `0x1245966` | No | No |  |
| `FUN_01243f40` | `—` | `0x1243f40` | `0x1245974` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1245987` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1245992` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12459a3` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12459b1` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x12459c1` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x12459df` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x12459f0` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1245a03` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1245a14` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245a25` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245a33` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245a43` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1245a4e` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x1245a5e` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x1245a6d` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1245a7d` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1245a88` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1245a9b` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1245aa6` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1245ab9` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245ac4` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1245ad5` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1245ae3` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245af3` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245b00` | No | No |  |
| `FUN_00cc2a80` | `—` | `0xcc2a80` | `0x1245b09` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245b15` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1245b2f` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x1245b3f` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245b53` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1245b6b` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245b82` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245b93` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245ba6` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245bb5` | No | No |  |
| `FUN_01243e10` | `—` | `0x1243e10` | `0x1245bc7` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245bd0` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1245be1` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1245bff` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245c0a` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245c1e` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245c29` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245c3d` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245c57` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245c62` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1245c76` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245c81` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245c90` | No | No |  |
| `FUN_01243f60` | `—` | `0x1243f60` | `0x1245ca2` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245cab` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245cbc` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245cca` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245cda` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245ce9` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245cf4` | No | No |  |
| `FUN_01243e10` | `—` | `0x1243e10` | `0x1245d06` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1245d19` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245d2a` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245d3d` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245d4c` | No | No |  |
| `FUN_01243f60` | `—` | `0x1243f60` | `0x1245d5e` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1245d67` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1245d78` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245d96` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245da1` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1245db5` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245dc0` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245dd4` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1245dee` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245df9` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245e0d` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245e18` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245e27` | No | No |  |
| `FUN_01243e10` | `—` | `0x1243e10` | `0x1245e39` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1245e42` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245e53` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245e61` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245e71` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1245e80` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245e8b` | No | No |  |
| `FUN_01243f60` | `—` | `0x1243f60` | `0x1245e9d` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245ead` | No | No |  |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0x1245ec2` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x1245ed3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12447a5` | FUN_01244720 | — | UNCONDITIONAL_CALL | Yes | Yes |
