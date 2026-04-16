# Function: `FUN_0073d1e6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73d1e6` |
| **Signature** | `undefined FUN_0073d1e6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x73d1e6\n0x73d2e6"]
    BB1["Block 1\n0x73d2f5\n0x73d306"]
    BB2["Block 2\n0x73d30c\n0x73d313"]
    BB3["Block 3\n0x73d319\n0x73d324"]
    BB4["Block 4\n0x73d32a\n0x73d32d"]
    BB5["Block 5\n0x73d333\n0x73d337"]
    BB6["Block 6\n0x73d339\n0x73d340"]
    BB7["Block 7\n0x73d346\n0x73d34b"]
    BB8["Block 8\n0x73d34d\n0x73d35b"]
    BB9["Block 9\n0x73d360\n0x73d36e"]
    BB10["Block 10\n0x73d370\n0x73d37e"]
    BB11["Block 11\n0x73d383\n0x73d38f"]
    BB12["Block 12\n0x73d391\n0x73d39f"]
    BB13["Block 13\n0x73d3a4\n0x73d3b2"]
    BB14["Block 14\n0x73d3b4\n0x73d3c2"]
    BB15["Block 15\n0x73d3c7\n0x73d3d3"]
    BB16["Block 16\n0x73d3d5\n0x73d3e3"]
    BB17["Block 17\n0x73d3e8\n0x73d3f6"]
    BB18["Block 18\n0x73d3f8\n0x73d406"]
    BB19["Block 19\n0x73d40b\n0x73d413"]
    BB20["Block 20\n0x73d415\n0x73d423"]
    BB21["Block 21\n0x73d428\n0x73d436"]
    BB22["Block 22\n0x73d438\n0x73d446"]
    BB23["Block 23\n0x73d44b\n0x73d48b"]
    BB24["Block 24\n0x73d48d\n0x73d49b"]
    BB25["Block 25\n0x73d4a0\n0x73d4ae"]
    BB26["Block 26\n0x73d4b0\n0x73d4be"]
    BB27["Block 27\n0x73d4c3\n0x73d4ea"]
    BB28["Block 28\n0x73d537\n0x73d539"]
    BB29["Block 29\n0x73d53b\n0x73d549"]
    BB30["Block 30\n0x73d54e\n0x73d55c"]
    BB31["Block 31\n0x73d55e\n0x73d56c"]
    BB32["Block 32\n0x73d571\n0x73d57b"]
    BB33["Block 33\n0x73d4ec\n0x73d4ee"]
    BB34["Block 34\n0x73d4f0\n0x73d4fe"]
    BB35["Block 35\n0x73d503\n0x73d511"]
    BB36["Block 36\n0x73d513\n0x73d521"]
    BB37["Block 37\n0x73d526\n0x73d535"]
    BB38["Block 38\n0x73d57e\n0x73d595"]
    BB39["Block 39\n0x73d59b\n0x73d5a6"]
    BB40["Block 40\n0x73d5ad\n0x73d5ad"]
    BB41["Block 41\n0x73d5a8\n0x73d5ab"]
    BB42["Block 42\n0x73d5b0\n0x73d609"]
    BB43["Block 43\n0x73d60b\n0x73d628"]
    BB44["Block 44\n0x73d62a\n0x73d636"]
    BB45["Block 45\n0x73d648\n0x73d656"]
    BB46["Block 46\n0x73d65c\n0x73d66b"]
    BB47["Block 47\n0x73d671\n0x73d69d"]
    BB48["Block 48\n0x73d69f\n0x73d69f"]
    BB49["Block 49\n0x73d6a2\n0x73d6aa"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB45
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB45
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB45
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB45
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB45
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
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB38
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB1
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73d1e6 | 0x73d2e6 | 0 | 2 |
| 1 | 0x73d2f5 | 0x73d306 | 2 | 2 |
| 2 | 0x73d30c | 0x73d313 | 1 | 2 |
| 3 | 0x73d319 | 0x73d324 | 1 | 2 |
| 4 | 0x73d32a | 0x73d32d | 1 | 2 |
| 5 | 0x73d333 | 0x73d337 | 1 | 2 |
| 6 | 0x73d339 | 0x73d340 | 1 | 2 |
| 7 | 0x73d346 | 0x73d34b | 2 | 2 |
| 8 | 0x73d34d | 0x73d35b | 1 | 1 |
| 9 | 0x73d360 | 0x73d36e | 2 | 2 |
| 10 | 0x73d370 | 0x73d37e | 1 | 1 |
| 11 | 0x73d383 | 0x73d38f | 2 | 2 |
| 12 | 0x73d391 | 0x73d39f | 1 | 1 |
| 13 | 0x73d3a4 | 0x73d3b2 | 2 | 2 |
| 14 | 0x73d3b4 | 0x73d3c2 | 1 | 1 |
| 15 | 0x73d3c7 | 0x73d3d3 | 2 | 2 |
| 16 | 0x73d3d5 | 0x73d3e3 | 1 | 1 |
| 17 | 0x73d3e8 | 0x73d3f6 | 2 | 2 |
| 18 | 0x73d3f8 | 0x73d406 | 1 | 1 |
| 19 | 0x73d40b | 0x73d413 | 2 | 2 |
| 20 | 0x73d415 | 0x73d423 | 1 | 1 |
| 21 | 0x73d428 | 0x73d436 | 2 | 2 |
| 22 | 0x73d438 | 0x73d446 | 1 | 1 |
| 23 | 0x73d44b | 0x73d48b | 2 | 2 |
| 24 | 0x73d48d | 0x73d49b | 1 | 1 |
| 25 | 0x73d4a0 | 0x73d4ae | 2 | 2 |
| 26 | 0x73d4b0 | 0x73d4be | 1 | 1 |
| 27 | 0x73d4c3 | 0x73d4ea | 2 | 2 |
| 28 | 0x73d537 | 0x73d539 | 1 | 2 |
| 29 | 0x73d53b | 0x73d549 | 1 | 1 |
| 30 | 0x73d54e | 0x73d55c | 2 | 2 |
| 31 | 0x73d55e | 0x73d56c | 1 | 1 |
| 32 | 0x73d571 | 0x73d57b | 2 | 1 |
| 33 | 0x73d4ec | 0x73d4ee | 1 | 2 |
| 34 | 0x73d4f0 | 0x73d4fe | 1 | 1 |
| 35 | 0x73d503 | 0x73d511 | 2 | 2 |
| 36 | 0x73d513 | 0x73d521 | 1 | 1 |
| 37 | 0x73d526 | 0x73d535 | 2 | 1 |
| 38 | 0x73d57e | 0x73d595 | 2 | 2 |
| 39 | 0x73d59b | 0x73d5a6 | 1 | 2 |
| 40 | 0x73d5ad | 0x73d5ad | 1 | 1 |
| 41 | 0x73d5a8 | 0x73d5ab | 1 | 1 |
| 42 | 0x73d5b0 | 0x73d609 | 2 | 2 |
| 43 | 0x73d60b | 0x73d628 | 1 | 2 |
| 44 | 0x73d62a | 0x73d636 | 1 | 1 |
| 45 | 0x73d648 | 0x73d656 | 9 | 2 |
| 46 | 0x73d65c | 0x73d66b | 1 | 2 |
| 47 | 0x73d671 | 0x73d69d | 1 | 2 |
| 48 | 0x73d69f | 0x73d69f | 1 | 1 |
| 49 | 0x73d6a2 | 0x73d6aa | 2 | 2 |
| 50 | 0x73d6ac | 0x73d6ac | 1 | 1 |
| 51 | 0x73d6af | 0x73d6b7 | 2 | 2 |
| 52 | 0x73d6b9 | 0x73d6b9 | 1 | 1 |
| 53 | 0x73d6bc | 0x73d6c1 | 2 | 2 |
| 54 | 0x73d6c8 | 0x73d6c8 | 1 | 1 |
| 55 | 0x73d6c3 | 0x73d6c6 | 1 | 1 |
| 56 | 0x73d6cb | 0x73d6ec | 2 | 2 |
| 57 | 0x73d6f3 | 0x73d6f3 | 1 | 1 |
| 58 | 0x73d6ee | 0x73d6f1 | 1 | 1 |
| 59 | 0x73d6f6 | 0x73d710 | 2 | 1 |
| 60 | 0x73d714 | 0x73d71c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 1 |
| `fStack00000018` | local | 48 |
| `fStack0000001c` | local | 48 |
| `fStack00000020` | local | 48 |
| `fStack00000024` | local | 49 |
| `fStack00000048` | local | 48 |
| `fStack0000004c` | local | 48 |
| `fStack00000054` | local | 48 |
| `fStack00000058` | local | 48 |
| `fVar15` | local | 1 |
| `fVar5` | local | 2 |
| `fVar6` | local | 4 |
| `iVar10` | local | 8 |
| `iVar11` | local | 10 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar7` | local | 5 |
| `in_stack_00000028` | local | 49 |
| `in_stack_0000002c` | local | 49 |
| `in_stack_00000030` | local | 48 |
| `in_stack_00000034` | local | 48 |
| `in_stack_00000038` | local | 48 |
| `in_stack_0000003c` | local | 49 |
| `in_stack_00000040` | local | 49 |
| `in_stack_000000a4` | local | 48 |
| `in_stack_000000a8` | local | 48 |
| `in_stack_000000ac` | local | 48 |
| `in_stack_000000b0` | local | 48 |
| `param_3` | param | 48 |
| `param_4` | param | 57 |
| `param_5` | param | 50 |
| `pfVar12` | local | 3 |
| `pfVar13` | local | 10 |
| `pfVar14` | local | 3 |
| `pfVar9` | local | 13 |
| `piVar1` | local | 1 |
| `sStack00000044` | local | 49 |
| `uStack00000050` | local | 48 |
| `uStack0000005c` | local | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_5 | int |
| parameter | param_3 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x564a20, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x417610, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0073d1e6["FUN_0073d1e6"]
    FUN_0040a181_caller["FUN_0040a181"]
    FUN_0040a181_caller --> FUN_0073d1e6
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_0073d1e6 -->|"call"| FUN_00564a20_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073d1e6 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0073d1e6 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073d1e6 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0073d1e6 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073d1e6 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0073d1e6 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073d1e6 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0073d1e6 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073d1e6 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0073d1e6 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073d1e6 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0073d1e6 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073d1e6 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0073d1e6 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073d1e6 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0073d1e6 -->|"call"| FUN_0054f1b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a181` | `—` | `0x40a181` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00564a20` | `—` | `0x564a20` | `0x73d29d` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73d34f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73d35b` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73d372` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73d37e` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73d393` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73d39f` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73d3b6` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73d3c2` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73d3d7` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73d3e3` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73d3fa` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73d406` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73d417` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73d423` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73d43a` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73d446` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73d48f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73d49b` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73d4b2` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73d4be` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73d4f2` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73d4fe` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73d515` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73d521` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73d53d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73d549` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73d560` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73d56c` | No | No |  |
| `FUN_00417610` | `—` | `0x417610` | `0x73d5f0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a187` | FUN_0040a181 | — | UNCONDITIONAL_CALL | Yes | Yes |
