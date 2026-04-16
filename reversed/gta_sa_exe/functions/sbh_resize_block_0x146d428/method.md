# Function: `___sbh_resize_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146d428` |
| **Signature** | `undefined ___sbh_resize_block(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___sbh_resize_block

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x146d428\n0x146d46f"]
    BB1["Block 1\n0x146d5ca\n0x146d5ca"]
    BB2["Block 2\n0x146d5d0\n0x146d5f0"]
    BB3["Block 3\n0x146d5f2\n0x146d5f4"]
    BB4["Block 4\n0x146d5f5\n0x146d5f9"]
    BB5["Block 5\n0x146d5ff\n0x146d609"]
    BB6["Block 6\n0x146d60b\n0x146d60d"]
    BB7["Block 7\n0x146d60e\n0x146d614"]
    BB8["Block 8\n0x146d616\n0x146d61e"]
    BB9["Block 9\n0x146d639\n0x146d64d"]
    BB10["Block 10\n0x146d64f\n0x146d652"]
    BB11["Block 11\n0x146d620\n0x146d630"]
    BB12["Block 12\n0x146d632\n0x146d637"]
    BB13["Block 13\n0x146d658\n0x146d67a"]
    BB14["Block 14\n0x146d67c\n0x146d67e"]
    BB15["Block 15\n0x146d67f\n0x146d69d"]
    BB16["Block 16\n0x146d69f\n0x146d6af"]
    BB17["Block 17\n0x146d6cd\n0x146d6d1"]
    BB18["Block 18\n0x146d6d3\n0x146d6e0"]
    BB19["Block 19\n0x146d6e3\n0x146d6ea"]
    BB20["Block 20\n0x146d6b1\n0x146d6b5"]
    BB21["Block 21\n0x146d6b7\n0x146d6c3"]
    BB22["Block 22\n0x146d6c5\n0x146d6cb"]
    BB23["Block 23\n0x146d6ed\n0x146d6f4"]
    BB24["Block 24\n0x146d6f6\n0x146d6fb"]
    BB25["Block 25\n0x146d475\n0x146d478"]
    BB26["Block 26\n0x146d47e\n0x146d482"]
    BB27["Block 27\n0x146d5c3\n0x146d706"]
    BB28["Block 28\n0x146d488\n0x146d495"]
    BB29["Block 29\n0x146d497\n0x146d49a"]
    BB30["Block 30\n0x146d49d\n0x146d4a3"]
    BB31["Block 31\n0x146d4a5\n0x146d4ad"]
    BB32["Block 32\n0x146d4c9\n0x146d4e0"]
    BB33["Block 33\n0x146d4e2\n0x146d4e5"]
    BB34["Block 34\n0x146d4af\n0x146d4c0"]
    BB35["Block 35\n0x146d4c2\n0x146d4c7"]
    BB36["Block 36\n0x146d4e8\n0x146d506"]
    BB37["Block 37\n0x146d50c\n0x146d51d"]
    BB38["Block 38\n0x146d51f\n0x146d521"]
    BB39["Block 39\n0x146d522\n0x146d546"]
    BB40["Block 40\n0x146d548\n0x146d558"]
    BB41["Block 41\n0x146d576\n0x146d57a"]
    BB42["Block 42\n0x146d57c\n0x146d589"]
    BB43["Block 43\n0x146d58c\n0x146d593"]
    BB44["Block 44\n0x146d55a\n0x146d55e"]
    BB45["Block 45\n0x146d560\n0x146d56c"]
    BB46["Block 46\n0x146d56e\n0x146d574"]
    BB47["Block 47\n0x146d596\n0x146d59d"]
    BB48["Block 48\n0x146d59f\n0x146d5af"]
    BB49["Block 49\n0x146d5b4\n0x146d5be"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB49
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146d428 | 0x146d46f | 0 | 2 |
| 1 | 0x146d5ca | 0x146d5ca | 1 | 2 |
| 2 | 0x146d5d0 | 0x146d5f0 | 1 | 2 |
| 3 | 0x146d5f2 | 0x146d5f4 | 1 | 1 |
| 4 | 0x146d5f5 | 0x146d5f9 | 2 | 2 |
| 5 | 0x146d5ff | 0x146d609 | 1 | 2 |
| 6 | 0x146d60b | 0x146d60d | 1 | 1 |
| 7 | 0x146d60e | 0x146d614 | 2 | 2 |
| 8 | 0x146d616 | 0x146d61e | 1 | 2 |
| 9 | 0x146d639 | 0x146d64d | 1 | 2 |
| 10 | 0x146d64f | 0x146d652 | 1 | 1 |
| 11 | 0x146d620 | 0x146d630 | 1 | 2 |
| 12 | 0x146d632 | 0x146d637 | 1 | 1 |
| 13 | 0x146d658 | 0x146d67a | 5 | 2 |
| 14 | 0x146d67c | 0x146d67e | 1 | 1 |
| 15 | 0x146d67f | 0x146d69d | 3 | 2 |
| 16 | 0x146d69f | 0x146d6af | 1 | 2 |
| 17 | 0x146d6cd | 0x146d6d1 | 1 | 2 |
| 18 | 0x146d6d3 | 0x146d6e0 | 1 | 1 |
| 19 | 0x146d6e3 | 0x146d6ea | 2 | 1 |
| 20 | 0x146d6b1 | 0x146d6b5 | 1 | 2 |
| 21 | 0x146d6b7 | 0x146d6c3 | 1 | 1 |
| 22 | 0x146d6c5 | 0x146d6cb | 2 | 1 |
| 23 | 0x146d6ed | 0x146d6f4 | 2 | 1 |
| 24 | 0x146d6f6 | 0x146d6fb | 2 | 1 |
| 25 | 0x146d475 | 0x146d478 | 1 | 2 |
| 26 | 0x146d47e | 0x146d482 | 1 | 2 |
| 27 | 0x146d5c3 | 0x146d706 | 2 | 0 |
| 28 | 0x146d488 | 0x146d495 | 1 | 2 |
| 29 | 0x146d497 | 0x146d49a | 1 | 1 |
| 30 | 0x146d49d | 0x146d4a3 | 2 | 2 |
| 31 | 0x146d4a5 | 0x146d4ad | 1 | 2 |
| 32 | 0x146d4c9 | 0x146d4e0 | 1 | 2 |
| 33 | 0x146d4e2 | 0x146d4e5 | 1 | 1 |
| 34 | 0x146d4af | 0x146d4c0 | 1 | 2 |
| 35 | 0x146d4c2 | 0x146d4c7 | 1 | 1 |
| 36 | 0x146d4e8 | 0x146d506 | 5 | 2 |
| 37 | 0x146d50c | 0x146d51d | 1 | 2 |
| 38 | 0x146d51f | 0x146d521 | 1 | 1 |
| 39 | 0x146d522 | 0x146d546 | 2 | 2 |
| 40 | 0x146d548 | 0x146d558 | 1 | 2 |
| 41 | 0x146d576 | 0x146d57a | 1 | 2 |
| 42 | 0x146d57c | 0x146d589 | 1 | 1 |
| 43 | 0x146d58c | 0x146d593 | 2 | 1 |
| 44 | 0x146d55a | 0x146d55e | 1 | 2 |
| 45 | 0x146d560 | 0x146d56c | 1 | 1 |
| 46 | 0x146d56e | 0x146d574 | 2 | 1 |
| 47 | 0x146d596 | 0x146d59d | 2 | 1 |
| 48 | 0x146d59f | 0x146d5af | 2 | 1 |
| 49 | 0x146d5b4 | 0x146d5be | 2 | 1 |
| 50 | 0x146d6ff | 0x146d706 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 2 |
| `iVar3` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 5 |
| `pcVar1` | local | 4 |
| `piVar4` | local | 2 |
| `puVar2` | local | 4 |
| `puVar9` | local | 7 |
| `uStack_c` | local | 3 |
| `uVar10` | local | 1 |
| `uVar11` | local | 10 |
| `uVar12` | local | 6 |
| `uVar13` | local | 6 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    ___sbh_resize_block["___sbh_resize_block"]
    _realloc_caller["_realloc"]
    _realloc_caller --> ___sbh_resize_block
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_realloc` | `—` | `0x146e396` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146e3f9` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
