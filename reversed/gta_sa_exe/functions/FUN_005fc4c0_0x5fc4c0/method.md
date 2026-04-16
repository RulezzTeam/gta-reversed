# Function: `FUN_005fc4c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fc4c0` |
| **Signature** | `undefined FUN_005fc4c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x5fc4c0\n0x5fc4c0"]
    BB1["Block 1\n0x5fc4c2\n0x5fc4cb"]
    BB2["Block 2\n0x5fc4cd\n0x5fc4d6"]
    BB3["Block 3\n0x5fc4d8\n0x5fc4dd"]
    BB4["Block 4\n0x5fc4df\n0x5fc4e3"]
    BB5["Block 5\n0x5fc4e5\n0x5fc4f0"]
    BB6["Block 6\n0x5fc4f2\n0x5fc4f6"]
    BB7["Block 7\n0x5fc4f8\n0x5fc4f8"]
    BB8["Block 8\n0x5fc4fe\n0x5fc508"]
    BB9["Block 9\n0x5fc50a\n0x5fc51f"]
    BB10["Block 10\n0x5fc521\n0x5fc527"]
    BB11["Block 11\n0x5fc529\n0x5fc53e"]
    BB12["Block 12\n0x5fc540\n0x5fc546"]
    BB13["Block 13\n0x5fc548\n0x5fc55d"]
    BB14["Block 14\n0x5fc55f\n0x5fc565"]
    BB15["Block 15\n0x5fc567\n0x5fc57c"]
    BB16["Block 16\n0x5fc57e\n0x5fc584"]
    BB17["Block 17\n0x5fc586\n0x5fc59b"]
    BB18["Block 18\n0x5fc59d\n0x5fc5a3"]
    BB19["Block 19\n0x5fc5a5\n0x5fc5ba"]
    BB20["Block 20\n0x5fc5bc\n0x5fc5c5"]
    BB21["Block 21\n0x5fc5c7\n0x5fc5df"]
    BB22["Block 22\n0x5fc5e1\n0x5fc5ea"]
    BB23["Block 23\n0x5fc606\n0x5fc608"]
    BB24["Block 24\n0x5fc5ec\n0x5fc604"]
    BB25["Block 25\n0x5fc60e\n0x5fc616"]
    BB26["Block 26\n0x5fc620\n0x5fc62b"]
    BB27["Block 27\n0x5fc630\n0x5fc634"]
    BB28["Block 28\n0x5fc636\n0x5fc63a"]
    BB29["Block 29\n0x5fc63c\n0x5fc642"]
    BB30["Block 30\n0x5fc644\n0x5fc65c"]
    BB31["Block 31\n0x5fc65e\n0x5fc664"]
    BB32["Block 32\n0x5fc692\n0x5fc699"]
    BB33["Block 33\n0x5fc666\n0x5fc66e"]
    BB34["Block 34\n0x5fc670\n0x5fc674"]
    BB35["Block 35\n0x5fc676\n0x5fc67a"]
    BB36["Block 36\n0x5fc67c\n0x5fc682"]
    BB37["Block 37\n0x5fc684\n0x5fc690"]
    BB38["Block 38\n0x5fc618\n0x5fc61e"]
    BB39["Block 39\n0x5fc69f\n0x5fc6a6"]
    BB40["Block 40\n0x5fc6ac\n0x5fc6b1"]
    BB41["Block 41\n0x5fc6b3\n0x5fc6cf"]
    BB42["Block 42\n0x5fc6d1\n0x5fc6de"]
    BB43["Block 43\n0x5fc6e0\n0x5fc6ee"]
    BB44["Block 44\n0x5fc72f\n0x5fc734"]
    BB45["Block 45\n0x5fc736\n0x5fc73a"]
    BB46["Block 46\n0x5fc73c\n0x5fc74d"]
    BB47["Block 47\n0x5fc74f\n0x5fc753"]
    BB48["Block 48\n0x5fc755\n0x5fc762"]
    BB49["Block 49\n0x5fc6f0\n0x5fc712"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB39
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB38
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB34
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    MORE["... 17 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fc4c0 | 0x5fc4c0 | 0 | 2 |
| 1 | 0x5fc4c2 | 0x5fc4cb | 1 | 2 |
| 2 | 0x5fc4cd | 0x5fc4d6 | 1 | 2 |
| 3 | 0x5fc4d8 | 0x5fc4dd | 2 | 2 |
| 4 | 0x5fc4df | 0x5fc4e3 | 1 | 1 |
| 5 | 0x5fc4e5 | 0x5fc4f0 | 2 | 2 |
| 6 | 0x5fc4f2 | 0x5fc4f6 | 1 | 1 |
| 7 | 0x5fc4f8 | 0x5fc4f8 | 2 | 1 |
| 8 | 0x5fc4fe | 0x5fc508 | 3 | 2 |
| 9 | 0x5fc50a | 0x5fc51f | 1 | 1 |
| 10 | 0x5fc521 | 0x5fc527 | 2 | 2 |
| 11 | 0x5fc529 | 0x5fc53e | 1 | 1 |
| 12 | 0x5fc540 | 0x5fc546 | 2 | 2 |
| 13 | 0x5fc548 | 0x5fc55d | 1 | 1 |
| 14 | 0x5fc55f | 0x5fc565 | 2 | 2 |
| 15 | 0x5fc567 | 0x5fc57c | 1 | 1 |
| 16 | 0x5fc57e | 0x5fc584 | 2 | 2 |
| 17 | 0x5fc586 | 0x5fc59b | 1 | 1 |
| 18 | 0x5fc59d | 0x5fc5a3 | 2 | 2 |
| 19 | 0x5fc5a5 | 0x5fc5ba | 1 | 1 |
| 20 | 0x5fc5bc | 0x5fc5c5 | 2 | 2 |
| 21 | 0x5fc5c7 | 0x5fc5df | 1 | 1 |
| 22 | 0x5fc5e1 | 0x5fc5ea | 2 | 2 |
| 23 | 0x5fc606 | 0x5fc608 | 1 | 2 |
| 24 | 0x5fc5ec | 0x5fc604 | 1 | 1 |
| 25 | 0x5fc60e | 0x5fc616 | 2 | 2 |
| 26 | 0x5fc620 | 0x5fc62b | 1 | 1 |
| 27 | 0x5fc630 | 0x5fc634 | 2 | 2 |
| 28 | 0x5fc636 | 0x5fc63a | 1 | 1 |
| 29 | 0x5fc63c | 0x5fc642 | 2 | 2 |
| 30 | 0x5fc644 | 0x5fc65c | 1 | 2 |
| 31 | 0x5fc65e | 0x5fc664 | 1 | 2 |
| 32 | 0x5fc692 | 0x5fc699 | 1 | 1 |
| 33 | 0x5fc666 | 0x5fc66e | 1 | 1 |
| 34 | 0x5fc670 | 0x5fc674 | 2 | 2 |
| 35 | 0x5fc676 | 0x5fc67a | 1 | 1 |
| 36 | 0x5fc67c | 0x5fc682 | 2 | 2 |
| 37 | 0x5fc684 | 0x5fc690 | 1 | 1 |
| 38 | 0x5fc618 | 0x5fc61e | 1 | 1 |
| 39 | 0x5fc69f | 0x5fc6a6 | 5 | 2 |
| 40 | 0x5fc6ac | 0x5fc6b1 | 1 | 2 |
| 41 | 0x5fc6b3 | 0x5fc6cf | 1 | 2 |
| 42 | 0x5fc6d1 | 0x5fc6de | 1 | 2 |
| 43 | 0x5fc6e0 | 0x5fc6ee | 2 | 2 |
| 44 | 0x5fc72f | 0x5fc734 | 2 | 2 |
| 45 | 0x5fc736 | 0x5fc73a | 1 | 1 |
| 46 | 0x5fc73c | 0x5fc74d | 2 | 2 |
| 47 | 0x5fc74f | 0x5fc753 | 1 | 1 |
| 48 | 0x5fc755 | 0x5fc762 | 2 | 1 |
| 49 | 0x5fc6f0 | 0x5fc712 | 2 | 2 |
| 50 | 0x5fc714 | 0x5fc721 | 1 | 2 |
| 51 | 0x5fc723 | 0x5fc72d | 1 | 1 |
| 52 | 0x5fc768 | 0x5fc770 | 5 | 2 |
| 53 | 0x5fc772 | 0x5fc77a | 1 | 2 |
| 54 | 0x5fc77c | 0x5fc784 | 1 | 2 |
| 55 | 0x5fc786 | 0x5fc78a | 1 | 1 |
| 56 | 0x5fc78c | 0x5fc78c | 2 | 1 |
| 57 | 0x5fc792 | 0x5fc797 | 3 | 2 |
| 58 | 0x5fc799 | 0x5fc79c | 1 | 2 |
| 59 | 0x5fc79e | 0x5fc7a4 | 1 | 1 |
| 60 | 0x5fc7a7 | 0x5fc7ad | 3 | 2 |
| 61 | 0x5fc7af | 0x5fc7b2 | 1 | 2 |
| 62 | 0x5fc7b4 | 0x5fc7bc | 1 | 2 |
| 63 | 0x5fc7be | 0x5fc7c1 | 1 | 1 |
| 64 | 0x5fc7c4 | 0x5fc7c6 | 4 | 2 |
| 65 | 0x5fc7c8 | 0x5fc7d7 | 1 | 1 |
| 66 | 0x5fc7d9 | 0x5fc7de | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar14` | local | 5 |
| `iVar1` | local | 1 |
| `iVar10` | local | 1 |
| `iVar11` | local | 1 |
| `iVar12` | local | 1 |
| `iVar15` | local | 10 |
| `iVar16` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 1 |
| `in_ZF` | local | 1 |
| `piVar13` | local | 3 |
| `piVar18` | local | 3 |
| `puVar19` | local | 6 |
| `uVar17` | local | 2 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7760, 8) |
| call_arg | callee: (ram, 0x5f77a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005fc4c0["FUN_005fc4c0"]
    FUN_00403caf_caller["FUN_00403caf"]
    FUN_00403caf_caller --> FUN_005fc4c0
    FUN_005f7760_callee["FUN_005f7760"]
    FUN_005fc4c0 -->|"call"| FUN_005f7760_callee
    FUN_005f77a0_callee["FUN_005f77a0"]
    FUN_005fc4c0 -->|"call"| FUN_005f77a0_callee
    None_callee[""]
    FUN_005fc4c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc4c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc4c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc4c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc4c0 --->|"indirect"| None_callee
    FUN_005f7800_callee["FUN_005f7800"]
    FUN_005fc4c0 -->|"call"| FUN_005f7800_callee
    None_callee[""]
    FUN_005fc4c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc4c0 --->|"indirect"| None_callee
    FUN_005fc440_callee["FUN_005fc440"]
    FUN_005fc4c0 -->|"call"| FUN_005fc440_callee
    None_callee[""]
    FUN_005fc4c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc4c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc4c0 --->|"indirect"| None_callee
    FUN_004ae100_callee["FUN_004ae100"]
    FUN_005fc4c0 -->|"call"| FUN_004ae100_callee
    None_callee[""]
    FUN_005fc4c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc4c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403caf` | `—` | `0x403caf` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7760` | `—` | `0x5f7760` | `0x5fc4c4` | No | No |  |
| `FUN_005f77a0` | `—` | `0x5f77a0` | `0x5fc4cf` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc4e3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc4f6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc61b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc63a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc650` | Yes | No |  |
| `FUN_005f7800` | `—` | `0x5f7800` | `0x5fc654` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc67a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc68d` | Yes | No |  |
| `FUN_005fc440` | `—` | `0x5fc440` | `0x5fc694` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc6bb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc6c6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc6d9` | Yes | No |  |
| `FUN_004ae100` | `—` | `0x4ae100` | `0x5fc6e7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc6fe` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc709` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc71c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc728` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc73a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc753` | Yes | No |  |
| `FUN_005fc440` | `—` | `0x5fc440` | `0x5fc75d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc775` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc78a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc7a2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc7c1` | Yes | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x5fc7cb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc7d7` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403cb5` | FUN_00403caf | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5fc4fe` | FUN_005fc4c0 | FUN_005fc4c0 | — | CONDITIONAL_JUMP | No | Yes |
