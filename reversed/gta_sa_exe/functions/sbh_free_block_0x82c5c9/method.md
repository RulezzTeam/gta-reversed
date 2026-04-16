# Function: `___sbh_free_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82c5c9` |
| **Signature** | `undefined ___sbh_free_block(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___sbh_free_block

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x82c5c9\n0x82c600"]
    BB1["Block 1\n0x82c606\n0x82c61e"]
    BB2["Block 2\n0x82c620\n0x82c627"]
    BB3["Block 3\n0x82c629\n0x82c62b"]
    BB4["Block 4\n0x82c62c\n0x82c632"]
    BB5["Block 5\n0x82c634\n0x82c63c"]
    BB6["Block 6\n0x82c657\n0x82c66b"]
    BB7["Block 7\n0x82c66d\n0x82c670"]
    BB8["Block 8\n0x82c63e\n0x82c64e"]
    BB9["Block 9\n0x82c650\n0x82c655"]
    BB10["Block 10\n0x82c676\n0x82c691"]
    BB11["Block 11\n0x82c694\n0x82c69d"]
    BB12["Block 12\n0x82c69f\n0x82c6a1"]
    BB13["Block 13\n0x82c6a2\n0x82c6ab"]
    BB14["Block 14\n0x82c6b1\n0x82c6c3"]
    BB15["Block 15\n0x82c6c5\n0x82c6c5"]
    BB16["Block 16\n0x82c6c7\n0x82c6d5"]
    BB17["Block 17\n0x82c6d7\n0x82c6d7"]
    BB18["Block 18\n0x82c6d9\n0x82c6db"]
    BB19["Block 19\n0x82c6dd\n0x82c6e6"]
    BB20["Block 20\n0x82c6e8\n0x82c6f0"]
    BB21["Block 21\n0x82c709\n0x82c71b"]
    BB22["Block 22\n0x82c71d\n0x82c720"]
    BB23["Block 23\n0x82c6f2\n0x82c700"]
    BB24["Block 24\n0x82c702\n0x82c707"]
    BB25["Block 25\n0x82c723\n0x82c738"]
    BB26["Block 26\n0x82c743\n0x82c747"]
    BB27["Block 27\n0x82c749\n0x82c74b"]
    BB28["Block 28\n0x82c751\n0x82c76f"]
    BB29["Block 29\n0x82c771\n0x82c781"]
    BB30["Block 30\n0x82c7a8\n0x82c7ac"]
    BB31["Block 31\n0x82c7ae\n0x82c7bb"]
    BB32["Block 32\n0x82c7be\n0x82c7cf"]
    BB33["Block 33\n0x82c783\n0x82c787"]
    BB34["Block 34\n0x82c789\n0x82c795"]
    BB35["Block 35\n0x82c797\n0x82c7a6"]
    BB36["Block 36\n0x82c7d1\n0x82c7df"]
    BB37["Block 37\n0x82c7e5\n0x82c7ec"]
    BB38["Block 38\n0x82c7f2\n0x82c854"]
    BB39["Block 39\n0x82c856\n0x82c85a"]
    BB40["Block 40\n0x82c85f\n0x82c863"]
    BB41["Block 41\n0x82c865\n0x82c8be"]
    BB42["Block 42\n0x82c8c0\n0x82c8c0"]
    BB43["Block 43\n0x82c8c4\n0x82c8c9"]
    BB44["Block 44\n0x82c8ce\n0x82c8d6"]
    BB45["Block 45\n0x82c8dd\n0x82c8e0"]
    BB0 -->|"branch false"| BB45
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82c5c9 | 0x82c600 | 0 | 2 |
| 1 | 0x82c606 | 0x82c61e | 1 | 2 |
| 2 | 0x82c620 | 0x82c627 | 1 | 2 |
| 3 | 0x82c629 | 0x82c62b | 1 | 1 |
| 4 | 0x82c62c | 0x82c632 | 2 | 2 |
| 5 | 0x82c634 | 0x82c63c | 1 | 2 |
| 6 | 0x82c657 | 0x82c66b | 1 | 2 |
| 7 | 0x82c66d | 0x82c670 | 1 | 1 |
| 8 | 0x82c63e | 0x82c64e | 1 | 2 |
| 9 | 0x82c650 | 0x82c655 | 1 | 1 |
| 10 | 0x82c676 | 0x82c691 | 5 | 1 |
| 11 | 0x82c694 | 0x82c69d | 2 | 2 |
| 12 | 0x82c69f | 0x82c6a1 | 1 | 1 |
| 13 | 0x82c6a2 | 0x82c6ab | 2 | 2 |
| 14 | 0x82c6b1 | 0x82c6c3 | 1 | 2 |
| 15 | 0x82c6c5 | 0x82c6c5 | 1 | 1 |
| 16 | 0x82c6c7 | 0x82c6d5 | 2 | 2 |
| 17 | 0x82c6d7 | 0x82c6d7 | 1 | 1 |
| 18 | 0x82c6d9 | 0x82c6db | 2 | 2 |
| 19 | 0x82c6dd | 0x82c6e6 | 1 | 2 |
| 20 | 0x82c6e8 | 0x82c6f0 | 1 | 2 |
| 21 | 0x82c709 | 0x82c71b | 1 | 2 |
| 22 | 0x82c71d | 0x82c720 | 1 | 1 |
| 23 | 0x82c6f2 | 0x82c700 | 1 | 2 |
| 24 | 0x82c702 | 0x82c707 | 1 | 1 |
| 25 | 0x82c723 | 0x82c738 | 5 | 1 |
| 26 | 0x82c743 | 0x82c747 | 3 | 2 |
| 27 | 0x82c749 | 0x82c74b | 1 | 2 |
| 28 | 0x82c751 | 0x82c76f | 2 | 2 |
| 29 | 0x82c771 | 0x82c781 | 1 | 2 |
| 30 | 0x82c7a8 | 0x82c7ac | 1 | 2 |
| 31 | 0x82c7ae | 0x82c7bb | 1 | 1 |
| 32 | 0x82c7be | 0x82c7cf | 2 | 1 |
| 33 | 0x82c783 | 0x82c787 | 1 | 2 |
| 34 | 0x82c789 | 0x82c795 | 1 | 1 |
| 35 | 0x82c797 | 0x82c7a6 | 2 | 1 |
| 36 | 0x82c7d1 | 0x82c7df | 4 | 2 |
| 37 | 0x82c7e5 | 0x82c7ec | 1 | 2 |
| 38 | 0x82c7f2 | 0x82c854 | 1 | 2 |
| 39 | 0x82c856 | 0x82c85a | 1 | 1 |
| 40 | 0x82c85f | 0x82c863 | 2 | 2 |
| 41 | 0x82c865 | 0x82c8be | 1 | 2 |
| 42 | 0x82c8c0 | 0x82c8c0 | 1 | 1 |
| 43 | 0x82c8c4 | 0x82c8c9 | 2 | 1 |
| 44 | 0x82c8ce | 0x82c8d6 | 3 | 1 |
| 45 | 0x82c8dd | 0x82c8e0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 1 |
| `cVar5` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pcVar2` | local | 4 |
| `piVar1` | local | 1 |
| `piVar4` | local | 1 |
| `puVar10` | local | 11 |
| `puVar11` | local | 8 |
| `puVar12` | local | 3 |
| `puVar3` | local | 2 |
| `uStack_8` | local | 5 |
| `uVar13` | local | 4 |
| `uVar14` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x8581a8, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    ___sbh_free_block["___sbh_free_block"]
    _free_caller["_free"]
    _free_caller --> ___sbh_free_block
    FUN_00824269_caller["FUN_00824269"]
    FUN_00824269_caller --> ___sbh_free_block
    None_callee[""]
    ___sbh_free_block -->|"call"| None_callee
    None_callee[""]
    ___sbh_free_block -->|"call"| None_callee
    None_callee[""]
    ___sbh_free_block -->|"call"| None_callee
    _memmove_callee["_memmove"]
    ___sbh_free_block -->|"call"| _memmove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_free` | `—` | `0x82413f` |
| `FUN_00824269` | `—` | `0x824269` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8581a8` | `—` | `0x8581a8` | `0x82c810` | No | No |  |
| `0x8581a8` | `—` | `0x8581a8` | `0x82c86b` | No | No |  |
| `0x8581fc` | `—` | `0x8581fc` | `0x82c87d` | No | No |  |
| `_memmove` | `—` | `0x822a20` | `0x82c8a7` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x824177` | _free | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824321` | FUN_00824269 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824371` | FUN_00824269 | — | UNCONDITIONAL_CALL | Yes | Yes |
