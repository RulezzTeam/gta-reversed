# Function: `FUN_005fc4a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fc4a0` |
| **Signature** | `undefined FUN_005fc4a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x5fc4a0\n0x5fc4b8"]
    BB1["Block 1\n0x5fc4fe\n0x5fc508"]
    BB2["Block 2\n0x5fc50a\n0x5fc51f"]
    BB3["Block 3\n0x5fc521\n0x5fc527"]
    BB4["Block 4\n0x5fc529\n0x5fc53e"]
    BB5["Block 5\n0x5fc540\n0x5fc546"]
    BB6["Block 6\n0x5fc548\n0x5fc55d"]
    BB7["Block 7\n0x5fc55f\n0x5fc565"]
    BB8["Block 8\n0x5fc567\n0x5fc57c"]
    BB9["Block 9\n0x5fc57e\n0x5fc584"]
    BB10["Block 10\n0x5fc586\n0x5fc59b"]
    BB11["Block 11\n0x5fc59d\n0x5fc5a3"]
    BB12["Block 12\n0x5fc5a5\n0x5fc5ba"]
    BB13["Block 13\n0x5fc5bc\n0x5fc5c5"]
    BB14["Block 14\n0x5fc5c7\n0x5fc5df"]
    BB15["Block 15\n0x5fc5e1\n0x5fc5ea"]
    BB16["Block 16\n0x5fc606\n0x5fc608"]
    BB17["Block 17\n0x5fc5ec\n0x5fc604"]
    BB18["Block 18\n0x5fc60e\n0x5fc616"]
    BB19["Block 19\n0x5fc620\n0x5fc62b"]
    BB20["Block 20\n0x5fc630\n0x5fc634"]
    BB21["Block 21\n0x5fc636\n0x5fc63a"]
    BB22["Block 22\n0x5fc63c\n0x5fc642"]
    BB23["Block 23\n0x5fc644\n0x5fc65c"]
    BB24["Block 24\n0x5fc65e\n0x5fc664"]
    BB25["Block 25\n0x5fc692\n0x5fc699"]
    BB26["Block 26\n0x5fc666\n0x5fc66e"]
    BB27["Block 27\n0x5fc670\n0x5fc674"]
    BB28["Block 28\n0x5fc676\n0x5fc67a"]
    BB29["Block 29\n0x5fc67c\n0x5fc682"]
    BB30["Block 30\n0x5fc684\n0x5fc690"]
    BB31["Block 31\n0x5fc618\n0x5fc61e"]
    BB32["Block 32\n0x5fc69f\n0x5fc6a6"]
    BB33["Block 33\n0x5fc6ac\n0x5fc6b1"]
    BB34["Block 34\n0x5fc6b3\n0x5fc6cf"]
    BB35["Block 35\n0x5fc6d1\n0x5fc6de"]
    BB36["Block 36\n0x5fc6e0\n0x5fc6ee"]
    BB37["Block 37\n0x5fc72f\n0x5fc734"]
    BB38["Block 38\n0x5fc736\n0x5fc73a"]
    BB39["Block 39\n0x5fc73c\n0x5fc74d"]
    BB40["Block 40\n0x5fc74f\n0x5fc753"]
    BB41["Block 41\n0x5fc755\n0x5fc762"]
    BB42["Block 42\n0x5fc6f0\n0x5fc712"]
    BB43["Block 43\n0x5fc714\n0x5fc721"]
    BB44["Block 44\n0x5fc723\n0x5fc72d"]
    BB45["Block 45\n0x5fc768\n0x5fc770"]
    BB46["Block 46\n0x5fc772\n0x5fc77a"]
    BB47["Block 47\n0x5fc77c\n0x5fc784"]
    BB48["Block 48\n0x5fc786\n0x5fc78a"]
    BB49["Block 49\n0x5fc78c\n0x5fc78c"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB31
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB20
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB45
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB45
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fc4a0 | 0x5fc4b8 | 0 | 2 |
| 1 | 0x5fc4fe | 0x5fc508 | 1 | 2 |
| 2 | 0x5fc50a | 0x5fc51f | 1 | 1 |
| 3 | 0x5fc521 | 0x5fc527 | 2 | 2 |
| 4 | 0x5fc529 | 0x5fc53e | 1 | 1 |
| 5 | 0x5fc540 | 0x5fc546 | 2 | 2 |
| 6 | 0x5fc548 | 0x5fc55d | 1 | 1 |
| 7 | 0x5fc55f | 0x5fc565 | 2 | 2 |
| 8 | 0x5fc567 | 0x5fc57c | 1 | 1 |
| 9 | 0x5fc57e | 0x5fc584 | 2 | 2 |
| 10 | 0x5fc586 | 0x5fc59b | 1 | 1 |
| 11 | 0x5fc59d | 0x5fc5a3 | 2 | 2 |
| 12 | 0x5fc5a5 | 0x5fc5ba | 1 | 1 |
| 13 | 0x5fc5bc | 0x5fc5c5 | 2 | 2 |
| 14 | 0x5fc5c7 | 0x5fc5df | 1 | 1 |
| 15 | 0x5fc5e1 | 0x5fc5ea | 2 | 2 |
| 16 | 0x5fc606 | 0x5fc608 | 1 | 2 |
| 17 | 0x5fc5ec | 0x5fc604 | 1 | 1 |
| 18 | 0x5fc60e | 0x5fc616 | 2 | 2 |
| 19 | 0x5fc620 | 0x5fc62b | 1 | 1 |
| 20 | 0x5fc630 | 0x5fc634 | 2 | 2 |
| 21 | 0x5fc636 | 0x5fc63a | 1 | 1 |
| 22 | 0x5fc63c | 0x5fc642 | 2 | 2 |
| 23 | 0x5fc644 | 0x5fc65c | 1 | 2 |
| 24 | 0x5fc65e | 0x5fc664 | 1 | 2 |
| 25 | 0x5fc692 | 0x5fc699 | 1 | 1 |
| 26 | 0x5fc666 | 0x5fc66e | 1 | 1 |
| 27 | 0x5fc670 | 0x5fc674 | 2 | 2 |
| 28 | 0x5fc676 | 0x5fc67a | 1 | 1 |
| 29 | 0x5fc67c | 0x5fc682 | 2 | 2 |
| 30 | 0x5fc684 | 0x5fc690 | 1 | 1 |
| 31 | 0x5fc618 | 0x5fc61e | 1 | 1 |
| 32 | 0x5fc69f | 0x5fc6a6 | 5 | 2 |
| 33 | 0x5fc6ac | 0x5fc6b1 | 1 | 2 |
| 34 | 0x5fc6b3 | 0x5fc6cf | 1 | 2 |
| 35 | 0x5fc6d1 | 0x5fc6de | 1 | 2 |
| 36 | 0x5fc6e0 | 0x5fc6ee | 2 | 2 |
| 37 | 0x5fc72f | 0x5fc734 | 2 | 2 |
| 38 | 0x5fc736 | 0x5fc73a | 1 | 1 |
| 39 | 0x5fc73c | 0x5fc74d | 2 | 2 |
| 40 | 0x5fc74f | 0x5fc753 | 1 | 1 |
| 41 | 0x5fc755 | 0x5fc762 | 2 | 1 |
| 42 | 0x5fc6f0 | 0x5fc712 | 2 | 2 |
| 43 | 0x5fc714 | 0x5fc721 | 1 | 2 |
| 44 | 0x5fc723 | 0x5fc72d | 1 | 1 |
| 45 | 0x5fc768 | 0x5fc770 | 5 | 2 |
| 46 | 0x5fc772 | 0x5fc77a | 1 | 2 |
| 47 | 0x5fc77c | 0x5fc784 | 1 | 2 |
| 48 | 0x5fc786 | 0x5fc78a | 1 | 1 |
| 49 | 0x5fc78c | 0x5fc78c | 2 | 1 |
| 50 | 0x5fc792 | 0x5fc797 | 3 | 2 |
| 51 | 0x5fc799 | 0x5fc79c | 1 | 2 |
| 52 | 0x5fc79e | 0x5fc7a4 | 1 | 1 |
| 53 | 0x5fc7a7 | 0x5fc7ad | 3 | 2 |
| 54 | 0x5fc7af | 0x5fc7b2 | 1 | 2 |
| 55 | 0x5fc7b4 | 0x5fc7bc | 1 | 2 |
| 56 | 0x5fc7be | 0x5fc7c1 | 1 | 1 |
| 57 | 0x5fc7c4 | 0x5fc7c6 | 4 | 2 |
| 58 | 0x5fc7c8 | 0x5fc7d7 | 1 | 1 |
| 59 | 0x5fc7d9 | 0x5fc7de | 2 | 0 |
| 60 | 0x5fc4bb | 0x5fc4bb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar15` | local | 3 |
| `iVar1` | local | 1 |
| `iVar10` | local | 1 |
| `iVar11` | local | 1 |
| `iVar12` | local | 1 |
| `iVar13` | local | 1 |
| `iVar16` | local | 12 |
| `iVar17` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar19` | local | 8 |
| `puVar14` | local | 1 |
| `puVar18` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f87a0, 8) |
| call_arg | callee: (ram, 0x403caf, 8) |
| return | ['(const, 0x0, 8)'] |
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
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005fc4a0["FUN_005fc4a0"]
    FUN_005fc7e0_caller["FUN_005fc7e0"]
    FUN_005fc7e0_caller --> FUN_005fc4a0
    FUN_005fc800_caller["FUN_005fc800"]
    FUN_005fc800_caller --> FUN_005fc4a0
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> FUN_005fc4a0
    FUN_005f87a0_callee["FUN_005f87a0"]
    FUN_005fc4a0 -->|"call"| FUN_005f87a0_callee
    FUN_00403caf_callee["FUN_00403caf"]
    FUN_005fc4a0 -->|"call"| FUN_00403caf_callee
    None_callee[""]
    FUN_005fc4a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc4a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc4a0 --->|"indirect"| None_callee
    FUN_005f7800_callee["FUN_005f7800"]
    FUN_005fc4a0 -->|"call"| FUN_005f7800_callee
    None_callee[""]
    FUN_005fc4a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc4a0 --->|"indirect"| None_callee
    FUN_005fc440_callee["FUN_005fc440"]
    FUN_005fc4a0 -->|"call"| FUN_005fc440_callee
    None_callee[""]
    FUN_005fc4a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc4a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc4a0 --->|"indirect"| None_callee
    FUN_004ae100_callee["FUN_004ae100"]
    FUN_005fc4a0 -->|"call"| FUN_004ae100_callee
    None_callee[""]
    FUN_005fc4a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc4a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc4a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc4a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc7e0` | `—` | `0x5fc7e0` |
| `FUN_005fc800` | `—` | `0x5fc800` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f87a0` | `—` | `0x5f87a0` | `0x5fc4a7` | No | No |  |
| `FUN_00403caf` | `—` | `0x403caf` | `0x5fc4bb` | No | No |  |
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

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc7ef` | FUN_005fc7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc822` | FUN_005fc800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcb68` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcdfb` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd240` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd2b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd717` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
