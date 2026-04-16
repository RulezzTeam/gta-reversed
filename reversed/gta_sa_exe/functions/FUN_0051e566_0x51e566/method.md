# Function: `FUN_0051e566`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51e566` |
| **Signature** | `undefined FUN_0051e566(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 167 | **Edges:** 229

```mermaid
flowchart TD
    BB0["Block 0\n0x51e566\n0x51e580"]
    BB1["Block 1\n0x5200e9\n0x52010d"]
    BB2["Block 2\n0x5200be\n0x5200d8"]
    BB3["Block 3\n0x520093\n0x5200ad"]
    BB4["Block 4\n0x520068\n0x520082"]
    BB5["Block 5\n0x520052\n0x520065"]
    BB6["Block 6\n0x520027\n0x520041"]
    BB7["Block 7\n0x51ffff\n0x520019"]
    BB8["Block 8\n0x51ffd7\n0x51fff1"]
    BB9["Block 9\n0x51ff87\n0x51ffa1"]
    BB10["Block 10\n0x5200d8\n0x5200d8"]
    BB11["Block 11\n0x51fd0a\n0x51fd40"]
    BB12["Block 12\n0x51fd42\n0x51fd56"]
    BB13["Block 13\n0x51fd6e\n0x51fe4a"]
    BB14["Block 14\n0x51fe6f\n0x51fe91"]
    BB15["Block 15\n0x51fe93\n0x51feaa"]
    BB16["Block 16\n0x51feac\n0x51fec0"]
    BB17["Block 17\n0x51fee7\n0x51ff17"]
    BB18["Block 18\n0x51f0ec\n0x51f0f8"]
    BB19["Block 19\n0x51ff1d\n0x51ff6d"]
    BB20["Block 20\n0x51f0ec\n0x51f0f8"]
    BB21["Block 21\n0x51ff73\n0x51ff82"]
    BB22["Block 22\n0x51fa8f\n0x51fac5"]
    BB23["Block 23\n0x51fac7\n0x51fadb"]
    BB24["Block 24\n0x51faf3\n0x51fbcf"]
    BB25["Block 25\n0x51fbf4\n0x51fc16"]
    BB26["Block 26\n0x51fc18\n0x51fc2f"]
    BB27["Block 27\n0x51fc31\n0x51fc45"]
    BB28["Block 28\n0x51fc6c\n0x51fc9c"]
    BB29["Block 29\n0x51f0ec\n0x51f0f8"]
    BB30["Block 30\n0x51fca2\n0x51fcdb"]
    BB31["Block 31\n0x51f0ec\n0x51f0f8"]
    BB32["Block 32\n0x51fce1\n0x51fcf5"]
    BB33["Block 33\n0x51f0ec\n0x51f0f8"]
    BB34["Block 34\n0x51f7bc\n0x51f7ca"]
    BB35["Block 35\n0x51f0ec\n0x51f0f8"]
    BB36["Block 36\n0x51f7d0\n0x51f92a"]
    BB37["Block 37\n0x51f92c\n0x51f944"]
    BB38["Block 38\n0x51f946\n0x51f95b"]
    BB39["Block 39\n0x51f982\n0x51f9b2"]
    BB40["Block 40\n0x51f0ec\n0x51f0f8"]
    BB41["Block 41\n0x51f9b8\n0x51fa44"]
    BB42["Block 42\n0x51fa46\n0x51fa75"]
    BB43["Block 43\n0x51f0ec\n0x51f0f8"]
    BB44["Block 44\n0x51fa7b\n0x51fa8a"]
    BB45["Block 45\n0x51f56d\n0x51f57b"]
    BB46["Block 46\n0x51f0ec\n0x51f0f8"]
    BB47["Block 47\n0x51f581\n0x51f6db"]
    BB48["Block 48\n0x51f6dd\n0x51f6f5"]
    BB49["Block 49\n0x51f6f7\n0x51f70c"]
    BB0 -->|"switch case"| BB45
    BB0 -->|"switch case"| BB34
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB32
    BB34 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB45 -->|"branch false"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 117 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51e566 | 0x51e580 | 0 | 23 |
| 1 | 0x5200e9 | 0x52010d | 1 | 0 |
| 2 | 0x5200be | 0x5200d8 | 1 | 1 |
| 3 | 0x520093 | 0x5200ad | 1 | 1 |
| 4 | 0x520068 | 0x520082 | 1 | 1 |
| 5 | 0x520052 | 0x520065 | 1 | 0 |
| 6 | 0x520027 | 0x520041 | 1 | 1 |
| 7 | 0x51ffff | 0x520019 | 1 | 1 |
| 8 | 0x51ffd7 | 0x51fff1 | 1 | 1 |
| 9 | 0x51ff87 | 0x51ffa1 | 1 | 1 |
| 10 | 0x5200d8 | 0x5200d8 | 7 | 2 |
| 11 | 0x51fd0a | 0x51fd40 | 1 | 2 |
| 12 | 0x51fd42 | 0x51fd56 | 1 | 1 |
| 13 | 0x51fd6e | 0x51fe4a | 2 | 2 |
| 14 | 0x51fe6f | 0x51fe91 | 1 | 2 |
| 15 | 0x51fe93 | 0x51feaa | 1 | 2 |
| 16 | 0x51feac | 0x51fec0 | 1 | 1 |
| 17 | 0x51fee7 | 0x51ff17 | 4 | 2 |
| 18 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 19 | 0x51ff1d | 0x51ff6d | 1 | 2 |
| 20 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 21 | 0x51ff73 | 0x51ff82 | 1 | 1 |
| 22 | 0x51fa8f | 0x51fac5 | 1 | 2 |
| 23 | 0x51fac7 | 0x51fadb | 1 | 1 |
| 24 | 0x51faf3 | 0x51fbcf | 2 | 2 |
| 25 | 0x51fbf4 | 0x51fc16 | 1 | 2 |
| 26 | 0x51fc18 | 0x51fc2f | 1 | 2 |
| 27 | 0x51fc31 | 0x51fc45 | 1 | 1 |
| 28 | 0x51fc6c | 0x51fc9c | 4 | 2 |
| 29 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 30 | 0x51fca2 | 0x51fcdb | 1 | 2 |
| 31 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 32 | 0x51fce1 | 0x51fcf5 | 1 | 2 |
| 33 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 34 | 0x51f7bc | 0x51f7ca | 1 | 2 |
| 35 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 36 | 0x51f7d0 | 0x51f92a | 1 | 2 |
| 37 | 0x51f92c | 0x51f944 | 1 | 2 |
| 38 | 0x51f946 | 0x51f95b | 1 | 1 |
| 39 | 0x51f982 | 0x51f9b2 | 3 | 2 |
| 40 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 41 | 0x51f9b8 | 0x51fa44 | 1 | 2 |
| 42 | 0x51fa46 | 0x51fa75 | 1 | 2 |
| 43 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 44 | 0x51fa7b | 0x51fa8a | 2 | 1 |
| 45 | 0x51f56d | 0x51f57b | 1 | 2 |
| 46 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 47 | 0x51f581 | 0x51f6db | 1 | 2 |
| 48 | 0x51f6dd | 0x51f6f5 | 1 | 2 |
| 49 | 0x51f6f7 | 0x51f70c | 1 | 1 |
| 50 | 0x51f733 | 0x51f763 | 3 | 2 |
| 51 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 52 | 0x51f769 | 0x51f7a2 | 1 | 2 |
| 53 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 54 | 0x51f7a8 | 0x51f7b7 | 1 | 1 |
| 55 | 0x51f38c | 0x51f39a | 1 | 2 |
| 56 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 57 | 0x51f3a0 | 0x51f4a7 | 1 | 2 |
| 58 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 59 | 0x51f4ad | 0x51f522 | 1 | 2 |
| 60 | 0x51f524 | 0x51f553 | 1 | 2 |
| 61 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 62 | 0x51f559 | 0x51f568 | 2 | 1 |
| 63 | 0x51f0fb | 0x51f10f | 1 | 2 |
| 64 | 0x51f111 | 0x51f11f | 1 | 2 |
| 65 | 0x51f121 | 0x51f13c | 1 | 2 |
| 66 | 0x51f13e | 0x51f153 | 1 | 2 |
| 67 | 0x51f155 | 0x51f161 | 1 | 2 |
| 68 | 0x51f163 | 0x51f165 | 3 | 2 |
| 69 | 0x51f167 | 0x51f178 | 2 | 2 |
| 70 | 0x51f17e | 0x51f186 | 1 | 2 |
| 71 | 0x51f18c | 0x51f19a | 1 | 2 |
| 72 | 0x51f1a0 | 0x51f1a7 | 1 | 2 |
| 73 | 0x51f1ad | 0x51f1b5 | 1 | 2 |
| 74 | 0x51f1b7 | 0x51f1b7 | 1 | 1 |
| 75 | 0x51f1ba | 0x51f1dc | 2 | 2 |
| 76 | 0x51f1de | 0x51f1de | 1 | 1 |
| 77 | 0x51f1e1 | 0x51f242 | 2 | 2 |
| 78 | 0x51f248 | 0x51f27e | 1 | 2 |
| 79 | 0x51f284 | 0x51f2be | 1 | 2 |
| 80 | 0x51f2c4 | 0x51f34a | 1 | 2 |
| 81 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 82 | 0x51f350 | 0x51f367 | 1 | 2 |
| 83 | 0x520101 | 0x52010d | 1 | 0 |
| 84 | 0x51f375 | 0x51f377 | 8 | 2 |
| 85 | 0x51f37d | 0x51f389 | 1 | 0 |
| 86 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 87 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 88 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 89 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 90 | 0x51eede | 0x51eef2 | 1 | 2 |
| 91 | 0x51eef8 | 0x51ef06 | 1 | 2 |
| 92 | 0x51ef0c | 0x51ef1a | 1 | 2 |
| 93 | 0x51ef1c | 0x51ef31 | 1 | 2 |
| 94 | 0x51ef33 | 0x51ef3f | 1 | 2 |
| 95 | 0x51ef45 | 0x51ef54 | 3 | 1 |
| 96 | 0x51ef54 | 0x51ef54 | 10 | 2 |
| 97 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 98 | 0x51ef60 | 0x51ef71 | 1 | 2 |
| 99 | 0x51ef77 | 0x51ef7f | 1 | 2 |
| 100 | 0x51ef85 | 0x51ef93 | 1 | 2 |
| 101 | 0x51ef99 | 0x51efa0 | 1 | 2 |
| 102 | 0x51efa6 | 0x51efad | 1 | 2 |
| 103 | 0x51efb3 | 0x51efbb | 1 | 2 |
| 104 | 0x51efbd | 0x51efbd | 1 | 1 |
| 105 | 0x51efc0 | 0x51efe2 | 2 | 2 |
| 106 | 0x51efe4 | 0x51efe4 | 1 | 1 |
| 107 | 0x51efe7 | 0x51f045 | 2 | 2 |
| 108 | 0x51f04b | 0x51f081 | 1 | 2 |
| 109 | 0x51f083 | 0x51f0bd | 1 | 2 |
| 110 | 0x51f0bf | 0x51f0d6 | 1 | 2 |
| 111 | 0x520101 | 0x52010d | 1 | 0 |
| 112 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 113 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 114 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 115 | 0x51eeb7 | 0x51eedb | 1 | 0 |
| 116 | 0x51ed1f | 0x51ee02 | 1 | 2 |
| 117 | 0x51ee10 | 0x51ee4b | 1 | 1 |
| 118 | 0x51ee4d | 0x51ee7d | 2 | 2 |
| 119 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 120 | 0x51ee83 | 0x51eeb2 | 1 | 1 |
| 121 | 0x51f0ec | 0x51f0f8 | 2 | 0 |
| 122 | 0x51ebbc | 0x51eca8 | 1 | 2 |
| 123 | 0x51ecae | 0x51ecf6 | 1 | 2 |
| 124 | 0x51ecfc | 0x51ed1c | 1 | 0 |
| 125 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 126 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 127 | 0x51e90a | 0x51e918 | 1 | 2 |
| 128 | 0x51e91a | 0x51e92f | 1 | 2 |
| 129 | 0x51e931 | 0x51e93d | 1 | 2 |
| 130 | 0x51e943 | 0x51ea26 | 3 | 2 |
| 131 | 0x51ea34 | 0x51ea6f | 1 | 1 |
| 132 | 0x51ea71 | 0x51eaa1 | 2 | 2 |
| 133 | 0x51eaa7 | 0x51eaff | 1 | 2 |
| 134 | 0x51eb01 | 0x51eb30 | 1 | 2 |
| 135 | 0x51eb36 | 0x51eb4a | 2 | 2 |
| 136 | 0x51eb50 | 0x51ebb9 | 1 | 0 |
| 137 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 138 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 139 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 140 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 141 | 0x51e690 | 0x51e754 | 1 | 2 |
| 142 | 0x51e756 | 0x51e76b | 1 | 2 |
| 143 | 0x51e76d | 0x51e779 | 1 | 2 |
| 144 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 145 | 0x51e77f | 0x51e7ac | 3 | 2 |
| 146 | 0x51e7ba | 0x51e7f5 | 1 | 1 |
| 147 | 0x51e7f7 | 0x51e827 | 2 | 2 |
| 148 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 149 | 0x51e82d | 0x51e885 | 1 | 2 |
| 150 | 0x51e887 | 0x51e8b6 | 1 | 2 |
| 151 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 152 | 0x51e8bc | 0x51e8c5 | 2 | 1 |
| 153 | 0x51e8cb | 0x51e8d0 | 5 | 2 |
| 154 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 155 | 0x51e8e0 | 0x51e905 | 2 | 1 |
| 156 | 0x51ffad | 0x51ffcf | 3 | 0 |
| 157 | 0x51e587 | 0x51e597 | 1 | 2 |
| 158 | 0x51e59d | 0x51e5a4 | 1 | 2 |
| 159 | 0x51e5a6 | 0x51e5b2 | 1 | 2 |
| 160 | 0x51e5b8 | 0x51e5be | 2 | 2 |
| 161 | 0x51e5c4 | 0x51e66d | 1 | 2 |
| 162 | 0x51e673 | 0x51e68d | 1 | 0 |
| 163 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 164 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 165 | 0x51f0ec | 0x51f0f8 | 1 | 0 |
| 166 | 0x51f0ec | 0x51f0f8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar13` | local | 6 |
| `cVar5` | local | 28 |
| `fVar1` | local | 2 |
| `fVar14` | local | 22 |
| `fVar2` | local | 2 |
| `fVar3` | local | 6 |
| `fVar4` | local | 6 |
| `iVar10` | local | 2 |
| `iVar12` | local | 26 |
| `iVar6` | local | 6 |
| `iVar7` | local | 14 |
| `iVar9` | local | 8 |
| `in_ECX` | local | 1 |
| `in_stack_00000294` | local | 1 |
| `param_3` | param | 1 |
| `pfVar11` | local | 14 |
| `pfVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x50c7c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e090, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| call_arg | callee: (ram, 0x569750, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x56e090, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x50bec0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e090, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x5696c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0051e566["FUN_0051e566"]
    FUN_004014e2_caller["FUN_004014e2"]
    FUN_004014e2_caller --> FUN_0051e566
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0051e566 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0051e566 -->|"call"| FUN_0056e0d0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_0051e566 -->|"call"| FUN_0059c790_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0051e566 -->|"call"| FUN_0056e0d0_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_0051e566 -->|"call"| FUN_00411a00_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0051e566 -->|"call"| FUN_0056e0d0_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_0051e566 -->|"call"| FUN_0056a490_callee
    FUN_0050c7c0_callee["FUN_0050c7c0"]
    FUN_0051e566 -->|"call"| FUN_0050c7c0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0051e566 -->|"call"| FUN_0056e010_callee
    FUN_0056e090_callee["FUN_0056e090"]
    FUN_0051e566 -->|"call"| FUN_0056e090_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0051e566 -->|"call"| FUN_0059c910_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0051e566 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0051e566 -->|"call"| FUN_0056e0d0_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_0051e566 -->|"call"| FUN_005696c0_callee
    FUN_00569750_callee["FUN_00569750"]
    FUN_0051e566 -->|"call"| FUN_00569750_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0051e566 -->|"call"| FUN_0056e010_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_0051e566 -->|"call"| FUN_0056a490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004014e2` | `—` | `0x4014e2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51e58b` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51e5e0` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x51e5f6` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51e613` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x51e62f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51e638` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51e663` | No | No |  |
| `FUN_0050c7c0` | `—` | `0x50c7c0` | `0x51e67c` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51e69a` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51e6b5` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51e6dd` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51e74a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51e75a` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x51e79e` | No | No |  |
| `FUN_00569750` | `—` | `0x569750` | `0x51e7d9` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51e814` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51e81d` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51e83c` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51e84d` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51e875` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51e889` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51e8c0` | No | No |  |
| `FUN_0050bec0` | `—` | `0x50bec0` | `0x51e8fa` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51e90e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51e91e` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51e94d` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51e968` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51e990` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x51ea18` | No | No |  |
| `FUN_00569750` | `—` | `0x569750` | `0x51ea53` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51ea8e` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51ea97` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51eab6` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51eac7` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51eaef` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51eb03` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51eb3a` | No | No |  |
| `FUN_0050bec0` | `—` | `0x50bec0` | `0x51eb74` | No | No |  |
| `FUN_0056e120` | `—` | `0x56e120` | `0x51eb81` | No | No |  |
| `FUN_0050c7c0` | `—` | `0x50c7c0` | `0x51eb8c` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x51eb9c` | No | No |  |
| `FUN_0050b830` | `—` | `0x50b830` | `0x51eba4` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51ebc6` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51ebe1` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51ec09` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51ec95` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51ec9e` | No | No |  |
| `FUN_0050bec0` | `—` | `0x50bec0` | `0x51ecd2` | No | No |  |
| `FUN_0056e120` | `—` | `0x56e120` | `0x51ecdf` | No | No |  |
| `FUN_0050c7c0` | `—` | `0x50c7c0` | `0x51ecea` | No | No |  |
| `FUN_0050b830` | `—` | `0x50b830` | `0x51ecef` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x51ed08` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51ed29` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51ed44` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51ed6c` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x51edf4` | No | No |  |
| `FUN_00569750` | `—` | `0x569750` | `0x51ee2f` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51ee6a` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51ee73` | No | No |  |
| `FUN_0050bec0` | `—` | `0x50bec0` | `0x51eea7` | No | No |  |
| `FUN_0056e120` | `—` | `0x56e120` | `0x51eebf` | No | No |  |
| `FUN_0050c7c0` | `—` | `0x50c7c0` | `0x51eeca` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x51eee0` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x51eeea` | No | Yes | FUN_0156d300 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51eefc` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51ef10` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51ef20` | No | No |  |
| `thunk_FUN_015638f0` | `—` | `0x41cc10` | `0x51ef68` | No | Yes | FUN_015638f0 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51ef89` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51efca` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51eff1` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f01a` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51f02b` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51f035` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f04f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f05b` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f08a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f099` | No | No |  |
| `FUN_0050c7c0` | `—` | `0x50c7c0` | `0x51f0ca` | No | No |  |
| `FUN_0050b830` | `—` | `0x50b830` | `0x51f0cf` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x51f0fd` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x51f107` | No | Yes | FUN_0156d300 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f115` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f132` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f142` | No | No |  |
| `thunk_FUN_015638f0` | `—` | `0x41cc10` | `0x51f16f` | No | Yes | FUN_015638f0 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f190` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f1c4` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f1eb` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f217` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51f228` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51f232` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f24c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f258` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f28b` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f29a` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x51f2ed` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x51f31b` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51f340` | No | No |  |
| `FUN_0050c7c0` | `—` | `0x50c7c0` | `0x51f35b` | No | No |  |
| `FUN_0050b830` | `—` | `0x50b830` | `0x51f360` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f390` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f3aa` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51f3c5` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51f3ed` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f440` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f456` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f494` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51f49d` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f4bc` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51f4ca` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f4e1` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51f4f2` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51f512` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51f526` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51f55d` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f571` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f58b` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51f5a6` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51f5ce` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x51f5dd` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x51f5f5` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51f5fd` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51f617` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f66a` | No | No |  |
| `FUN_00569750` | `—` | `0x569750` | `0x51f695` | No | No |  |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x51f6d1` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f6eb` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f6fb` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f750` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51f759` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f778` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51f786` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51f792` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51f7ac` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f7c0` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f7da` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51f7f5` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51f81d` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x51f82c` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x51f844` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51f84c` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51f866` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f8b9` | No | No |  |
| `FUN_00569750` | `—` | `0x569750` | `0x51f8e4` | No | No |  |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x51f920` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f93a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51f94a` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f99f` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51f9a8` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51f9c7` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51f9d8` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51fa03` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51fa14` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51fa34` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51fa48` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51fa7f` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51fa99` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51fab6` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51facb` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51faf9` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x51fb14` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x51fb30` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51fb34` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51fb52` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x51fbb8` | No | No |  |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x51fc0c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51fc25` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51fc35` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51fc89` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51fc92` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51fcb1` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51fcbf` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51fccb` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51fce5` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51fd14` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51fd31` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51fd46` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51fd74` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x51fd8f` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x51fdab` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51fdaf` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51fdcd` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x51fe33` | No | No |  |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x51fe87` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51fea0` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51feb0` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51ff04` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51ff0d` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51ff2c` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51ff3d` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51ff5d` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51ff77` | No | No |  |
| `thunk_FUN_00409b4b` | `—` | `0x51a740` | `0x51ff9a` | No | Yes | FUN_00409b4b |
| `FUN_0056e120` | `—` | `0x56e120` | `0x51ffaf` | No | No |  |
| `FUN_0050c7c0` | `—` | `0x50c7c0` | `0x51ffba` | No | No |  |
| `FUN_0050b830` | `—` | `0x50b830` | `0x51ffbf` | No | No |  |
| `FUN_0040188b` | `—` | `0x40188b` | `0x51ffcf` | No | No |  |
| `thunk_FUN_00401279` | `—` | `0x51b120` | `0x51ffea` | No | Yes | FUN_00401279 |
| `FUN_0051b850` | `—` | `0x51b850` | `0x520012` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4014e8` | FUN_004014e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
