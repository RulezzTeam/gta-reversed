# Function: `FUN_0079665b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79665b` |
| **Signature** | `undefined FUN_0079665b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 202 | **Edges:** 323

```mermaid
flowchart TD
    BB0["Block 0\n0x79665b\n0x79666e"]
    BB1["Block 1\n0x796670\n0x796670"]
    BB2["Block 2\n0x796672\n0x796677"]
    BB3["Block 3\n0x796679\n0x796679"]
    BB4["Block 4\n0x79667b\n0x79668a"]
    BB5["Block 5\n0x796690\n0x796693"]
    BB6["Block 6\n0x796699\n0x79669c"]
    BB7["Block 7\n0x796872\n0x796877"]
    BB8["Block 8\n0x7966a1\n0x7966a4"]
    BB9["Block 9\n0x7966aa\n0x7966b6"]
    BB10["Block 10\n0x7966b9\n0x7966bf"]
    BB11["Block 11\n0x7966c1\n0x7966c3"]
    BB12["Block 12\n0x7966c5\n0x7966cd"]
    BB13["Block 13\n0x7966db\n0x7966dd"]
    BB14["Block 14\n0x7966cf\n0x7966d5"]
    BB15["Block 15\n0x7966d7\n0x7966d9"]
    BB16["Block 16\n0x7966e0\n0x7966e2"]
    BB17["Block 17\n0x7966e8\n0x7966ee"]
    BB18["Block 18\n0x79691c\n0x796920"]
    BB19["Block 19\n0x796922\n0x79694f"]
    BB20["Block 20\n0x796952\n0x796957"]
    BB21["Block 21\n0x796959\n0x796959"]
    BB22["Block 22\n0x79695c\n0x796df7"]
    BB23["Block 23\n0x7966f4\n0x7966fc"]
    BB24["Block 24\n0x7966fe\n0x796710"]
    BB25["Block 25\n0x796712\n0x796715"]
    BB26["Block 26\n0x796717\n0x796729"]
    BB27["Block 27\n0x79672b\n0x79672e"]
    BB28["Block 28\n0x796734\n0x796737"]
    BB29["Block 29\n0x796739\n0x796740"]
    BB30["Block 30\n0x796742\n0x796742"]
    BB31["Block 31\n0x796744\n0x796748"]
    BB32["Block 32\n0x79674a\n0x796750"]
    BB33["Block 33\n0x796757\n0x79675b"]
    BB34["Block 34\n0x796761\n0x796765"]
    BB35["Block 35\n0x79676b\n0x79676f"]
    BB36["Block 36\n0x796775\n0x79677d"]
    BB37["Block 37\n0x79677f\n0x796783"]
    BB38["Block 38\n0x796785\n0x796788"]
    BB39["Block 39\n0x7967cd\n0x7967cf"]
    BB40["Block 40\n0x79678a\n0x796791"]
    BB41["Block 41\n0x796793\n0x79679c"]
    BB42["Block 42\n0x79679f\n0x7967a5"]
    BB43["Block 43\n0x7967a7\n0x7967a9"]
    BB44["Block 44\n0x7967ab\n0x7967b3"]
    BB45["Block 45\n0x7967c1\n0x7967c3"]
    BB46["Block 46\n0x7967b5\n0x7967bb"]
    BB47["Block 47\n0x7967bd\n0x7967bf"]
    BB48["Block 48\n0x7967c6\n0x7967c8"]
    BB49["Block 49\n0x7967d3\n0x7967ef"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB47
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB42
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 152 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79665b | 0x79666e | 0 | 2 |
| 1 | 0x796670 | 0x796670 | 1 | 1 |
| 2 | 0x796672 | 0x796677 | 2 | 2 |
| 3 | 0x796679 | 0x796679 | 1 | 1 |
| 4 | 0x79667b | 0x79668a | 2 | 2 |
| 5 | 0x796690 | 0x796693 | 2 | 2 |
| 6 | 0x796699 | 0x79669c | 1 | 1 |
| 7 | 0x796872 | 0x796877 | 2 | 2 |
| 8 | 0x7966a1 | 0x7966a4 | 1 | 2 |
| 9 | 0x7966aa | 0x7966b6 | 1 | 1 |
| 10 | 0x7966b9 | 0x7966bf | 2 | 2 |
| 11 | 0x7966c1 | 0x7966c3 | 1 | 2 |
| 12 | 0x7966c5 | 0x7966cd | 1 | 2 |
| 13 | 0x7966db | 0x7966dd | 2 | 1 |
| 14 | 0x7966cf | 0x7966d5 | 1 | 2 |
| 15 | 0x7966d7 | 0x7966d9 | 2 | 1 |
| 16 | 0x7966e0 | 0x7966e2 | 2 | 2 |
| 17 | 0x7966e8 | 0x7966ee | 1 | 2 |
| 18 | 0x79691c | 0x796920 | 1 | 2 |
| 19 | 0x796922 | 0x79694f | 1 | 1 |
| 20 | 0x796952 | 0x796957 | 2 | 2 |
| 21 | 0x796959 | 0x796959 | 1 | 1 |
| 22 | 0x79695c | 0x796df7 | 2 | 0 |
| 23 | 0x7966f4 | 0x7966fc | 1 | 2 |
| 24 | 0x7966fe | 0x796710 | 1 | 1 |
| 25 | 0x796712 | 0x796715 | 2 | 2 |
| 26 | 0x796717 | 0x796729 | 1 | 1 |
| 27 | 0x79672b | 0x79672e | 2 | 2 |
| 28 | 0x796734 | 0x796737 | 1 | 2 |
| 29 | 0x796739 | 0x796740 | 1 | 1 |
| 30 | 0x796742 | 0x796742 | 2 | 2 |
| 31 | 0x796744 | 0x796748 | 1 | 2 |
| 32 | 0x79674a | 0x796750 | 1 | 1 |
| 33 | 0x796757 | 0x79675b | 3 | 2 |
| 34 | 0x796761 | 0x796765 | 1 | 2 |
| 35 | 0x79676b | 0x79676f | 1 | 2 |
| 36 | 0x796775 | 0x79677d | 1 | 2 |
| 37 | 0x79677f | 0x796783 | 1 | 2 |
| 38 | 0x796785 | 0x796788 | 1 | 1 |
| 39 | 0x7967cd | 0x7967cf | 2 | 2 |
| 40 | 0x79678a | 0x796791 | 1 | 2 |
| 41 | 0x796793 | 0x79679c | 1 | 1 |
| 42 | 0x79679f | 0x7967a5 | 2 | 2 |
| 43 | 0x7967a7 | 0x7967a9 | 1 | 2 |
| 44 | 0x7967ab | 0x7967b3 | 1 | 2 |
| 45 | 0x7967c1 | 0x7967c3 | 2 | 1 |
| 46 | 0x7967b5 | 0x7967bb | 1 | 2 |
| 47 | 0x7967bd | 0x7967bf | 2 | 1 |
| 48 | 0x7967c6 | 0x7967c8 | 2 | 2 |
| 49 | 0x7967d3 | 0x7967ef | 1 | 1 |
| 50 | 0x7967ca | 0x7967ca | 2 | 1 |
| 51 | 0x7967f6 | 0x7967fc | 4 | 1 |
| 52 | 0x796841 | 0x796843 | 2 | 2 |
| 53 | 0x7967fe | 0x796805 | 1 | 2 |
| 54 | 0x796807 | 0x796810 | 1 | 1 |
| 55 | 0x796813 | 0x796819 | 2 | 2 |
| 56 | 0x79681b | 0x79681d | 1 | 2 |
| 57 | 0x79681f | 0x796827 | 1 | 2 |
| 58 | 0x796835 | 0x796837 | 2 | 1 |
| 59 | 0x796829 | 0x79682f | 1 | 2 |
| 60 | 0x796831 | 0x796833 | 2 | 1 |
| 61 | 0x79683a | 0x79683c | 2 | 2 |
| 62 | 0x796847 | 0x796863 | 1 | 1 |
| 63 | 0x79683e | 0x79683e | 2 | 1 |
| 64 | 0x79686a | 0x796870 | 7 | 1 |
| 65 | 0x79687d | 0x796888 | 2 | 2 |
| 66 | 0x79688e | 0x796892 | 2 | 2 |
| 67 | 0x796898 | 0x7968a2 | 1 | 2 |
| 68 | 0x7968a4 | 0x7968ad | 1 | 2 |
| 69 | 0x7968af | 0x7968c9 | 2 | 2 |
| 70 | 0x7968cb | 0x7968df | 1 | 2 |
| 71 | 0x7968e1 | 0x7968e5 | 1 | 2 |
| 72 | 0x7968e7 | 0x7968ea | 3 | 2 |
| 73 | 0x7968ec | 0x796905 | 1 | 1 |
| 74 | 0x796908 | 0x79690d | 4 | 2 |
| 75 | 0x79690f | 0x796916 | 1 | 2 |
| 76 | 0x796918 | 0x79691a | 1 | 1 |
| 77 | 0x796966 | 0x796968 | 1 | 2 |
| 78 | 0x79696a | 0x796974 | 1 | 2 |
| 79 | 0x79697a | 0x79697e | 4 | 2 |
| 80 | 0x796984 | 0x79698f | 1 | 2 |
| 81 | 0x796991 | 0x79699b | 2 | 2 |
| 82 | 0x7969af | 0x7969af | 1 | 1 |
| 83 | 0x79699d | 0x7969ad | 1 | 1 |
| 84 | 0x7969b1 | 0x7969b5 | 2 | 2 |
| 85 | 0x7969b7 | 0x7969c1 | 1 | 2 |
| 86 | 0x7969db | 0x7969db | 1 | 1 |
| 87 | 0x7969c3 | 0x7969d9 | 1 | 1 |
| 88 | 0x7969dd | 0x7969e4 | 2 | 2 |
| 89 | 0x7969fe | 0x796a03 | 2 | 2 |
| 90 | 0x796a05 | 0x796a09 | 1 | 1 |
| 91 | 0x796a0b | 0x796a0d | 2 | 2 |
| 92 | 0x796a13 | 0x796a17 | 1 | 2 |
| 93 | 0x796a1d | 0x796a21 | 1 | 2 |
| 94 | 0x796a27 | 0x796a2d | 1 | 1 |
| 95 | 0x7969e6 | 0x7969ef | 1 | 2 |
| 96 | 0x7969f1 | 0x7969f9 | 2 | 1 |
| 97 | 0x796a32 | 0x796a36 | 2 | 2 |
| 98 | 0x796a3c | 0x796a3f | 1 | 2 |
| 99 | 0x796a45 | 0x796a48 | 1 | 2 |
| 100 | 0x796d18 | 0x796d1c | 1 | 2 |
| 101 | 0x796d22 | 0x796d30 | 1 | 1 |
| 102 | 0x796d32 | 0x796d32 | 2 | 2 |
| 103 | 0x796d32 | 0x796d32 | 1 | 2 |
| 104 | 0x796d34 | 0x796d34 | 2 | 2 |
| 105 | 0x796d3a | 0x796d3f | 1 | 2 |
| 106 | 0x796d45 | 0x796d4f | 1 | 2 |
| 107 | 0x796d5c | 0x796d5c | 1 | 1 |
| 108 | 0x796d51 | 0x796d5a | 1 | 1 |
| 109 | 0x796d5e | 0x796d60 | 2 | 2 |
| 110 | 0x796d62 | 0x796d7d | 1 | 2 |
| 111 | 0x796d93 | 0x796d93 | 1 | 1 |
| 112 | 0x796d7f | 0x796d91 | 1 | 1 |
| 113 | 0x796d95 | 0x796d9a | 2 | 2 |
| 114 | 0x796d9c | 0x796da6 | 1 | 2 |
| 115 | 0x796db8 | 0x796db8 | 1 | 1 |
| 116 | 0x796da8 | 0x796db6 | 1 | 1 |
| 117 | 0x796dba | 0x796dbf | 2 | 2 |
| 118 | 0x796dc8 | 0x796dc8 | 1 | 1 |
| 119 | 0x796a4e | 0x796a62 | 1 | 2 |
| 120 | 0x796a68 | 0x796a79 | 1 | 2 |
| 121 | 0x796a7b | 0x796a7b | 1 | 1 |
| 122 | 0x796ab4 | 0x796ac5 | 1 | 2 |
| 123 | 0x796ac7 | 0x796acc | 1 | 2 |
| 124 | 0x796ad2 | 0x796adc | 1 | 2 |
| 125 | 0x796ade | 0x796ae6 | 1 | 1 |
| 126 | 0x796af1 | 0x796b02 | 1 | 2 |
| 127 | 0x796b30 | 0x796b41 | 1 | 2 |
| 128 | 0x796b43 | 0x796b45 | 1 | 1 |
| 129 | 0x796b47 | 0x796b58 | 1 | 2 |
| 130 | 0x796b5a | 0x796b5c | 1 | 1 |
| 131 | 0x796b5e | 0x796b6f | 1 | 2 |
| 132 | 0x796b71 | 0x796b73 | 1 | 1 |
| 133 | 0x796b75 | 0x796b86 | 1 | 2 |
| 134 | 0x796bbb | 0x796bc0 | 1 | 1 |
| 135 | 0x796bc3 | 0x796bc8 | 2 | 2 |
| 136 | 0x796bca | 0x796bd2 | 1 | 2 |
| 137 | 0x796bd4 | 0x796bdd | 1 | 2 |
| 138 | 0x796be9 | 0x796beb | 2 | 2 |
| 139 | 0x796bed | 0x796bf4 | 1 | 1 |
| 140 | 0x796bf6 | 0x796bf6 | 2 | 2 |
| 141 | 0x796bf6 | 0x796bf6 | 1 | 2 |
| 142 | 0x796bf8 | 0x796bf8 | 2 | 2 |
| 143 | 0x796bfa | 0x796c02 | 1 | 1 |
| 144 | 0x796c04 | 0x796c07 | 2 | 2 |
| 145 | 0x796c09 | 0x796c12 | 1 | 2 |
| 146 | 0x796c1e | 0x796c21 | 2 | 2 |
| 147 | 0x796c23 | 0x796c2d | 1 | 1 |
| 148 | 0x796c2f | 0x796c2f | 2 | 2 |
| 149 | 0x796c2f | 0x796c2f | 1 | 2 |
| 150 | 0x796c31 | 0x796c31 | 2 | 2 |
| 151 | 0x796c33 | 0x796c3b | 1 | 1 |
| 152 | 0x796c3d | 0x796c40 | 2 | 2 |
| 153 | 0x796c46 | 0x796c50 | 1 | 1 |
| 154 | 0x796c52 | 0x796c52 | 2 | 2 |
| 155 | 0x796c52 | 0x796c52 | 1 | 2 |
| 156 | 0x796c55 | 0x796c55 | 2 | 2 |
| 157 | 0x796c5b | 0x796c60 | 1 | 1 |
| 158 | 0x796c14 | 0x796c1c | 1 | 1 |
| 159 | 0x796bdf | 0x796be7 | 1 | 1 |
| 160 | 0x796c64 | 0x796c67 | 5 | 2 |
| 161 | 0x796ca8 | 0x796cab | 1 | 2 |
| 162 | 0x796cb1 | 0x796cb5 | 1 | 2 |
| 163 | 0x796cbb | 0x796cbd | 1 | 2 |
| 164 | 0x796cc3 | 0x796cc7 | 1 | 2 |
| 165 | 0x796ccd | 0x796cd2 | 1 | 2 |
| 166 | 0x796cd8 | 0x796cda | 1 | 2 |
| 167 | 0x796ce0 | 0x796ce4 | 1 | 2 |
| 168 | 0x796cea | 0x796cf4 | 1 | 2 |
| 169 | 0x796cf6 | 0x796d0a | 1 | 1 |
| 170 | 0x796c69 | 0x796c6d | 1 | 2 |
| 171 | 0x796c73 | 0x796c75 | 1 | 2 |
| 172 | 0x796dce | 0x796dd2 | 14 | 2 |
| 173 | 0x796dd4 | 0x796ded | 1 | 1 |
| 174 | 0x796df0 | 0x796df7 | 2 | 0 |
| 175 | 0x796c7b | 0x796c7f | 1 | 2 |
| 176 | 0x796c85 | 0x796c8f | 1 | 2 |
| 177 | 0x796d0c | 0x796d0c | 2 | 1 |
| 178 | 0x796c91 | 0x796c9d | 1 | 1 |
| 179 | 0x796c9f | 0x796ca6 | 2 | 1 |
| 180 | 0x796d0e | 0x796d13 | 2 | 1 |
| 181 | 0x796b88 | 0x796b88 | 1 | 1 |
| 182 | 0x796b8a | 0x796b90 | 4 | 2 |
| 183 | 0x796b96 | 0x796ba0 | 1 | 2 |
| 184 | 0x796ba6 | 0x796bad | 1 | 1 |
| 185 | 0x796b04 | 0x796b09 | 1 | 2 |
| 186 | 0x796b0f | 0x796b19 | 1 | 2 |
| 187 | 0x796b27 | 0x796b27 | 2 | 1 |
| 188 | 0x796b1b | 0x796b25 | 1 | 1 |
| 189 | 0x796ae8 | 0x796aef | 2 | 1 |
| 190 | 0x796b29 | 0x796b2b | 2 | 1 |
| 191 | 0x796a64 | 0x796a66 | 1 | 1 |
| 192 | 0x796a7d | 0x796a83 | 2 | 2 |
| 193 | 0x796a89 | 0x796a93 | 1 | 2 |
| 194 | 0x796aa3 | 0x796aa3 | 2 | 1 |
| 195 | 0x796a95 | 0x796a9e | 1 | 1 |
| 196 | 0x796baf | 0x796bb6 | 2 | 1 |
| 197 | 0x796aa5 | 0x796aa5 | 2 | 1 |
| 198 | 0x796aa7 | 0x796aa9 | 3 | 2 |
| 199 | 0x796dc1 | 0x796dc6 | 9 | 1 |
| 200 | 0x796dca | 0x796dcc | 11 | 1 |
| 201 | 0x796df3 | 0x796df7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_114` | local | 14 |
| `bVar1` | local | 6 |
| `bVar17` | local | 25 |
| `cVar2` | local | 3 |
| `iStack_14` | local | 68 |
| `iVar5` | local | 6 |
| `iVar6` | local | 18 |
| `iVar8` | local | 53 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 3 |
| `param_6` | param | 1 |
| `param_7` | param | 70 |
| `param_8` | param | 67 |
| `pbVar11` | local | 9 |
| `pbVar4` | local | 9 |
| `pcVar13` | local | 9 |
| `pcVar16` | local | 3 |
| `piVar10` | local | 19 |
| `piVar12` | local | 15 |
| `psVar15` | local | 3 |
| `pvVar7` | local | 11 |
| `uStack_10` | local | 67 |
| `uStack_8` | local | 69 |
| `uStack_c` | local | 26 |
| `uVar14` | local | 13 |
| `uVar18` | local | 1 |
| `uVar19` | local | 9 |
| `uVar3` | local | 1 |
| `uVar9` | local | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | undefined4 * |
| parameter | param_6 | uint |
| parameter | param_7 | int * |
| parameter | param_4 | undefined4 |
| parameter | param_5 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x20, 4) |
| call_arg | callee: (ram, 0x795017, 8) |
| call_arg | callee: (ram, 0x793be1, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x792230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x792230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x792897, 8) |
| call_arg | callee: (ram, 0x793be1, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| global_write | addr: (stack, 0x1c, 4) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| global_write | addr: (stack, 0x1c, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x10000629, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783256, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x20, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079665b["FUN_0079665b"]
    FUN_00796dfa_caller["FUN_00796dfa"]
    FUN_00796dfa_caller --> FUN_0079665b
    FUN_00796f1a_caller["FUN_00796f1a"]
    FUN_00796f1a_caller --> FUN_0079665b
    FUN_0079897f_caller["FUN_0079897f"]
    FUN_0079897f_caller --> FUN_0079665b
    FUN_00783eaf_caller["FUN_00783eaf"]
    FUN_00783eaf_caller --> FUN_0079665b
    FUN_00783cf8_caller["FUN_00783cf8"]
    FUN_00783cf8_caller --> FUN_0079665b
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_0079665b
    FUN_0079a3ce_caller["FUN_0079a3ce"]
    FUN_0079a3ce_caller --> FUN_0079665b
    FUN_00795017_callee["FUN_00795017"]
    FUN_0079665b -->|"call"| FUN_00795017_callee
    FUN_00793be1_callee["FUN_00793be1"]
    FUN_0079665b -->|"call"| FUN_00793be1_callee
    FUN_00792230_callee["FUN_00792230"]
    FUN_0079665b -->|"call"| FUN_00792230_callee
    FUN_00792230_callee["FUN_00792230"]
    FUN_0079665b -->|"call"| FUN_00792230_callee
    FUN_00792897_callee["FUN_00792897"]
    FUN_0079665b -->|"call"| FUN_00792897_callee
    FUN_00793be1_callee["FUN_00793be1"]
    FUN_0079665b -->|"call"| FUN_00793be1_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_0079665b -->|"call"| FUN_007921dc_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_0079665b -->|"call"| FUN_007921dc_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_0079665b -->|"call"| FUN_00781f55_callee
    operator_new_callee["operator_new"]
    FUN_0079665b -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_0079665b -->|"call"| FUN_00781fab_callee
    operator_new_callee["operator_new"]
    FUN_0079665b -->|"call"| operator_new_callee
    FUN_00783256_callee["FUN_00783256"]
    FUN_0079665b -->|"call"| FUN_00783256_callee
    None_callee[""]
    FUN_0079665b --->|"indirect"| None_callee
    None_callee[""]
    FUN_0079665b --->|"indirect"| None_callee
    __stricmp_callee["__stricmp"]
    FUN_0079665b -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_0079665b -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00796dfa` | `—` | `0x796dfa` |
| `FUN_00796f1a` | `—` | `0x796f1a` |
| `FUN_0079897f` | `—` | `0x79897f` |
| `FUN_00783eaf` | `—` | `0x783eaf` |
| `FUN_00783cf8` | `—` | `0x783cf8` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |
| `FUN_0079a3ce` | `—` | `0x79a3ce` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00795017` | `—` | `0x795017` | `0x79670b` | No | No |  |
| `FUN_00793be1` | `—` | `0x793be1` | `0x796724` | No | No |  |
| `FUN_00792230` | `—` | `0x792230` | `0x7967e7` | No | No |  |
| `FUN_00792230` | `—` | `0x792230` | `0x79685b` | No | No |  |
| `FUN_00792897` | `—` | `0x792897` | `0x7968c2` | No | No |  |
| `FUN_00793be1` | `—` | `0x793be1` | `0x7968d7` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x796900` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79694a` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x79696b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x796993` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x7969a8` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7969b9` | No | No |  |
| `FUN_00783256` | `—` | `0x783256` | `0x7969d4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x796a09` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x796a2b` | Yes | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x796a59` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x796a70` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x796a8b` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x796abc` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x796ad4` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x796aea` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x796af9` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x796b11` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x796b38` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x796b4f` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x796b66` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x796b7d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x796b98` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x796bb1` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x796c87` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x796ca1` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x796cec` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x796d47` | No | No |  |
| `FUN_00782b9f` | `—` | `0x782b9f` | `0x796d53` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x796d75` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x796d8c` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x796d9e` | No | No |  |
| `FUN_007832fe` | `—` | `0x7832fe` | `0x796db1` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x796de8` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x783f61` | FUN_00783eaf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783d34` | FUN_00783cf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796e3b` | FUN_00796dfa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796f4b` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a42e` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a48f` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ad7e` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ade1` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798bf7` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
