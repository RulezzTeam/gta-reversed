# Function: `FUN_0040a56a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a56a` |
| **Signature** | `undefined FUN_0040a56a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x40a56a\n0x40a56f"]
    BB1["Block 1\n0x40aa06\n0x40aa0b"]
    BB2["Block 2\n0x40a575\n0x40a57c"]
    BB3["Block 3\n0x40aa06\n0x40aa0b"]
    BB4["Block 4\n0x40a582\n0x40a593"]
    BB5["Block 5\n0x40a6ae\n0x40a6b5"]
    BB6["Block 6\n0x40a6b7\n0x40a6b9"]
    BB7["Block 7\n0x40a6c0\n0x40a6ca"]
    BB8["Block 8\n0x40a6cc\n0x40a6d7"]
    BB9["Block 9\n0x40a6d9\n0x40a6dd"]
    BB10["Block 10\n0x40a6df\n0x40a6e2"]
    BB11["Block 11\n0x40a6e8\n0x40a6f1"]
    BB12["Block 12\n0x40a6f7\n0x40a6f9"]
    BB13["Block 13\n0x40a6ff\n0x40a729"]
    BB14["Block 14\n0x40a758\n0x40a758"]
    BB15["Block 15\n0x40a72b\n0x40a756"]
    BB16["Block 16\n0x40a75e\n0x40a768"]
    BB17["Block 17\n0x40a768\n0x40a768"]
    BB18["Block 18\n0x40a770\n0x40a77a"]
    BB19["Block 19\n0x40a77c\n0x40a78d"]
    BB20["Block 20\n0x40a599\n0x40a59f"]
    BB21["Block 21\n0x40a5a4\n0x40a5a8"]
    BB22["Block 22\n0x40a5aa\n0x40a5cb"]
    BB23["Block 23\n0x40a5d1\n0x40a5da"]
    BB24["Block 24\n0x40a5dc\n0x40a5f9"]
    BB25["Block 25\n0x40a5fb\n0x40a5fb"]
    BB26["Block 26\n0x40a600\n0x40a602"]
    BB27["Block 27\n0x40a604\n0x40a60d"]
    BB28["Block 28\n0x40a645\n0x40a645"]
    BB29["Block 29\n0x40a60f\n0x40a643"]
    BB30["Block 30\n0x40a650\n0x40a653"]
    BB31["Block 31\n0x40a655\n0x40a655"]
    BB32["Block 32\n0x40a65a\n0x40a65b"]
    BB33["Block 33\n0x40a660\n0x40a667"]
    BB34["Block 34\n0x40a66d\n0x40a6a9"]
    BB35["Block 35\n0x40a7a0\n0x40a7b0"]
    BB36["Block 36\n0x40a7b6\n0x40a7f1"]
    BB37["Block 37\n0x40a801\n0x40a807"]
    BB38["Block 38\n0x40a809\n0x40a80d"]
    BB39["Block 39\n0x40a813\n0x40a815"]
    BB40["Block 40\n0x40a81b\n0x40a81d"]
    BB41["Block 41\n0x40a823\n0x40a853"]
    BB42["Block 42\n0x40a859\n0x40a860"]
    BB43["Block 43\n0x40a8c8\n0x40a8cb"]
    BB44["Block 44\n0x40a8cd\n0x40a8d3"]
    BB45["Block 45\n0x40a862\n0x40a866"]
    BB46["Block 46\n0x40a868\n0x40a8c6"]
    BB47["Block 47\n0x40a8d6\n0x40a917"]
    BB48["Block 48\n0x40a91d\n0x40a924"]
    BB49["Block 49\n0x40a990\n0x40a993"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB32
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB33
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB33
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB33
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"fallthrough"| BB33
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB21
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB27
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB47
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a56a | 0x40a56f | 0 | 2 |
| 1 | 0x40aa06 | 0x40aa0b | 1 | 0 |
| 2 | 0x40a575 | 0x40a57c | 1 | 2 |
| 3 | 0x40aa06 | 0x40aa0b | 1 | 0 |
| 4 | 0x40a582 | 0x40a593 | 1 | 2 |
| 5 | 0x40a6ae | 0x40a6b5 | 1 | 2 |
| 6 | 0x40a6b7 | 0x40a6b9 | 1 | 1 |
| 7 | 0x40a6c0 | 0x40a6ca | 2 | 2 |
| 8 | 0x40a6cc | 0x40a6d7 | 1 | 2 |
| 9 | 0x40a6d9 | 0x40a6dd | 1 | 2 |
| 10 | 0x40a6df | 0x40a6e2 | 3 | 2 |
| 11 | 0x40a6e8 | 0x40a6f1 | 1 | 2 |
| 12 | 0x40a6f7 | 0x40a6f9 | 1 | 2 |
| 13 | 0x40a6ff | 0x40a729 | 1 | 2 |
| 14 | 0x40a758 | 0x40a758 | 1 | 1 |
| 15 | 0x40a72b | 0x40a756 | 1 | 1 |
| 16 | 0x40a75e | 0x40a768 | 2 | 1 |
| 17 | 0x40a768 | 0x40a768 | 2 | 2 |
| 18 | 0x40a770 | 0x40a77a | 1 | 1 |
| 19 | 0x40a77c | 0x40a78d | 1 | 1 |
| 20 | 0x40a599 | 0x40a59f | 1 | 1 |
| 21 | 0x40a5a4 | 0x40a5a8 | 2 | 2 |
| 22 | 0x40a5aa | 0x40a5cb | 1 | 1 |
| 23 | 0x40a5d1 | 0x40a5da | 2 | 2 |
| 24 | 0x40a5dc | 0x40a5f9 | 1 | 2 |
| 25 | 0x40a5fb | 0x40a5fb | 1 | 1 |
| 26 | 0x40a600 | 0x40a602 | 2 | 2 |
| 27 | 0x40a604 | 0x40a60d | 2 | 2 |
| 28 | 0x40a645 | 0x40a645 | 1 | 1 |
| 29 | 0x40a60f | 0x40a643 | 1 | 1 |
| 30 | 0x40a650 | 0x40a653 | 2 | 2 |
| 31 | 0x40a655 | 0x40a655 | 2 | 1 |
| 32 | 0x40a65a | 0x40a65b | 2 | 1 |
| 33 | 0x40a660 | 0x40a667 | 5 | 2 |
| 34 | 0x40a66d | 0x40a6a9 | 1 | 1 |
| 35 | 0x40a7a0 | 0x40a7b0 | 2 | 2 |
| 36 | 0x40a7b6 | 0x40a7f1 | 1 | 2 |
| 37 | 0x40a801 | 0x40a807 | 2 | 2 |
| 38 | 0x40a809 | 0x40a80d | 1 | 2 |
| 39 | 0x40a813 | 0x40a815 | 2 | 2 |
| 40 | 0x40a81b | 0x40a81d | 1 | 2 |
| 41 | 0x40a823 | 0x40a853 | 1 | 2 |
| 42 | 0x40a859 | 0x40a860 | 1 | 2 |
| 43 | 0x40a8c8 | 0x40a8cb | 1 | 2 |
| 44 | 0x40a8cd | 0x40a8d3 | 1 | 1 |
| 45 | 0x40a862 | 0x40a866 | 1 | 2 |
| 46 | 0x40a868 | 0x40a8c6 | 1 | 1 |
| 47 | 0x40a8d6 | 0x40a917 | 5 | 2 |
| 48 | 0x40a91d | 0x40a924 | 1 | 2 |
| 49 | 0x40a990 | 0x40a993 | 1 | 2 |
| 50 | 0x40a995 | 0x40a99e | 1 | 1 |
| 51 | 0x40a926 | 0x40a92a | 1 | 2 |
| 52 | 0x40a930 | 0x40a98e | 1 | 1 |
| 53 | 0x40a9a0 | 0x40a9a2 | 2 | 2 |
| 54 | 0x40a9a4 | 0x40a9a6 | 1 | 2 |
| 55 | 0x40a9a8 | 0x40a9aa | 3 | 2 |
| 56 | 0x40a9ac | 0x40a9b0 | 1 | 2 |
| 57 | 0x40a9b2 | 0x40a9c9 | 1 | 1 |
| 58 | 0x40a9cc | 0x40a9cf | 9 | 2 |
| 59 | 0x40a9db | 0x40a9f1 | 3 | 2 |
| 60 | 0x40a9f7 | 0x40a9fe | 1 | 0 |
| 61 | 0x40a9ff | 0x40aa0b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 3 |
| `iVar12` | local | 1 |
| `iVar13` | local | 8 |
| `iVar18` | local | 11 |
| `iVar19` | local | 1 |
| `iVar5` | local | 12 |
| `iVar6` | local | 3 |
| `in_EAX` | local | 1 |
| `piStack00000004` | local | 3 |
| `piVar17` | local | 4 |
| `psVar1` | local | 2 |
| `psVar3` | local | 2 |
| `sVar15` | local | 2 |
| `sVar16` | local | 1 |
| `uVar10` | local | 1 |
| `uVar11` | local | 1 |
| `uVar14` | local | 3 |
| `uVar2` | local | 1 |
| `uVar4` | local | 15 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407410, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x60ffd0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x60ffd0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000360, 4) |
| global_write | addr: (unique, 0x100002e0, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000037c, 4) |
| global_write | addr: (unique, 0x100002e4, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a56a["FUN_0040a56a"]
    FUN_0040145a_caller["FUN_0040145a"]
    FUN_0040145a_caller --> FUN_0040a56a
    thunk_FUN_01563a60_callee["thunk_FUN_01563a60"]
    FUN_0040a56a -->|"call"| thunk_FUN_01563a60_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040a56a -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040a56a -->|"call"| FUN_00409c10_callee
    FUN_0060ffd0_callee["FUN_0060ffd0"]
    FUN_0040a56a -->|"call"| FUN_0060ffd0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040a56a -->|"call"| FUN_004087e0_callee
    FUN_0060ffd0_callee["FUN_0060ffd0"]
    FUN_0040a56a -->|"call"| FUN_0060ffd0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040a56a -->|"call"| FUN_004087e0_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040a56a -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040a56a -->|"call"| FUN_00409c10_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040a56a -->|"call"| FUN_004089a0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040a56a -->|"call"| FUN_004089a0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040a56a -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040145a` | `—` | `0x40145a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01563a60` | `—` | `0x407410` | `0x40a575` | No | Yes | FUN_01563a60 |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40a5ab` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40a5c3` | No | No |  |
| `FUN_0060ffd0` | `—` | `0x60ffd0` | `0x40a604` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40a612` | No | No |  |
| `FUN_0060ffd0` | `—` | `0x60ffd0` | `0x40a6e8` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40a702` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40a72c` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40a743` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40a8ce` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40a996` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40a9c4` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e4c60` | `0x8e4c60` | .data | 502 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40146e` | FUN_0040145a | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
