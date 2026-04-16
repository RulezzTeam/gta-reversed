# Function: `FUN_0076c3c1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c3c1` |
| **Signature** | `undefined FUN_0076c3c1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 91 | **Edges:** 155

```mermaid
flowchart TD
    BB0["Block 0\n0x76c3c1\n0x76c3ea"]
    BB1["Block 1\n0x76c3f0\n0x76c3f3"]
    BB2["Block 2\n0x76c3f9\n0x76c404"]
    BB3["Block 3\n0x76c406\n0x76c406"]
    BB4["Block 4\n0x76c406\n0x76c406"]
    BB5["Block 5\n0x76c408\n0x76c408"]
    BB6["Block 6\n0x76c40e\n0x76c424"]
    BB7["Block 7\n0x76c42a\n0x76c42a"]
    BB8["Block 8\n0x76c42e\n0x76c434"]
    BB9["Block 9\n0x76c436\n0x76c441"]
    BB10["Block 10\n0x76c443\n0x76c443"]
    BB11["Block 11\n0x76c443\n0x76c443"]
    BB12["Block 12\n0x76c445\n0x76c445"]
    BB13["Block 13\n0x76c6e8\n0x76c6fe"]
    BB14["Block 14\n0x76c700\n0x76c705"]
    BB15["Block 15\n0x76c707\n0x76c70a"]
    BB16["Block 16\n0x76c70c\n0x76c714"]
    BB17["Block 17\n0x76c726\n0x76c737"]
    BB18["Block 18\n0x76c739\n0x76c745"]
    BB19["Block 19\n0x76c44b\n0x76c44e"]
    BB20["Block 20\n0x76c4b7\n0x76c4ba"]
    BB21["Block 21\n0x76c4bc\n0x76c4bf"]
    BB22["Block 22\n0x76c4c1\n0x76c4c4"]
    BB23["Block 23\n0x76c4ca\n0x76c4d0"]
    BB24["Block 24\n0x76c4d6\n0x76c4d9"]
    BB25["Block 25\n0x76c450\n0x76c45d"]
    BB26["Block 26\n0x76c45f\n0x76c45f"]
    BB27["Block 27\n0x76c45f\n0x76c45f"]
    BB28["Block 28\n0x76c461\n0x76c461"]
    BB29["Block 29\n0x76c46c\n0x76c476"]
    BB30["Block 30\n0x76c478\n0x76c478"]
    BB31["Block 31\n0x76c478\n0x76c478"]
    BB32["Block 32\n0x76c47a\n0x76c47a"]
    BB33["Block 33\n0x76c485\n0x76c48f"]
    BB34["Block 34\n0x76c491\n0x76c491"]
    BB35["Block 35\n0x76c491\n0x76c491"]
    BB36["Block 36\n0x76c493\n0x76c493"]
    BB37["Block 37\n0x76c49a\n0x76c4a4"]
    BB38["Block 38\n0x76c4a6\n0x76c4a6"]
    BB39["Block 39\n0x76c4a6\n0x76c4a6"]
    BB40["Block 40\n0x76c4a8\n0x76c4a8"]
    BB41["Block 41\n0x76c4ae\n0x76c4b5"]
    BB42["Block 42\n0x76c495\n0x76c498"]
    BB43["Block 43\n0x76c47c\n0x76c483"]
    BB44["Block 44\n0x76c463\n0x76c46a"]
    BB45["Block 45\n0x76c4e2\n0x76c4f8"]
    BB46["Block 46\n0x76c4fe\n0x76c501"]
    BB47["Block 47\n0x76c507\n0x76c512"]
    BB48["Block 48\n0x76c514\n0x76c514"]
    BB49["Block 49\n0x76c514\n0x76c514"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB17
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB45
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB44
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB43
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB42
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB41
    BB41 -->|"fallthrough"| BB45
    BB42 -->|"fallthrough"| BB45
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"branch false"| BB49
    BB49 -->|"branch true"| BB49
    MORE["... 41 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c3c1 | 0x76c3ea | 0 | 2 |
| 1 | 0x76c3f0 | 0x76c3f3 | 1 | 2 |
| 2 | 0x76c3f9 | 0x76c404 | 1 | 1 |
| 3 | 0x76c406 | 0x76c406 | 2 | 2 |
| 4 | 0x76c406 | 0x76c406 | 1 | 2 |
| 5 | 0x76c408 | 0x76c408 | 2 | 2 |
| 6 | 0x76c40e | 0x76c424 | 1 | 2 |
| 7 | 0x76c42a | 0x76c42a | 1 | 1 |
| 8 | 0x76c42e | 0x76c434 | 4 | 2 |
| 9 | 0x76c436 | 0x76c441 | 1 | 1 |
| 10 | 0x76c443 | 0x76c443 | 2 | 2 |
| 11 | 0x76c443 | 0x76c443 | 1 | 2 |
| 12 | 0x76c445 | 0x76c445 | 2 | 2 |
| 13 | 0x76c6e8 | 0x76c6fe | 1 | 2 |
| 14 | 0x76c700 | 0x76c705 | 1 | 2 |
| 15 | 0x76c707 | 0x76c70a | 1 | 2 |
| 16 | 0x76c70c | 0x76c714 | 2 | 2 |
| 17 | 0x76c726 | 0x76c737 | 2 | 2 |
| 18 | 0x76c739 | 0x76c745 | 1 | 2 |
| 19 | 0x76c44b | 0x76c44e | 2 | 2 |
| 20 | 0x76c4b7 | 0x76c4ba | 1 | 2 |
| 21 | 0x76c4bc | 0x76c4bf | 1 | 2 |
| 22 | 0x76c4c1 | 0x76c4c4 | 1 | 2 |
| 23 | 0x76c4ca | 0x76c4d0 | 3 | 2 |
| 24 | 0x76c4d6 | 0x76c4d9 | 1 | 2 |
| 25 | 0x76c450 | 0x76c45d | 1 | 1 |
| 26 | 0x76c45f | 0x76c45f | 2 | 2 |
| 27 | 0x76c45f | 0x76c45f | 1 | 2 |
| 28 | 0x76c461 | 0x76c461 | 2 | 2 |
| 29 | 0x76c46c | 0x76c476 | 1 | 1 |
| 30 | 0x76c478 | 0x76c478 | 2 | 2 |
| 31 | 0x76c478 | 0x76c478 | 1 | 2 |
| 32 | 0x76c47a | 0x76c47a | 2 | 2 |
| 33 | 0x76c485 | 0x76c48f | 1 | 1 |
| 34 | 0x76c491 | 0x76c491 | 2 | 2 |
| 35 | 0x76c491 | 0x76c491 | 1 | 2 |
| 36 | 0x76c493 | 0x76c493 | 2 | 2 |
| 37 | 0x76c49a | 0x76c4a4 | 1 | 1 |
| 38 | 0x76c4a6 | 0x76c4a6 | 2 | 2 |
| 39 | 0x76c4a6 | 0x76c4a6 | 1 | 2 |
| 40 | 0x76c4a8 | 0x76c4a8 | 2 | 2 |
| 41 | 0x76c4ae | 0x76c4b5 | 1 | 1 |
| 42 | 0x76c495 | 0x76c498 | 1 | 1 |
| 43 | 0x76c47c | 0x76c483 | 1 | 1 |
| 44 | 0x76c463 | 0x76c46a | 1 | 1 |
| 45 | 0x76c4e2 | 0x76c4f8 | 5 | 2 |
| 46 | 0x76c4fe | 0x76c501 | 1 | 2 |
| 47 | 0x76c507 | 0x76c512 | 1 | 1 |
| 48 | 0x76c514 | 0x76c514 | 2 | 2 |
| 49 | 0x76c514 | 0x76c514 | 1 | 2 |
| 50 | 0x76c516 | 0x76c516 | 2 | 2 |
| 51 | 0x76c51c | 0x76c532 | 1 | 2 |
| 52 | 0x76c538 | 0x76c53e | 3 | 2 |
| 53 | 0x76c540 | 0x76c543 | 1 | 2 |
| 54 | 0x76c545 | 0x76c548 | 1 | 2 |
| 55 | 0x76c54e | 0x76c560 | 3 | 2 |
| 56 | 0x76c566 | 0x76c568 | 1 | 2 |
| 57 | 0x76c56f | 0x76c571 | 1 | 1 |
| 58 | 0x76c56a | 0x76c56d | 1 | 1 |
| 59 | 0x76c572 | 0x76c583 | 2 | 2 |
| 60 | 0x76c589 | 0x76c596 | 1 | 1 |
| 61 | 0x76c599 | 0x76c599 | 2 | 2 |
| 62 | 0x76c599 | 0x76c599 | 1 | 1 |
| 63 | 0x76c59b | 0x76c59d | 1 | 1 |
| 64 | 0x76c5a0 | 0x76c5a0 | 2 | 2 |
| 65 | 0x76c5a0 | 0x76c5a0 | 1 | 1 |
| 66 | 0x76c5a2 | 0x76c5a2 | 1 | 0 |
| 67 | 0x76c5fc | 0x76c628 | 1 | 2 |
| 68 | 0x76c62e | 0x76c631 | 1 | 2 |
| 69 | 0x76c637 | 0x76c644 | 1 | 1 |
| 70 | 0x76c646 | 0x76c646 | 2 | 2 |
| 71 | 0x76c646 | 0x76c646 | 1 | 2 |
| 72 | 0x76c648 | 0x76c648 | 2 | 2 |
| 73 | 0x76c64a | 0x76c654 | 1 | 1 |
| 74 | 0x76c656 | 0x76c656 | 2 | 2 |
| 75 | 0x76c656 | 0x76c656 | 1 | 2 |
| 76 | 0x76c658 | 0x76c658 | 2 | 2 |
| 77 | 0x76c65e | 0x76c669 | 2 | 1 |
| 78 | 0x76c66b | 0x76c66b | 2 | 2 |
| 79 | 0x76c66b | 0x76c66b | 1 | 2 |
| 80 | 0x76c66d | 0x76c66d | 2 | 2 |
| 81 | 0x76c673 | 0x76c689 | 1 | 2 |
| 82 | 0x76c68b | 0x76c68e | 1 | 2 |
| 83 | 0x76c694 | 0x76c69f | 1 | 1 |
| 84 | 0x76c6a1 | 0x76c6a1 | 2 | 2 |
| 85 | 0x76c6a1 | 0x76c6a1 | 1 | 2 |
| 86 | 0x76c6a3 | 0x76c6a3 | 2 | 2 |
| 87 | 0x76c6a9 | 0x76c6af | 11 | 2 |
| 88 | 0x76c6b1 | 0x76c6b4 | 1 | 2 |
| 89 | 0x76c6b6 | 0x76c6b9 | 1 | 1 |
| 90 | 0x76c6c0 | 0x76c6c3 | 14 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 44 |
| `iVar1` | local | 47 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `pcVar4` | local | 33 |
| `pcVar5` | local | 25 |
| `pcVar6` | local | 9 |
| `puStack_10` | local | 3 |
| `puStack_c` | local | 7 |
| `puVar2` | local | 7 |
| `uStack_14` | local | 6 |
| `uStack_18` | local | 3 |
| `uStack_8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000033d, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6a00, 4) |
| global_write | addr: (unique, 0x6a00, 4) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x76e6ef, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x76eb1c, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0076c3c1["FUN_0076c3c1"]
    FUN_0076cbcd_caller["FUN_0076cbcd"]
    FUN_0076cbcd_caller --> FUN_0076c3c1
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076c3c1 -->|"call"| FUN_0076f59e_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076c3c1 -->|"call"| FUN_0076f59e_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076c3c1 -->|"call"| FUN_0076f59e_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076c3c1 -->|"call"| FUN_0076f59e_callee
    operator_new_callee["operator_new"]
    FUN_0076c3c1 -->|"call"| operator_new_callee
    _free_callee["_free"]
    FUN_0076c3c1 -->|"call"| _free_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076c3c1 -->|"call"| FUN_0076f59e_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076c3c1 -->|"call"| FUN_0076f59e_callee
    FUN_0076e6ef_callee["FUN_0076e6ef"]
    FUN_0076c3c1 -->|"call"| FUN_0076e6ef_callee
    _free_callee["_free"]
    FUN_0076c3c1 -->|"call"| _free_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076c3c1 -->|"call"| FUN_0076f59e_callee
    FUN_0076eb1c_callee["FUN_0076eb1c"]
    FUN_0076c3c1 -->|"call"| FUN_0076eb1c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076cbcd` | `—` | `0x76cbcd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76c3e1` | No | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76c41b` | No | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76c4ef` | No | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76c529` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x76c576` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x76c5a2` | No | Yes | _free |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76c61f` | No | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76c680` | No | No |  |
| `FUN_0076e6ef` | `—` | `0x76e6ef` | `0x76c6b9` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x76c6c3` | No | Yes | _free |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76c6f5` | No | No |  |
| `FUN_0076eb1c` | `—` | `0x76eb1c` | `0x76c72e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76cc23` | FUN_0076cbcd | — | UNCONDITIONAL_CALL | Yes | Yes |
