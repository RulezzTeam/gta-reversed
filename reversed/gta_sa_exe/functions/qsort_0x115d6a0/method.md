# Function: `_qsort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d6a0` |
| **Signature** | `void _qsort(void * _Base, size_t _NumOfElements, size_t _SizeOfElements, _PtFuncCompare * _PtFuncCompare)` |
| **Return Type** | `void` |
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
 _qsort

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Base | void * | stack[4] |
| 1 | _NumOfElements | typedef size_t uint | stack[8] |
| 2 | _SizeOfElements | typedef size_t uint | stack[12] |
| 3 | _PtFuncCompare | _PtFuncCompare * | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x115d6a0\n0x115d6ad"]
    BB1["Block 1\n0x115d6b3\n0x115d6bd"]
    BB2["Block 2\n0x115d91c\n0x115d922"]
    BB3["Block 3\n0x115d6c3\n0x115d6e4"]
    BB4["Block 4\n0x115d6e5\n0x115d6f1"]
    BB5["Block 5\n0x115d72f\n0x115d746"]
    BB6["Block 6\n0x115d748\n0x115d74c"]
    BB7["Block 7\n0x115d74e\n0x115d752"]
    BB8["Block 8\n0x115d754\n0x115d760"]
    BB9["Block 9\n0x115d76a\n0x115d778"]
    BB10["Block 10\n0x115d77a\n0x115d77e"]
    BB11["Block 11\n0x115d780\n0x115d784"]
    BB12["Block 12\n0x115d786\n0x115d792"]
    BB13["Block 13\n0x115d79c\n0x115d7aa"]
    BB14["Block 14\n0x115d7ac\n0x115d7b0"]
    BB15["Block 15\n0x115d7b2\n0x115d7b6"]
    BB16["Block 16\n0x115d7b8\n0x115d7c4"]
    BB17["Block 17\n0x115d7d0\n0x115d7d2"]
    BB18["Block 18\n0x115d7d4\n0x115d7d8"]
    BB19["Block 19\n0x115d7da\n0x115d7e8"]
    BB20["Block 20\n0x115d7ea\n0x115d7ec"]
    BB21["Block 21\n0x115d7f0\n0x115d7f8"]
    BB22["Block 22\n0x115d7fa\n0x115d808"]
    BB23["Block 23\n0x115d810\n0x115d814"]
    BB24["Block 24\n0x115d816\n0x115d824"]
    BB25["Block 25\n0x115d826\n0x115d828"]
    BB26["Block 26\n0x115d82a\n0x115d82c"]
    BB27["Block 27\n0x115d82e\n0x115d83d"]
    BB28["Block 28\n0x115d840\n0x115d854"]
    BB29["Block 29\n0x115d85d\n0x115d85f"]
    BB30["Block 30\n0x115d865\n0x115d867"]
    BB31["Block 31\n0x115d86c\n0x115d870"]
    BB32["Block 32\n0x115d872\n0x115d876"]
    BB33["Block 33\n0x115d878\n0x115d886"]
    BB34["Block 34\n0x115d888\n0x115d88a"]
    BB35["Block 35\n0x115d890\n0x115d898"]
    BB36["Block 36\n0x115d89a\n0x115d8a8"]
    BB37["Block 37\n0x115d8ae\n0x115d8bc"]
    BB38["Block 38\n0x115d8eb\n0x115d8ed"]
    BB39["Block 39\n0x115d8ef\n0x115d8ff"]
    BB40["Block 40\n0x115d903\n0x115d905"]
    BB41["Block 41\n0x115d8be\n0x115d8c0"]
    BB42["Block 42\n0x115d8c2\n0x115d8d2"]
    BB43["Block 43\n0x115d8d6\n0x115d8d8"]
    BB44["Block 44\n0x115d6f3\n0x115d704"]
    BB45["Block 45\n0x115d707\n0x115d710"]
    BB46["Block 46\n0x115d716\n0x115d72d"]
    BB47["Block 47\n0x115d91c\n0x115d922"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB47
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB47
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB44
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB18
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB21
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB23
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB17
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB17
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB32
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB35
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB4
    BB40 -->|"branch true"| BB45
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB4
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d6a0 | 0x115d6ad | 0 | 2 |
| 1 | 0x115d6b3 | 0x115d6bd | 1 | 2 |
| 2 | 0x115d91c | 0x115d922 | 2 | 0 |
| 3 | 0x115d6c3 | 0x115d6e4 | 1 | 1 |
| 4 | 0x115d6e5 | 0x115d6f1 | 4 | 2 |
| 5 | 0x115d72f | 0x115d746 | 1 | 2 |
| 6 | 0x115d748 | 0x115d74c | 1 | 2 |
| 7 | 0x115d74e | 0x115d752 | 1 | 1 |
| 8 | 0x115d754 | 0x115d760 | 2 | 2 |
| 9 | 0x115d76a | 0x115d778 | 3 | 2 |
| 10 | 0x115d77a | 0x115d77e | 1 | 2 |
| 11 | 0x115d780 | 0x115d784 | 1 | 1 |
| 12 | 0x115d786 | 0x115d792 | 2 | 2 |
| 13 | 0x115d79c | 0x115d7aa | 3 | 2 |
| 14 | 0x115d7ac | 0x115d7b0 | 1 | 2 |
| 15 | 0x115d7b2 | 0x115d7b6 | 1 | 1 |
| 16 | 0x115d7b8 | 0x115d7c4 | 2 | 2 |
| 17 | 0x115d7d0 | 0x115d7d2 | 5 | 2 |
| 18 | 0x115d7d4 | 0x115d7d8 | 2 | 2 |
| 19 | 0x115d7da | 0x115d7e8 | 1 | 2 |
| 20 | 0x115d7ea | 0x115d7ec | 1 | 2 |
| 21 | 0x115d7f0 | 0x115d7f8 | 4 | 2 |
| 22 | 0x115d7fa | 0x115d808 | 1 | 2 |
| 23 | 0x115d810 | 0x115d814 | 4 | 2 |
| 24 | 0x115d816 | 0x115d824 | 1 | 2 |
| 25 | 0x115d826 | 0x115d828 | 2 | 2 |
| 26 | 0x115d82a | 0x115d82c | 1 | 2 |
| 27 | 0x115d82e | 0x115d83d | 1 | 1 |
| 28 | 0x115d840 | 0x115d854 | 2 | 2 |
| 29 | 0x115d85d | 0x115d85f | 2 | 2 |
| 30 | 0x115d865 | 0x115d867 | 1 | 1 |
| 31 | 0x115d86c | 0x115d870 | 1 | 2 |
| 32 | 0x115d872 | 0x115d876 | 2 | 2 |
| 33 | 0x115d878 | 0x115d886 | 1 | 2 |
| 34 | 0x115d888 | 0x115d88a | 1 | 2 |
| 35 | 0x115d890 | 0x115d898 | 4 | 2 |
| 36 | 0x115d89a | 0x115d8a8 | 1 | 2 |
| 37 | 0x115d8ae | 0x115d8bc | 3 | 2 |
| 38 | 0x115d8eb | 0x115d8ed | 1 | 2 |
| 39 | 0x115d8ef | 0x115d8ff | 1 | 1 |
| 40 | 0x115d903 | 0x115d905 | 2 | 2 |
| 41 | 0x115d8be | 0x115d8c0 | 1 | 2 |
| 42 | 0x115d8c2 | 0x115d8d2 | 1 | 1 |
| 43 | 0x115d8d6 | 0x115d8d8 | 2 | 2 |
| 44 | 0x115d6f3 | 0x115d704 | 1 | 1 |
| 45 | 0x115d707 | 0x115d710 | 3 | 2 |
| 46 | 0x115d716 | 0x115d72d | 1 | 1 |
| 47 | 0x115d91c | 0x115d922 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Base` | param | 1 |
| `_NumOfElements` | param | 1 |
| `_PtFuncCompare` | param | 1 |
| `_SizeOfElements` | param | 1 |
| `iStack_f8` | local | 8 |
| `iVar4` | local | 8 |
| `puStack_100` | local | 6 |
| `puStack_fc` | local | 4 |
| `puVar3` | local | 4 |
| `puVar5` | local | 15 |
| `puVar6` | local | 6 |
| `puVar8` | local | 12 |
| `sStack_f4` | local | 3 |
| `sVar7` | local | 9 |
| `uVar1` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Base | void * |
| parameter | _NumOfElements | typedef size_t uint |
| parameter | _SizeOfElements | typedef size_t uint |
| parameter | _PtFuncCompare | _PtFuncCompare * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115d630, 8) |
| call_arg | callee: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (stack, 0x10, 4) |
| call_arg | callee: (stack, 0x10, 4) |
| call_arg | callee: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (stack, 0x10, 4) |
| call_arg | callee: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _qsort["_qsort"]
    FUN_01132a50_caller["FUN_01132a50"]
    FUN_01132a50_caller --> _qsort
    FUN_01132bd0_caller["FUN_01132bd0"]
    FUN_01132bd0_caller --> _qsort
    FUN_01132d10_caller["FUN_01132d10"]
    FUN_01132d10_caller --> _qsort
    shortsort_callee["shortsort"]
    _qsort -->|"call"| shortsort_callee
    None_callee[""]
    _qsort --->|"indirect"| None_callee
    None_callee[""]
    _qsort --->|"indirect"| None_callee
    None_callee[""]
    _qsort --->|"indirect"| None_callee
    None_callee[""]
    _qsort --->|"indirect"| None_callee
    None_callee[""]
    _qsort --->|"indirect"| None_callee
    None_callee[""]
    _qsort --->|"indirect"| None_callee
    None_callee[""]
    _qsort --->|"indirect"| None_callee
    None_callee[""]
    _qsort --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01132a50` | `—` | `0x1132a50` |
| `FUN_01132bd0` | `—` | `0x1132bd0` |
| `FUN_01132d10` | `—` | `0x1132d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `shortsort` | `—` | `0x115d630` | `0x115d6ff` | No | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x115d73a` | Yes | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x115d76c` | Yes | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x115d79e` | Yes | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x115d7dc` | Yes | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x115d7fc` | Yes | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x115d818` | Yes | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x115d87a` | Yes | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x115d89c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1132b33` | FUN_01132a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1132cb3` | FUN_01132bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1132df3` | FUN_01132d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
