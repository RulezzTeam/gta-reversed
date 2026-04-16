# Function: `FUN_005a6040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a6040` |
| **Signature** | `undefined FUN_005a6040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x5a6040\n0x5a6068"]
    BB1["Block 1\n0x5a606b\n0x5a606b"]
    BB2["Block 2\n0x5a6078\n0x5a608c"]
    BB3["Block 3\n0x5a606d\n0x5a6076"]
    BB4["Block 4\n0x5a608d\n0x5a60a4"]
    BB5["Block 5\n0x5a60a6\n0x5a60b5"]
    BB6["Block 6\n0x5a60b7\n0x5a60c7"]
    BB7["Block 7\n0x5a60cb\n0x5a60fa"]
    BB8["Block 8\n0x5a6100\n0x5a6105"]
    BB9["Block 9\n0x5a60fc\n0x5a60fe"]
    BB10["Block 10\n0x5a6108\n0x5a6155"]
    BB11["Block 11\n0x5a6170\n0x5a617d"]
    BB12["Block 12\n0x5a6157\n0x5a616e"]
    BB13["Block 13\n0x5a6180\n0x5a61fa"]
    BB14["Block 14\n0x5a6200\n0x5a6205"]
    BB15["Block 15\n0x5a61fc\n0x5a61fe"]
    BB16["Block 16\n0x5a6208\n0x5a6275"]
    BB17["Block 17\n0x5a627e\n0x5a628f"]
    BB18["Block 18\n0x5a6277\n0x5a627c"]
    BB19["Block 19\n0x5a6292\n0x5a62c8"]
    BB20["Block 20\n0x5a62d5\n0x5a62e6"]
    BB21["Block 21\n0x5a62ca\n0x5a62d3"]
    BB22["Block 22\n0x5a62e9\n0x5a6303"]
    BB23["Block 23\n0x5a6309\n0x5a630e"]
    BB24["Block 24\n0x5a6305\n0x5a6307"]
    BB25["Block 25\n0x5a6311\n0x5a6335"]
    BB26["Block 26\n0x5a637c\n0x5a638b"]
    BB27["Block 27\n0x5a6337\n0x5a6344"]
    BB28["Block 28\n0x5a6346\n0x5a637a"]
    BB29["Block 29\n0x5a638d\n0x5a63fb"]
    BB30["Block 30\n0x5a63fd\n0x5a6411"]
    BB31["Block 31\n0x5a6414\n0x5a6430"]
    BB32["Block 32\n0x5a6432\n0x5a6446"]
    BB33["Block 33\n0x5a6449\n0x5a6465"]
    BB34["Block 34\n0x5a6467\n0x5a647a"]
    BB35["Block 35\n0x5a647d\n0x5a6499"]
    BB36["Block 36\n0x5a649b\n0x5a64af"]
    BB37["Block 37\n0x5a64b2\n0x5a64b9"]
    BB38["Block 38\n0x5a64bb\n0x5a64d2"]
    BB39["Block 39\n0x5a64d8\n0x5a64dd"]
    BB40["Block 40\n0x5a64d4\n0x5a64d6"]
    BB41["Block 41\n0x5a64e0\n0x5a6501"]
    BB42["Block 42\n0x5a6503\n0x5a6516"]
    BB43["Block 43\n0x5a6519\n0x5a6520"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a6040 | 0x5a6068 | 0 | 1 |
| 1 | 0x5a606b | 0x5a606b | 2 | 2 |
| 2 | 0x5a6078 | 0x5a608c | 1 | 1 |
| 3 | 0x5a606d | 0x5a6076 | 1 | 1 |
| 4 | 0x5a608d | 0x5a60a4 | 2 | 2 |
| 5 | 0x5a60a6 | 0x5a60b5 | 1 | 2 |
| 6 | 0x5a60b7 | 0x5a60c7 | 1 | 1 |
| 7 | 0x5a60cb | 0x5a60fa | 2 | 2 |
| 8 | 0x5a6100 | 0x5a6105 | 1 | 1 |
| 9 | 0x5a60fc | 0x5a60fe | 1 | 1 |
| 10 | 0x5a6108 | 0x5a6155 | 2 | 2 |
| 11 | 0x5a6170 | 0x5a617d | 1 | 1 |
| 12 | 0x5a6157 | 0x5a616e | 1 | 1 |
| 13 | 0x5a6180 | 0x5a61fa | 2 | 2 |
| 14 | 0x5a6200 | 0x5a6205 | 1 | 1 |
| 15 | 0x5a61fc | 0x5a61fe | 1 | 1 |
| 16 | 0x5a6208 | 0x5a6275 | 2 | 2 |
| 17 | 0x5a627e | 0x5a628f | 1 | 1 |
| 18 | 0x5a6277 | 0x5a627c | 1 | 1 |
| 19 | 0x5a6292 | 0x5a62c8 | 2 | 2 |
| 20 | 0x5a62d5 | 0x5a62e6 | 1 | 1 |
| 21 | 0x5a62ca | 0x5a62d3 | 1 | 1 |
| 22 | 0x5a62e9 | 0x5a6303 | 2 | 2 |
| 23 | 0x5a6309 | 0x5a630e | 1 | 1 |
| 24 | 0x5a6305 | 0x5a6307 | 1 | 1 |
| 25 | 0x5a6311 | 0x5a6335 | 2 | 2 |
| 26 | 0x5a637c | 0x5a638b | 1 | 1 |
| 27 | 0x5a6337 | 0x5a6344 | 1 | 2 |
| 28 | 0x5a6346 | 0x5a637a | 1 | 1 |
| 29 | 0x5a638d | 0x5a63fb | 3 | 2 |
| 30 | 0x5a63fd | 0x5a6411 | 1 | 1 |
| 31 | 0x5a6414 | 0x5a6430 | 2 | 2 |
| 32 | 0x5a6432 | 0x5a6446 | 1 | 1 |
| 33 | 0x5a6449 | 0x5a6465 | 2 | 2 |
| 34 | 0x5a6467 | 0x5a647a | 1 | 1 |
| 35 | 0x5a647d | 0x5a6499 | 2 | 2 |
| 36 | 0x5a649b | 0x5a64af | 1 | 1 |
| 37 | 0x5a64b2 | 0x5a64b9 | 2 | 2 |
| 38 | 0x5a64bb | 0x5a64d2 | 1 | 2 |
| 39 | 0x5a64d8 | 0x5a64dd | 1 | 1 |
| 40 | 0x5a64d4 | 0x5a64d6 | 1 | 1 |
| 41 | 0x5a64e0 | 0x5a6501 | 2 | 2 |
| 42 | 0x5a6503 | 0x5a6516 | 1 | 1 |
| 43 | 0x5a6519 | 0x5a6520 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 3 |
| `bVar12` | local | 3 |
| `fVar1` | local | 1 |
| `iStack_10` | local | 71 |
| `iStack_4` | local | 69 |
| `iStack_8` | local | 57 |
| `iStack_c` | local | 68 |
| `iVar10` | local | 3 |
| `iVar2` | local | 6 |
| `iVar8` | local | 13 |
| `iVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 78 |
| `param_3` | param | 80 |
| `param_4` | param | 80 |
| `param_5` | param | 78 |
| `piVar13` | local | 4 |
| `puVar3` | local | 14 |
| `puVar7` | local | 7 |
| `uVar4` | local | 2 |
| `uVar5` | local | 16 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_5 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a4220, 8) |
| call_arg | callee: (ram, 0x40e3a0, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x5a5f70, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x5a4220, 8) |
| call_arg | callee: (ram, 0x40e3a0, 8) |
| call_arg | callee: (ram, 0x7f39f0, 8) |
| call_arg | callee: (ram, 0x7f39f0, 8) |
| call_arg | callee: (ram, 0x7f39f0, 8) |
| call_arg | callee: (ram, 0x5a5730, 8) |
| call_arg | callee: (ram, 0x5a5bc0, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x5a59c0, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x5a5f70, 8) |
| call_arg | callee: (ram, 0x7f38a0, 8) |
| call_arg | callee: (ram, 0x7f3980, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x5a4220, 8) |
| call_arg | callee: (ram, 0x40e3a0, 8) |
| call_arg | callee: (ram, 0x7f39f0, 8) |
| call_arg | callee: (ram, 0x7f39f0, 8) |
| call_arg | callee: (ram, 0x7f39f0, 8) |
| call_arg | callee: (ram, 0x5a5730, 8) |
| call_arg | callee: (ram, 0x5a59c0, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x5a5f70, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005a6040["FUN_005a6040"]
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_005a6040
    FUN_005a4220_callee["FUN_005a4220"]
    FUN_005a6040 -->|"call"| FUN_005a4220_callee
    thunk_FUN_015670a0_callee["thunk_FUN_015670a0"]
    FUN_005a6040 -->|"call"| thunk_FUN_015670a0_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005a6040 -->|"call"| FUN_0053cf30_callee
    FUN_005a5f70_callee["FUN_005a5f70"]
    FUN_005a6040 -->|"call"| FUN_005a5f70_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_005a6040 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_005a4220_callee["FUN_005a4220"]
    FUN_005a6040 -->|"call"| FUN_005a4220_callee
    thunk_FUN_015670a0_callee["thunk_FUN_015670a0"]
    FUN_005a6040 -->|"call"| thunk_FUN_015670a0_callee
    FUN_007f39f0_callee["FUN_007f39f0"]
    FUN_005a6040 -->|"call"| FUN_007f39f0_callee
    FUN_007f39f0_callee["FUN_007f39f0"]
    FUN_005a6040 -->|"call"| FUN_007f39f0_callee
    FUN_007f39f0_callee["FUN_007f39f0"]
    FUN_005a6040 -->|"call"| FUN_007f39f0_callee
    FUN_005a5730_callee["FUN_005a5730"]
    FUN_005a6040 -->|"call"| FUN_005a5730_callee
    FUN_005a5bc0_callee["FUN_005a5bc0"]
    FUN_005a6040 -->|"call"| FUN_005a5bc0_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_005a6040 -->|"call"| FUN_007f3820_callee
    FUN_005a59c0_callee["FUN_005a59c0"]
    FUN_005a6040 -->|"call"| FUN_005a59c0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_005a6040 -->|"call"| FUN_004089a0_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005a6040 -->|"call"| FUN_0053cf30_callee
    FUN_005a5f70_callee["FUN_005a5f70"]
    FUN_005a6040 -->|"call"| FUN_005a5f70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a69d0` | `—` | `0x5a69d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a4220` | `—` | `0x5a4220` | `0x5a6051` | No | No |  |
| `thunk_FUN_015670a0` | `—` | `0x40e3a0` | `0x5a605b` | No | Yes | FUN_015670a0 |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a6084` | No | No |  |
| `FUN_005a5f70` | `—` | `0x5a5f70` | `0x5a608f` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x5a60cd` | No | Yes | FUN_0040ea15 |
| `FUN_005a4220` | `—` | `0x5a4220` | `0x5a60d9` | No | No |  |
| `thunk_FUN_015670a0` | `—` | `0x40e3a0` | `0x5a60e5` | No | Yes | FUN_015670a0 |
| `FUN_007f39f0` | `—` | `0x7f39f0` | `0x5a6111` | No | No |  |
| `FUN_007f39f0` | `—` | `0x7f39f0` | `0x5a6122` | No | No |  |
| `FUN_007f39f0` | `—` | `0x7f39f0` | `0x5a6131` | No | No |  |
| `FUN_005a5730` | `—` | `0x5a5730` | `0x5a613d` | No | No |  |
| `FUN_005a5bc0` | `—` | `0x5a5bc0` | `0x5a6160` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x5a6166` | No | No |  |
| `FUN_005a59c0` | `—` | `0x5a59c0` | `0x5a6178` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x5a618b` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a619e` | No | No |  |
| `FUN_005a5f70` | `—` | `0x5a5f70` | `0x5a61ad` | No | No |  |
| `FUN_007f38a0` | `—` | `0x7f38a0` | `0x5a61ba` | No | No |  |
| `FUN_007f3980` | `—` | `0x7f3980` | `0x5a61c5` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x5a61cc` | No | Yes | FUN_0040ea15 |
| `FUN_005a4220` | `—` | `0x5a4220` | `0x5a61d9` | No | No |  |
| `thunk_FUN_015670a0` | `—` | `0x40e3a0` | `0x5a61e5` | No | Yes | FUN_015670a0 |
| `FUN_007f39f0` | `—` | `0x7f39f0` | `0x5a6212` | No | No |  |
| `FUN_007f39f0` | `—` | `0x7f39f0` | `0x5a6221` | No | No |  |
| `FUN_007f39f0` | `—` | `0x7f39f0` | `0x5a622f` | No | No |  |
| `FUN_005a5730` | `—` | `0x5a5730` | `0x5a6239` | No | No |  |
| `FUN_005a59c0` | `—` | `0x5a59c0` | `0x5a6258` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x5a6264` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a628a` | No | No |  |
| `FUN_005a5f70` | `—` | `0x5a5f70` | `0x5a6299` | No | No |  |
| `FUN_007f38a0` | `—` | `0x7f38a0` | `0x5a62a9` | No | No |  |
| `FUN_007f3980` | `—` | `0x7f3980` | `0x5a62b4` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x5a62bb` | No | Yes | FUN_0040ea15 |
| `FUN_005a4220` | `—` | `0x5a4220` | `0x5a62cb` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a62db` | No | No |  |
| `FUN_005a4220` | `—` | `0x5a4220` | `0x5a62e1` | No | No |  |
| `thunk_FUN_015670a0` | `—` | `0x40e3a0` | `0x5a62ed` | No | Yes | FUN_015670a0 |
| `FUN_007f39f0` | `—` | `0x7f39f0` | `0x5a631b` | No | No |  |
| `FUN_007f39f0` | `—` | `0x7f39f0` | `0x5a6329` | No | No |  |
| `FUN_005a5730` | `—` | `0x5a5730` | `0x5a6338` | No | No |  |
| `FUN_005a5820` | `—` | `0x5a5820` | `0x5a6372` | No | No |  |
| `FUN_00734940` | `—` | `0x734940` | `0x5a637d` | No | No |  |
| `FUN_005a5730` | `—` | `0x5a5730` | `0x5a6383` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x5a6398` | No | No |  |
| `FUN_007f38a0` | `—` | `0x7f38a0` | `0x5a63a5` | No | No |  |
| `FUN_007f3980` | `—` | `0x7f3980` | `0x5a63b0` | No | No |  |
| `FUN_005a5f70` | `—` | `0x5a5f70` | `0x5a63c5` | No | No |  |
| `FUN_007f38a0` | `—` | `0x7f38a0` | `0x5a63d3` | No | No |  |
| `FUN_007f3980` | `—` | `0x7f3980` | `0x5a63da` | No | No |  |
| `FUN_005a5f70` | `—` | `0x5a5f70` | `0x5a63ef` | No | No |  |
| `FUN_007f38a0` | `—` | `0x7f38a0` | `0x5a6405` | No | No |  |
| `FUN_007f3980` | `—` | `0x7f3980` | `0x5a640c` | No | No |  |
| `FUN_005a5f70` | `—` | `0x5a5f70` | `0x5a6424` | No | No |  |
| `FUN_007f38a0` | `—` | `0x7f38a0` | `0x5a643a` | No | No |  |
| `FUN_007f3980` | `—` | `0x7f3980` | `0x5a6441` | No | No |  |
| `FUN_005a5f70` | `—` | `0x5a5f70` | `0x5a6459` | No | No |  |
| `FUN_007f38a0` | `—` | `0x7f38a0` | `0x5a646e` | No | No |  |
| `FUN_007f3980` | `—` | `0x7f3980` | `0x5a6475` | No | No |  |
| `FUN_005a5f70` | `—` | `0x5a5f70` | `0x5a648d` | No | No |  |
| `FUN_007f38a0` | `—` | `0x7f38a0` | `0x5a64a3` | No | No |  |
| `FUN_007f3980` | `—` | `0x7f3980` | `0x5a64aa` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x5a64bd` | No | Yes | FUN_0040ea15 |
| `FUN_00734940` | `—` | `0x734940` | `0x5a64e3` | No | No |  |
| `FUN_005a5730` | `—` | `0x5a5730` | `0x5a64e9` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x5a64f7` | No | No |  |
| `FUN_007f38a0` | `—` | `0x7f38a0` | `0x5a650a` | No | No |  |
| `FUN_007f3980` | `—` | `0x7f3980` | `0x5a6511` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 310 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6b24` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 4 | 0 |
