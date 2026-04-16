# Function: `FUN_007ff450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ff450` |
| **Signature** | `undefined FUN_007ff450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x7ff450\n0x7ff464"]
    BB1["Block 1\n0x7ff47c\n0x7ff493"]
    BB2["Block 2\n0x7ff729\n0x7ff739"]
    BB3["Block 3\n0x7ff796\n0x7ff799"]
    BB4["Block 4\n0x7ff7f8\n0x7ff7fb"]
    BB5["Block 5\n0x7ff466\n0x7ff47b"]
    BB6["Block 6\n0x7ff801\n0x7ff808"]
    BB7["Block 7\n0x7ff80a\n0x7ff825"]
    BB8["Block 8\n0x7ff827\n0x7ff852"]
    BB9["Block 9\n0x7ff854\n0x7ff85a"]
    BB10["Block 10\n0x7ff85c\n0x7ff863"]
    BB11["Block 11\n0x7ff79b\n0x7ff7a2"]
    BB12["Block 12\n0x7ff7a8\n0x7ff7c3"]
    BB13["Block 13\n0x7ff7c5\n0x7ff7e6"]
    BB14["Block 14\n0x7ff7e8\n0x7ff7ee"]
    BB15["Block 15\n0x7ff7f0\n0x7ff7f7"]
    BB16["Block 16\n0x7ff73b\n0x7ff742"]
    BB17["Block 17\n0x7ff748\n0x7ff762"]
    BB18["Block 18\n0x7ff765\n0x7ff784"]
    BB19["Block 19\n0x7ff786\n0x7ff78c"]
    BB20["Block 20\n0x7ff78e\n0x7ff795"]
    BB21["Block 21\n0x7ff541\n0x7ff546"]
    BB22["Block 22\n0x7ff6b9\n0x7ff6be"]
    BB23["Block 23\n0x7ff6c4\n0x7ff6cb"]
    BB24["Block 24\n0x7ff6d1\n0x7ff6ec"]
    BB25["Block 25\n0x7ff6ee\n0x7ff717"]
    BB26["Block 26\n0x7ff719\n0x7ff71f"]
    BB27["Block 27\n0x7ff721\n0x7ff728"]
    BB28["Block 28\n0x7ff54c\n0x7ff54c"]
    BB29["Block 29\n0x7ff639\n0x7ff640"]
    BB30["Block 30\n0x7ff646\n0x7ff661"]
    BB31["Block 31\n0x7ff663\n0x7ff68e"]
    BB32["Block 32\n0x7ff696\n0x7ff69d"]
    BB33["Block 33\n0x7ff690\n0x7ff694"]
    BB34["Block 34\n0x7ff6a0\n0x7ff6a7"]
    BB35["Block 35\n0x7ff6a9\n0x7ff6af"]
    BB36["Block 36\n0x7ff6b1\n0x7ff6b8"]
    BB37["Block 37\n0x7ff552\n0x7ff557"]
    BB38["Block 38\n0x7ff5c8\n0x7ff5cf"]
    BB39["Block 39\n0x7ff5d5\n0x7ff5f0"]
    BB40["Block 40\n0x7ff5f2\n0x7ff614"]
    BB41["Block 41\n0x7ff61c\n0x7ff61c"]
    BB42["Block 42\n0x7ff616\n0x7ff61a"]
    BB43["Block 43\n0x7ff620\n0x7ff627"]
    BB44["Block 44\n0x7ff629\n0x7ff62f"]
    BB45["Block 45\n0x7ff631\n0x7ff638"]
    BB46["Block 46\n0x7ff559\n0x7ff55e"]
    BB47["Block 47\n0x7ff564\n0x7ff56b"]
    BB48["Block 48\n0x7ff571\n0x7ff58c"]
    BB49["Block 49\n0x7ff58e\n0x7ff5b6"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB21
    BB1 -->|"switch case"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB24
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB31
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB30
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB40
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB39
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch true"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ff450 | 0x7ff464 | 0 | 2 |
| 1 | 0x7ff47c | 0x7ff493 | 1 | 4 |
| 2 | 0x7ff729 | 0x7ff739 | 1 | 2 |
| 3 | 0x7ff796 | 0x7ff799 | 1 | 2 |
| 4 | 0x7ff7f8 | 0x7ff7fb | 1 | 2 |
| 5 | 0x7ff466 | 0x7ff47b | 2 | 0 |
| 6 | 0x7ff801 | 0x7ff808 | 1 | 2 |
| 7 | 0x7ff80a | 0x7ff825 | 2 | 1 |
| 8 | 0x7ff827 | 0x7ff852 | 2 | 2 |
| 9 | 0x7ff854 | 0x7ff85a | 1 | 2 |
| 10 | 0x7ff85c | 0x7ff863 | 1 | 0 |
| 11 | 0x7ff79b | 0x7ff7a2 | 1 | 2 |
| 12 | 0x7ff7a8 | 0x7ff7c3 | 2 | 1 |
| 13 | 0x7ff7c5 | 0x7ff7e6 | 2 | 2 |
| 14 | 0x7ff7e8 | 0x7ff7ee | 1 | 2 |
| 15 | 0x7ff7f0 | 0x7ff7f7 | 1 | 0 |
| 16 | 0x7ff73b | 0x7ff742 | 1 | 2 |
| 17 | 0x7ff748 | 0x7ff762 | 2 | 1 |
| 18 | 0x7ff765 | 0x7ff784 | 2 | 2 |
| 19 | 0x7ff786 | 0x7ff78c | 1 | 2 |
| 20 | 0x7ff78e | 0x7ff795 | 1 | 0 |
| 21 | 0x7ff541 | 0x7ff546 | 1 | 2 |
| 22 | 0x7ff6b9 | 0x7ff6be | 1 | 2 |
| 23 | 0x7ff6c4 | 0x7ff6cb | 1 | 2 |
| 24 | 0x7ff6d1 | 0x7ff6ec | 2 | 1 |
| 25 | 0x7ff6ee | 0x7ff717 | 2 | 2 |
| 26 | 0x7ff719 | 0x7ff71f | 1 | 2 |
| 27 | 0x7ff721 | 0x7ff728 | 1 | 0 |
| 28 | 0x7ff54c | 0x7ff54c | 1 | 2 |
| 29 | 0x7ff639 | 0x7ff640 | 1 | 2 |
| 30 | 0x7ff646 | 0x7ff661 | 2 | 1 |
| 31 | 0x7ff663 | 0x7ff68e | 2 | 2 |
| 32 | 0x7ff696 | 0x7ff69d | 1 | 1 |
| 33 | 0x7ff690 | 0x7ff694 | 1 | 1 |
| 34 | 0x7ff6a0 | 0x7ff6a7 | 2 | 2 |
| 35 | 0x7ff6a9 | 0x7ff6af | 1 | 2 |
| 36 | 0x7ff6b1 | 0x7ff6b8 | 1 | 0 |
| 37 | 0x7ff552 | 0x7ff557 | 1 | 2 |
| 38 | 0x7ff5c8 | 0x7ff5cf | 1 | 2 |
| 39 | 0x7ff5d5 | 0x7ff5f0 | 2 | 1 |
| 40 | 0x7ff5f2 | 0x7ff614 | 2 | 2 |
| 41 | 0x7ff61c | 0x7ff61c | 1 | 1 |
| 42 | 0x7ff616 | 0x7ff61a | 1 | 1 |
| 43 | 0x7ff620 | 0x7ff627 | 2 | 2 |
| 44 | 0x7ff629 | 0x7ff62f | 1 | 2 |
| 45 | 0x7ff631 | 0x7ff638 | 1 | 0 |
| 46 | 0x7ff559 | 0x7ff55e | 1 | 2 |
| 47 | 0x7ff564 | 0x7ff56b | 1 | 2 |
| 48 | 0x7ff571 | 0x7ff58c | 2 | 1 |
| 49 | 0x7ff58e | 0x7ff5b6 | 2 | 2 |
| 50 | 0x7ff5b8 | 0x7ff5be | 1 | 2 |
| 51 | 0x7ff5c0 | 0x7ff5c7 | 1 | 0 |
| 52 | 0x7ff864 | 0x7ff884 | 1 | 1 |
| 53 | 0x7ff49a | 0x7ff4a4 | 1 | 2 |
| 54 | 0x7ff4ec | 0x7ff4ee | 1 | 2 |
| 55 | 0x7ff4f4 | 0x7ff50e | 2 | 1 |
| 56 | 0x7ff511 | 0x7ff52f | 2 | 2 |
| 57 | 0x7ff531 | 0x7ff537 | 1 | 2 |
| 58 | 0x7ff539 | 0x7ff540 | 1 | 0 |
| 59 | 0x7ff4a6 | 0x7ff4a8 | 1 | 2 |
| 60 | 0x7ff4ae | 0x7ff4c8 | 2 | 1 |
| 61 | 0x7ff4cb | 0x7ff4da | 2 | 2 |
| 62 | 0x7ff4dc | 0x7ff4e2 | 1 | 2 |
| 63 | 0x7ff4e4 | 0x7ff4eb | 1 | 0 |
| 64 | 0x7ff887 | 0x7ff88e | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar11` | local | 26 |
| `iVar8` | local | 26 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbVar5` | local | 18 |
| `puVar10` | local | 12 |
| `puVar12` | local | 6 |
| `puVar6` | local | 9 |
| `puVar7` | local | 9 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar2` | local | 4 |
| `uVar3` | local | 2 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ff8c0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007ff450["FUN_007ff450"]
    FUN_007ff270_caller["FUN_007ff270"]
    FUN_007ff270_caller --> FUN_007ff450
    FUN_007ff8c0_callee["FUN_007ff8c0"]
    FUN_007ff450 -->|"call"| FUN_007ff8c0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ff450 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ff450 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ff270` | `—` | `0x7ff270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ff8c0` | `—` | `0x7ff8c0` | `0x7ff46c` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ff871` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ff87f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ff311` | FUN_007ff270 | — | UNCONDITIONAL_CALL | Yes | Yes |
