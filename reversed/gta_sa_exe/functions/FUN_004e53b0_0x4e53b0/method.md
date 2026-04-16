# Function: `FUN_004e53b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e53b0` |
| **Signature** | `undefined FUN_004e53b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x4e53b0\n0x4e53d1"]
    BB1["Block 1\n0x4e53d3\n0x4e53dc"]
    BB2["Block 2\n0x4e53dd\n0x4e53f2"]
    BB3["Block 3\n0x4e53f4\n0x4e540e"]
    BB4["Block 4\n0x4e5410\n0x4e5410"]
    BB5["Block 5\n0x4e5415\n0x4e5440"]
    BB6["Block 6\n0x4e5449\n0x4e5449"]
    BB7["Block 7\n0x4e544f\n0x4e5471"]
    BB8["Block 8\n0x4e5476\n0x4e5480"]
    BB9["Block 9\n0x4e5482\n0x4e5489"]
    BB10["Block 10\n0x4e548b\n0x4e549b"]
    BB11["Block 11\n0x4e549d\n0x4e54a4"]
    BB12["Block 12\n0x4e54a6\n0x4e54aa"]
    BB13["Block 13\n0x4e54ac\n0x4e54b3"]
    BB14["Block 14\n0x4e54b5\n0x4e54b9"]
    BB15["Block 15\n0x4e54bb\n0x4e54c2"]
    BB16["Block 16\n0x4e54c4\n0x4e54c4"]
    BB17["Block 17\n0x4e54c6\n0x4e54c8"]
    BB18["Block 18\n0x4e5442\n0x4e5444"]
    BB19["Block 19\n0x4e54d3\n0x4e54da"]
    BB20["Block 20\n0x4e54dc\n0x4e54dc"]
    BB21["Block 21\n0x4e54de\n0x4e54f3"]
    BB22["Block 22\n0x4e54f5\n0x4e5519"]
    BB23["Block 23\n0x4e551f\n0x4e551f"]
    BB24["Block 24\n0x4e551b\n0x4e551d"]
    BB25["Block 25\n0x4e5521\n0x4e5529"]
    BB26["Block 26\n0x4e552f\n0x4e552f"]
    BB27["Block 27\n0x4e552b\n0x4e552d"]
    BB28["Block 28\n0x4e5531\n0x4e5535"]
    BB29["Block 29\n0x4e553e\n0x4e5540"]
    BB30["Block 30\n0x4e5546\n0x4e5546"]
    BB31["Block 31\n0x4e5542\n0x4e5544"]
    BB32["Block 32\n0x4e5548\n0x4e5552"]
    BB33["Block 33\n0x4e5554\n0x4e555c"]
    BB34["Block 34\n0x4e555e\n0x4e5560"]
    BB35["Block 35\n0x4e5579\n0x4e5579"]
    BB36["Block 36\n0x4e5562\n0x4e5571"]
    BB37["Block 37\n0x4e5537\n0x4e553c"]
    BB38["Block 38\n0x4e557e\n0x4e5584"]
    BB39["Block 39\n0x4e5586\n0x4e5590"]
    BB40["Block 40\n0x4e5592\n0x4e5592"]
    BB41["Block 41\n0x4e5594\n0x4e559f"]
    BB42["Block 42\n0x4e55a1\n0x4e55a1"]
    BB43["Block 43\n0x4e55a3\n0x4e55ae"]
    BB44["Block 44\n0x4e55b0\n0x4e55b0"]
    BB45["Block 45\n0x4e55b2\n0x4e55bd"]
    BB46["Block 46\n0x4e55bf\n0x4e55bf"]
    BB47["Block 47\n0x4e55c3\n0x4e55cc"]
    BB48["Block 48\n0x4e5624\n0x4e5633"]
    BB49["Block 49\n0x4e5606\n0x4e5615"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB8
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"switch case"| BB49
    BB47 -->|"switch case"| BB48
    MORE["... 7 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e53b0 | 0x4e53d1 | 0 | 2 |
| 1 | 0x4e53d3 | 0x4e53dc | 1 | 0 |
| 2 | 0x4e53dd | 0x4e53f2 | 1 | 2 |
| 3 | 0x4e53f4 | 0x4e540e | 1 | 2 |
| 4 | 0x4e5410 | 0x4e5410 | 2 | 1 |
| 5 | 0x4e5415 | 0x4e5440 | 2 | 2 |
| 6 | 0x4e5449 | 0x4e5449 | 1 | 2 |
| 7 | 0x4e544f | 0x4e5471 | 1 | 1 |
| 8 | 0x4e5476 | 0x4e5480 | 2 | 2 |
| 9 | 0x4e5482 | 0x4e5489 | 1 | 2 |
| 10 | 0x4e548b | 0x4e549b | 1 | 2 |
| 11 | 0x4e549d | 0x4e54a4 | 1 | 2 |
| 12 | 0x4e54a6 | 0x4e54aa | 2 | 2 |
| 13 | 0x4e54ac | 0x4e54b3 | 1 | 2 |
| 14 | 0x4e54b5 | 0x4e54b9 | 2 | 2 |
| 15 | 0x4e54bb | 0x4e54c2 | 1 | 2 |
| 16 | 0x4e54c4 | 0x4e54c4 | 4 | 1 |
| 17 | 0x4e54c6 | 0x4e54c8 | 4 | 2 |
| 18 | 0x4e5442 | 0x4e5444 | 1 | 1 |
| 19 | 0x4e54d3 | 0x4e54da | 3 | 2 |
| 20 | 0x4e54dc | 0x4e54dc | 1 | 1 |
| 21 | 0x4e54de | 0x4e54f3 | 2 | 2 |
| 22 | 0x4e54f5 | 0x4e5519 | 1 | 2 |
| 23 | 0x4e551f | 0x4e551f | 2 | 1 |
| 24 | 0x4e551b | 0x4e551d | 1 | 1 |
| 25 | 0x4e5521 | 0x4e5529 | 2 | 2 |
| 26 | 0x4e552f | 0x4e552f | 1 | 1 |
| 27 | 0x4e552b | 0x4e552d | 1 | 1 |
| 28 | 0x4e5531 | 0x4e5535 | 2 | 2 |
| 29 | 0x4e553e | 0x4e5540 | 1 | 2 |
| 30 | 0x4e5546 | 0x4e5546 | 1 | 1 |
| 31 | 0x4e5542 | 0x4e5544 | 1 | 1 |
| 32 | 0x4e5548 | 0x4e5552 | 2 | 2 |
| 33 | 0x4e5554 | 0x4e555c | 1 | 2 |
| 34 | 0x4e555e | 0x4e5560 | 1 | 2 |
| 35 | 0x4e5579 | 0x4e5579 | 2 | 1 |
| 36 | 0x4e5562 | 0x4e5571 | 1 | 1 |
| 37 | 0x4e5537 | 0x4e553c | 1 | 1 |
| 38 | 0x4e557e | 0x4e5584 | 4 | 2 |
| 39 | 0x4e5586 | 0x4e5590 | 1 | 2 |
| 40 | 0x4e5592 | 0x4e5592 | 1 | 1 |
| 41 | 0x4e5594 | 0x4e559f | 2 | 2 |
| 42 | 0x4e55a1 | 0x4e55a1 | 1 | 1 |
| 43 | 0x4e55a3 | 0x4e55ae | 2 | 2 |
| 44 | 0x4e55b0 | 0x4e55b0 | 1 | 1 |
| 45 | 0x4e55b2 | 0x4e55bd | 2 | 2 |
| 46 | 0x4e55bf | 0x4e55bf | 2 | 1 |
| 47 | 0x4e55c3 | 0x4e55cc | 2 | 5 |
| 48 | 0x4e5624 | 0x4e5633 | 1 | 0 |
| 49 | 0x4e5606 | 0x4e5615 | 1 | 0 |
| 50 | 0x4e55d3 | 0x4e55d5 | 1 | 2 |
| 51 | 0x4e55d7 | 0x4e55e2 | 1 | 0 |
| 52 | 0x4e55e3 | 0x4e55e5 | 1 | 2 |
| 53 | 0x4e55f3 | 0x4e5605 | 1 | 0 |
| 54 | 0x4e55e7 | 0x4e55f2 | 1 | 0 |
| 55 | 0x4e5634 | 0x4e563f | 1 | 0 |
| 56 | 0x4e5616 | 0x4e5623 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_9` | local | 3 |
| `cVar10` | local | 12 |
| `cVar11` | local | 3 |
| `cVar4` | local | 8 |
| `fVar13` | local | 4 |
| `fVar14` | local | 1 |
| `iVar12` | local | 3 |
| `iVar7` | local | 7 |
| `iVar8` | local | 1 |
| `iVar9` | local | 11 |
| `piVar1` | local | 1 |
| `sVar5` | local | 2 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5f6aa0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x4e4270, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e53b0["FUN_004e53b0"]
    FUN_004e5920_caller["FUN_004e5920"]
    FUN_004e5920_caller --> FUN_004e53b0
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004e53b0 -->|"call"| FUN_0056e210_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e53b0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e53b0 -->|"call"| FUN_00558e40_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004e53b0 -->|"call"| FUN_0056e210_callee
    FUN_005f6aa0_callee["FUN_005f6aa0"]
    FUN_004e53b0 -->|"call"| FUN_005f6aa0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004e53b0 -->|"call"| FUN_0056e210_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_004e53b0 -->|"call"| FUN_005f69b0_callee
    FUN_004e4270_callee["FUN_004e4270"]
    FUN_004e53b0 -->|"call"| FUN_004e4270_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e53b0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e53b0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e53b0 -->|"call"| FUN_00558e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e5920` | `—` | `0x4e5920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4e53c1` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e53df` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e53f6` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4e541a` | No | No |  |
| `FUN_005f6aa0` | `—` | `0x5f6aa0` | `0x4e5437` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4e5452` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x4e5479` | No | No |  |
| `FUN_004e4270` | `—` | `0x4e4270` | `0x4e54d3` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e54e0` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e54f7` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e5502` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e5a67` | FUN_004e5920 | — | UNCONDITIONAL_CALL | Yes | Yes |
