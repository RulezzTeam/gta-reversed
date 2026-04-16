# Function: `FUN_00801390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x801390` |
| **Signature** | `undefined FUN_00801390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 130

```mermaid
flowchart TD
    BB0["Block 0\n0x801390\n0x8013b9"]
    BB1["Block 1\n0x8013bf\n0x8013c2"]
    BB2["Block 2\n0x8015ff\n0x80160e"]
    BB3["Block 3\n0x80166e\n0x801674"]
    BB4["Block 4\n0x8016d0\n0x8016e5"]
    BB5["Block 5\n0x801732\n0x801737"]
    BB6["Block 6\n0x801740\n0x801745"]
    BB7["Block 7\n0x801739\n0x80173e"]
    BB8["Block 8\n0x80172b\n0x801730"]
    BB9["Block 9\n0x80170f\n0x801714"]
    BB10["Block 10\n0x80174e\n0x80174e"]
    BB11["Block 11\n0x801747\n0x80174c"]
    BB12["Block 12\n0x801724\n0x801729"]
    BB13["Block 13\n0x801708\n0x80170d"]
    BB14["Block 14\n0x801701\n0x801706"]
    BB15["Block 15\n0x8016fa\n0x8016ff"]
    BB16["Block 16\n0x8016ec\n0x8016f1"]
    BB17["Block 17\n0x8016f3\n0x8016f8"]
    BB18["Block 18\n0x801716\n0x80171b"]
    BB19["Block 19\n0x80171d\n0x801722"]
    BB20["Block 20\n0x801753\n0x801769"]
    BB21["Block 21\n0x80176b\n0x80179c"]
    BB22["Block 22\n0x801676\n0x801686"]
    BB23["Block 23\n0x80168c\n0x80169d"]
    BB24["Block 24\n0x80169f\n0x8016c9"]
    BB25["Block 25\n0x801610\n0x801620"]
    BB26["Block 26\n0x801626\n0x801637"]
    BB27["Block 27\n0x801639\n0x801667"]
    BB28["Block 28\n0x80179e\n0x8017a5"]
    BB29["Block 29\n0x8017a7\n0x8017aa"]
    BB30["Block 30\n0x8017b1\n0x8017cb"]
    BB31["Block 31\n0x8017cd\n0x8017e2"]
    BB32["Block 32\n0x8017e4\n0x8017ea"]
    BB33["Block 33\n0x8013c8\n0x8013cb"]
    BB34["Block 34\n0x8013d1\n0x8013e0"]
    BB35["Block 35\n0x8013e2\n0x8013e9"]
    BB36["Block 36\n0x8013eb\n0x8013eb"]
    BB37["Block 37\n0x8013ee\n0x801408"]
    BB38["Block 38\n0x80140a\n0x801437"]
    BB39["Block 39\n0x801440\n0x801446"]
    BB40["Block 40\n0x80145b\n0x801461"]
    BB41["Block 41\n0x8014cf\n0x8014ec"]
    BB42["Block 42\n0x80155d\n0x801565"]
    BB43["Block 43\n0x801571\n0x801579"]
    BB44["Block 44\n0x801567\n0x80156f"]
    BB45["Block 45\n0x801553\n0x80155b"]
    BB46["Block 46\n0x80152b\n0x801533"]
    BB47["Block 47\n0x801585\n0x801585"]
    BB48["Block 48\n0x80157b\n0x801583"]
    BB49["Block 49\n0x801549\n0x801551"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB33
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB25
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB22
    BB4 -->|"switch case"| BB19
    BB4 -->|"switch case"| BB18
    BB4 -->|"switch case"| BB17
    BB4 -->|"switch case"| BB16
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB14
    BB4 -->|"switch case"| BB20
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB20
    BB6 -->|"fallthrough"| BB20
    BB7 -->|"fallthrough"| BB20
    BB8 -->|"fallthrough"| BB20
    BB9 -->|"fallthrough"| BB20
    BB10 -->|"fallthrough"| BB20
    BB11 -->|"fallthrough"| BB20
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch true"| BB30
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"branch true"| BB37
    BB40 -->|"branch false"| BB41
    BB41 -->|"switch case"| BB49
    BB41 -->|"switch case"| BB48
    BB41 -->|"switch case"| BB47
    BB41 -->|"switch case"| BB46
    BB41 -->|"switch case"| BB45
    BB41 -->|"switch case"| BB44
    BB41 -->|"switch case"| BB43
    BB41 -->|"switch case"| BB42
    MORE["... 22 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x801390 | 0x8013b9 | 0 | 2 |
| 1 | 0x8013bf | 0x8013c2 | 1 | 2 |
| 2 | 0x8015ff | 0x80160e | 2 | 2 |
| 3 | 0x80166e | 0x801674 | 1 | 2 |
| 4 | 0x8016d0 | 0x8016e5 | 1 | 16 |
| 5 | 0x801732 | 0x801737 | 1 | 1 |
| 6 | 0x801740 | 0x801745 | 1 | 1 |
| 7 | 0x801739 | 0x80173e | 1 | 1 |
| 8 | 0x80172b | 0x801730 | 1 | 1 |
| 9 | 0x80170f | 0x801714 | 1 | 1 |
| 10 | 0x80174e | 0x80174e | 1 | 1 |
| 11 | 0x801747 | 0x80174c | 1 | 1 |
| 12 | 0x801724 | 0x801729 | 1 | 1 |
| 13 | 0x801708 | 0x80170d | 1 | 1 |
| 14 | 0x801701 | 0x801706 | 1 | 1 |
| 15 | 0x8016fa | 0x8016ff | 1 | 1 |
| 16 | 0x8016ec | 0x8016f1 | 1 | 1 |
| 17 | 0x8016f3 | 0x8016f8 | 1 | 1 |
| 18 | 0x801716 | 0x80171b | 1 | 1 |
| 19 | 0x80171d | 0x801722 | 1 | 1 |
| 20 | 0x801753 | 0x801769 | 16 | 2 |
| 21 | 0x80176b | 0x80179c | 2 | 2 |
| 22 | 0x801676 | 0x801686 | 1 | 2 |
| 23 | 0x80168c | 0x80169d | 1 | 1 |
| 24 | 0x80169f | 0x8016c9 | 2 | 2 |
| 25 | 0x801610 | 0x801620 | 1 | 2 |
| 26 | 0x801626 | 0x801637 | 1 | 1 |
| 27 | 0x801639 | 0x801667 | 2 | 2 |
| 28 | 0x80179e | 0x8017a5 | 6 | 2 |
| 29 | 0x8017a7 | 0x8017aa | 1 | 1 |
| 30 | 0x8017b1 | 0x8017cb | 2 | 2 |
| 31 | 0x8017cd | 0x8017e2 | 2 | 2 |
| 32 | 0x8017e4 | 0x8017ea | 2 | 2 |
| 33 | 0x8013c8 | 0x8013cb | 1 | 2 |
| 34 | 0x8013d1 | 0x8013e0 | 1 | 2 |
| 35 | 0x8013e2 | 0x8013e9 | 1 | 2 |
| 36 | 0x8013eb | 0x8013eb | 1 | 1 |
| 37 | 0x8013ee | 0x801408 | 2 | 2 |
| 38 | 0x80140a | 0x801437 | 2 | 2 |
| 39 | 0x801440 | 0x801446 | 2 | 2 |
| 40 | 0x80145b | 0x801461 | 1 | 2 |
| 41 | 0x8014cf | 0x8014ec | 1 | 16 |
| 42 | 0x80155d | 0x801565 | 1 | 1 |
| 43 | 0x801571 | 0x801579 | 1 | 1 |
| 44 | 0x801567 | 0x80156f | 1 | 1 |
| 45 | 0x801553 | 0x80155b | 1 | 1 |
| 46 | 0x80152b | 0x801533 | 1 | 1 |
| 47 | 0x801585 | 0x801585 | 1 | 1 |
| 48 | 0x80157b | 0x801583 | 1 | 1 |
| 49 | 0x801549 | 0x801551 | 1 | 1 |
| 50 | 0x801521 | 0x801529 | 1 | 1 |
| 51 | 0x801517 | 0x80151f | 1 | 1 |
| 52 | 0x80150d | 0x801515 | 1 | 1 |
| 53 | 0x8014f3 | 0x8014fb | 1 | 1 |
| 54 | 0x801500 | 0x801508 | 1 | 1 |
| 55 | 0x801535 | 0x80153d | 1 | 1 |
| 56 | 0x80153f | 0x801547 | 1 | 1 |
| 57 | 0x80158d | 0x8015a1 | 16 | 2 |
| 58 | 0x8015a7 | 0x8015a7 | 1 | 1 |
| 59 | 0x8015aa | 0x8015cf | 2 | 2 |
| 60 | 0x8015d1 | 0x8015e8 | 2 | 2 |
| 61 | 0x8015ea | 0x8015f8 | 2 | 2 |
| 62 | 0x8017ec | 0x8017f1 | 4 | 2 |
| 63 | 0x801448 | 0x80145a | 3 | 0 |
| 64 | 0x801463 | 0x80146a | 1 | 2 |
| 65 | 0x801470 | 0x801470 | 1 | 1 |
| 66 | 0x801473 | 0x80148d | 2 | 2 |
| 67 | 0x80148f | 0x8014b9 | 2 | 2 |
| 68 | 0x8014c2 | 0x8014c8 | 2 | 2 |
| 69 | 0x8017f7 | 0x801803 | 4 | 2 |
| 70 | 0x801809 | 0x80181e | 1 | 0 |
| 71 | 0x801450 | 0x80145a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 3 |
| `bVar8` | local | 1 |
| `cStack_40d` | local | 6 |
| `iStack_408` | local | 3 |
| `iVar1` | local | 1 |
| `iVar10` | local | 25 |
| `iVar13` | local | 14 |
| `iVar9` | local | 17 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbVar5` | local | 9 |
| `pcStack_40c` | local | 17 |
| `pcVar12` | local | 17 |
| `puVar11` | local | 6 |
| `puVar2` | local | 6 |
| `puVar7` | local | 6 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (stack, 0xfffffffffffffbf4, 4) |
| global_write | addr: (register, 0x14, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (register, 0x14, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00801390["FUN_00801390"]
    FUN_008001e0_caller["FUN_008001e0"]
    FUN_008001e0_caller --> FUN_00801390
    None_callee[""]
    FUN_00801390 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00801390 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008001e0` | `—` | `0x8001e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0xfffffffffffffbf4, 4)` | `—` | `(stack, 0xfffffffffffffbf4, 4)` | `0x8015d2` | Yes | No |  |
| `(register, 0x14, 4)` | `—` | `(register, 0x14, 4)` | `0x80177f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8006fa` | FUN_008001e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
