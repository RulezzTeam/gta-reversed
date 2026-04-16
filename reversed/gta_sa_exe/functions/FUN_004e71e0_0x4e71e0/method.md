# Function: `FUN_004e71e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e71e0` |
| **Signature** | `undefined FUN_004e71e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x4e71e0\n0x4e7263"]
    BB1["Block 1\n0x4e7580\n0x4e7585"]
    BB2["Block 2\n0x4e7269\n0x4e7272"]
    BB3["Block 3\n0x4e7580\n0x4e7585"]
    BB4["Block 4\n0x4e7278\n0x4e727b"]
    BB5["Block 5\n0x4e7580\n0x4e7585"]
    BB6["Block 6\n0x4e7281\n0x4e72c3"]
    BB7["Block 7\n0x4e7580\n0x4e7585"]
    BB8["Block 8\n0x4e72c9\n0x4e72cf"]
    BB9["Block 9\n0x4e72d1\n0x4e72d8"]
    BB10["Block 10\n0x4e72da\n0x4e72e1"]
    BB11["Block 11\n0x4e72e3\n0x4e72ec"]
    BB12["Block 12\n0x4e72ee\n0x4e72f5"]
    BB13["Block 13\n0x4e72f7\n0x4e72fe"]
    BB14["Block 14\n0x4e7301\n0x4e7309"]
    BB15["Block 15\n0x4e730f\n0x4e7382"]
    BB16["Block 16\n0x4e738f\n0x4e73a1"]
    BB17["Block 17\n0x4e73a3\n0x4e73a3"]
    BB18["Block 18\n0x4e7384\n0x4e738d"]
    BB19["Block 19\n0x4e73aa\n0x4e73af"]
    BB20["Block 20\n0x4e73b1\n0x4e73c0"]
    BB21["Block 21\n0x4e73cb\n0x4e73da"]
    BB22["Block 22\n0x4e73e5\n0x4e73e7"]
    BB23["Block 23\n0x4e73e9\n0x4e73e9"]
    BB24["Block 24\n0x4e73dc\n0x4e73e3"]
    BB25["Block 25\n0x4e73c2\n0x4e73c9"]
    BB26["Block 26\n0x4e73f0\n0x4e73f0"]
    BB27["Block 27\n0x4e73f5\n0x4e740b"]
    BB28["Block 28\n0x4e7410\n0x4e7424"]
    BB29["Block 29\n0x4e7426\n0x4e742f"]
    BB30["Block 30\n0x4e7433\n0x4e7437"]
    BB31["Block 31\n0x4e7439\n0x4e743f"]
    BB32["Block 32\n0x4e7445\n0x4e744e"]
    BB33["Block 33\n0x4e7529\n0x4e7536"]
    BB34["Block 34\n0x4e7541\n0x4e754e"]
    BB35["Block 35\n0x4e7550\n0x4e7550"]
    BB36["Block 36\n0x4e7538\n0x4e753f"]
    BB37["Block 37\n0x4e7557\n0x4e7568"]
    BB38["Block 38\n0x4e7454\n0x4e745c"]
    BB39["Block 39\n0x4e7462\n0x4e746b"]
    BB40["Block 40\n0x4e7471\n0x4e7474"]
    BB41["Block 41\n0x4e747a\n0x4e7483"]
    BB42["Block 42\n0x4e7489\n0x4e74a2"]
    BB43["Block 43\n0x4e74a4\n0x4e74a7"]
    BB44["Block 44\n0x4e74a9\n0x4e74ac"]
    BB45["Block 45\n0x4e74ae\n0x4e74b1"]
    BB46["Block 46\n0x4e74b3\n0x4e74b6"]
    BB47["Block 47\n0x4e74b8\n0x4e74c2"]
    BB48["Block 48\n0x4e74c4\n0x4e74c4"]
    BB49["Block 49\n0x4e74cb\n0x4e74d3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB9
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB28
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB48
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB48
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 8 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e71e0 | 0x4e7263 | 0 | 2 |
| 1 | 0x4e7580 | 0x4e7585 | 1 | 0 |
| 2 | 0x4e7269 | 0x4e7272 | 1 | 2 |
| 3 | 0x4e7580 | 0x4e7585 | 1 | 0 |
| 4 | 0x4e7278 | 0x4e727b | 1 | 2 |
| 5 | 0x4e7580 | 0x4e7585 | 1 | 0 |
| 6 | 0x4e7281 | 0x4e72c3 | 1 | 2 |
| 7 | 0x4e7580 | 0x4e7585 | 1 | 0 |
| 8 | 0x4e72c9 | 0x4e72cf | 1 | 1 |
| 9 | 0x4e72d1 | 0x4e72d8 | 2 | 2 |
| 10 | 0x4e72da | 0x4e72e1 | 1 | 2 |
| 11 | 0x4e72e3 | 0x4e72ec | 1 | 2 |
| 12 | 0x4e72ee | 0x4e72f5 | 3 | 2 |
| 13 | 0x4e72f7 | 0x4e72fe | 1 | 0 |
| 14 | 0x4e7301 | 0x4e7309 | 1 | 2 |
| 15 | 0x4e730f | 0x4e7382 | 1 | 2 |
| 16 | 0x4e738f | 0x4e73a1 | 1 | 2 |
| 17 | 0x4e73a3 | 0x4e73a3 | 1 | 1 |
| 18 | 0x4e7384 | 0x4e738d | 1 | 1 |
| 19 | 0x4e73aa | 0x4e73af | 2 | 1 |
| 20 | 0x4e73b1 | 0x4e73c0 | 2 | 2 |
| 21 | 0x4e73cb | 0x4e73da | 1 | 2 |
| 22 | 0x4e73e5 | 0x4e73e7 | 1 | 2 |
| 23 | 0x4e73e9 | 0x4e73e9 | 1 | 1 |
| 24 | 0x4e73dc | 0x4e73e3 | 1 | 1 |
| 25 | 0x4e73c2 | 0x4e73c9 | 1 | 1 |
| 26 | 0x4e73f0 | 0x4e73f0 | 3 | 1 |
| 27 | 0x4e73f5 | 0x4e740b | 3 | 1 |
| 28 | 0x4e7410 | 0x4e7424 | 2 | 2 |
| 29 | 0x4e7426 | 0x4e742f | 1 | 1 |
| 30 | 0x4e7433 | 0x4e7437 | 2 | 2 |
| 31 | 0x4e7439 | 0x4e743f | 1 | 2 |
| 32 | 0x4e7445 | 0x4e744e | 1 | 2 |
| 33 | 0x4e7529 | 0x4e7536 | 1 | 2 |
| 34 | 0x4e7541 | 0x4e754e | 1 | 2 |
| 35 | 0x4e7550 | 0x4e7550 | 1 | 1 |
| 36 | 0x4e7538 | 0x4e753f | 1 | 1 |
| 37 | 0x4e7557 | 0x4e7568 | 2 | 1 |
| 38 | 0x4e7454 | 0x4e745c | 1 | 2 |
| 39 | 0x4e7462 | 0x4e746b | 1 | 2 |
| 40 | 0x4e7471 | 0x4e7474 | 1 | 2 |
| 41 | 0x4e747a | 0x4e7483 | 1 | 2 |
| 42 | 0x4e7489 | 0x4e74a2 | 1 | 2 |
| 43 | 0x4e74a4 | 0x4e74a7 | 1 | 2 |
| 44 | 0x4e74a9 | 0x4e74ac | 1 | 2 |
| 45 | 0x4e74ae | 0x4e74b1 | 1 | 2 |
| 46 | 0x4e74b3 | 0x4e74b6 | 1 | 2 |
| 47 | 0x4e74b8 | 0x4e74c2 | 1 | 2 |
| 48 | 0x4e74c4 | 0x4e74c4 | 6 | 1 |
| 49 | 0x4e74cb | 0x4e74d3 | 2 | 2 |
| 50 | 0x4e74d5 | 0x4e74de | 1 | 2 |
| 51 | 0x4e74e9 | 0x4e74f1 | 1 | 2 |
| 52 | 0x4e74f3 | 0x4e74f5 | 1 | 2 |
| 53 | 0x4e74f7 | 0x4e7505 | 1 | 2 |
| 54 | 0x4e74e0 | 0x4e74e7 | 1 | 1 |
| 55 | 0x4e750c | 0x4e750c | 2 | 1 |
| 56 | 0x4e7513 | 0x4e7527 | 5 | 1 |
| 57 | 0x4e756d | 0x4e7585 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar6` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `fVar5` | local | 2 |
| `iStack_30` | local | 4 |
| `iVar10` | local | 5 |
| `iVar8` | local | 8 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sStack_1a` | local | 16 |
| `sVar7` | local | 3 |
| `uStack_10` | local | 15 |
| `uStack_12` | local | 15 |
| `uStack_14` | local | 14 |
| `uStack_16` | local | 16 |
| `uStack_18` | local | 14 |
| `uStack_1c` | local | 15 |
| `uStack_1e` | local | 14 |
| `uStack_2` | local | 15 |
| `uStack_20` | local | 14 |
| `uStack_22` | local | 17 |
| `uStack_24` | local | 15 |
| `uStack_26` | local | 15 |
| `uStack_28` | local | 15 |
| `uStack_4` | local | 15 |
| `uStack_6` | local | 19 |
| `uStack_8` | local | 16 |
| `uStack_a` | local | 19 |
| `uStack_c` | local | 17 |
| `uStack_e` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | float * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x572360, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x6d0b70, 8) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x601110, 8) |
| call_arg | callee: (ram, 0x4e6ed0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e71e0["FUN_004e71e0"]
    FUN_00562120_caller["FUN_00562120"]
    FUN_00562120_caller --> FUN_004e71e0
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e71e0 -->|"call"| FUN_004d9c10_callee
    FUN_00572360_callee["FUN_00572360"]
    FUN_004e71e0 -->|"call"| FUN_00572360_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_004e71e0 -->|"call"| FUN_0056e230_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004e71e0 -->|"call"| FUN_0056e210_callee
    FUN_006d0b70_callee["FUN_006d0b70"]
    FUN_004e71e0 -->|"call"| FUN_006d0b70_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_004e71e0 -->|"call"| FUN_00601070_callee
    FUN_00601110_callee["FUN_00601110"]
    FUN_004e71e0 -->|"call"| FUN_00601110_callee
    FUN_004e6ed0_callee["FUN_004e6ed0"]
    FUN_004e71e0 -->|"call"| FUN_004e6ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00562120` | `—` | `0x562120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e728c` | No | No |  |
| `FUN_00572360` | `—` | `0x572360` | `0x4e72b9` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x4e7411` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4e7427` | No | No |  |
| `FUN_006d0b70` | `—` | `0x6d0b70` | `0x4e74d7` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x4e752f` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x4e7547` | No | No |  |
| `FUN_004e6ed0` | `—` | `0x4e6ed0` | `0x4e7579` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x562292` | FUN_00562120 | — | UNCONDITIONAL_CALL | Yes | Yes |
