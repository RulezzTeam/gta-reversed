# Function: `FUN_0053f530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f530` |
| **Signature** | `undefined FUN_0053f530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 126 | **Edges:** 214

```mermaid
flowchart TD
    BB0["Block 0\n0x53f530\n0x53f54b"]
    BB1["Block 1\n0x53f54d\n0x53f551"]
    BB2["Block 2\n0x53f553\n0x53f55e"]
    BB3["Block 3\n0x53f565\n0x53f569"]
    BB4["Block 4\n0x53f56b\n0x53f56f"]
    BB5["Block 5\n0x53f571\n0x53f571"]
    BB6["Block 6\n0x53f577\n0x53f57b"]
    BB7["Block 7\n0x53f57d\n0x53f581"]
    BB8["Block 8\n0x53f583\n0x53f583"]
    BB9["Block 9\n0x53f589\n0x53f58d"]
    BB10["Block 10\n0x53f58f\n0x53f593"]
    BB11["Block 11\n0x53f595\n0x53f595"]
    BB12["Block 12\n0x53f59b\n0x53f59f"]
    BB13["Block 13\n0x53f5a1\n0x53f5a5"]
    BB14["Block 14\n0x53f5a7\n0x53f5a7"]
    BB15["Block 15\n0x53f5ad\n0x53f5b1"]
    BB16["Block 16\n0x53f5b3\n0x53f5b7"]
    BB17["Block 17\n0x53f5b9\n0x53f5b9"]
    BB18["Block 18\n0x53f5bf\n0x53f5c3"]
    BB19["Block 19\n0x53f5c5\n0x53f5c9"]
    BB20["Block 20\n0x53f5cb\n0x53f5cb"]
    BB21["Block 21\n0x53f5d1\n0x53f5d5"]
    BB22["Block 22\n0x53f5d7\n0x53f5db"]
    BB23["Block 23\n0x53f5dd\n0x53f5dd"]
    BB24["Block 24\n0x53f5e3\n0x53f5e7"]
    BB25["Block 25\n0x53f5e9\n0x53f5ed"]
    BB26["Block 26\n0x53f5ef\n0x53f5ef"]
    BB27["Block 27\n0x53f5f5\n0x53f5f9"]
    BB28["Block 28\n0x53f5fb\n0x53f5ff"]
    BB29["Block 29\n0x53f601\n0x53f601"]
    BB30["Block 30\n0x53f607\n0x53f60b"]
    BB31["Block 31\n0x53f60d\n0x53f611"]
    BB32["Block 32\n0x53f613\n0x53f613"]
    BB33["Block 33\n0x53f619\n0x53f61d"]
    BB34["Block 34\n0x53f61f\n0x53f623"]
    BB35["Block 35\n0x53f625\n0x53f625"]
    BB36["Block 36\n0x53f62b\n0x53f62f"]
    BB37["Block 37\n0x53f631\n0x53f635"]
    BB38["Block 38\n0x53f637\n0x53f637"]
    BB39["Block 39\n0x53f63d\n0x53f641"]
    BB40["Block 40\n0x53f643\n0x53f647"]
    BB41["Block 41\n0x53f649\n0x53f649"]
    BB42["Block 42\n0x53f64f\n0x53f653"]
    BB43["Block 43\n0x53f655\n0x53f659"]
    BB44["Block 44\n0x53f65b\n0x53f65b"]
    BB45["Block 45\n0x53f661\n0x53f665"]
    BB46["Block 46\n0x53f667\n0x53f66b"]
    BB47["Block 47\n0x53f66d\n0x53f66d"]
    BB48["Block 48\n0x53f673\n0x53f679"]
    BB49["Block 49\n0x53f67b\n0x53f681"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 76 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f530 | 0x53f54b | 0 | 2 |
| 1 | 0x53f54d | 0x53f551 | 1 | 2 |
| 2 | 0x53f553 | 0x53f55e | 2 | 1 |
| 3 | 0x53f565 | 0x53f569 | 2 | 2 |
| 4 | 0x53f56b | 0x53f56f | 1 | 2 |
| 5 | 0x53f571 | 0x53f571 | 2 | 1 |
| 6 | 0x53f577 | 0x53f57b | 2 | 2 |
| 7 | 0x53f57d | 0x53f581 | 1 | 2 |
| 8 | 0x53f583 | 0x53f583 | 2 | 1 |
| 9 | 0x53f589 | 0x53f58d | 2 | 2 |
| 10 | 0x53f58f | 0x53f593 | 1 | 2 |
| 11 | 0x53f595 | 0x53f595 | 2 | 1 |
| 12 | 0x53f59b | 0x53f59f | 2 | 2 |
| 13 | 0x53f5a1 | 0x53f5a5 | 1 | 2 |
| 14 | 0x53f5a7 | 0x53f5a7 | 2 | 1 |
| 15 | 0x53f5ad | 0x53f5b1 | 2 | 2 |
| 16 | 0x53f5b3 | 0x53f5b7 | 1 | 2 |
| 17 | 0x53f5b9 | 0x53f5b9 | 2 | 1 |
| 18 | 0x53f5bf | 0x53f5c3 | 2 | 2 |
| 19 | 0x53f5c5 | 0x53f5c9 | 1 | 2 |
| 20 | 0x53f5cb | 0x53f5cb | 2 | 1 |
| 21 | 0x53f5d1 | 0x53f5d5 | 2 | 2 |
| 22 | 0x53f5d7 | 0x53f5db | 1 | 2 |
| 23 | 0x53f5dd | 0x53f5dd | 2 | 1 |
| 24 | 0x53f5e3 | 0x53f5e7 | 2 | 2 |
| 25 | 0x53f5e9 | 0x53f5ed | 1 | 2 |
| 26 | 0x53f5ef | 0x53f5ef | 2 | 1 |
| 27 | 0x53f5f5 | 0x53f5f9 | 2 | 2 |
| 28 | 0x53f5fb | 0x53f5ff | 1 | 2 |
| 29 | 0x53f601 | 0x53f601 | 2 | 1 |
| 30 | 0x53f607 | 0x53f60b | 2 | 2 |
| 31 | 0x53f60d | 0x53f611 | 1 | 2 |
| 32 | 0x53f613 | 0x53f613 | 2 | 1 |
| 33 | 0x53f619 | 0x53f61d | 2 | 2 |
| 34 | 0x53f61f | 0x53f623 | 1 | 2 |
| 35 | 0x53f625 | 0x53f625 | 2 | 1 |
| 36 | 0x53f62b | 0x53f62f | 2 | 2 |
| 37 | 0x53f631 | 0x53f635 | 1 | 2 |
| 38 | 0x53f637 | 0x53f637 | 2 | 1 |
| 39 | 0x53f63d | 0x53f641 | 2 | 2 |
| 40 | 0x53f643 | 0x53f647 | 1 | 2 |
| 41 | 0x53f649 | 0x53f649 | 2 | 1 |
| 42 | 0x53f64f | 0x53f653 | 2 | 2 |
| 43 | 0x53f655 | 0x53f659 | 1 | 2 |
| 44 | 0x53f65b | 0x53f65b | 2 | 1 |
| 45 | 0x53f661 | 0x53f665 | 2 | 2 |
| 46 | 0x53f667 | 0x53f66b | 1 | 2 |
| 47 | 0x53f66d | 0x53f66d | 2 | 1 |
| 48 | 0x53f673 | 0x53f679 | 2 | 2 |
| 49 | 0x53f67b | 0x53f681 | 1 | 2 |
| 50 | 0x53f683 | 0x53f686 | 1 | 2 |
| 51 | 0x53f688 | 0x53f692 | 1 | 1 |
| 52 | 0x53f6a7 | 0x53f6ad | 4 | 2 |
| 53 | 0x53f6af | 0x53f6b5 | 1 | 2 |
| 54 | 0x53f6b7 | 0x53f6bd | 1 | 2 |
| 55 | 0x53f6bf | 0x53f6bf | 1 | 1 |
| 56 | 0x53f6c9 | 0x53f6d1 | 4 | 2 |
| 57 | 0x53f6d3 | 0x53f6da | 1 | 2 |
| 58 | 0x53f6dc | 0x53f6df | 1 | 2 |
| 59 | 0x53f6e1 | 0x53f6eb | 1 | 1 |
| 60 | 0x53f700 | 0x53f707 | 4 | 2 |
| 61 | 0x53f709 | 0x53f710 | 1 | 2 |
| 62 | 0x53f712 | 0x53f718 | 1 | 2 |
| 63 | 0x53f71a | 0x53f71a | 1 | 1 |
| 64 | 0x53f724 | 0x53f72a | 4 | 2 |
| 65 | 0x53f72c | 0x53f72f | 1 | 2 |
| 66 | 0x53f734 | 0x53f734 | 2 | 2 |
| 67 | 0x53f736 | 0x53f739 | 1 | 2 |
| 68 | 0x53f73b | 0x53f73e | 2 | 1 |
| 69 | 0x53f745 | 0x53f74c | 3 | 2 |
| 70 | 0x53f74e | 0x53f752 | 1 | 2 |
| 71 | 0x53f757 | 0x53f757 | 2 | 2 |
| 72 | 0x53f759 | 0x53f75d | 1 | 2 |
| 73 | 0x53f75f | 0x53f762 | 2 | 1 |
| 74 | 0x53f769 | 0x53f770 | 3 | 2 |
| 75 | 0x53f772 | 0x53f779 | 1 | 2 |
| 76 | 0x53f77b | 0x53f785 | 1 | 2 |
| 77 | 0x53f787 | 0x53f787 | 1 | 1 |
| 78 | 0x53f78d | 0x53f794 | 4 | 2 |
| 79 | 0x53f796 | 0x53f79d | 1 | 2 |
| 80 | 0x53f79f | 0x53f7a9 | 1 | 2 |
| 81 | 0x53f7ab | 0x53f7ab | 1 | 1 |
| 82 | 0x53f7b1 | 0x53f7b8 | 4 | 2 |
| 83 | 0x53f7ba | 0x53f7c1 | 1 | 2 |
| 84 | 0x53f7c3 | 0x53f7cd | 1 | 2 |
| 85 | 0x53f7cf | 0x53f7cf | 1 | 1 |
| 86 | 0x53f7d5 | 0x53f7dc | 4 | 2 |
| 87 | 0x53f7de | 0x53f7e5 | 1 | 2 |
| 88 | 0x53f7e7 | 0x53f7f1 | 1 | 2 |
| 89 | 0x53f7f3 | 0x53f7f3 | 1 | 1 |
| 90 | 0x53f7f9 | 0x53f800 | 4 | 2 |
| 91 | 0x53f802 | 0x53f806 | 1 | 2 |
| 92 | 0x53f80b | 0x53f80b | 2 | 2 |
| 93 | 0x53f80d | 0x53f811 | 1 | 2 |
| 94 | 0x53f813 | 0x53f813 | 2 | 1 |
| 95 | 0x53f81a | 0x53f821 | 3 | 2 |
| 96 | 0x53f823 | 0x53f827 | 1 | 2 |
| 97 | 0x53f82c | 0x53f82c | 2 | 2 |
| 98 | 0x53f82e | 0x53f832 | 1 | 2 |
| 99 | 0x53f834 | 0x53f834 | 2 | 1 |
| 100 | 0x53f83b | 0x53f83f | 3 | 2 |
| 101 | 0x53f841 | 0x53f845 | 1 | 2 |
| 102 | 0x53f847 | 0x53f852 | 2 | 1 |
| 103 | 0x53f859 | 0x53f85d | 2 | 2 |
| 104 | 0x53f85f | 0x53f863 | 1 | 2 |
| 105 | 0x53f865 | 0x53f865 | 2 | 1 |
| 106 | 0x53f86b | 0x53f86f | 2 | 2 |
| 107 | 0x53f871 | 0x53f875 | 1 | 2 |
| 108 | 0x53f877 | 0x53f877 | 2 | 1 |
| 109 | 0x53f87d | 0x53f881 | 2 | 2 |
| 110 | 0x53f883 | 0x53f887 | 1 | 2 |
| 111 | 0x53f889 | 0x53f889 | 2 | 1 |
| 112 | 0x53f88f | 0x53f896 | 2 | 2 |
| 113 | 0x53f898 | 0x53f89b | 1 | 2 |
| 114 | 0x53f89d | 0x53f8a4 | 2 | 2 |
| 115 | 0x53f8a6 | 0x53f8a9 | 1 | 2 |
| 116 | 0x53f8ab | 0x53f8b9 | 2 | 1 |
| 117 | 0x53f8c0 | 0x53f8c8 | 3 | 2 |
| 118 | 0x53f8ca | 0x53f8cd | 1 | 2 |
| 119 | 0x53f8cf | 0x53f8d6 | 2 | 2 |
| 120 | 0x53f8d8 | 0x53f8db | 1 | 2 |
| 121 | 0x53f8dd | 0x53f8eb | 2 | 1 |
| 122 | 0x53f8f2 | 0x53f900 | 3 | 1 |
| 123 | 0x53f902 | 0x53f902 | 2 | 2 |
| 124 | 0x53f902 | 0x53f902 | 1 | 1 |
| 125 | 0x53f904 | 0x53f907 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar4` | local | 3 |
| `sVar1` | local | 8 |
| `sVar2` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | short * |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ef80, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053f530["FUN_0053f530"]
    FUN_00541c40_caller["FUN_00541c40"]
    FUN_00541c40_caller --> FUN_0053f530
    FUN_0053ef80_callee["FUN_0053ef80"]
    FUN_0053f530 -->|"call"| FUN_0053ef80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00541c40` | `—` | `0x541c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053ef80` | `—` | `0x53ef80` | `0x53f538` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x541c67` | FUN_00541c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541c86` | FUN_00541c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
