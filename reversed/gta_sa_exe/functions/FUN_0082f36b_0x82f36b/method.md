# Function: `FUN_0082f36b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82f36b` |
| **Signature** | `undefined FUN_0082f36b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 103 | **Edges:** 159

```mermaid
flowchart TD
    BB0["Block 0\n0x82f36b\n0x82f37e"]
    BB1["Block 1\n0x82f396\n0x82f399"]
    BB2["Block 2\n0x82f380\n0x82f384"]
    BB3["Block 3\n0x82f38e\n0x82f394"]
    BB4["Block 4\n0x82f386\n0x82f38c"]
    BB5["Block 5\n0x82f39f\n0x82f3ac"]
    BB6["Block 6\n0x82f3b2\n0x82f3bc"]
    BB7["Block 7\n0x82f3be\n0x82f3be"]
    BB8["Block 8\n0x82f3c4\n0x82f419"]
    BB9["Block 9\n0x82f41f\n0x82f457"]
    BB10["Block 10\n0x82f459\n0x82f466"]
    BB11["Block 11\n0x82f468\n0x82f468"]
    BB12["Block 12\n0x82f46f\n0x82f48b"]
    BB13["Block 13\n0x82f48b\n0x82f48b"]
    BB14["Block 14\n0x82f493\n0x82f496"]
    BB15["Block 15\n0x82f498\n0x82f4ab"]
    BB16["Block 16\n0x82f4ad\n0x82f4b1"]
    BB17["Block 17\n0x82f4b7\n0x82f4b8"]
    BB18["Block 18\n0x82f774\n0x82f77c"]
    BB19["Block 19\n0x82f4c3\n0x82f4c7"]
    BB20["Block 20\n0x82f4c7\n0x82f4c7"]
    BB21["Block 21\n0x82f4d3\n0x82f4d7"]
    BB22["Block 22\n0x82f4dd\n0x82f4e3"]
    BB23["Block 23\n0x82f4e5\n0x82f4e9"]
    BB24["Block 24\n0x82f4eb\n0x82f4f7"]
    BB25["Block 25\n0x82f633\n0x82f636"]
    BB26["Block 26\n0x82f709\n0x82f70c"]
    BB27["Block 27\n0x82f713\n0x82f713"]
    BB28["Block 28\n0x82f70e\n0x82f70f"]
    BB29["Block 29\n0x82f71a\n0x82f71a"]
    BB30["Block 30\n0x82f63c\n0x82f63f"]
    BB31["Block 31\n0x82f6f2\n0x82f6f5"]
    BB32["Block 32\n0x82f6fc\n0x82f6fc"]
    BB33["Block 33\n0x82f6f7\n0x82f6f8"]
    BB34["Block 34\n0x82f703\n0x82f707"]
    BB35["Block 35\n0x82f645\n0x82f648"]
    BB36["Block 36\n0x82f6db\n0x82f6de"]
    BB37["Block 37\n0x82f6e5\n0x82f6e5"]
    BB38["Block 38\n0x82f6e0\n0x82f6e1"]
    BB39["Block 39\n0x82f6ec\n0x82f6f0"]
    BB40["Block 40\n0x82f64e\n0x82f64f"]
    BB41["Block 41\n0x82f67a\n0x82f684"]
    BB42["Block 42\n0x82f68e\n0x82f68e"]
    BB43["Block 43\n0x82f686\n0x82f68c"]
    BB44["Block 44\n0x82f696\n0x82f696"]
    BB45["Block 45\n0x82f698\n0x82f69b"]
    BB46["Block 46\n0x82f69d\n0x82f6ad"]
    BB47["Block 47\n0x82f6af\n0x82f6b4"]
    BB48["Block 48\n0x82f6b6\n0x82f6bd"]
    BB49["Block 49\n0x82f6bf\n0x82f6d1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB19
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB13
    BB16 -->|"branch false"| BB17
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"branch false"| BB29
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB34
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"branch false"| BB39
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB44
    MORE["... 53 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82f36b | 0x82f37e | 0 | 2 |
| 1 | 0x82f396 | 0x82f399 | 1 | 1 |
| 2 | 0x82f380 | 0x82f384 | 1 | 2 |
| 3 | 0x82f38e | 0x82f394 | 1 | 1 |
| 4 | 0x82f386 | 0x82f38c | 1 | 1 |
| 5 | 0x82f39f | 0x82f3ac | 3 | 2 |
| 6 | 0x82f3b2 | 0x82f3bc | 1 | 2 |
| 7 | 0x82f3be | 0x82f3be | 1 | 1 |
| 8 | 0x82f3c4 | 0x82f419 | 2 | 2 |
| 9 | 0x82f41f | 0x82f457 | 1 | 2 |
| 10 | 0x82f459 | 0x82f466 | 1 | 2 |
| 11 | 0x82f468 | 0x82f468 | 1 | 1 |
| 12 | 0x82f46f | 0x82f48b | 2 | 1 |
| 13 | 0x82f48b | 0x82f48b | 2 | 2 |
| 14 | 0x82f493 | 0x82f496 | 1 | 2 |
| 15 | 0x82f498 | 0x82f4ab | 1 | 1 |
| 16 | 0x82f4ad | 0x82f4b1 | 2 | 2 |
| 17 | 0x82f4b7 | 0x82f4b8 | 1 | 0 |
| 18 | 0x82f774 | 0x82f77c | 1 | 0 |
| 19 | 0x82f4c3 | 0x82f4c7 | 3 | 1 |
| 20 | 0x82f4c7 | 0x82f4c7 | 2 | 2 |
| 21 | 0x82f4d3 | 0x82f4d7 | 1 | 2 |
| 22 | 0x82f4dd | 0x82f4e3 | 1 | 1 |
| 23 | 0x82f4e5 | 0x82f4e9 | 2 | 2 |
| 24 | 0x82f4eb | 0x82f4f7 | 1 | 2 |
| 25 | 0x82f633 | 0x82f636 | 1 | 2 |
| 26 | 0x82f709 | 0x82f70c | 1 | 2 |
| 27 | 0x82f713 | 0x82f713 | 1 | 1 |
| 28 | 0x82f70e | 0x82f70f | 1 | 2 |
| 29 | 0x82f71a | 0x82f71a | 2 | 1 |
| 30 | 0x82f63c | 0x82f63f | 1 | 2 |
| 31 | 0x82f6f2 | 0x82f6f5 | 1 | 2 |
| 32 | 0x82f6fc | 0x82f6fc | 1 | 1 |
| 33 | 0x82f6f7 | 0x82f6f8 | 1 | 2 |
| 34 | 0x82f703 | 0x82f707 | 2 | 1 |
| 35 | 0x82f645 | 0x82f648 | 1 | 2 |
| 36 | 0x82f6db | 0x82f6de | 1 | 2 |
| 37 | 0x82f6e5 | 0x82f6e5 | 1 | 1 |
| 38 | 0x82f6e0 | 0x82f6e1 | 1 | 2 |
| 39 | 0x82f6ec | 0x82f6f0 | 2 | 1 |
| 40 | 0x82f64e | 0x82f64f | 1 | 2 |
| 41 | 0x82f67a | 0x82f684 | 1 | 2 |
| 42 | 0x82f68e | 0x82f68e | 1 | 1 |
| 43 | 0x82f686 | 0x82f68c | 1 | 1 |
| 44 | 0x82f696 | 0x82f696 | 3 | 2 |
| 45 | 0x82f698 | 0x82f69b | 1 | 2 |
| 46 | 0x82f69d | 0x82f6ad | 1 | 2 |
| 47 | 0x82f6af | 0x82f6b4 | 1 | 2 |
| 48 | 0x82f6b6 | 0x82f6bd | 1 | 1 |
| 49 | 0x82f6bf | 0x82f6d1 | 3 | 1 |
| 50 | 0x82f651 | 0x82f654 | 1 | 2 |
| 51 | 0x82f65a | 0x82f65e | 1 | 2 |
| 52 | 0x82f671 | 0x82f675 | 1 | 1 |
| 53 | 0x82f660 | 0x82f662 | 1 | 2 |
| 54 | 0x82f668 | 0x82f66c | 1 | 1 |
| 55 | 0x82f4fd | 0x82f4fd | 1 | 2 |
| 56 | 0x82f5ff | 0x82f602 | 1 | 2 |
| 57 | 0x82f623 | 0x82f623 | 1 | 1 |
| 58 | 0x82f604 | 0x82f605 | 1 | 2 |
| 59 | 0x82f607 | 0x82f608 | 1 | 2 |
| 60 | 0x82f61a | 0x82f61e | 1 | 1 |
| 61 | 0x82f60a | 0x82f60b | 1 | 2 |
| 62 | 0x82f611 | 0x82f615 | 1 | 1 |
| 63 | 0x82f62a | 0x82f62e | 2 | 1 |
| 64 | 0x82f503 | 0x82f506 | 1 | 2 |
| 65 | 0x82f50c | 0x82f50f | 1 | 2 |
| 66 | 0x82f511 | 0x82f514 | 1 | 2 |
| 67 | 0x82f56e | 0x82f56f | 1 | 2 |
| 68 | 0x82f579 | 0x82f579 | 1 | 1 |
| 69 | 0x82f571 | 0x82f572 | 1 | 2 |
| 70 | 0x82f580 | 0x82f584 | 2 | 1 |
| 71 | 0x82f516 | 0x82f519 | 1 | 2 |
| 72 | 0x82f53a | 0x82f53d | 1 | 2 |
| 73 | 0x82f55e | 0x82f55e | 1 | 1 |
| 74 | 0x82f53f | 0x82f540 | 1 | 2 |
| 75 | 0x82f542 | 0x82f543 | 1 | 2 |
| 76 | 0x82f555 | 0x82f559 | 1 | 1 |
| 77 | 0x82f545 | 0x82f546 | 1 | 2 |
| 78 | 0x82f54c | 0x82f550 | 1 | 1 |
| 79 | 0x82f565 | 0x82f569 | 2 | 1 |
| 80 | 0x82f51b | 0x82f51e | 1 | 2 |
| 81 | 0x82f524 | 0x82f533 | 2 | 2 |
| 82 | 0x82f589 | 0x82f598 | 1 | 2 |
| 83 | 0x82f59a | 0x82f59a | 1 | 1 |
| 84 | 0x82f535 | 0x82f538 | 1 | 1 |
| 85 | 0x82f5a0 | 0x82f5a4 | 3 | 1 |
| 86 | 0x82f71e | 0x82f723 | 22 | 2 |
| 87 | 0x82f73f | 0x82f74f | 1 | 2 |
| 88 | 0x82f751 | 0x82f754 | 1 | 2 |
| 89 | 0x82f756 | 0x82f75d | 1 | 1 |
| 90 | 0x82f75f | 0x82f768 | 3 | 1 |
| 91 | 0x82f725 | 0x82f73d | 1 | 1 |
| 92 | 0x82f5a9 | 0x82f5ae | 1 | 2 |
| 93 | 0x82f5ee | 0x82f5f2 | 2 | 2 |
| 94 | 0x82f5b6 | 0x82f5b9 | 1 | 2 |
| 95 | 0x82f5bf | 0x82f5c1 | 1 | 2 |
| 96 | 0x82f5f9 | 0x82f5fa | 1 | 1 |
| 97 | 0x82f5c3 | 0x82f5d1 | 1 | 2 |
| 98 | 0x82f5d3 | 0x82f5d8 | 1 | 2 |
| 99 | 0x82f5da | 0x82f5e1 | 1 | 1 |
| 100 | 0x82f5e3 | 0x82f5ec | 3 | 1 |
| 101 | 0x82f76a | 0x82f76e | 8 | 1 |
| 102 | 0x82f774 | 0x82f77c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 1 |
| `bVar2` | local | 4 |
| `bVar3` | local | 3 |
| `cStack_45` | local | 15 |
| `iVar4` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pbStack_20` | local | 14 |
| `pbStack_44` | local | 15 |
| `pbVar7` | local | 15 |
| `pcStack_24` | local | 17 |
| `puStack_8` | local | 15 |
| `puVar1` | local | 6 |
| `sStack_32` | local | 15 |
| `sStack_34` | local | 15 |
| `uStack_26` | local | 15 |
| `uStack_28` | local | 15 |
| `uStack_2a` | local | 15 |
| `uStack_2c` | local | 15 |
| `uStack_2e` | local | 15 |
| `uStack_4c` | local | 14 |
| `uStack_c` | local | 14 |
| `uVar5` | local | 1 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined2 * |
| parameter | param_4 | int * |
| parameter | param_5 | uint * |
| parameter | param_6 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (stack, 0xffffffffffffffdc, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82abc0, 8) |
| call_arg | callee: (ram, 0x82abc0, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x82f12b, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0082f36b["FUN_0082f36b"]
    FUN_0082f12b_caller["FUN_0082f12b"]
    FUN_0082f12b_caller --> FUN_0082f36b
    None_callee[""]
    FUN_0082f36b --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    FUN_0082f36b -->|"call"| _malloc_callee
    None_callee[""]
    FUN_0082f36b --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_0082f36b -->|"call"| _free_callee
    ___ascii_stricmp_callee["___ascii_stricmp"]
    FUN_0082f36b -->|"call"| ___ascii_stricmp_callee
    ___ascii_stricmp_callee["___ascii_stricmp"]
    FUN_0082f36b -->|"call"| ___ascii_stricmp_callee
    FUN_0082f12b_callee["FUN_0082f12b"]
    FUN_0082f36b -->|"call"| FUN_0082f12b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082f12b` | `—` | `0x82f12b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4, 4)` | `—` | `(register, 0x4, 4)` | `0x82f412` | Yes | No |  |
| `_malloc` | `—` | `0x824257` | `0x82f45c` | No | No |  |
| `(stack, 0xffffffffffffffdc, 4)` | `—` | `(stack, 0xffffffffffffffdc, 4)` | `0x82f485` | Yes | No |  |
| `_free` | `—` | `0x82413f` | `0x82f4b8` | No | No |  |
| `___ascii_stricmp` | `—` | `0x82abc0` | `0x82f52a` | No | No |  |
| `___ascii_stricmp` | `—` | `0x82abc0` | `0x82f58f` | No | No |  |
| `FUN_0082f12b` | `—` | `0x82f12b` | `0x82f735` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82f289` | FUN_0082f12b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f329` | FUN_0082f12b | — | UNCONDITIONAL_CALL | Yes | Yes |
