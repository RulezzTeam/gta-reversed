# Function: `FUN_01093600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1093600` |
| **Signature** | `undefined FUN_01093600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x1093600\n0x1093614"]
    BB1["Block 1\n0x1093616\n0x109361a"]
    BB2["Block 2\n0x109361c\n0x1093622"]
    BB3["Block 3\n0x1093635\n0x109365a"]
    BB4["Block 4\n0x1093663\n0x109366c"]
    BB5["Block 5\n0x109367f\n0x1093689"]
    BB6["Block 6\n0x109369c\n0x10936a6"]
    BB7["Block 7\n0x10936b9\n0x10936c2"]
    BB8["Block 8\n0x10936d5\n0x10936df"]
    BB9["Block 9\n0x10936f2\n0x10936fc"]
    BB10["Block 10\n0x109370f\n0x1093718"]
    BB11["Block 11\n0x109372b\n0x1093732"]
    BB12["Block 12\n0x1093745\n0x1093753"]
    BB13["Block 13\n0x109375e\n0x1093765"]
    BB14["Block 14\n0x10937f2\n0x10937fe"]
    BB15["Block 15\n0x109380e\n0x1093818"]
    BB16["Block 16\n0x1093800\n0x109380c"]
    BB17["Block 17\n0x109376b\n0x1093772"]
    BB18["Block 18\n0x109377d\n0x1093781"]
    BB19["Block 19\n0x1093755\n0x10937ed"]
    BB20["Block 20\n0x1093783\n0x10937bc"]
    BB21["Block 21\n0x10937be\n0x10937c6"]
    BB22["Block 22\n0x10937c8\n0x10937df"]
    BB23["Block 23\n0x10937e2\n0x10937e8"]
    BB24["Block 24\n0x1093774\n0x10937eb"]
    BB25["Block 25\n0x1093734\n0x1093740"]
    BB26["Block 26\n0x109371a\n0x1093726"]
    BB27["Block 27\n0x10936fe\n0x109370a"]
    BB28["Block 28\n0x10936e1\n0x10936ed"]
    BB29["Block 29\n0x10936c4\n0x10936d0"]
    BB30["Block 30\n0x10936a8\n0x10936b4"]
    BB31["Block 31\n0x109368b\n0x1093697"]
    BB32["Block 32\n0x109366e\n0x109367a"]
    BB33["Block 33\n0x109365c\n0x109365e"]
    BB34["Block 34\n0x1093624\n0x1093630"]
    BB35["Block 35\n0x109381a\n0x109381d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB34
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB34
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB34
    BB3 -->|"branch false"| BB33
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB32
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB31
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB30
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB29
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB28
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB27
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB26
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB35
    BB16 -->|"fallthrough"| BB35
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB13
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB18
    BB25 -->|"fallthrough"| BB35
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"fallthrough"| BB35
    BB28 -->|"fallthrough"| BB35
    BB29 -->|"fallthrough"| BB35
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1093600 | 0x1093614 | 0 | 2 |
| 1 | 0x1093616 | 0x109361a | 1 | 2 |
| 2 | 0x109361c | 0x1093622 | 1 | 2 |
| 3 | 0x1093635 | 0x109365a | 1 | 2 |
| 4 | 0x1093663 | 0x109366c | 1 | 2 |
| 5 | 0x109367f | 0x1093689 | 1 | 2 |
| 6 | 0x109369c | 0x10936a6 | 1 | 2 |
| 7 | 0x10936b9 | 0x10936c2 | 1 | 2 |
| 8 | 0x10936d5 | 0x10936df | 1 | 2 |
| 9 | 0x10936f2 | 0x10936fc | 1 | 2 |
| 10 | 0x109370f | 0x1093718 | 1 | 2 |
| 11 | 0x109372b | 0x1093732 | 1 | 2 |
| 12 | 0x1093745 | 0x1093753 | 1 | 1 |
| 13 | 0x109375e | 0x1093765 | 2 | 2 |
| 14 | 0x10937f2 | 0x10937fe | 1 | 2 |
| 15 | 0x109380e | 0x1093818 | 1 | 1 |
| 16 | 0x1093800 | 0x109380c | 1 | 1 |
| 17 | 0x109376b | 0x1093772 | 1 | 1 |
| 18 | 0x109377d | 0x1093781 | 2 | 2 |
| 19 | 0x1093755 | 0x10937ed | 1 | 1 |
| 20 | 0x1093783 | 0x10937bc | 1 | 2 |
| 21 | 0x10937be | 0x10937c6 | 1 | 2 |
| 22 | 0x10937c8 | 0x10937df | 1 | 1 |
| 23 | 0x10937e2 | 0x10937e8 | 2 | 1 |
| 24 | 0x1093774 | 0x10937eb | 2 | 1 |
| 25 | 0x1093734 | 0x1093740 | 1 | 1 |
| 26 | 0x109371a | 0x1093726 | 1 | 1 |
| 27 | 0x10936fe | 0x109370a | 1 | 1 |
| 28 | 0x10936e1 | 0x10936ed | 1 | 1 |
| 29 | 0x10936c4 | 0x10936d0 | 1 | 1 |
| 30 | 0x10936a8 | 0x10936b4 | 1 | 1 |
| 31 | 0x109368b | 0x1093697 | 1 | 1 |
| 32 | 0x109366e | 0x109367a | 1 | 1 |
| 33 | 0x109365c | 0x109365e | 1 | 1 |
| 34 | 0x1093624 | 0x1093630 | 3 | 1 |
| 35 | 0x109381a | 0x109381d | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iStack_14` | local | 3 |
| `iStack_c` | local | 5 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar4` | local | 1 |
| `uStack_18` | local | 1 |
| `uStack_1c` | local | 1 |
| `uStack_20` | local | 1 |
| `uStack_8` | local | 5 |
| `uVar1` | local | 13 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x1093500, 8) |
| call_arg | callee: (ram, 0x1093820, 8) |
| call_arg | callee: (ram, 0x10935b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01093600["FUN_01093600"]
    FUN_01094590_caller["FUN_01094590"]
    FUN_01094590_caller --> FUN_01093600
    _memset_callee["_memset"]
    FUN_01093600 -->|"call"| _memset_callee
    FUN_01093500_callee["FUN_01093500"]
    FUN_01093600 -->|"call"| FUN_01093500_callee
    FUN_01093820_callee["FUN_01093820"]
    FUN_01093600 -->|"call"| FUN_01093820_callee
    FUN_010935b0_callee["FUN_010935b0"]
    FUN_01093600 -->|"call"| FUN_010935b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01094590` | `—` | `0x1094590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x109363d` | No | No |  |
| `FUN_01093500` | `—` | `0x1093500` | `0x1093645` | No | No |  |
| `FUN_01093820` | `—` | `0x1093820` | `0x1093790` | No | No |  |
| `FUN_010935b0` | `—` | `0x10935b0` | `0x10937ab` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1094606` | FUN_01094590 | — | UNCONDITIONAL_CALL | Yes | Yes |
