# Function: `FUN_00770859`

| Property | Value |
| -------- | ----- |
| **Address** | `0x770859` |
| **Signature** | `undefined FUN_00770859(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 164 | **Edges:** 273

```mermaid
flowchart TD
    BB0["Block 0\n0x770859\n0x770880"]
    BB1["Block 1\n0x770882\n0x770882"]
    BB2["Block 2\n0x770889\n0x77088c"]
    BB3["Block 3\n0x77088e\n0x770891"]
    BB4["Block 4\n0x770893\n0x770896"]
    BB5["Block 5\n0x770898\n0x77089b"]
    BB6["Block 6\n0x77089d\n0x7708a0"]
    BB7["Block 7\n0x7708e9\n0x7708f3"]
    BB8["Block 8\n0x7708a2\n0x7708a5"]
    BB9["Block 9\n0x7708a7\n0x7708aa"]
    BB10["Block 10\n0x7708ac\n0x7708af"]
    BB11["Block 11\n0x7708b1\n0x7708b4"]
    BB12["Block 12\n0x7708b6\n0x7708b9"]
    BB13["Block 13\n0x7708bb\n0x7708c0"]
    BB14["Block 14\n0x7708c2\n0x7708c5"]
    BB15["Block 15\n0x7708c7\n0x7708cc"]
    BB16["Block 16\n0x7708d1\n0x770fd0"]
    BB17["Block 17\n0x7708f5\n0x7708fb"]
    BB18["Block 18\n0x770901\n0x770905"]
    BB19["Block 19\n0x77090b\n0x77091a"]
    BB20["Block 20\n0x77091c\n0x770934"]
    BB21["Block 21\n0x77093b\n0x770940"]
    BB22["Block 22\n0x770942\n0x770948"]
    BB23["Block 23\n0x77094a\n0x77094d"]
    BB24["Block 24\n0x770986\n0x77099e"]
    BB25["Block 25\n0x77094f\n0x770960"]
    BB26["Block 26\n0x770962\n0x77097a"]
    BB27["Block 27\n0x770981\n0x770984"]
    BB28["Block 28\n0x7709a5\n0x7709aa"]
    BB29["Block 29\n0x7709b0\n0x7709b4"]
    BB30["Block 30\n0x7709ba\n0x7709bf"]
    BB31["Block 31\n0x7709c1\n0x7709c4"]
    BB32["Block 32\n0x7709c6\n0x7709c9"]
    BB33["Block 33\n0x7709cb\n0x7709ce"]
    BB34["Block 34\n0x7709d0\n0x7709e8"]
    BB35["Block 35\n0x7709ef\n0x7709f9"]
    BB36["Block 36\n0x7709fb\n0x7709fb"]
    BB37["Block 37\n0x770a02\n0x770a07"]
    BB38["Block 38\n0x770a09\n0x770a0e"]
    BB39["Block 39\n0x770a10\n0x770a28"]
    BB40["Block 40\n0x770a2f\n0x770a33"]
    BB41["Block 41\n0x770a35\n0x770a4d"]
    BB42["Block 42\n0x770a54\n0x770a5b"]
    BB43["Block 43\n0x770a5d\n0x770a61"]
    BB44["Block 44\n0x770a63\n0x770a6c"]
    BB45["Block 45\n0x770a6e\n0x770a71"]
    BB46["Block 46\n0x770a73\n0x770a76"]
    BB47["Block 47\n0x770a78\n0x770a7c"]
    BB48["Block 48\n0x770a7e\n0x770a7e"]
    BB49["Block 49\n0x770a85\n0x770a8a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB42
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB42
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 114 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x770859 | 0x770880 | 0 | 2 |
| 1 | 0x770882 | 0x770882 | 1 | 1 |
| 2 | 0x770889 | 0x77088c | 2 | 2 |
| 3 | 0x77088e | 0x770891 | 1 | 2 |
| 4 | 0x770893 | 0x770896 | 1 | 2 |
| 5 | 0x770898 | 0x77089b | 1 | 2 |
| 6 | 0x77089d | 0x7708a0 | 1 | 2 |
| 7 | 0x7708e9 | 0x7708f3 | 4 | 1 |
| 8 | 0x7708a2 | 0x7708a5 | 1 | 2 |
| 9 | 0x7708a7 | 0x7708aa | 1 | 2 |
| 10 | 0x7708ac | 0x7708af | 1 | 2 |
| 11 | 0x7708b1 | 0x7708b4 | 1 | 2 |
| 12 | 0x7708b6 | 0x7708b9 | 1 | 2 |
| 13 | 0x7708bb | 0x7708c0 | 5 | 2 |
| 14 | 0x7708c2 | 0x7708c5 | 1 | 2 |
| 15 | 0x7708c7 | 0x7708cc | 1 | 1 |
| 16 | 0x7708d1 | 0x770fd0 | 2 | 0 |
| 17 | 0x7708f5 | 0x7708fb | 4 | 2 |
| 18 | 0x770901 | 0x770905 | 1 | 2 |
| 19 | 0x77090b | 0x77091a | 1 | 2 |
| 20 | 0x77091c | 0x770934 | 1 | 1 |
| 21 | 0x77093b | 0x770940 | 2 | 2 |
| 22 | 0x770942 | 0x770948 | 1 | 2 |
| 23 | 0x77094a | 0x77094d | 1 | 2 |
| 24 | 0x770986 | 0x77099e | 2 | 1 |
| 25 | 0x77094f | 0x770960 | 1 | 2 |
| 26 | 0x770962 | 0x77097a | 1 | 1 |
| 27 | 0x770981 | 0x770984 | 2 | 1 |
| 28 | 0x7709a5 | 0x7709aa | 5 | 2 |
| 29 | 0x7709b0 | 0x7709b4 | 1 | 2 |
| 30 | 0x7709ba | 0x7709bf | 1 | 2 |
| 31 | 0x7709c1 | 0x7709c4 | 1 | 2 |
| 32 | 0x7709c6 | 0x7709c9 | 2 | 2 |
| 33 | 0x7709cb | 0x7709ce | 1 | 2 |
| 34 | 0x7709d0 | 0x7709e8 | 2 | 1 |
| 35 | 0x7709ef | 0x7709f9 | 3 | 2 |
| 36 | 0x7709fb | 0x7709fb | 1 | 1 |
| 37 | 0x770a02 | 0x770a07 | 2 | 2 |
| 38 | 0x770a09 | 0x770a0e | 1 | 2 |
| 39 | 0x770a10 | 0x770a28 | 1 | 1 |
| 40 | 0x770a2f | 0x770a33 | 3 | 2 |
| 41 | 0x770a35 | 0x770a4d | 1 | 1 |
| 42 | 0x770a54 | 0x770a5b | 4 | 1 |
| 43 | 0x770a5d | 0x770a61 | 2 | 2 |
| 44 | 0x770a63 | 0x770a6c | 1 | 2 |
| 45 | 0x770a6e | 0x770a71 | 1 | 2 |
| 46 | 0x770a73 | 0x770a76 | 1 | 2 |
| 47 | 0x770a78 | 0x770a7c | 1 | 2 |
| 48 | 0x770a7e | 0x770a7e | 1 | 1 |
| 49 | 0x770a85 | 0x770a8a | 2 | 2 |
| 50 | 0x770a8c | 0x770a90 | 1 | 2 |
| 51 | 0x770a92 | 0x770a92 | 1 | 1 |
| 52 | 0x770a99 | 0x770a9d | 2 | 2 |
| 53 | 0x770a9f | 0x770ab7 | 1 | 1 |
| 54 | 0x770abe | 0x770ac2 | 2 | 2 |
| 55 | 0x770ac4 | 0x770ac4 | 1 | 1 |
| 56 | 0x770ac7 | 0x770ad1 | 6 | 2 |
| 57 | 0x770ad3 | 0x770adf | 2 | 2 |
| 58 | 0x770fcd | 0x770fd0 | 1 | 0 |
| 59 | 0x770ae5 | 0x770af4 | 1 | 2 |
| 60 | 0x770afa | 0x770aff | 1 | 2 |
| 61 | 0x770b01 | 0x770b04 | 1 | 2 |
| 62 | 0x770b06 | 0x770b09 | 2 | 2 |
| 63 | 0x770b0f | 0x770b12 | 1 | 2 |
| 64 | 0x770b18 | 0x770b28 | 2 | 2 |
| 65 | 0x770bc1 | 0x770bc7 | 1 | 2 |
| 66 | 0x770bc9 | 0x770bcf | 1 | 2 |
| 67 | 0x770bd1 | 0x770bd7 | 1 | 2 |
| 68 | 0x770bd9 | 0x770be0 | 1 | 2 |
| 69 | 0x770bf5 | 0x770bfc | 1 | 1 |
| 70 | 0x770be2 | 0x770be8 | 1 | 2 |
| 71 | 0x770bea | 0x770bf0 | 1 | 1 |
| 72 | 0x770b2e | 0x770b2e | 1 | 2 |
| 73 | 0x770bb8 | 0x770bbf | 1 | 1 |
| 74 | 0x770b34 | 0x770b36 | 1 | 2 |
| 75 | 0x770baf | 0x770bb6 | 1 | 1 |
| 76 | 0x770b38 | 0x770b3e | 1 | 2 |
| 77 | 0x770ba9 | 0x770bad | 1 | 1 |
| 78 | 0x770b40 | 0x770b47 | 1 | 2 |
| 79 | 0x770ba0 | 0x770ba7 | 1 | 1 |
| 80 | 0x770b49 | 0x770b4f | 1 | 2 |
| 81 | 0x770b55 | 0x770b5c | 1 | 2 |
| 82 | 0x770b97 | 0x770b9e | 1 | 1 |
| 83 | 0x770b5e | 0x770b64 | 1 | 2 |
| 84 | 0x770b6a | 0x770b6a | 1 | 1 |
| 85 | 0x770b70 | 0x770b70 | 2 | 2 |
| 86 | 0x770b76 | 0x770b95 | 3 | 1 |
| 87 | 0x770bfe | 0x770bfe | 4 | 1 |
| 88 | 0x770c01 | 0x770c05 | 12 | 2 |
| 89 | 0x770c07 | 0x770c07 | 1 | 1 |
| 90 | 0x770c0d | 0x770c11 | 2 | 2 |
| 91 | 0x770c13 | 0x770c13 | 1 | 1 |
| 92 | 0x770c19 | 0x770c1f | 2 | 2 |
| 93 | 0x770c21 | 0x770c24 | 1 | 2 |
| 94 | 0x770c26 | 0x770c29 | 2 | 2 |
| 95 | 0x770c2b | 0x770c2e | 1 | 2 |
| 96 | 0x770c30 | 0x770c37 | 2 | 1 |
| 97 | 0x770c39 | 0x770c3f | 3 | 2 |
| 98 | 0x770c41 | 0x770c44 | 1 | 2 |
| 99 | 0x770c46 | 0x770c49 | 1 | 2 |
| 100 | 0x770c4b | 0x770c54 | 3 | 1 |
| 101 | 0x770c56 | 0x770c69 | 2 | 2 |
| 102 | 0x770c6b | 0x770c7d | 1 | 1 |
| 103 | 0x770c80 | 0x770c85 | 2 | 2 |
| 104 | 0x770c8b | 0x770c8f | 1 | 2 |
| 105 | 0x770c95 | 0x770c9e | 1 | 2 |
| 106 | 0x770ca0 | 0x770ca3 | 1 | 2 |
| 107 | 0x770ca5 | 0x770cab | 1 | 2 |
| 108 | 0x770cad | 0x770cb0 | 1 | 2 |
| 109 | 0x770cc0 | 0x770cc0 | 2 | 1 |
| 110 | 0x770cb2 | 0x770cb5 | 1 | 2 |
| 111 | 0x770cb7 | 0x770cbe | 1 | 1 |
| 112 | 0x770cc7 | 0x770cfb | 5 | 2 |
| 113 | 0x770cfd | 0x770cfd | 1 | 1 |
| 114 | 0x770d02 | 0x770d16 | 2 | 2 |
| 115 | 0x770d18 | 0x770d55 | 1 | 1 |
| 116 | 0x770d58 | 0x770d5d | 4 | 2 |
| 117 | 0x770d5f | 0x770d63 | 1 | 2 |
| 118 | 0x770d65 | 0x770da2 | 1 | 1 |
| 119 | 0x770da5 | 0x770dab | 3 | 2 |
| 120 | 0x770df3 | 0x770df6 | 1 | 2 |
| 121 | 0x770e36 | 0x770e39 | 1 | 2 |
| 122 | 0x770e54 | 0x770e5b | 1 | 1 |
| 123 | 0x770e5e | 0x770e65 | 2 | 2 |
| 124 | 0x770e6b | 0x770e6f | 1 | 2 |
| 125 | 0x770e71 | 0x770e78 | 1 | 2 |
| 126 | 0x770e7a | 0x770e80 | 1 | 2 |
| 127 | 0x770e82 | 0x770e85 | 1 | 2 |
| 128 | 0x770e87 | 0x770e8a | 1 | 2 |
| 129 | 0x770e8c | 0x770e8f | 1 | 2 |
| 130 | 0x770e91 | 0x770e94 | 1 | 2 |
| 131 | 0x770e96 | 0x770e99 | 1 | 2 |
| 132 | 0x770e9b | 0x770e9b | 6 | 1 |
| 133 | 0x770ea2 | 0x770eda | 4 | 2 |
| 134 | 0x770edc | 0x770edc | 1 | 1 |
| 135 | 0x770ee2 | 0x770ef8 | 2 | 2 |
| 136 | 0x770efa | 0x770efd | 1 | 2 |
| 137 | 0x770f35 | 0x770f6e | 1 | 1 |
| 138 | 0x770eff | 0x770f03 | 1 | 2 |
| 139 | 0x770f05 | 0x770f08 | 1 | 2 |
| 140 | 0x770f0a | 0x770f0d | 1 | 2 |
| 141 | 0x770f0f | 0x770f12 | 1 | 2 |
| 142 | 0x770f14 | 0x770f33 | 4 | 1 |
| 143 | 0x770f71 | 0x770f7c | 4 | 2 |
| 144 | 0x770e3b | 0x770e4f | 1 | 1 |
| 145 | 0x770df8 | 0x770dff | 1 | 1 |
| 146 | 0x770e01 | 0x770e05 | 2 | 2 |
| 147 | 0x770e0b | 0x770e10 | 1 | 2 |
| 148 | 0x770e12 | 0x770e14 | 1 | 2 |
| 149 | 0x770e16 | 0x770e1c | 2 | 1 |
| 150 | 0x770e1f | 0x770e2f | 2 | 2 |
| 151 | 0x770dad | 0x770db4 | 1 | 1 |
| 152 | 0x770db6 | 0x770dba | 2 | 2 |
| 153 | 0x770dc0 | 0x770dc6 | 1 | 2 |
| 154 | 0x770dc8 | 0x770dcb | 1 | 2 |
| 155 | 0x770dcd | 0x770dd9 | 1 | 1 |
| 156 | 0x770ddc | 0x770dec | 3 | 2 |
| 157 | 0x770f82 | 0x770f88 | 7 | 2 |
| 158 | 0x770f8a | 0x770f9f | 1 | 1 |
| 159 | 0x770fa6 | 0x770faa | 2 | 2 |
| 160 | 0x770fb4 | 0x770fc1 | 1 | 2 |
| 161 | 0x770fc3 | 0x770fc3 | 1 | 1 |
| 162 | 0x770fac | 0x770fb2 | 1 | 1 |
| 163 | 0x770fca | 0x770fd0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 3 |
| `bVar9` | local | 14 |
| `iVar3` | local | 7 |
| `iVar4` | local | 1 |
| `iVar5` | local | 10 |
| `iVar6` | local | 20 |
| `in_ECX` | local | 1 |
| `param_1` | param | 13 |
| `pcVar12` | local | 3 |
| `piStack_8` | local | 12 |
| `piVar1` | local | 8 |
| `piVar8` | local | 13 |
| `uVar11` | local | 8 |
| `uVar2` | local | 1 |
| `uVar7` | local | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7707b7, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00770859["FUN_00770859"]
    FUN_00771f9d_caller["FUN_00771f9d"]
    FUN_00771f9d_caller --> FUN_00770859
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00770859 -->|"call"| FUN_0076eb84_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00770859 -->|"call"| FUN_0076eb84_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00770859 -->|"call"| FUN_0076eb84_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00770859 -->|"call"| FUN_0076eb84_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00770859 -->|"call"| FUN_0076eb84_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00770859 -->|"call"| FUN_0076eb84_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00770859 -->|"call"| FUN_0076eb84_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00770859 -->|"call"| FUN_0076eb84_callee
    FUN_007707b7_callee["FUN_007707b7"]
    FUN_00770859 -->|"call"| FUN_007707b7_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00770859 -->|"call"| FUN_0076eb84_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00770859 -->|"call"| FUN_0076eb84_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_00770859 -->|"call"| FUN_0076eb84_callee
    FUN_00770767_callee["FUN_00770767"]
    FUN_00770859 -->|"call"| FUN_00770767_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00771f9d` | `—` | `0x771f9d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x7708d7` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x77092c` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x770972` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x770996` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x7709e0` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x770a20` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x770a45` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x770aaf` | No | No |  |
| `FUN_007707b7` | `—` | `0x7707b7` | `0x770ad8` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x770b86` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x770f24` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x770f97` | No | No |  |
| `FUN_00770767` | `—` | `0x770767` | `0x770fba` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77207e` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
