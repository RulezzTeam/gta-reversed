# Function: `FUN_007a55eb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a55eb` |
| **Signature** | `undefined FUN_007a55eb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 85 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x7a55eb\n0x7a55fe"]
    BB1["Block 1\n0x7a5604\n0x7a5618"]
    BB2["Block 2\n0x7a561e\n0x7a5623"]
    BB3["Block 3\n0x7a5625\n0x7a5629"]
    BB4["Block 4\n0x7a562b\n0x7a562e"]
    BB5["Block 5\n0x7a5634\n0x7a563e"]
    BB6["Block 6\n0x7a5644\n0x7a5653"]
    BB7["Block 7\n0x7a58d5\n0x7a58fd"]
    BB8["Block 8\n0x7a5659\n0x7a5663"]
    BB9["Block 9\n0x7a581b\n0x7a5822"]
    BB10["Block 10\n0x7a5870\n0x7a5875"]
    BB11["Block 11\n0x7a58a9\n0x7a58a9"]
    BB12["Block 12\n0x7a5877\n0x7a587c"]
    BB13["Block 13\n0x7a587e\n0x7a5883"]
    BB14["Block 14\n0x7a589c\n0x7a58a3"]
    BB15["Block 15\n0x7a5885\n0x7a588a"]
    BB16["Block 16\n0x7a588c\n0x7a5891"]
    BB17["Block 17\n0x7a5893\n0x7a589a"]
    BB18["Block 18\n0x7a58a5\n0x7a58a7"]
    BB19["Block 19\n0x7a5824\n0x7a5824"]
    BB20["Block 20\n0x7a586c\n0x7a586e"]
    BB21["Block 21\n0x7a5826\n0x7a582b"]
    BB22["Block 22\n0x7a5868\n0x7a586a"]
    BB23["Block 23\n0x7a582d\n0x7a5832"]
    BB24["Block 24\n0x7a5864\n0x7a5866"]
    BB25["Block 25\n0x7a5834\n0x7a5839"]
    BB26["Block 26\n0x7a5860\n0x7a5862"]
    BB27["Block 27\n0x7a583b\n0x7a5840"]
    BB28["Block 28\n0x7a585c\n0x7a585e"]
    BB29["Block 29\n0x7a5842\n0x7a5847"]
    BB30["Block 30\n0x7a5858\n0x7a585a"]
    BB31["Block 31\n0x7a5849\n0x7a584e"]
    BB32["Block 32\n0x7a5854\n0x7a5856"]
    BB33["Block 33\n0x7a5669\n0x7a5669"]
    BB34["Block 34\n0x7a5814\n0x7a5816"]
    BB35["Block 35\n0x7a58ab\n0x7a58ad"]
    BB36["Block 36\n0x7a566f\n0x7a5674"]
    BB37["Block 37\n0x7a567a\n0x7a567a"]
    BB38["Block 38\n0x7a579b\n0x7a57a2"]
    BB39["Block 39\n0x7a5680\n0x7a5682"]
    BB40["Block 40\n0x7a5792\n0x7a5796"]
    BB41["Block 41\n0x7a5688\n0x7a568d"]
    BB42["Block 42\n0x7a5786\n0x7a578d"]
    BB43["Block 43\n0x7a5693\n0x7a5698"]
    BB44["Block 44\n0x7a577a\n0x7a5781"]
    BB45["Block 45\n0x7a569e\n0x7a56a3"]
    BB46["Block 46\n0x7a576e\n0x7a5775"]
    BB47["Block 47\n0x7a56a9\n0x7a56ae"]
    BB48["Block 48\n0x7a5762\n0x7a5769"]
    BB49["Block 49\n0x7a56b4\n0x7a56b9"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB33
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB35
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB18 -->|"fallthrough"| BB35
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB35
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB35
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB35
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB35
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"branch false"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 35 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a55eb | 0x7a55fe | 0 | 2 |
| 1 | 0x7a5604 | 0x7a5618 | 2 | 2 |
| 2 | 0x7a561e | 0x7a5623 | 1 | 2 |
| 3 | 0x7a5625 | 0x7a5629 | 1 | 2 |
| 4 | 0x7a562b | 0x7a562e | 1 | 1 |
| 5 | 0x7a5634 | 0x7a563e | 3 | 2 |
| 6 | 0x7a5644 | 0x7a5653 | 1 | 2 |
| 7 | 0x7a58d5 | 0x7a58fd | 1 | 0 |
| 8 | 0x7a5659 | 0x7a5663 | 1 | 2 |
| 9 | 0x7a581b | 0x7a5822 | 1 | 2 |
| 10 | 0x7a5870 | 0x7a5875 | 1 | 2 |
| 11 | 0x7a58a9 | 0x7a58a9 | 1 | 1 |
| 12 | 0x7a5877 | 0x7a587c | 1 | 2 |
| 13 | 0x7a587e | 0x7a5883 | 1 | 2 |
| 14 | 0x7a589c | 0x7a58a3 | 1 | 1 |
| 15 | 0x7a5885 | 0x7a588a | 1 | 2 |
| 16 | 0x7a588c | 0x7a5891 | 1 | 2 |
| 17 | 0x7a5893 | 0x7a589a | 2 | 1 |
| 18 | 0x7a58a5 | 0x7a58a7 | 1 | 1 |
| 19 | 0x7a5824 | 0x7a5824 | 1 | 2 |
| 20 | 0x7a586c | 0x7a586e | 1 | 1 |
| 21 | 0x7a5826 | 0x7a582b | 1 | 2 |
| 22 | 0x7a5868 | 0x7a586a | 1 | 1 |
| 23 | 0x7a582d | 0x7a5832 | 1 | 2 |
| 24 | 0x7a5864 | 0x7a5866 | 1 | 1 |
| 25 | 0x7a5834 | 0x7a5839 | 1 | 2 |
| 26 | 0x7a5860 | 0x7a5862 | 1 | 1 |
| 27 | 0x7a583b | 0x7a5840 | 1 | 2 |
| 28 | 0x7a585c | 0x7a585e | 1 | 1 |
| 29 | 0x7a5842 | 0x7a5847 | 1 | 2 |
| 30 | 0x7a5858 | 0x7a585a | 1 | 1 |
| 31 | 0x7a5849 | 0x7a584e | 1 | 2 |
| 32 | 0x7a5854 | 0x7a5856 | 1 | 1 |
| 33 | 0x7a5669 | 0x7a5669 | 1 | 2 |
| 34 | 0x7a5814 | 0x7a5816 | 1 | 1 |
| 35 | 0x7a58ab | 0x7a58ad | 10 | 1 |
| 36 | 0x7a566f | 0x7a5674 | 1 | 2 |
| 37 | 0x7a567a | 0x7a567a | 1 | 2 |
| 38 | 0x7a579b | 0x7a57a2 | 1 | 1 |
| 39 | 0x7a5680 | 0x7a5682 | 1 | 2 |
| 40 | 0x7a5792 | 0x7a5796 | 1 | 1 |
| 41 | 0x7a5688 | 0x7a568d | 1 | 2 |
| 42 | 0x7a5786 | 0x7a578d | 1 | 1 |
| 43 | 0x7a5693 | 0x7a5698 | 1 | 2 |
| 44 | 0x7a577a | 0x7a5781 | 1 | 1 |
| 45 | 0x7a569e | 0x7a56a3 | 1 | 2 |
| 46 | 0x7a576e | 0x7a5775 | 1 | 1 |
| 47 | 0x7a56a9 | 0x7a56ae | 1 | 2 |
| 48 | 0x7a5762 | 0x7a5769 | 1 | 1 |
| 49 | 0x7a56b4 | 0x7a56b9 | 1 | 2 |
| 50 | 0x7a56bf | 0x7a56cc | 1 | 2 |
| 51 | 0x7a56ce | 0x7a56db | 1 | 2 |
| 52 | 0x7a56dd | 0x7a56ea | 2 | 2 |
| 53 | 0x7a56ec | 0x7a56f1 | 1 | 2 |
| 54 | 0x7a56f3 | 0x7a56f7 | 2 | 2 |
| 55 | 0x7a56f9 | 0x7a570c | 1 | 2 |
| 56 | 0x7a5732 | 0x7a5734 | 1 | 2 |
| 57 | 0x7a5736 | 0x7a573c | 1 | 2 |
| 58 | 0x7a573e | 0x7a5740 | 2 | 2 |
| 59 | 0x7a5742 | 0x7a5745 | 1 | 1 |
| 60 | 0x7a570e | 0x7a571b | 1 | 2 |
| 61 | 0x7a571d | 0x7a5721 | 1 | 2 |
| 62 | 0x7a5723 | 0x7a5725 | 2 | 2 |
| 63 | 0x7a5727 | 0x7a572b | 1 | 2 |
| 64 | 0x7a572d | 0x7a5730 | 2 | 1 |
| 65 | 0x7a5748 | 0x7a5748 | 2 | 2 |
| 66 | 0x7a5756 | 0x7a575d | 6 | 1 |
| 67 | 0x7a574a | 0x7a5751 | 3 | 1 |
| 68 | 0x7a57a7 | 0x7a57ac | 1 | 2 |
| 69 | 0x7a57ae | 0x7a57b3 | 1 | 2 |
| 70 | 0x7a57b5 | 0x7a57ba | 1 | 2 |
| 71 | 0x7a57bc | 0x7a57c1 | 1 | 2 |
| 72 | 0x7a5808 | 0x7a580f | 4 | 1 |
| 73 | 0x7a57c3 | 0x7a57c8 | 1 | 2 |
| 74 | 0x7a57e1 | 0x7a57ee | 1 | 2 |
| 75 | 0x7a57f0 | 0x7a57f7 | 1 | 1 |
| 76 | 0x7a57fc | 0x7a5803 | 1 | 1 |
| 77 | 0x7a57ca | 0x7a57cf | 1 | 2 |
| 78 | 0x7a57d5 | 0x7a57dc | 1 | 1 |
| 79 | 0x7a58b5 | 0x7a58bd | 14 | 2 |
| 80 | 0x7a58bf | 0x7a58c1 | 1 | 2 |
| 81 | 0x7a58d5 | 0x7a58d9 | 1 | 0 |
| 82 | 0x7a58d5 | 0x7a5920 | 5 | 0 |
| 83 | 0x7a58c3 | 0x7a58cd | 4 | 2 |
| 84 | 0x7a58d3 | 0x7a58d9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 3 |
| `iStack_8` | local | 18 |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 1 |
| `piVar4` | local | 1 |
| `piVar5` | local | 1 |
| `puVar2` | local | 1 |
| `puVar6` | local | 1 |
| `uStack_10` | local | 3 |
| `uStack_c` | local | 1 |
| `uVar7` | local | 1 |
| `uVar9` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7a396b, 8) |
| call_arg | callee: (ram, 0x7b4c6c, 8) |
| call_arg | callee: (ram, 0x7b4c5c, 8) |
| call_arg | callee: (ram, 0x7b4c54, 8) |
| call_arg | callee: (ram, 0x7b4298, 8) |
| call_arg | callee: (ram, 0x7b4a64, 8) |
| call_arg | callee: (ram, 0x7b416c, 8) |
| call_arg | callee: (ram, 0x7a3c97, 8) |
| call_arg | callee: (ram, 0x7b4d16, 8) |
| call_arg | callee: (ram, 0x7a3b7b, 8) |
| call_arg | callee: (ram, 0x7b4533, 8) |
| call_arg | callee: (ram, 0x7b4383, 8) |
| call_arg | callee: (ram, 0x7a3a3f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a55eb["FUN_007a55eb"]
    FUN_007a5922_caller["FUN_007a5922"]
    FUN_007a5922_caller --> FUN_007a55eb
    FUN_007a396b_callee["FUN_007a396b"]
    FUN_007a55eb -->|"call"| FUN_007a396b_callee
    FUN_007b4c6c_callee["FUN_007b4c6c"]
    FUN_007a55eb -->|"call"| FUN_007b4c6c_callee
    FUN_007b4c5c_callee["FUN_007b4c5c"]
    FUN_007a55eb -->|"call"| FUN_007b4c5c_callee
    FUN_007b4c54_callee["FUN_007b4c54"]
    FUN_007a55eb -->|"call"| FUN_007b4c54_callee
    FUN_007b4298_callee["FUN_007b4298"]
    FUN_007a55eb -->|"call"| FUN_007b4298_callee
    FUN_007b4a64_callee["FUN_007b4a64"]
    FUN_007a55eb -->|"call"| FUN_007b4a64_callee
    FUN_007b416c_callee["FUN_007b416c"]
    FUN_007a55eb -->|"call"| FUN_007b416c_callee
    FUN_007a3c97_callee["FUN_007a3c97"]
    FUN_007a55eb -->|"call"| FUN_007a3c97_callee
    FUN_007b4d16_callee["FUN_007b4d16"]
    FUN_007a55eb -->|"call"| FUN_007b4d16_callee
    FUN_007a3b7b_callee["FUN_007a3b7b"]
    FUN_007a55eb -->|"call"| FUN_007a3b7b_callee
    FUN_007b4533_callee["FUN_007b4533"]
    FUN_007a55eb -->|"call"| FUN_007b4533_callee
    FUN_007b4383_callee["FUN_007b4383"]
    FUN_007a55eb -->|"call"| FUN_007b4383_callee
    FUN_007a3a3f_callee["FUN_007a3a3f"]
    FUN_007a55eb -->|"call"| FUN_007a3a3f_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a55eb -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a55eb -->|"call"| FUN_007899a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a5922` | `—` | `0x7a5922` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007a396b` | `—` | `0x7a396b` | `0x7a574c` | No | No |  |
| `FUN_007b4c6c` | `—` | `0x7b4c6c` | `0x7a5758` | No | No |  |
| `FUN_007b4c5c` | `—` | `0x7b4c5c` | `0x7a5764` | No | No |  |
| `FUN_007b4c54` | `—` | `0x7b4c54` | `0x7a5770` | No | No |  |
| `FUN_007b4298` | `—` | `0x7b4298` | `0x7a577c` | No | No |  |
| `FUN_007b4a64` | `—` | `0x7b4a64` | `0x7a5788` | No | No |  |
| `FUN_007b416c` | `—` | `0x7b416c` | `0x7a579d` | No | No |  |
| `FUN_007a3c97` | `—` | `0x7a3c97` | `0x7a57d7` | No | No |  |
| `FUN_007b4d16` | `—` | `0x7b4d16` | `0x7a57f2` | No | No |  |
| `FUN_007a3b7b` | `—` | `0x7a3b7b` | `0x7a580a` | No | No |  |
| `FUN_007b4533` | `—` | `0x7b4533` | `0x7a5895` | No | No |  |
| `FUN_007b4383` | `—` | `0x7b4383` | `0x7a589e` | No | No |  |
| `FUN_007a3a3f` | `—` | `0x7a3a3f` | `0x7a58ad` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a58f0` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a5913` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5950` | FUN_007a5922 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a597e` | FUN_007a5922 | — | UNCONDITIONAL_CALL | Yes | Yes |
