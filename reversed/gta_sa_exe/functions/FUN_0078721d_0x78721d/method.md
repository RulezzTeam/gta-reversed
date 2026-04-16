# Function: `FUN_0078721d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78721d` |
| **Signature** | `undefined FUN_0078721d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 105 | **Edges:** 165

```mermaid
flowchart TD
    BB0["Block 0\n0x78721d\n0x787236"]
    BB1["Block 1\n0x787238\n0x787742"]
    BB2["Block 2\n0x787240\n0x78725a"]
    BB3["Block 3\n0x787238\n0x787742"]
    BB4["Block 4\n0x78725c\n0x78726d"]
    BB5["Block 5\n0x787273\n0x787284"]
    BB6["Block 6\n0x78728a\n0x787293"]
    BB7["Block 7\n0x787296\n0x7872c7"]
    BB8["Block 8\n0x7872c9\n0x7872d0"]
    BB9["Block 9\n0x7872db\n0x7872db"]
    BB10["Block 10\n0x7872d2\n0x7872d9"]
    BB11["Block 11\n0x7872df\n0x7872eb"]
    BB12["Block 12\n0x7872ed\n0x7872f4"]
    BB13["Block 13\n0x7872ff\n0x7872ff"]
    BB14["Block 14\n0x7872f6\n0x7872fd"]
    BB15["Block 15\n0x787303\n0x78730a"]
    BB16["Block 16\n0x78730c\n0x787316"]
    BB17["Block 17\n0x787318\n0x78731c"]
    BB18["Block 18\n0x78731e\n0x78732b"]
    BB19["Block 19\n0x78732d\n0x787331"]
    BB20["Block 20\n0x78735a\n0x78735e"]
    BB21["Block 21\n0x787360\n0x78736d"]
    BB22["Block 22\n0x787333\n0x787337"]
    BB23["Block 23\n0x787339\n0x787342"]
    BB24["Block 24\n0x787344\n0x787347"]
    BB25["Block 25\n0x787349\n0x787353"]
    BB26["Block 26\n0x78736d\n0x78736d"]
    BB27["Block 27\n0x787372\n0x787375"]
    BB28["Block 28\n0x787378\n0x78738b"]
    BB29["Block 29\n0x787391\n0x787395"]
    BB30["Block 30\n0x787397\n0x78739d"]
    BB31["Block 31\n0x78739f\n0x7873a8"]
    BB32["Block 32\n0x7873bf\n0x7873c4"]
    BB33["Block 33\n0x7873c6\n0x7873e5"]
    BB34["Block 34\n0x7873aa\n0x7873b2"]
    BB35["Block 35\n0x7873b5\n0x787742"]
    BB36["Block 36\n0x7873e9\n0x7873f1"]
    BB37["Block 37\n0x7873f7\n0x787406"]
    BB38["Block 38\n0x78740b\n0x787419"]
    BB39["Block 39\n0x78741b\n0x787424"]
    BB40["Block 40\n0x787427\n0x787439"]
    BB41["Block 41\n0x78743b\n0x787442"]
    BB42["Block 42\n0x787444\n0x78744e"]
    BB43["Block 43\n0x787450\n0x78745c"]
    BB44["Block 44\n0x78745e\n0x787465"]
    BB45["Block 45\n0x787467\n0x787471"]
    BB46["Block 46\n0x787473\n0x787473"]
    BB47["Block 47\n0x787476\n0x787486"]
    BB48["Block 48\n0x787488\n0x78748b"]
    BB49["Block 49\n0x787491\n0x787495"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB36
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB32
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB24
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB29
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB7
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB38
    BB48 -->|"branch true"| BB49
    MORE["... 55 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78721d | 0x787236 | 0 | 2 |
| 1 | 0x787238 | 0x787742 | 1 | 0 |
| 2 | 0x787240 | 0x78725a | 1 | 2 |
| 3 | 0x787238 | 0x787742 | 1 | 0 |
| 4 | 0x78725c | 0x78726d | 1 | 2 |
| 5 | 0x787273 | 0x787284 | 1 | 2 |
| 6 | 0x78728a | 0x787293 | 1 | 1 |
| 7 | 0x787296 | 0x7872c7 | 2 | 2 |
| 8 | 0x7872c9 | 0x7872d0 | 1 | 2 |
| 9 | 0x7872db | 0x7872db | 2 | 1 |
| 10 | 0x7872d2 | 0x7872d9 | 1 | 1 |
| 11 | 0x7872df | 0x7872eb | 2 | 2 |
| 12 | 0x7872ed | 0x7872f4 | 1 | 2 |
| 13 | 0x7872ff | 0x7872ff | 2 | 1 |
| 14 | 0x7872f6 | 0x7872fd | 1 | 1 |
| 15 | 0x787303 | 0x78730a | 2 | 2 |
| 16 | 0x78730c | 0x787316 | 1 | 2 |
| 17 | 0x787318 | 0x78731c | 2 | 2 |
| 18 | 0x78731e | 0x78732b | 1 | 2 |
| 19 | 0x78732d | 0x787331 | 2 | 2 |
| 20 | 0x78735a | 0x78735e | 1 | 2 |
| 21 | 0x787360 | 0x78736d | 1 | 1 |
| 22 | 0x787333 | 0x787337 | 1 | 2 |
| 23 | 0x787339 | 0x787342 | 1 | 1 |
| 24 | 0x787344 | 0x787347 | 3 | 1 |
| 25 | 0x787349 | 0x787353 | 1 | 1 |
| 26 | 0x78736d | 0x78736d | 2 | 2 |
| 27 | 0x787372 | 0x787375 | 1 | 1 |
| 28 | 0x787378 | 0x78738b | 2 | 2 |
| 29 | 0x787391 | 0x787395 | 3 | 2 |
| 30 | 0x787397 | 0x78739d | 1 | 2 |
| 31 | 0x78739f | 0x7873a8 | 1 | 2 |
| 32 | 0x7873bf | 0x7873c4 | 4 | 2 |
| 33 | 0x7873c6 | 0x7873e5 | 1 | 1 |
| 34 | 0x7873aa | 0x7873b2 | 1 | 1 |
| 35 | 0x7873b5 | 0x787742 | 2 | 0 |
| 36 | 0x7873e9 | 0x7873f1 | 2 | 2 |
| 37 | 0x7873f7 | 0x787406 | 1 | 1 |
| 38 | 0x78740b | 0x787419 | 2 | 2 |
| 39 | 0x78741b | 0x787424 | 1 | 1 |
| 40 | 0x787427 | 0x787439 | 2 | 2 |
| 41 | 0x78743b | 0x787442 | 1 | 2 |
| 42 | 0x787444 | 0x78744e | 1 | 2 |
| 43 | 0x787450 | 0x78745c | 3 | 2 |
| 44 | 0x78745e | 0x787465 | 1 | 2 |
| 45 | 0x787467 | 0x787471 | 1 | 2 |
| 46 | 0x787473 | 0x787473 | 3 | 1 |
| 47 | 0x787476 | 0x787486 | 3 | 2 |
| 48 | 0x787488 | 0x78748b | 1 | 2 |
| 49 | 0x787491 | 0x787495 | 1 | 2 |
| 50 | 0x787497 | 0x78749e | 1 | 2 |
| 51 | 0x7874a4 | 0x7874a9 | 2 | 2 |
| 52 | 0x7873b8 | 0x787742 | 1 | 0 |
| 53 | 0x7874af | 0x7874be | 1 | 1 |
| 54 | 0x7874c6 | 0x7874d9 | 2 | 2 |
| 55 | 0x7874db | 0x7874e4 | 1 | 1 |
| 56 | 0x7874e7 | 0x7874fc | 2 | 2 |
| 57 | 0x7874fe | 0x787502 | 1 | 2 |
| 58 | 0x787504 | 0x78750e | 1 | 2 |
| 59 | 0x787510 | 0x78751c | 3 | 2 |
| 60 | 0x78751e | 0x787522 | 1 | 2 |
| 61 | 0x787524 | 0x78752e | 1 | 2 |
| 62 | 0x787530 | 0x78754d | 3 | 1 |
| 63 | 0x787552 | 0x787564 | 3 | 2 |
| 64 | 0x78756a | 0x78757c | 1 | 1 |
| 65 | 0x78757f | 0x78757f | 2 | 2 |
| 66 | 0x78757f | 0x78757f | 1 | 1 |
| 67 | 0x787581 | 0x787589 | 1 | 1 |
| 68 | 0x78758b | 0x78758b | 2 | 2 |
| 69 | 0x78758b | 0x78758b | 1 | 1 |
| 70 | 0x78758d | 0x78758d | 1 | 2 |
| 71 | 0x787596 | 0x78759e | 1 | 1 |
| 72 | 0x78758f | 0x787594 | 1 | 1 |
| 73 | 0x7875a4 | 0x7875bc | 2 | 1 |
| 74 | 0x7875bf | 0x7875c2 | 4 | 2 |
| 75 | 0x7875c4 | 0x7875c7 | 1 | 2 |
| 76 | 0x7875cd | 0x7875d4 | 1 | 2 |
| 77 | 0x7875da | 0x7875e0 | 2 | 2 |
| 78 | 0x7875e6 | 0x7875ee | 1 | 1 |
| 79 | 0x7875fa | 0x787601 | 2 | 2 |
| 80 | 0x78761a | 0x787638 | 1 | 1 |
| 81 | 0x787603 | 0x787618 | 1 | 1 |
| 82 | 0x78763b | 0x78764a | 2 | 2 |
| 83 | 0x78764c | 0x787650 | 1 | 2 |
| 84 | 0x787652 | 0x78765c | 1 | 2 |
| 85 | 0x78765e | 0x787667 | 3 | 2 |
| 86 | 0x787669 | 0x78766d | 1 | 2 |
| 87 | 0x78766f | 0x787679 | 1 | 2 |
| 88 | 0x78767b | 0x787685 | 2 | 2 |
| 89 | 0x78768e | 0x787691 | 5 | 2 |
| 90 | 0x787697 | 0x78769d | 1 | 2 |
| 91 | 0x78769f | 0x7876a7 | 1 | 1 |
| 92 | 0x7876ac | 0x7876b9 | 2 | 2 |
| 93 | 0x7876c5 | 0x7876d0 | 1 | 1 |
| 94 | 0x7876bb | 0x7876c3 | 1 | 1 |
| 95 | 0x7876d3 | 0x7876e5 | 2 | 2 |
| 96 | 0x7876e7 | 0x7876ee | 1 | 2 |
| 97 | 0x7876f0 | 0x7876fa | 1 | 2 |
| 98 | 0x7876fc | 0x787702 | 1 | 1 |
| 99 | 0x787704 | 0x78770e | 4 | 2 |
| 100 | 0x787710 | 0x787715 | 2 | 2 |
| 101 | 0x787722 | 0x787728 | 1 | 1 |
| 102 | 0x787717 | 0x787720 | 1 | 1 |
| 103 | 0x78772f | 0x78772f | 2 | 1 |
| 104 | 0x787736 | 0x787742 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar17` | local | 8 |
| `bVar5` | local | 3 |
| `dVar1` | local | 3 |
| `dVar4` | local | 7 |
| `iStack_14` | local | 5 |
| `iStack_28` | local | 15 |
| `iVar13` | local | 3 |
| `iVar2` | local | 4 |
| `iVar3` | local | 2 |
| `iVar7` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 8 |
| `param_2` | param | 1 |
| `piStack_20` | local | 3 |
| `piVar10` | local | 13 |
| `piVar14` | local | 4 |
| `piVar8` | local | 4 |
| `piVar9` | local | 13 |
| `puVar15` | local | 6 |
| `puVar16` | local | 6 |
| `puVar6` | local | 1 |
| `uStack_18` | local | 6 |
| `uStack_24` | local | 3 |
| `uStack_2c` | local | 3 |
| `uStack_8` | local | 14 |
| `uVar11` | local | 7 |
| `uVar12` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x785569, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000543, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x100003f3, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100003f3, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078721d["FUN_0078721d"]
    FUN_0078d3f8_caller["FUN_0078d3f8"]
    FUN_0078d3f8_caller --> FUN_0078721d
    FUN_0079099c_caller["FUN_0079099c"]
    FUN_0079099c_caller --> FUN_0078721d
    FUN_00785569_callee["FUN_00785569"]
    FUN_0078721d -->|"call"| FUN_00785569_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0078721d -->|"call"| FUN_00784f26_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078d3f8` | `—` | `0x78d3f8` |
| `FUN_0079099c` | `—` | `0x79099c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00785569` | `—` | `0x785569` | `0x78722f` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7873d4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78d876` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7910e5` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
