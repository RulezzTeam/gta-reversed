# Function: `FUN_00541490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541490` |
| **Signature** | `undefined FUN_00541490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 170 | **Edges:** 281

```mermaid
flowchart TD
    BB0["Block 0\n0x541490\n0x5414a2"]
    BB1["Block 1\n0x5414a3\n0x5414ab"]
    BB2["Block 2\n0x5414ad\n0x5414b5"]
    BB3["Block 3\n0x5414b7\n0x5414ba"]
    BB4["Block 4\n0x5414bc\n0x5414c4"]
    BB5["Block 5\n0x5414c6\n0x5414ce"]
    BB6["Block 6\n0x5414d0\n0x5414d3"]
    BB7["Block 7\n0x5414d5\n0x5414dd"]
    BB8["Block 8\n0x5414df\n0x5414e7"]
    BB9["Block 9\n0x5414e9\n0x5414e9"]
    BB10["Block 10\n0x5414eb\n0x5414f3"]
    BB11["Block 11\n0x5414f5\n0x5414fd"]
    BB12["Block 12\n0x5414ff\n0x541502"]
    BB13["Block 13\n0x541504\n0x54150c"]
    BB14["Block 14\n0x54150e\n0x541516"]
    BB15["Block 15\n0x541518\n0x54151b"]
    BB16["Block 16\n0x54151d\n0x54152c"]
    BB17["Block 17\n0x541532\n0x54153e"]
    BB18["Block 18\n0x541540\n0x541548"]
    BB19["Block 19\n0x54154a\n0x541552"]
    BB20["Block 20\n0x541554\n0x541557"]
    BB21["Block 21\n0x541559\n0x541561"]
    BB22["Block 22\n0x541563\n0x54156b"]
    BB23["Block 23\n0x54156d\n0x54156d"]
    BB24["Block 24\n0x54156f\n0x541577"]
    BB25["Block 25\n0x541579\n0x541581"]
    BB26["Block 26\n0x541583\n0x541586"]
    BB27["Block 27\n0x541588\n0x541590"]
    BB28["Block 28\n0x541592\n0x54159a"]
    BB29["Block 29\n0x54159c\n0x54159f"]
    BB30["Block 30\n0x5415a1\n0x5415a9"]
    BB31["Block 31\n0x5415ab\n0x5415b3"]
    BB32["Block 32\n0x5415b5\n0x5415b8"]
    BB33["Block 33\n0x5415ba\n0x5415c2"]
    BB34["Block 34\n0x5415c4\n0x5415cc"]
    BB35["Block 35\n0x5415ce\n0x5415d1"]
    BB36["Block 36\n0x5415d3\n0x5415da"]
    BB37["Block 37\n0x5415e0\n0x5415ea"]
    BB38["Block 38\n0x5415ec\n0x5415f4"]
    BB39["Block 39\n0x5415f6\n0x5415f6"]
    BB40["Block 40\n0x5415fc\n0x541604"]
    BB41["Block 41\n0x541606\n0x54160e"]
    BB42["Block 42\n0x541610\n0x541610"]
    BB43["Block 43\n0x541616\n0x54161e"]
    BB44["Block 44\n0x541620\n0x541628"]
    BB45["Block 45\n0x54162a\n0x54162a"]
    BB46["Block 46\n0x541630\n0x541638"]
    BB47["Block 47\n0x54163a\n0x541642"]
    BB48["Block 48\n0x541644\n0x541644"]
    BB49["Block 49\n0x54164a\n0x541652"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB1
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB18
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 120 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541490 | 0x5414a2 | 0 | 1 |
| 1 | 0x5414a3 | 0x5414ab | 2 | 2 |
| 2 | 0x5414ad | 0x5414b5 | 1 | 2 |
| 3 | 0x5414b7 | 0x5414ba | 1 | 1 |
| 4 | 0x5414bc | 0x5414c4 | 3 | 2 |
| 5 | 0x5414c6 | 0x5414ce | 1 | 2 |
| 6 | 0x5414d0 | 0x5414d3 | 1 | 1 |
| 7 | 0x5414d5 | 0x5414dd | 3 | 2 |
| 8 | 0x5414df | 0x5414e7 | 1 | 2 |
| 9 | 0x5414e9 | 0x5414e9 | 1 | 1 |
| 10 | 0x5414eb | 0x5414f3 | 3 | 2 |
| 11 | 0x5414f5 | 0x5414fd | 1 | 2 |
| 12 | 0x5414ff | 0x541502 | 1 | 1 |
| 13 | 0x541504 | 0x54150c | 3 | 2 |
| 14 | 0x54150e | 0x541516 | 1 | 2 |
| 15 | 0x541518 | 0x54151b | 1 | 1 |
| 16 | 0x54151d | 0x54152c | 3 | 2 |
| 17 | 0x541532 | 0x54153e | 1 | 1 |
| 18 | 0x541540 | 0x541548 | 2 | 2 |
| 19 | 0x54154a | 0x541552 | 1 | 2 |
| 20 | 0x541554 | 0x541557 | 1 | 1 |
| 21 | 0x541559 | 0x541561 | 3 | 2 |
| 22 | 0x541563 | 0x54156b | 1 | 2 |
| 23 | 0x54156d | 0x54156d | 1 | 1 |
| 24 | 0x54156f | 0x541577 | 3 | 2 |
| 25 | 0x541579 | 0x541581 | 1 | 2 |
| 26 | 0x541583 | 0x541586 | 1 | 1 |
| 27 | 0x541588 | 0x541590 | 3 | 2 |
| 28 | 0x541592 | 0x54159a | 1 | 2 |
| 29 | 0x54159c | 0x54159f | 1 | 1 |
| 30 | 0x5415a1 | 0x5415a9 | 3 | 2 |
| 31 | 0x5415ab | 0x5415b3 | 1 | 2 |
| 32 | 0x5415b5 | 0x5415b8 | 1 | 1 |
| 33 | 0x5415ba | 0x5415c2 | 3 | 2 |
| 34 | 0x5415c4 | 0x5415cc | 1 | 2 |
| 35 | 0x5415ce | 0x5415d1 | 1 | 1 |
| 36 | 0x5415d3 | 0x5415da | 3 | 2 |
| 37 | 0x5415e0 | 0x5415ea | 1 | 2 |
| 38 | 0x5415ec | 0x5415f4 | 1 | 2 |
| 39 | 0x5415f6 | 0x5415f6 | 1 | 1 |
| 40 | 0x5415fc | 0x541604 | 3 | 2 |
| 41 | 0x541606 | 0x54160e | 1 | 2 |
| 42 | 0x541610 | 0x541610 | 1 | 1 |
| 43 | 0x541616 | 0x54161e | 3 | 2 |
| 44 | 0x541620 | 0x541628 | 1 | 2 |
| 45 | 0x54162a | 0x54162a | 1 | 1 |
| 46 | 0x541630 | 0x541638 | 3 | 2 |
| 47 | 0x54163a | 0x541642 | 1 | 2 |
| 48 | 0x541644 | 0x541644 | 1 | 1 |
| 49 | 0x54164a | 0x541652 | 3 | 2 |
| 50 | 0x541654 | 0x54165c | 1 | 2 |
| 51 | 0x54165e | 0x54165e | 1 | 1 |
| 52 | 0x541664 | 0x54166c | 3 | 2 |
| 53 | 0x54166e | 0x541676 | 1 | 2 |
| 54 | 0x541678 | 0x541678 | 1 | 1 |
| 55 | 0x54167e | 0x541686 | 3 | 2 |
| 56 | 0x541688 | 0x541690 | 1 | 2 |
| 57 | 0x541692 | 0x541692 | 1 | 1 |
| 58 | 0x541698 | 0x5416a0 | 3 | 2 |
| 59 | 0x5416a2 | 0x5416aa | 1 | 2 |
| 60 | 0x5416ac | 0x5416ac | 1 | 1 |
| 61 | 0x5416b2 | 0x5416ba | 3 | 2 |
| 62 | 0x5416bc | 0x5416c4 | 1 | 2 |
| 63 | 0x5416c6 | 0x5416c6 | 1 | 1 |
| 64 | 0x5416cc | 0x5416d4 | 3 | 2 |
| 65 | 0x5416d6 | 0x5416de | 1 | 2 |
| 66 | 0x5416e0 | 0x5416e0 | 1 | 1 |
| 67 | 0x5416e6 | 0x5416ee | 3 | 2 |
| 68 | 0x5416f0 | 0x5416f8 | 1 | 2 |
| 69 | 0x5416fa | 0x5416fa | 1 | 1 |
| 70 | 0x541700 | 0x541708 | 3 | 2 |
| 71 | 0x54170a | 0x541712 | 1 | 2 |
| 72 | 0x541714 | 0x541714 | 1 | 1 |
| 73 | 0x54171a | 0x541722 | 3 | 2 |
| 74 | 0x541724 | 0x54172c | 1 | 2 |
| 75 | 0x54172e | 0x54172e | 1 | 1 |
| 76 | 0x541734 | 0x54173c | 3 | 2 |
| 77 | 0x54173e | 0x541746 | 1 | 2 |
| 78 | 0x541748 | 0x541748 | 1 | 1 |
| 79 | 0x54174e | 0x541756 | 3 | 2 |
| 80 | 0x541758 | 0x541760 | 1 | 2 |
| 81 | 0x541762 | 0x541762 | 1 | 1 |
| 82 | 0x541768 | 0x541770 | 3 | 2 |
| 83 | 0x541772 | 0x54177a | 1 | 2 |
| 84 | 0x54177c | 0x54177c | 1 | 1 |
| 85 | 0x541782 | 0x54178a | 3 | 2 |
| 86 | 0x54178c | 0x541794 | 1 | 2 |
| 87 | 0x541796 | 0x541796 | 1 | 1 |
| 88 | 0x54179c | 0x5417a4 | 3 | 2 |
| 89 | 0x5417a6 | 0x5417ae | 1 | 2 |
| 90 | 0x5417b0 | 0x5417b0 | 1 | 1 |
| 91 | 0x5417b6 | 0x5417be | 3 | 2 |
| 92 | 0x5417c0 | 0x5417c8 | 1 | 2 |
| 93 | 0x5417ca | 0x5417ca | 1 | 1 |
| 94 | 0x5417d0 | 0x5417d8 | 3 | 2 |
| 95 | 0x5417da | 0x5417e2 | 1 | 2 |
| 96 | 0x5417e4 | 0x5417e4 | 1 | 1 |
| 97 | 0x5417ea | 0x5417f2 | 3 | 2 |
| 98 | 0x5417f4 | 0x5417fc | 1 | 2 |
| 99 | 0x5417fe | 0x5417fe | 1 | 1 |
| 100 | 0x541804 | 0x54180c | 3 | 2 |
| 101 | 0x54180e | 0x541816 | 1 | 2 |
| 102 | 0x541818 | 0x541818 | 1 | 1 |
| 103 | 0x54181e | 0x541826 | 3 | 2 |
| 104 | 0x541828 | 0x541830 | 1 | 2 |
| 105 | 0x541832 | 0x541832 | 1 | 1 |
| 106 | 0x541838 | 0x541840 | 3 | 2 |
| 107 | 0x541842 | 0x54184a | 1 | 2 |
| 108 | 0x54184c | 0x54184c | 1 | 1 |
| 109 | 0x541852 | 0x54185a | 3 | 2 |
| 110 | 0x54185c | 0x541864 | 1 | 2 |
| 111 | 0x541866 | 0x541866 | 1 | 1 |
| 112 | 0x54186c | 0x541874 | 3 | 2 |
| 113 | 0x541876 | 0x54187e | 1 | 2 |
| 114 | 0x541880 | 0x541880 | 1 | 1 |
| 115 | 0x541886 | 0x54188e | 3 | 2 |
| 116 | 0x541890 | 0x541898 | 1 | 2 |
| 117 | 0x54189a | 0x54189a | 1 | 1 |
| 118 | 0x5418a0 | 0x5418a8 | 3 | 2 |
| 119 | 0x5418aa | 0x5418b2 | 1 | 2 |
| 120 | 0x5418b4 | 0x5418b4 | 1 | 1 |
| 121 | 0x5418ba | 0x5418c2 | 3 | 2 |
| 122 | 0x5418c4 | 0x5418cc | 1 | 2 |
| 123 | 0x5418ce | 0x5418ce | 1 | 1 |
| 124 | 0x5418d4 | 0x5418dc | 3 | 2 |
| 125 | 0x5418de | 0x5418e6 | 1 | 2 |
| 126 | 0x5418e8 | 0x5418e8 | 1 | 1 |
| 127 | 0x5418ee | 0x5418f6 | 3 | 2 |
| 128 | 0x5418f8 | 0x541900 | 1 | 2 |
| 129 | 0x541902 | 0x541902 | 1 | 1 |
| 130 | 0x541908 | 0x541910 | 3 | 2 |
| 131 | 0x541912 | 0x54191a | 1 | 2 |
| 132 | 0x54191c | 0x54191c | 1 | 1 |
| 133 | 0x541922 | 0x54192a | 3 | 2 |
| 134 | 0x54192c | 0x541934 | 1 | 2 |
| 135 | 0x541936 | 0x541936 | 1 | 1 |
| 136 | 0x54193c | 0x541944 | 3 | 2 |
| 137 | 0x541946 | 0x54194e | 1 | 2 |
| 138 | 0x541950 | 0x541950 | 1 | 1 |
| 139 | 0x541956 | 0x54195e | 3 | 2 |
| 140 | 0x541960 | 0x541968 | 1 | 2 |
| 141 | 0x54196a | 0x54196a | 1 | 1 |
| 142 | 0x541970 | 0x541978 | 3 | 2 |
| 143 | 0x54197a | 0x541982 | 1 | 2 |
| 144 | 0x541984 | 0x541984 | 1 | 1 |
| 145 | 0x54198a | 0x541992 | 3 | 2 |
| 146 | 0x541994 | 0x54199c | 1 | 2 |
| 147 | 0x54199e | 0x54199e | 1 | 1 |
| 148 | 0x5419a4 | 0x5419ac | 3 | 2 |
| 149 | 0x5419ae | 0x5419b6 | 1 | 2 |
| 150 | 0x5419b8 | 0x5419b8 | 1 | 1 |
| 151 | 0x5419be | 0x5419c6 | 3 | 2 |
| 152 | 0x5419c8 | 0x5419d0 | 1 | 2 |
| 153 | 0x5419d2 | 0x5419d2 | 1 | 1 |
| 154 | 0x5419d8 | 0x5419e0 | 3 | 2 |
| 155 | 0x5419e2 | 0x5419ea | 1 | 2 |
| 156 | 0x5419ec | 0x5419ec | 1 | 1 |
| 157 | 0x5419f2 | 0x5419fa | 3 | 2 |
| 158 | 0x5419fc | 0x541a04 | 1 | 2 |
| 159 | 0x541a06 | 0x541a06 | 1 | 1 |
| 160 | 0x541a0c | 0x541a14 | 3 | 2 |
| 161 | 0x541a16 | 0x541a1e | 1 | 2 |
| 162 | 0x541a20 | 0x541a20 | 1 | 1 |
| 163 | 0x541a26 | 0x541a2e | 3 | 2 |
| 164 | 0x541a30 | 0x541a38 | 1 | 2 |
| 165 | 0x541a3a | 0x541a3a | 1 | 1 |
| 166 | 0x541a40 | 0x541a48 | 3 | 2 |
| 167 | 0x541a4a | 0x541a52 | 1 | 2 |
| 168 | 0x541a54 | 0x541a54 | 1 | 1 |
| 169 | 0x541a5a | 0x541a5a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `iVar2` | local | 6 |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00541490["FUN_00541490"]
    FUN_0057e4d0_caller["FUN_0057e4d0"]
    FUN_0057e4d0_caller --> FUN_00541490
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057e4d0` | `—` | `0x57e4d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57e502` | FUN_0057e4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
