# Function: `FUN_005684a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5684a0` |
| **Signature** | `undefined FUN_005684a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 175 | **Edges:** 273

```mermaid
flowchart TD
    BB0["Block 0\n0x5684a0\n0x5684aa"]
    BB1["Block 1\n0x5684aa\n0x5684aa"]
    BB2["Block 2\n0x5684b0\n0x5684be"]
    BB3["Block 3\n0x5684c0\n0x5684c8"]
    BB4["Block 4\n0x5684d1\n0x5684d8"]
    BB5["Block 5\n0x5684e0\n0x5684e8"]
    BB6["Block 6\n0x5684ea\n0x5684f2"]
    BB7["Block 7\n0x5684f7\n0x568504"]
    BB8["Block 8\n0x568506\n0x568525"]
    BB9["Block 9\n0x568527\n0x568527"]
    BB10["Block 10\n0x56852c\n0x568533"]
    BB11["Block 11\n0x568535\n0x56853c"]
    BB12["Block 12\n0x5685af\n0x5685af"]
    BB13["Block 13\n0x5685b1\n0x5685b9"]
    BB14["Block 14\n0x5685bb\n0x5685bb"]
    BB15["Block 15\n0x5685cc\n0x5685cc"]
    BB16["Block 16\n0x5685d2\n0x5685da"]
    BB17["Block 17\n0x56863b\n0x568647"]
    BB18["Block 18\n0x568649\n0x56864e"]
    BB19["Block 19\n0x5685dc\n0x5685e5"]
    BB20["Block 20\n0x56860c\n0x568618"]
    BB21["Block 21\n0x568630\n0x568639"]
    BB22["Block 22\n0x56861a\n0x568628"]
    BB23["Block 23\n0x56862a\n0x56862c"]
    BB24["Block 24\n0x568650\n0x568652"]
    BB25["Block 25\n0x5685e7\n0x5685f5"]
    BB26["Block 26\n0x5685f7\n0x5685f9"]
    BB27["Block 27\n0x5685fb\n0x5685fd"]
    BB28["Block 28\n0x568602\n0x56860a"]
    BB29["Block 29\n0x56865f\n0x56866e"]
    BB30["Block 30\n0x56866e\n0x56866e"]
    BB31["Block 31\n0x568711\n0x568720"]
    BB32["Block 32\n0x568720\n0x568720"]
    BB33["Block 33\n0x568722\n0x56872e"]
    BB34["Block 34\n0x568730\n0x568749"]
    BB35["Block 35\n0x568993\n0x568993"]
    BB36["Block 36\n0x568995\n0x5689a8"]
    BB37["Block 37\n0x5689aa\n0x5689b6"]
    BB38["Block 38\n0x5689bf\n0x5689c2"]
    BB39["Block 39\n0x5689b8\n0x5689bd"]
    BB40["Block 40\n0x5689c7\n0x5689d0"]
    BB41["Block 41\n0x56874f\n0x568758"]
    BB42["Block 42\n0x568758\n0x568758"]
    BB43["Block 43\n0x568760\n0x56876d"]
    BB44["Block 44\n0x56876f\n0x56877b"]
    BB45["Block 45\n0x56877d\n0x568789"]
    BB46["Block 46\n0x568792\n0x568795"]
    BB47["Block 47\n0x56878b\n0x568790"]
    BB48["Block 48\n0x56879a\n0x56879c"]
    BB49["Block 49\n0x5687a5\n0x5687ac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB12
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB12
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB18 -->|"branch false"| BB15
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB15
    BB22 -->|"branch false"| BB15
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB15
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB15
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB15
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB32
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB35
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB42
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB42
    MORE["... 125 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5684a0 | 0x5684aa | 0 | 1 |
| 1 | 0x5684aa | 0x5684aa | 3 | 2 |
| 2 | 0x5684b0 | 0x5684be | 1 | 2 |
| 3 | 0x5684c0 | 0x5684c8 | 1 | 1 |
| 4 | 0x5684d1 | 0x5684d8 | 1 | 1 |
| 5 | 0x5684e0 | 0x5684e8 | 2 | 2 |
| 6 | 0x5684ea | 0x5684f2 | 1 | 1 |
| 7 | 0x5684f7 | 0x568504 | 2 | 2 |
| 8 | 0x568506 | 0x568525 | 1 | 2 |
| 9 | 0x568527 | 0x568527 | 1 | 1 |
| 10 | 0x56852c | 0x568533 | 2 | 2 |
| 11 | 0x568535 | 0x56853c | 1 | 2 |
| 12 | 0x5685af | 0x5685af | 4 | 2 |
| 13 | 0x5685b1 | 0x5685b9 | 1 | 2 |
| 14 | 0x5685bb | 0x5685bb | 1 | 1 |
| 15 | 0x5685cc | 0x5685cc | 7 | 2 |
| 16 | 0x5685d2 | 0x5685da | 1 | 2 |
| 17 | 0x56863b | 0x568647 | 1 | 2 |
| 18 | 0x568649 | 0x56864e | 1 | 2 |
| 19 | 0x5685dc | 0x5685e5 | 1 | 2 |
| 20 | 0x56860c | 0x568618 | 1 | 2 |
| 21 | 0x568630 | 0x568639 | 1 | 1 |
| 22 | 0x56861a | 0x568628 | 1 | 2 |
| 23 | 0x56862a | 0x56862c | 1 | 2 |
| 24 | 0x568650 | 0x568652 | 3 | 1 |
| 25 | 0x5685e7 | 0x5685f5 | 1 | 2 |
| 26 | 0x5685f7 | 0x5685f9 | 1 | 2 |
| 27 | 0x5685fb | 0x5685fd | 1 | 1 |
| 28 | 0x568602 | 0x56860a | 3 | 1 |
| 29 | 0x56865f | 0x56866e | 1 | 1 |
| 30 | 0x56866e | 0x56866e | 8 | 2 |
| 31 | 0x568711 | 0x568720 | 1 | 1 |
| 32 | 0x568720 | 0x568720 | 2 | 2 |
| 33 | 0x568722 | 0x56872e | 1 | 1 |
| 34 | 0x568730 | 0x568749 | 1 | 2 |
| 35 | 0x568993 | 0x568993 | 2 | 2 |
| 36 | 0x568995 | 0x5689a8 | 1 | 2 |
| 37 | 0x5689aa | 0x5689b6 | 1 | 2 |
| 38 | 0x5689bf | 0x5689c2 | 1 | 1 |
| 39 | 0x5689b8 | 0x5689bd | 1 | 1 |
| 40 | 0x5689c7 | 0x5689d0 | 3 | 1 |
| 41 | 0x56874f | 0x568758 | 1 | 1 |
| 42 | 0x568758 | 0x568758 | 3 | 2 |
| 43 | 0x568760 | 0x56876d | 1 | 2 |
| 44 | 0x56876f | 0x56877b | 1 | 2 |
| 45 | 0x56877d | 0x568789 | 1 | 2 |
| 46 | 0x568792 | 0x568795 | 1 | 1 |
| 47 | 0x56878b | 0x568790 | 1 | 1 |
| 48 | 0x56879a | 0x56879c | 3 | 1 |
| 49 | 0x5687a5 | 0x5687ac | 1 | 1 |
| 50 | 0x5687b9 | 0x5687b9 | 4 | 2 |
| 51 | 0x5687c0 | 0x5687cd | 1 | 2 |
| 52 | 0x5687cf | 0x5687db | 1 | 2 |
| 53 | 0x5687dd | 0x5687e9 | 1 | 2 |
| 54 | 0x5687f2 | 0x5687f5 | 1 | 1 |
| 55 | 0x5687eb | 0x5687f0 | 1 | 1 |
| 56 | 0x5687fa | 0x5687fc | 3 | 1 |
| 57 | 0x568805 | 0x568806 | 1 | 2 |
| 58 | 0x568810 | 0x568810 | 4 | 2 |
| 59 | 0x568812 | 0x568822 | 1 | 2 |
| 60 | 0x568824 | 0x568836 | 1 | 2 |
| 61 | 0x568838 | 0x568844 | 1 | 2 |
| 62 | 0x56884d | 0x568850 | 1 | 1 |
| 63 | 0x568846 | 0x56884b | 1 | 1 |
| 64 | 0x568855 | 0x568867 | 3 | 2 |
| 65 | 0x568869 | 0x56886c | 1 | 1 |
| 66 | 0x568873 | 0x568882 | 1 | 1 |
| 67 | 0x568882 | 0x568882 | 4 | 2 |
| 68 | 0x568884 | 0x568892 | 1 | 2 |
| 69 | 0x568894 | 0x5688a0 | 1 | 2 |
| 70 | 0x5688a2 | 0x5688ae | 1 | 2 |
| 71 | 0x5688b7 | 0x5688ba | 1 | 1 |
| 72 | 0x5688b0 | 0x5688b5 | 1 | 1 |
| 73 | 0x5688bf | 0x5688d1 | 3 | 2 |
| 74 | 0x5688d3 | 0x5688d6 | 1 | 1 |
| 75 | 0x5688dd | 0x5688ec | 1 | 1 |
| 76 | 0x5688ec | 0x5688ec | 5 | 2 |
| 77 | 0x5688f4 | 0x568902 | 1 | 2 |
| 78 | 0x568908 | 0x568914 | 1 | 2 |
| 79 | 0x568916 | 0x568922 | 1 | 2 |
| 80 | 0x56892b | 0x56892e | 1 | 1 |
| 81 | 0x568924 | 0x568929 | 1 | 1 |
| 82 | 0x568933 | 0x568945 | 3 | 2 |
| 83 | 0x568947 | 0x568950 | 1 | 2 |
| 84 | 0x568952 | 0x568982 | 1 | 1 |
| 85 | 0x5689d2 | 0x568a0b | 2 | 1 |
| 86 | 0x568a0b | 0x568a0b | 4 | 2 |
| 87 | 0x568a10 | 0x568a1e | 1 | 2 |
| 88 | 0x568a20 | 0x568a33 | 1 | 2 |
| 89 | 0x568a35 | 0x568a47 | 1 | 2 |
| 90 | 0x568a49 | 0x568a55 | 1 | 2 |
| 91 | 0x568a5e | 0x568a61 | 1 | 1 |
| 92 | 0x568a57 | 0x568a5c | 1 | 1 |
| 93 | 0x568a66 | 0x568a68 | 3 | 1 |
| 94 | 0x568a71 | 0x568a7d | 1 | 1 |
| 95 | 0x568a80 | 0x568a83 | 2 | 2 |
| 96 | 0x568a85 | 0x568a88 | 1 | 1 |
| 97 | 0x568a8d | 0x568a9a | 2 | 2 |
| 98 | 0x568a9c | 0x568ab1 | 1 | 2 |
| 99 | 0x565cb0 | 0x568ab5 | 1 | 2 |
| 100 | 0x565cc8 | 0x565cca | 1 | 1 |
| 101 | 0x565cd0 | 0x565ce0 | 2 | 2 |
| 102 | 0x565ce6 | 0x565cea | 1 | 2 |
| 103 | 0x565cf0 | 0x565cf5 | 1 | 2 |
| 104 | 0x565cfc | 0x565cfc | 1 | 1 |
| 105 | 0x565cf7 | 0x565cfa | 1 | 1 |
| 106 | 0x565cff | 0x565d0d | 2 | 2 |
| 107 | 0x565d13 | 0x565d1a | 1 | 2 |
| 108 | 0x565d1c | 0x565d25 | 1 | 2 |
| 109 | 0x565d35 | 0x565d3a | 2 | 2 |
| 110 | 0x565d41 | 0x565d41 | 1 | 1 |
| 111 | 0x565d3c | 0x565d3f | 1 | 1 |
| 112 | 0x565d44 | 0x565d81 | 2 | 2 |
| 113 | 0x565dc1 | 0x565e6c | 1 | 1 |
| 114 | 0x565d83 | 0x565dbc | 1 | 1 |
| 115 | 0x565d27 | 0x565d30 | 1 | 1 |
| 116 | 0x565e6f | 0x565e71 | 6 | 2 |
| 117 | 0x565e77 | 0x565e7e | 2 | 0 |
| 118 | 0x568aba | 0x568abd | 1 | 2 |
| 119 | 0x565e80 | 0x568ac5 | 1 | 2 |
| 120 | 0x565e98 | 0x565e9a | 1 | 1 |
| 121 | 0x565ea0 | 0x565eb0 | 2 | 2 |
| 122 | 0x565eb6 | 0x565eba | 1 | 2 |
| 123 | 0x565ec0 | 0x565ec5 | 1 | 2 |
| 124 | 0x565ecc | 0x565ecc | 1 | 1 |
| 125 | 0x565ec7 | 0x565eca | 1 | 1 |
| 126 | 0x565ecf | 0x565edd | 2 | 2 |
| 127 | 0x565ee3 | 0x565eea | 1 | 2 |
| 128 | 0x565eec | 0x565ef3 | 1 | 2 |
| 129 | 0x565ef5 | 0x565f03 | 2 | 2 |
| 130 | 0x565f05 | 0x565f0d | 1 | 2 |
| 131 | 0x565f0f | 0x565f16 | 1 | 2 |
| 132 | 0x565f52 | 0x565f57 | 3 | 2 |
| 133 | 0x565f5e | 0x565f5e | 1 | 1 |
| 134 | 0x565f59 | 0x565f5c | 1 | 1 |
| 135 | 0x565f61 | 0x565f9e | 2 | 2 |
| 136 | 0x565fed | 0x566069 | 1 | 1 |
| 137 | 0x565fa0 | 0x565fa8 | 1 | 2 |
| 138 | 0x565fe8 | 0x565feb | 1 | 1 |
| 139 | 0x565faa | 0x565fad | 1 | 1 |
| 140 | 0x565fb0 | 0x565fe3 | 2 | 1 |
| 141 | 0x56606c | 0x566098 | 2 | 1 |
| 142 | 0x565f18 | 0x565f20 | 2 | 2 |
| 143 | 0x565f22 | 0x565f24 | 1 | 2 |
| 144 | 0x565f2a | 0x565f38 | 2 | 2 |
| 145 | 0x565f3a | 0x565f3c | 1 | 2 |
| 146 | 0x565f3e | 0x565f40 | 1 | 1 |
| 147 | 0x565f45 | 0x565f4d | 3 | 1 |
| 148 | 0x56609b | 0x56609d | 6 | 2 |
| 149 | 0x5660a3 | 0x5660aa | 2 | 0 |
| 150 | 0x56859e | 0x5685a0 | 1 | 0 |
| 151 | 0x568674 | 0x568684 | 1 | 2 |
| 152 | 0x56868a | 0x56868c | 1 | 2 |
| 153 | 0x5686ed | 0x5686f9 | 1 | 2 |
| 154 | 0x5686fb | 0x568700 | 1 | 2 |
| 155 | 0x56868e | 0x568697 | 1 | 2 |
| 156 | 0x568699 | 0x5686a7 | 1 | 2 |
| 157 | 0x5686a9 | 0x5686ab | 1 | 2 |
| 158 | 0x5686ad | 0x5686af | 1 | 1 |
| 159 | 0x5686b4 | 0x5686bc | 3 | 1 |
| 160 | 0x5686be | 0x5686ca | 1 | 2 |
| 161 | 0x5686e2 | 0x5686eb | 1 | 1 |
| 162 | 0x5686cc | 0x5686da | 1 | 2 |
| 163 | 0x5686dc | 0x5686de | 1 | 2 |
| 164 | 0x568702 | 0x568704 | 3 | 1 |
| 165 | 0x56853e | 0x56853e | 1 | 1 |
| 166 | 0x568543 | 0x568547 | 2 | 2 |
| 167 | 0x568549 | 0x568551 | 1 | 2 |
| 168 | 0x568553 | 0x56856d | 1 | 2 |
| 169 | 0x56856f | 0x56857b | 1 | 2 |
| 170 | 0x568584 | 0x568587 | 1 | 1 |
| 171 | 0x56857d | 0x568582 | 1 | 1 |
| 172 | 0x56858c | 0x56858e | 3 | 1 |
| 173 | 0x568593 | 0x56859c | 3 | 2 |
| 174 | 0x56859e | 0x5685a0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 5 |
| `cVar2` | local | 2 |
| `fStack_14` | local | 138 |
| `fStack_18` | local | 120 |
| `fVar11` | local | 1 |
| `iStack_20` | local | 120 |
| `iStack_24` | local | 120 |
| `iStack_28` | local | 120 |
| `iVar1` | local | 5 |
| `iVar6` | local | 6 |
| `iVar9` | local | 19 |
| `piStack_10` | local | 162 |
| `piVar10` | local | 41 |
| `piVar4` | local | 18 |
| `piVar5` | local | 3 |
| `piVar7` | local | 12 |
| `puVar8` | local | 3 |
| `uStack_1c` | local | 120 |
| `uStack_2c` | local | 118 |
| `unaff_EDI` | local | 22 |
| `unaff_ESI` | local | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| call_arg | callee: (ram, 0x44f460, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542860, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x44f460, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4aba50, 8) |
| call_arg | callee: (ram, 0x4ab9c0, 8) |
| call_arg | callee: (ram, 0x4aba50, 8) |
| call_arg | callee: (ram, 0x4ab8a0, 8) |
| call_arg | callee: (ram, 0x4ac2e0, 8) |
| call_arg | callee: (ram, 0x4b2ae0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005684a0["FUN_005684a0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_005684a0
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_005684a0 -->|"call"| FUN_005df8f0_callee
    FUN_00610f20_callee["FUN_00610f20"]
    FUN_005684a0 -->|"call"| FUN_00610f20_callee
    FUN_0044f460_callee["FUN_0044f460"]
    FUN_005684a0 -->|"call"| FUN_0044f460_callee
    None_callee[""]
    FUN_005684a0 --->|"indirect"| None_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_005684a0 -->|"call"| FUN_0056e0d0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_005684a0 -->|"call"| FUN_005df8f0_callee
    None_callee[""]
    FUN_005684a0 --->|"indirect"| None_callee
    FUN_00542860_callee["FUN_00542860"]
    FUN_005684a0 -->|"call"| FUN_00542860_callee
    None_callee[""]
    FUN_005684a0 --->|"indirect"| None_callee
    FUN_0044f460_callee["FUN_0044f460"]
    FUN_005684a0 -->|"call"| FUN_0044f460_callee
    None_callee[""]
    FUN_005684a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005684a0 --->|"indirect"| None_callee
    FUN_004aba50_callee["FUN_004aba50"]
    FUN_005684a0 -->|"call"| FUN_004aba50_callee
    FUN_004ab9c0_callee["FUN_004ab9c0"]
    FUN_005684a0 -->|"call"| FUN_004ab9c0_callee
    FUN_004aba50_callee["FUN_004aba50"]
    FUN_005684a0 -->|"call"| FUN_004aba50_callee
    FUN_004ab8a0_callee["FUN_004ab8a0"]
    FUN_005684a0 -->|"call"| FUN_004ab8a0_callee
    FUN_004ac2e0_callee["FUN_004ac2e0"]
    FUN_005684a0 -->|"call"| FUN_004ac2e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x565d1e` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x565d28` | No | No |  |
| `FUN_0044f460` | `—` | `0x44f460` | `0x565d74` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x565e3d` | Yes | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x565ef9` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x565f0f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x565f2e` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x565f40` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x565f4b` | Yes | No |  |
| `FUN_0044f460` | `—` | `0x44f460` | `0x565f91` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x565fe0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x566069` | Yes | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x5684c1` | No | No |  |
| `FUN_004ab9c0` | `—` | `0x4ab9c0` | `0x5684c8` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x5684eb` | No | No |  |
| `FUN_004ab8a0` | `—` | `0x4ab8a0` | `0x5684f2` | No | No |  |
| `FUN_004ac2e0` | `—` | `0x4ac2e0` | `0x568506` | No | No |  |
| `FUN_004b2ae0` | `—` | `0x4b2ae0` | `0x56850b` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x568512` | No | No |  |
| `FUN_004ab370` | `—` | `0x4ab370` | `0x568519` | No | No |  |
| `FUN_00571cc0` | `—` | `0x571cc0` | `0x568527` | No | No |  |
| `FUN_00535f00` | `—` | `0x535f00` | `0x568555` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56855e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x568565` | Yes | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x56857d` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x568587` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x56858e` | No | No |  |
| `FUN_00535f00` | `—` | `0x535f00` | `0x5685bb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5685eb` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x5685fd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x568608` | Yes | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x56860e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56861e` | Yes | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x568631` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56863f` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x568652` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56869d` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x5686af` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5686ba` | Yes | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5686c0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5686d0` | Yes | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x5686e3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5686f1` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x568704` | No | No |  |
| `FUN_005a29a0` | `—` | `0x5a29a0` | `0x568727` | No | No |  |
| `FUN_0053d050` | `—` | `0x53d050` | `0x568737` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x568773` | Yes | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x56878b` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x568795` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x56879c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5687d3` | Yes | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x5687eb` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x5687f5` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x5687fc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56882e` | Yes | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x568846` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x568850` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x568857` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x568898` | Yes | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x5688b0` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x5688ba` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x5688c1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56890c` | Yes | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x568924` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x56892e` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x568935` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x56895e` | No | No |  |
| `FUN_00542dd0` | `—` | `0x542dd0` | `0x56897b` | No | No |  |
| `FUN_00542e20` | `—` | `0x542e20` | `0x568982` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x5689b8` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x5689c2` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x5689c9` | No | No |  |
| `FUN_0053d070` | `—` | `0x53d070` | `0x5689d9` | No | No |  |
| `FUN_0045a610` | `—` | `0x45a610` | `0x5689de` | No | No |  |
| `FUN_006186d0` | `—` | `0x6186d0` | `0x5689f8` | No | No |  |
| `FUN_005647f0` | `—` | `0x5647f0` | `0x5689fd` | No | No |  |
| `FUN_006018f0` | `—` | `0x6018f0` | `0x568a26` | No | No |  |
| `FUN_005dfdf0` | `—` | `0x5dfdf0` | `0x568a3d` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x568a57` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x568a61` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x568a68` | No | No |  |
| `FUN_0069ee60` | `—` | `0x69ee60` | `0x568a71` | No | No |  |
| `FUN_0056f8d0` | `—` | `0x56f8d0` | `0x568a88` | No | No |  |
| `FUN_006085e0` | `—` | `0x6085e0` | `0x568a9c` | No | No |  |
| `FUN_005fc800` | `—` | `0x5fc800` | `0x568aa1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c095` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
