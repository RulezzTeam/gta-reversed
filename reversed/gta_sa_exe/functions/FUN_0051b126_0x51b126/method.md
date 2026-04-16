# Function: `FUN_0051b126`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51b126` |
| **Signature** | `undefined FUN_0051b126(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x51b126\n0x51b13f"]
    BB1["Block 1\n0x51b748\n0x51b754"]
    BB2["Block 2\n0x51b145\n0x51b14c"]
    BB3["Block 3\n0x51b748\n0x51b754"]
    BB4["Block 4\n0x51b152\n0x51b1ac"]
    BB5["Block 5\n0x51b1ae\n0x51b1b1"]
    BB6["Block 6\n0x51b1b6\n0x51b1be"]
    BB7["Block 7\n0x51b1c0\n0x51b1c8"]
    BB8["Block 8\n0x51b1ce\n0x51b1db"]
    BB9["Block 9\n0x51b1dd\n0x51b1ec"]
    BB10["Block 10\n0x51b1f2\n0x51b2af"]
    BB11["Block 11\n0x51b741\n0x51b754"]
    BB12["Block 12\n0x51b2c0\n0x51b2d6"]
    BB13["Block 13\n0x51b2d8\n0x51b2dd"]
    BB14["Block 14\n0x51b2e3\n0x51b2e8"]
    BB15["Block 15\n0x51b2ea\n0x51b2f8"]
    BB16["Block 16\n0x51b2fd\n0x51b30e"]
    BB17["Block 17\n0x51b314\n0x51b325"]
    BB18["Block 18\n0x51b32b\n0x51b330"]
    BB19["Block 19\n0x51b337\n0x51b337"]
    BB20["Block 20\n0x51b332\n0x51b335"]
    BB21["Block 21\n0x51b33a\n0x51b364"]
    BB22["Block 22\n0x51b36a\n0x51b379"]
    BB23["Block 23\n0x51b37f\n0x51b474"]
    BB24["Block 24\n0x51b476\n0x51b498"]
    BB25["Block 25\n0x51b49a\n0x51b4c7"]
    BB26["Block 26\n0x51b4cd\n0x51b4d3"]
    BB27["Block 27\n0x51b4d9\n0x51b4db"]
    BB28["Block 28\n0x51b741\n0x51b754"]
    BB29["Block 29\n0x51b4e9\n0x51b513"]
    BB30["Block 30\n0x51b519\n0x51b5a5"]
    BB31["Block 31\n0x51b5a9\n0x51b5ea"]
    BB32["Block 32\n0x51b5f6\n0x51b601"]
    BB33["Block 33\n0x51b603\n0x51b605"]
    BB34["Block 34\n0x51b5ec\n0x51b5f4"]
    BB35["Block 35\n0x51b60b\n0x51b652"]
    BB36["Block 36\n0x51b654\n0x51b669"]
    BB37["Block 37\n0x51b675\n0x51b680"]
    BB38["Block 38\n0x51b682\n0x51b684"]
    BB39["Block 39\n0x51b66b\n0x51b673"]
    BB40["Block 40\n0x51b68a\n0x51b6bc"]
    BB41["Block 41\n0x51b6c0\n0x51b6dc"]
    BB42["Block 42\n0x51b741\n0x51b754"]
    BB43["Block 43\n0x51b6de\n0x51b733"]
    BB44["Block 44\n0x51b757\n0x51b766"]
    BB45["Block 45\n0x51b768\n0x51b768"]
    BB46["Block 46\n0x51b735\n0x51b73f"]
    BB47["Block 47\n0x51b741\n0x51b754"]
    BB48["Block 48\n0x51b76d\n0x51b7a0"]
    BB49["Block 49\n0x51b7a2\n0x51b7a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB29
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB47
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB12
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB47
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 8 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51b126 | 0x51b13f | 0 | 2 |
| 1 | 0x51b748 | 0x51b754 | 1 | 0 |
| 2 | 0x51b145 | 0x51b14c | 1 | 2 |
| 3 | 0x51b748 | 0x51b754 | 1 | 0 |
| 4 | 0x51b152 | 0x51b1ac | 1 | 2 |
| 5 | 0x51b1ae | 0x51b1b1 | 1 | 1 |
| 6 | 0x51b1b6 | 0x51b1be | 2 | 2 |
| 7 | 0x51b1c0 | 0x51b1c8 | 1 | 1 |
| 8 | 0x51b1ce | 0x51b1db | 2 | 2 |
| 9 | 0x51b1dd | 0x51b1ec | 1 | 2 |
| 10 | 0x51b1f2 | 0x51b2af | 2 | 2 |
| 11 | 0x51b741 | 0x51b754 | 1 | 0 |
| 12 | 0x51b2c0 | 0x51b2d6 | 2 | 2 |
| 13 | 0x51b2d8 | 0x51b2dd | 1 | 2 |
| 14 | 0x51b2e3 | 0x51b2e8 | 2 | 2 |
| 15 | 0x51b2ea | 0x51b2f8 | 1 | 1 |
| 16 | 0x51b2fd | 0x51b30e | 2 | 2 |
| 17 | 0x51b314 | 0x51b325 | 1 | 2 |
| 18 | 0x51b32b | 0x51b330 | 1 | 2 |
| 19 | 0x51b337 | 0x51b337 | 1 | 1 |
| 20 | 0x51b332 | 0x51b335 | 1 | 1 |
| 21 | 0x51b33a | 0x51b364 | 2 | 2 |
| 22 | 0x51b36a | 0x51b379 | 1 | 2 |
| 23 | 0x51b37f | 0x51b474 | 1 | 2 |
| 24 | 0x51b476 | 0x51b498 | 1 | 2 |
| 25 | 0x51b49a | 0x51b4c7 | 1 | 1 |
| 26 | 0x51b4cd | 0x51b4d3 | 8 | 2 |
| 27 | 0x51b4d9 | 0x51b4db | 1 | 2 |
| 28 | 0x51b741 | 0x51b754 | 1 | 0 |
| 29 | 0x51b4e9 | 0x51b513 | 2 | 2 |
| 30 | 0x51b519 | 0x51b5a5 | 1 | 1 |
| 31 | 0x51b5a9 | 0x51b5ea | 2 | 2 |
| 32 | 0x51b5f6 | 0x51b601 | 1 | 2 |
| 33 | 0x51b603 | 0x51b605 | 1 | 1 |
| 34 | 0x51b5ec | 0x51b5f4 | 1 | 1 |
| 35 | 0x51b60b | 0x51b652 | 3 | 2 |
| 36 | 0x51b654 | 0x51b669 | 1 | 2 |
| 37 | 0x51b675 | 0x51b680 | 1 | 2 |
| 38 | 0x51b682 | 0x51b684 | 1 | 1 |
| 39 | 0x51b66b | 0x51b673 | 1 | 1 |
| 40 | 0x51b68a | 0x51b6bc | 3 | 1 |
| 41 | 0x51b6c0 | 0x51b6dc | 2 | 2 |
| 42 | 0x51b741 | 0x51b754 | 1 | 0 |
| 43 | 0x51b6de | 0x51b733 | 1 | 2 |
| 44 | 0x51b757 | 0x51b766 | 1 | 2 |
| 45 | 0x51b768 | 0x51b768 | 1 | 1 |
| 46 | 0x51b735 | 0x51b73f | 1 | 2 |
| 47 | 0x51b741 | 0x51b754 | 1 | 0 |
| 48 | 0x51b76d | 0x51b7a0 | 3 | 2 |
| 49 | 0x51b7a2 | 0x51b7a4 | 1 | 1 |
| 50 | 0x51b7aa | 0x51b7b5 | 2 | 2 |
| 51 | 0x51b7c1 | 0x51b7d0 | 1 | 2 |
| 52 | 0x51b7d2 | 0x51b7d4 | 1 | 1 |
| 53 | 0x51b7da | 0x51b7e5 | 2 | 2 |
| 54 | 0x51b7f1 | 0x51b805 | 1 | 1 |
| 55 | 0x51b7e7 | 0x51b7ef | 1 | 1 |
| 56 | 0x51b7b7 | 0x51b7bf | 1 | 1 |
| 57 | 0x51b808 | 0x51b84b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar13` | local | 2 |
| `cVar7` | local | 4 |
| `fVar14` | local | 11 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iStack00000038` | local | 21 |
| `iVar12` | local | 5 |
| `iVar9` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 29 |
| `param_10` | param | 25 |
| `param_11` | param | 26 |
| `param_12` | param | 26 |
| `param_13` | param | 27 |
| `param_2` | param | 25 |
| `param_3` | param | 27 |
| `param_4` | param | 26 |
| `param_5` | param | 26 |
| `param_6` | param | 27 |
| `param_7` | param | 26 |
| `param_8` | param | 25 |
| `param_9` | param | 25 |
| `pfVar8` | local | 4 |
| `puStack_14` | local | 28 |
| `puStack_18` | local | 28 |
| `puStack_1c` | local | 28 |
| `puStack_20` | local | 25 |
| `puStack_24` | local | 25 |
| `puStack_28` | local | 25 |
| `puStack_2c` | local | 29 |
| `puStack_30` | local | 29 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `puVar6` | local | 6 |
| `sVar11` | local | 3 |
| `uVar10` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | float |
| parameter | param_7 | int |
| parameter | param_10 | float |
| parameter | param_9 | float |
| parameter | param_12 | float |
| parameter | param_11 | float |
| parameter | param_13 | float |
| parameter | param_2 | int |
| parameter | param_1 | undefined1 * |
| parameter | param_4 | float |
| parameter | param_3 | undefined4 * |
| parameter | param_6 | float |
| parameter | param_5 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x517130, 8) |
| call_arg | callee: (ram, 0x50d860, 8) |
| call_arg | callee: (ram, 0x564a20, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x509a30, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x517400, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x420800, 8) |
| call_arg | callee: (ram, 0x50dd70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0051b126["FUN_0051b126"]
    FUN_00401279_caller["FUN_00401279"]
    FUN_00401279_caller --> FUN_0051b126
    thunk_FUN_00407e04_callee["thunk_FUN_00407e04"]
    FUN_0051b126 -->|"call"| thunk_FUN_00407e04_callee
    FUN_0050d860_callee["FUN_0050d860"]
    FUN_0051b126 -->|"call"| FUN_0050d860_callee
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_0051b126 -->|"call"| FUN_00564a20_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0051b126 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0051b126 -->|"call"| FUN_0054f1b0_callee
    thunk_FUN_004058ee_callee["thunk_FUN_004058ee"]
    FUN_0051b126 -->|"call"| thunk_FUN_004058ee_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_0051b126 -->|"call"| FUN_00535300_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_0051b126 -->|"call"| FUN_00411990_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0051b126 -->|"call"| FUN_0059c890_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_0051b126 -->|"call"| FUN_00535300_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_0051b126 -->|"call"| FUN_00535300_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0051b126 -->|"call"| FUN_0059c910_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_0051b126 -->|"call"| FUN_0056a490_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0051b126 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_0051b126 -->|"call"| None_callee
    None_callee[""]
    FUN_0051b126 -->|"call"| None_callee
    FUN_00517400_callee["FUN_00517400"]
    FUN_0051b126 -->|"call"| FUN_00517400_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401279` | `—` | `0x401279` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00407e04` | `—` | `0x517130` | `0x51b196` | No | Yes | FUN_00407e04 |
| `FUN_0050d860` | `—` | `0x50d860` | `0x51b21b` | No | No |  |
| `FUN_00564a20` | `—` | `0x564a20` | `0x51b298` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x51b2ec` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x51b2f8` | No | No |  |
| `thunk_FUN_004058ee` | `—` | `0x509a30` | `0x51b31b` | No | Yes | FUN_004058ee |
| `FUN_00535300` | `—` | `0x535300` | `0x51b381` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x51b3a4` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x51b3b2` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x51b3d0` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x51b3e2` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51b438` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51b48e` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51b564` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51b61d` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51b69c` | No | No |  |
| `FUN_00517400` | `—` | `0x517400` | `0x51b6d5` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x51b712` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x51b7fc` | No | No |  |
| `FUN_0050dd70` | `—` | `0x50dd70` | `0x51b83a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40127f` | FUN_00401279 | — | UNCONDITIONAL_CALL | Yes | Yes |
