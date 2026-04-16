# Function: `FUN_004eac30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eac30` |
| **Signature** | `undefined FUN_004eac30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 71 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x4eac30\n0x4eac5f"]
    BB1["Block 1\n0x4eac61\n0x4eac6a"]
    BB2["Block 2\n0x4eac6c\n0x4eac78"]
    BB3["Block 3\n0x4eac7a\n0x4eac82"]
    BB4["Block 4\n0x4eac84\n0x4eac84"]
    BB5["Block 5\n0x4eac87\n0x4eac91"]
    BB6["Block 6\n0x4eac93\n0x4eacaa"]
    BB7["Block 7\n0x4eb14b\n0x4eb154"]
    BB8["Block 8\n0x4eacb0\n0x4eacc3"]
    BB9["Block 9\n0x4eacc5\n0x4eacc5"]
    BB10["Block 10\n0x4eacca\n0x4eacd4"]
    BB11["Block 11\n0x4eacd6\n0x4eace0"]
    BB12["Block 12\n0x4eace2\n0x4eace2"]
    BB13["Block 13\n0x4eace6\n0x4eacfe"]
    BB14["Block 14\n0x4ead00\n0x4ead22"]
    BB15["Block 15\n0x4ead24\n0x4ead2d"]
    BB16["Block 16\n0x4ead31\n0x4ead46"]
    BB17["Block 17\n0x4ead96\n0x4ead98"]
    BB18["Block 18\n0x4eadaf\n0x4eadc3"]
    BB19["Block 19\n0x4ead9a\n0x4eadad"]
    BB20["Block 20\n0x4eadc9\n0x4eade7"]
    BB21["Block 21\n0x4eaf17\n0x4eaf2e"]
    BB22["Block 22\n0x4eaf35\n0x4eaf4e"]
    BB23["Block 23\n0x4eaf50\n0x4eaf57"]
    BB24["Block 24\n0x4eb13f\n0x4eb148"]
    BB25["Block 25\n0x4eaf5d\n0x4eaf7d"]
    BB26["Block 26\n0x4eb14b\n0x4eb154"]
    BB27["Block 27\n0x4eae44\n0x4eae61"]
    BB28["Block 28\n0x4eae63\n0x4eae7d"]
    BB29["Block 29\n0x4eae80\n0x4eae8f"]
    BB30["Block 30\n0x4eae91\n0x4eae9c"]
    BB31["Block 31\n0x4eaea1\n0x4eaeb3"]
    BB32["Block 32\n0x4eb13f\n0x4eb148"]
    BB33["Block 33\n0x4eaeb9\n0x4eaed2"]
    BB34["Block 34\n0x4eaf80\n0x4eaf9c"]
    BB35["Block 35\n0x4eafa0\n0x4eafb8"]
    BB36["Block 36\n0x4eafba\n0x4eafc3"]
    BB37["Block 37\n0x4eaed5\n0x4eaeea"]
    BB38["Block 38\n0x4eaef1\n0x4eaf09"]
    BB39["Block 39\n0x4eaf0b\n0x4eaf14"]
    BB40["Block 40\n0x4eadee\n0x4eae0f"]
    BB41["Block 41\n0x4eae2b\n0x4eae41"]
    BB42["Block 42\n0x4eae11\n0x4eae28"]
    BB43["Block 43\n0x4ead48\n0x4ead57"]
    BB44["Block 44\n0x4ead59\n0x4ead65"]
    BB45["Block 45\n0x4ead6b\n0x4ead71"]
    BB46["Block 46\n0x4eafc6\n0x4eafcd"]
    BB47["Block 47\n0x4ead77\n0x4ead91"]
    BB48["Block 48\n0x4eafce\n0x4eafdd"]
    BB49["Block 49\n0x4eafe3\n0x4eaff7"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB43
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"switch case"| BB40
    BB20 -->|"switch case"| BB37
    BB20 -->|"switch case"| BB34
    BB20 -->|"switch case"| BB27
    BB20 -->|"switch case"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB25
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB16
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 21 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eac30 | 0x4eac5f | 0 | 2 |
| 1 | 0x4eac61 | 0x4eac6a | 1 | 2 |
| 2 | 0x4eac6c | 0x4eac78 | 1 | 2 |
| 3 | 0x4eac7a | 0x4eac82 | 1 | 2 |
| 4 | 0x4eac84 | 0x4eac84 | 1 | 1 |
| 5 | 0x4eac87 | 0x4eac91 | 2 | 1 |
| 6 | 0x4eac93 | 0x4eacaa | 2 | 2 |
| 7 | 0x4eb14b | 0x4eb154 | 1 | 0 |
| 8 | 0x4eacb0 | 0x4eacc3 | 3 | 2 |
| 9 | 0x4eacc5 | 0x4eacc5 | 1 | 1 |
| 10 | 0x4eacca | 0x4eacd4 | 2 | 2 |
| 11 | 0x4eacd6 | 0x4eace0 | 1 | 2 |
| 12 | 0x4eace2 | 0x4eace2 | 1 | 1 |
| 13 | 0x4eace6 | 0x4eacfe | 3 | 1 |
| 14 | 0x4ead00 | 0x4ead22 | 2 | 2 |
| 15 | 0x4ead24 | 0x4ead2d | 1 | 1 |
| 16 | 0x4ead31 | 0x4ead46 | 2 | 2 |
| 17 | 0x4ead96 | 0x4ead98 | 1 | 2 |
| 18 | 0x4eadaf | 0x4eadc3 | 1 | 1 |
| 19 | 0x4ead9a | 0x4eadad | 1 | 1 |
| 20 | 0x4eadc9 | 0x4eade7 | 2 | 6 |
| 21 | 0x4eaf17 | 0x4eaf2e | 1 | 1 |
| 22 | 0x4eaf35 | 0x4eaf4e | 2 | 2 |
| 23 | 0x4eaf50 | 0x4eaf57 | 1 | 2 |
| 24 | 0x4eb13f | 0x4eb148 | 1 | 0 |
| 25 | 0x4eaf5d | 0x4eaf7d | 1 | 0 |
| 26 | 0x4eb14b | 0x4eb154 | 1 | 0 |
| 27 | 0x4eae44 | 0x4eae61 | 1 | 2 |
| 28 | 0x4eae63 | 0x4eae7d | 1 | 0 |
| 29 | 0x4eae80 | 0x4eae8f | 1 | 2 |
| 30 | 0x4eae91 | 0x4eae9c | 1 | 1 |
| 31 | 0x4eaea1 | 0x4eaeb3 | 2 | 2 |
| 32 | 0x4eb13f | 0x4eb148 | 1 | 0 |
| 33 | 0x4eaeb9 | 0x4eaed2 | 1 | 0 |
| 34 | 0x4eaf80 | 0x4eaf9c | 1 | 1 |
| 35 | 0x4eafa0 | 0x4eafb8 | 2 | 2 |
| 36 | 0x4eafba | 0x4eafc3 | 1 | 0 |
| 37 | 0x4eaed5 | 0x4eaeea | 1 | 1 |
| 38 | 0x4eaef1 | 0x4eaf09 | 2 | 2 |
| 39 | 0x4eaf0b | 0x4eaf14 | 1 | 0 |
| 40 | 0x4eadee | 0x4eae0f | 1 | 2 |
| 41 | 0x4eae2b | 0x4eae41 | 1 | 0 |
| 42 | 0x4eae11 | 0x4eae28 | 1 | 0 |
| 43 | 0x4ead48 | 0x4ead57 | 1 | 2 |
| 44 | 0x4ead59 | 0x4ead65 | 1 | 2 |
| 45 | 0x4ead6b | 0x4ead71 | 1 | 2 |
| 46 | 0x4eafc6 | 0x4eafcd | 1 | 1 |
| 47 | 0x4ead77 | 0x4ead91 | 1 | 1 |
| 48 | 0x4eafce | 0x4eafdd | 2 | 2 |
| 49 | 0x4eafe3 | 0x4eaff7 | 1 | 0 |
| 50 | 0x4eaffa | 0x4eb002 | 1 | 2 |
| 51 | 0x4eb004 | 0x4eb02d | 1 | 0 |
| 52 | 0x4eb030 | 0x4eb037 | 1 | 2 |
| 53 | 0x4eb14b | 0x4eb154 | 1 | 0 |
| 54 | 0x4eb03d | 0x4eb043 | 1 | 2 |
| 55 | 0x4eb084 | 0x4eb0aa | 1 | 2 |
| 56 | 0x4eb0b8 | 0x4eb0cc | 1 | 2 |
| 57 | 0x4eb0ef | 0x4eb0f9 | 1 | 2 |
| 58 | 0x4eb0fb | 0x4eb106 | 1 | 1 |
| 59 | 0x4eb10b | 0x4eb11d | 2 | 2 |
| 60 | 0x4eb11f | 0x4eb120 | 1 | 1 |
| 61 | 0x4eb0ce | 0x4eb0d8 | 1 | 2 |
| 62 | 0x4eb0da | 0x4eb0e5 | 1 | 1 |
| 63 | 0x4eb0ea | 0x4eb0ed | 2 | 1 |
| 64 | 0x4eb0ac | 0x4eb0b6 | 1 | 1 |
| 65 | 0x4eb045 | 0x4eb05a | 1 | 2 |
| 66 | 0x4eb060 | 0x4eb06f | 1 | 2 |
| 67 | 0x4eb075 | 0x4eb07f | 1 | 1 |
| 68 | 0x4eb128 | 0x4eb12a | 4 | 1 |
| 69 | 0x4eb12f | 0x4eb133 | 4 | 1 |
| 70 | 0x4eb139 | 0x4eb148 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 8 |
| `cVar4` | local | 4 |
| `cVar6` | local | 1 |
| `iStack_4` | local | 28 |
| `iStack_8` | local | 30 |
| `iStack_c` | local | 30 |
| `iVar2` | local | 1 |
| `iVar5` | local | 9 |
| `iVar9` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 11 |
| `param_2` | param | 6 |
| `puVar3` | local | 4 |
| `puVar7` | local | 9 |
| `puVar8` | local | 7 |
| `uStack_d` | local | 30 |
| `uVar10` | local | 7 |
| `uVar11` | local | 8 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ea670, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ea670, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4ea670, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ea670, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4ea670, 8) |
| call_arg | callee: (ram, 0x4ea670, 8) |
| call_arg | callee: (ram, 0x4ea670, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x14, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x4f3250, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004eac30["FUN_004eac30"]
    FUN_004eb3c0_caller["FUN_004eb3c0"]
    FUN_004eb3c0_caller --> FUN_004eac30
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eac30 -->|"call"| thunk_FUN_004020d0_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eac30 -->|"call"| thunk_FUN_004020d0_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eac30 -->|"call"| thunk_FUN_004020d0_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eac30 -->|"call"| thunk_FUN_004020d0_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004eac30 -->|"call"| FUN_004d9c80_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eac30 -->|"call"| thunk_FUN_004020d0_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eac30 -->|"call"| thunk_FUN_004020d0_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eac30 -->|"call"| thunk_FUN_004020d0_callee
    FUN_004f3250_callee["FUN_004f3250"]
    FUN_004eac30 -->|"call"| FUN_004f3250_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eac30 -->|"call"| thunk_FUN_004020d0_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eac30 -->|"call"| thunk_FUN_004020d0_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eac30 -->|"call"| thunk_FUN_004020d0_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004eac30 -->|"call"| FUN_004d9c80_callee
    thunk_FUN_004020d0_callee["thunk_FUN_004020d0"]
    FUN_004eac30 -->|"call"| thunk_FUN_004020d0_callee
    FUN_004e96c0_callee["FUN_004e96c0"]
    FUN_004eac30 -->|"call"| FUN_004e96c0_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004eac30 -->|"call"| FUN_004d9c80_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004eac30 -->|"call"| FUN_004d9c80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb3c0` | `—` | `0x4eb3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4ead80` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eae1a` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eae33` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eae6f` | No | Yes | FUN_004020d0 |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eae85` | No | No |  |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eae9c` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eaeac` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eaec4` | No | Yes | FUN_004020d0 |
| `FUN_004f3250` | `—` | `0x4f3250` | `0x4eaf62` | No | No |  |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eafce` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb00f` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb04e` | No | Yes | FUN_004020d0 |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eb065` | No | No |  |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb08c` | No | Yes | FUN_004020d0 |
| `FUN_004e96c0` | `—` | `0x4e96c0` | `0x4eb0a3` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eb0bd` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eb0ce` | No | No |  |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb0e5` | No | Yes | FUN_004020d0 |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4eb0ef` | No | No |  |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb106` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb116` | No | Yes | FUN_004020d0 |
| `thunk_FUN_004020d0` | `—` | `0x4ea670` | `0x4eb12a` | No | Yes | FUN_004020d0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eb4e2` | FUN_004eb3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
