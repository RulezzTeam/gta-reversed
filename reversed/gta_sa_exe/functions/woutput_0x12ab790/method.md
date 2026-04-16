# Function: `__woutput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ab790` |
| **Signature** | `undefined __woutput(void)` |
| **Return Type** | `undefined` |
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
 __woutput

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 189 | **Edges:** 302

```mermaid
flowchart TD
    BB0["Block 0\n0x12ab790\n0x12ab7c3"]
    BB1["Block 1\n0x12ab7c3\n0x12ab7c3"]
    BB2["Block 2\n0x12ab7d0\n0x12ab7dd"]
    BB3["Block 3\n0x12abf89\n0x12abf9f"]
    BB4["Block 4\n0x12ab7e3\n0x12ab7e9"]
    BB5["Block 5\n0x12ab7eb\n0x12ab7ef"]
    BB6["Block 6\n0x12ab800\n0x12ab800"]
    BB7["Block 7\n0x12ab7f1\n0x12ab7fe"]
    BB8["Block 8\n0x12ab802\n0x12ab81b"]
    BB9["Block 9\n0x12ab9f2\n0x12ab9f8"]
    BB10["Block 10\n0x12abc8f\n0x12abc92"]
    BB11["Block 11\n0x12abc98\n0x12abc9b"]
    BB12["Block 12\n0x12abca1\n0x12abca2"]
    BB13["Block 13\n0x12abd30\n0x12abd3b"]
    BB14["Block 14\n0x12abd41\n0x12abd45"]
    BB15["Block 15\n0x12abca8\n0x12abca9"]
    BB16["Block 16\n0x12abcfd\n0x12abcfd"]
    BB17["Block 17\n0x12abcab\n0x12abcae"]
    BB18["Block 18\n0x12abcb4\n0x12abcb6"]
    BB19["Block 19\n0x12abcbc\n0x12abcbf"]
    BB20["Block 20\n0x12abcc5\n0x12abccc"]
    BB21["Block 21\n0x12abd4a\n0x12abd5e"]
    BB22["Block 22\n0x12abd69\n0x12abd6c"]
    BB23["Block 23\n0x12abd60\n0x12abd67"]
    BB24["Block 24\n0x12abd6e\n0x12abd75"]
    BB25["Block 25\n0x12ab9fe\n0x12aba01"]
    BB26["Block 26\n0x12aba07\n0x12aba0a"]
    BB27["Block 27\n0x12aba10\n0x12aba10"]
    BB28["Block 28\n0x12aba16\n0x12aba19"]
    BB29["Block 29\n0x12abada\n0x12abae0"]
    BB30["Block 30\n0x12abae2\n0x12abae2"]
    BB31["Block 31\n0x12aba1f\n0x12aba21"]
    BB32["Block 32\n0x12aba27\n0x12aba29"]
    BB33["Block 33\n0x12aba2f\n0x12aba32"]
    BB34["Block 34\n0x12aba38\n0x12aba3e"]
    BB35["Block 35\n0x12aba40\n0x12aba40"]
    BB36["Block 36\n0x12aba43\n0x12aba49"]
    BB37["Block 37\n0x12aba4b\n0x12aba4b"]
    BB38["Block 38\n0x12aba50\n0x12aba67"]
    BB39["Block 39\n0x12aba6d\n0x12aba6f"]
    BB40["Block 40\n0x12aba71\n0x12aba76"]
    BB41["Block 41\n0x12aba79\n0x12aba82"]
    BB42["Block 42\n0x12aba88\n0x12aba8c"]
    BB43["Block 43\n0x12aba92\n0x12abaa0"]
    BB44["Block 44\n0x12abaa2\n0x12abaa2"]
    BB45["Block 45\n0x12abaa3\n0x12abaaa"]
    BB46["Block 46\n0x12abcce\n0x12abcd0"]
    BB47["Block 47\n0x12abcd2\n0x12abcd7"]
    BB48["Block 48\n0x12abcda\n0x12abce4"]
    BB49["Block 49\n0x12abcef\n0x12abcf1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"switch case"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB25
    BB10 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB36
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB46
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch true"| BB42
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 139 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ab790 | 0x12ab7c3 | 0 | 1 |
| 1 | 0x12ab7c3 | 0x12ab7c3 | 2 | 2 |
| 2 | 0x12ab7d0 | 0x12ab7dd | 1 | 2 |
| 3 | 0x12abf89 | 0x12abf9f | 1 | 0 |
| 4 | 0x12ab7e3 | 0x12ab7e9 | 1 | 2 |
| 5 | 0x12ab7eb | 0x12ab7ef | 1 | 2 |
| 6 | 0x12ab800 | 0x12ab800 | 2 | 1 |
| 7 | 0x12ab7f1 | 0x12ab7fe | 1 | 1 |
| 8 | 0x12ab802 | 0x12ab81b | 2 | 9 |
| 9 | 0x12ab9f2 | 0x12ab9f8 | 1 | 2 |
| 10 | 0x12abc8f | 0x12abc92 | 1 | 2 |
| 11 | 0x12abc98 | 0x12abc9b | 1 | 2 |
| 12 | 0x12abca1 | 0x12abca2 | 1 | 2 |
| 13 | 0x12abd30 | 0x12abd3b | 1 | 2 |
| 14 | 0x12abd41 | 0x12abd45 | 1 | 1 |
| 15 | 0x12abca8 | 0x12abca9 | 1 | 2 |
| 16 | 0x12abcfd | 0x12abcfd | 1 | 1 |
| 17 | 0x12abcab | 0x12abcae | 1 | 2 |
| 18 | 0x12abcb4 | 0x12abcb6 | 1 | 2 |
| 19 | 0x12abcbc | 0x12abcbf | 1 | 2 |
| 20 | 0x12abcc5 | 0x12abccc | 1 | 1 |
| 21 | 0x12abd4a | 0x12abd5e | 1 | 2 |
| 22 | 0x12abd69 | 0x12abd6c | 1 | 1 |
| 23 | 0x12abd60 | 0x12abd67 | 1 | 1 |
| 24 | 0x12abd6e | 0x12abd75 | 2 | 1 |
| 25 | 0x12ab9fe | 0x12aba01 | 1 | 2 |
| 26 | 0x12aba07 | 0x12aba0a | 1 | 2 |
| 27 | 0x12aba10 | 0x12aba10 | 1 | 2 |
| 28 | 0x12aba16 | 0x12aba19 | 1 | 2 |
| 29 | 0x12abada | 0x12abae0 | 1 | 2 |
| 30 | 0x12abae2 | 0x12abae2 | 1 | 1 |
| 31 | 0x12aba1f | 0x12aba21 | 1 | 2 |
| 32 | 0x12aba27 | 0x12aba29 | 1 | 2 |
| 33 | 0x12aba2f | 0x12aba32 | 1 | 2 |
| 34 | 0x12aba38 | 0x12aba3e | 1 | 2 |
| 35 | 0x12aba40 | 0x12aba40 | 1 | 1 |
| 36 | 0x12aba43 | 0x12aba49 | 3 | 2 |
| 37 | 0x12aba4b | 0x12aba4b | 1 | 1 |
| 38 | 0x12aba50 | 0x12aba67 | 2 | 2 |
| 39 | 0x12aba6d | 0x12aba6f | 1 | 2 |
| 40 | 0x12aba71 | 0x12aba76 | 1 | 1 |
| 41 | 0x12aba79 | 0x12aba82 | 2 | 2 |
| 42 | 0x12aba88 | 0x12aba8c | 2 | 2 |
| 43 | 0x12aba92 | 0x12abaa0 | 1 | 2 |
| 44 | 0x12abaa2 | 0x12abaa2 | 1 | 1 |
| 45 | 0x12abaa3 | 0x12abaaa | 2 | 2 |
| 46 | 0x12abcce | 0x12abcd0 | 1 | 2 |
| 47 | 0x12abcd2 | 0x12abcd7 | 1 | 1 |
| 48 | 0x12abcda | 0x12abce4 | 2 | 1 |
| 49 | 0x12abcef | 0x12abcf1 | 2 | 2 |
| 50 | 0x12abce6 | 0x12abceb | 1 | 2 |
| 51 | 0x12abced | 0x12abced | 1 | 1 |
| 52 | 0x12abcf3 | 0x12abcf8 | 2 | 1 |
| 53 | 0x12abab1 | 0x12abab8 | 2 | 1 |
| 54 | 0x12ababa | 0x12abac8 | 2 | 2 |
| 55 | 0x12abbd1 | 0x12abbd1 | 1 | 2 |
| 56 | 0x12abbe2 | 0x12abbea | 1 | 2 |
| 57 | 0x12abbec | 0x12abbec | 1 | 1 |
| 58 | 0x12abbef | 0x12abbf7 | 2 | 2 |
| 59 | 0x12abbf9 | 0x12abc0d | 1 | 2 |
| 60 | 0x12abc16 | 0x12abc16 | 1 | 1 |
| 61 | 0x12abbd3 | 0x12abbd7 | 1 | 2 |
| 62 | 0x12abbd9 | 0x12abbe0 | 1 | 1 |
| 63 | 0x12abace | 0x12abad5 | 1 | 1 |
| 64 | 0x12abc19 | 0x12abc54 | 6 | 2 |
| 65 | 0x12abc56 | 0x12abc5a | 1 | 2 |
| 66 | 0x12abc5c | 0x12abc63 | 1 | 1 |
| 67 | 0x12abc64 | 0x12abc68 | 3 | 2 |
| 68 | 0x12abc6a | 0x12abc6c | 1 | 2 |
| 69 | 0x12abc6e | 0x12abc75 | 1 | 1 |
| 70 | 0x12abc76 | 0x12abc79 | 3 | 2 |
| 71 | 0x12abc7b | 0x12abc80 | 1 | 1 |
| 72 | 0x12abd04 | 0x12abd04 | 2 | 1 |
| 73 | 0x12abd07 | 0x12abd12 | 2 | 2 |
| 74 | 0x12abd18 | 0x12abd2b | 1 | 1 |
| 75 | 0x12abb2b | 0x12abb2e | 1 | 2 |
| 76 | 0x12abb82 | 0x12abb94 | 1 | 2 |
| 77 | 0x12abb96 | 0x12abb9b | 1 | 2 |
| 78 | 0x12abc84 | 0x12abc8a | 4 | 1 |
| 79 | 0x12abb9d | 0x12abba7 | 1 | 2 |
| 80 | 0x12abbba | 0x12abbbe | 1 | 1 |
| 81 | 0x12abba9 | 0x12abbb5 | 1 | 1 |
| 82 | 0x12abb30 | 0x12abb33 | 1 | 2 |
| 83 | 0x12abae5 | 0x12abb03 | 3 | 2 |
| 84 | 0x12abb70 | 0x12abb70 | 1 | 1 |
| 85 | 0x12abb05 | 0x12abb24 | 1 | 2 |
| 86 | 0x12abb26 | 0x12abb29 | 1 | 1 |
| 87 | 0x12abb74 | 0x12abb7d | 3 | 1 |
| 88 | 0x12abb35 | 0x12abb36 | 1 | 2 |
| 89 | 0x12abb3c | 0x12abb3c | 2 | 1 |
| 90 | 0x12abb40 | 0x12abb40 | 2 | 1 |
| 91 | 0x12abb47 | 0x12abb51 | 5 | 2 |
| 92 | 0x12abd7a | 0x12abd8a | 1 | 2 |
| 93 | 0x12abd9e | 0x12abda4 | 1 | 2 |
| 94 | 0x12abda6 | 0x12abda6 | 1 | 1 |
| 95 | 0x12abd8c | 0x12abd8f | 1 | 2 |
| 96 | 0x12abd98 | 0x12abd9c | 1 | 1 |
| 97 | 0x12abd91 | 0x12abd91 | 1 | 1 |
| 98 | 0x12abd95 | 0x12abd96 | 3 | 1 |
| 99 | 0x12abb57 | 0x12abb6b | 1 | 1 |
| 100 | 0x12abda8 | 0x12abdab | 3 | 2 |
| 101 | 0x12abdad | 0x12abdaf | 1 | 2 |
| 102 | 0x12abdb1 | 0x12abdb1 | 1 | 2 |
| 103 | 0x12abdb7 | 0x12abdbe | 1 | 1 |
| 104 | 0x12abdc2 | 0x12abdc9 | 4 | 2 |
| 105 | 0x12abdcb | 0x12abdcb | 1 | 1 |
| 106 | 0x12abdcd | 0x12abdd1 | 2 | 2 |
| 107 | 0x12abddc | 0x12abde8 | 1 | 2 |
| 108 | 0x12abdea | 0x12abdea | 1 | 1 |
| 109 | 0x12abdd3 | 0x12abdda | 1 | 1 |
| 110 | 0x12abded | 0x12abdf1 | 3 | 2 |
| 111 | 0x12abdf3 | 0x12abdf3 | 1 | 1 |
| 112 | 0x12abdf7 | 0x12abdf7 | 2 | 1 |
| 113 | 0x12abdfd | 0x12abe05 | 2 | 2 |
| 114 | 0x12abe07 | 0x12abe0b | 1 | 2 |
| 115 | 0x12abe31 | 0x12abe44 | 1 | 2 |
| 116 | 0x12abe46 | 0x12abe4b | 1 | 2 |
| 117 | 0x12abe4d | 0x12abe4f | 1 | 2 |
| 118 | 0x12abe51 | 0x12abe5a | 2 | 1 |
| 119 | 0x12abe0d | 0x12abe27 | 2 | 2 |
| 120 | 0x12abe29 | 0x12abe29 | 1 | 1 |
| 121 | 0x12abe2c | 0x12abe2f | 2 | 1 |
| 122 | 0x12abe5e | 0x12abe62 | 14 | 2 |
| 123 | 0x12abe68 | 0x12abe6d | 1 | 2 |
| 124 | 0x12abe6f | 0x12abe72 | 1 | 2 |
| 125 | 0x12abe7c | 0x12abe7e | 1 | 2 |
| 126 | 0x12abe88 | 0x12abe8a | 1 | 2 |
| 127 | 0x12abe8c | 0x12abe8c | 1 | 1 |
| 128 | 0x12abe80 | 0x12abe86 | 1 | 1 |
| 129 | 0x12abe74 | 0x12abe7a | 1 | 1 |
| 130 | 0x12abe92 | 0x12abe92 | 3 | 1 |
| 131 | 0x12abe99 | 0x12abea6 | 3 | 2 |
| 132 | 0x12abea8 | 0x12abeb9 | 1 | 1 |
| 133 | 0x12abebc | 0x12abed5 | 2 | 2 |
| 134 | 0x12abed7 | 0x12abedb | 1 | 2 |
| 135 | 0x12abedd | 0x12abee9 | 1 | 1 |
| 136 | 0x12abeec | 0x12abef0 | 3 | 2 |
| 137 | 0x12abef2 | 0x12abef7 | 1 | 2 |
| 138 | 0x12abf39 | 0x12abf47 | 2 | 1 |
| 139 | 0x12abef9 | 0x12abefc | 1 | 1 |
| 140 | 0x12abeff | 0x12abf1a | 2 | 2 |
| 141 | 0x12abf1c | 0x12abf35 | 1 | 2 |
| 142 | 0x12abf48 | 0x12abf4c | 3 | 2 |
| 143 | 0x12abf4e | 0x12abf5f | 1 | 1 |
| 144 | 0x12abf62 | 0x12abf66 | 4 | 2 |
| 145 | 0x12abf68 | 0x12abf70 | 1 | 1 |
| 146 | 0x12ab913 | 0x12ab919 | 1 | 2 |
| 147 | 0x12ab948 | 0x12ab955 | 1 | 2 |
| 148 | 0x12ab957 | 0x12ab962 | 1 | 2 |
| 149 | 0x12ab974 | 0x12ab978 | 2 | 2 |
| 150 | 0x12ab97a | 0x12ab985 | 1 | 2 |
| 151 | 0x12ab997 | 0x12ab99b | 2 | 2 |
| 152 | 0x12ab9a1 | 0x12ab9a5 | 1 | 2 |
| 153 | 0x12ab9ab | 0x12ab9af | 1 | 2 |
| 154 | 0x12ab9b5 | 0x12ab9b9 | 1 | 2 |
| 155 | 0x12ab9bf | 0x12ab9c3 | 1 | 2 |
| 156 | 0x12ab9c9 | 0x12ab9cd | 1 | 2 |
| 157 | 0x12ab9d3 | 0x12ab9d3 | 1 | 1 |
| 158 | 0x12ab987 | 0x12ab992 | 1 | 1 |
| 159 | 0x12ab964 | 0x12ab96f | 1 | 1 |
| 160 | 0x12ab91b | 0x12ab91e | 1 | 2 |
| 161 | 0x12ab940 | 0x12ab943 | 1 | 1 |
| 162 | 0x12ab920 | 0x12ab923 | 1 | 2 |
| 163 | 0x12ab937 | 0x12ab93b | 1 | 1 |
| 164 | 0x12ab925 | 0x12ab928 | 1 | 2 |
| 165 | 0x12ab92e | 0x12ab932 | 1 | 1 |
| 166 | 0x12ab8d4 | 0x12ab8d8 | 1 | 2 |
| 167 | 0x12ab8fe | 0x12ab90e | 1 | 1 |
| 168 | 0x12ab8da | 0x12ab8ef | 1 | 2 |
| 169 | 0x12ab8f5 | 0x12ab8f9 | 1 | 1 |
| 170 | 0x12ab8cb | 0x12ab8cf | 1 | 1 |
| 171 | 0x12ab889 | 0x12ab88d | 1 | 2 |
| 172 | 0x12ab8b6 | 0x12ab8c6 | 1 | 1 |
| 173 | 0x12ab88f | 0x12ab8a4 | 1 | 2 |
| 174 | 0x12ab8aa | 0x12ab8b1 | 1 | 1 |
| 175 | 0x12ab83f | 0x12ab844 | 1 | 2 |
| 176 | 0x12ab881 | 0x12ab884 | 1 | 1 |
| 177 | 0x12ab846 | 0x12ab849 | 1 | 2 |
| 178 | 0x12ab878 | 0x12ab87c | 1 | 1 |
| 179 | 0x12ab84b | 0x12ab84e | 1 | 2 |
| 180 | 0x12ab86f | 0x12ab873 | 1 | 1 |
| 181 | 0x12ab850 | 0x12ab852 | 1 | 2 |
| 182 | 0x12ab866 | 0x12ab86a | 1 | 1 |
| 183 | 0x12ab854 | 0x12ab857 | 1 | 2 |
| 184 | 0x12ab85d | 0x12ab861 | 1 | 1 |
| 185 | 0x12ab822 | 0x12ab83a | 1 | 1 |
| 186 | 0x12ab9d7 | 0x12ab9ed | 2 | 1 |
| 187 | 0x12abf75 | 0x12abf81 | 30 | 1 |
| 188 | 0x12abf89 | 0x12abf9f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `awStack_408` | local | 32 |
| `bVar13` | local | 1 |
| `cStack_430` | local | 32 |
| `extraout_ECX` | local | 1 |
| `iStack_41c` | local | 31 |
| `iStack_420` | local | 39 |
| `iStack_428` | local | 37 |
| `iStack_438` | local | 34 |
| `iStack_440` | local | 35 |
| `iStack_444` | local | 34 |
| `iStack_450` | local | 34 |
| `iVar11` | local | 3 |
| `iVar8` | local | 3 |
| `lVar14` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `param_3` | param | 22 |
| `psVar3` | local | 1 |
| `puVar4` | local | 3 |
| `pwStack_418` | local | 50 |
| `pwStack_434` | local | 33 |
| `pwVar12` | local | 4 |
| `pwVar5` | local | 9 |
| `pwVar7` | local | 21 |
| `sStack_414` | local | 44 |
| `sStack_42a` | local | 33 |
| `sStack_43c` | local | 33 |
| `uStack_40c` | local | 57 |
| `uStack_410` | local | 61 |
| `uStack_424` | local | 35 |
| `uStack_42c` | local | 38 |
| `uStack_42f` | local | 32 |
| `uStack_448` | local | 34 |
| `uStack_44c` | local | 32 |
| `uStack_458` | local | 31 |
| `uStack_45c` | local | 31 |
| `uStack_8` | local | 31 |
| `uVar1` | local | 1 |
| `uVar10` | local | 5 |
| `uVar6` | local | 18 |
| `uVar9` | local | 8 |
| `wVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | wchar_t * |
| parameter | param_2 | ushort * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12ab709, 8) |
| call_arg | callee: (ram, 0x12ad29c, 8) |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (unique, 0x1000064e, 4) |
| call_arg | callee: (unique, 0x10000652, 4) |
| call_arg | callee: (unique, 0x10000656, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (unique, 0x10000606, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1163010, 8) |
| global_write | addr: (unique, 0x100006c6, 4) |
| global_write | addr: (unique, 0x100006ba, 4) |
| call_arg | callee: (ram, 0x12ab72e, 8) |
| call_arg | callee: (ram, 0x12ab753, 8) |
| call_arg | callee: (ram, 0x12ab72e, 8) |
| call_arg | callee: (ram, 0x12ad29c, 8) |
| call_arg | callee: (ram, 0x12ab709, 8) |
| call_arg | callee: (ram, 0x12ab753, 8) |
| call_arg | callee: (ram, 0x12ab72e, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __woutput["__woutput"]
    _fwprintf_caller["_fwprintf"]
    _fwprintf_caller --> __woutput
    write_char_callee["write_char"]
    __woutput -->|"call"| write_char_callee
    _mbtowc_callee["_mbtowc"]
    __woutput -->|"call"| _mbtowc_callee
    _malloc_callee["_malloc"]
    __woutput -->|"call"| _malloc_callee
    None_callee[""]
    __woutput --->|"indirect"| None_callee
    None_callee[""]
    __woutput --->|"indirect"| None_callee
    None_callee[""]
    __woutput --->|"indirect"| None_callee
    _strlen_callee["_strlen"]
    __woutput -->|"call"| _strlen_callee
    __aulldvrm_callee["__aulldvrm"]
    __woutput -->|"call"| __aulldvrm_callee
    write_multi_char_callee["write_multi_char"]
    __woutput -->|"call"| write_multi_char_callee
    write_string_callee["write_string"]
    __woutput -->|"call"| write_string_callee
    write_multi_char_callee["write_multi_char"]
    __woutput -->|"call"| write_multi_char_callee
    _mbtowc_callee["_mbtowc"]
    __woutput -->|"call"| _mbtowc_callee
    write_char_callee["write_char"]
    __woutput -->|"call"| write_char_callee
    write_string_callee["write_string"]
    __woutput -->|"call"| write_string_callee
    write_multi_char_callee["write_multi_char"]
    __woutput -->|"call"| write_multi_char_callee
    _free_callee["_free"]
    __woutput -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fwprintf` | `—` | `0x12aa773` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `write_char` | `—` | `0x12ab709` | `0x12ab9e8` | No | No |  |
| `_mbtowc` | `—` | `0x12ad29c` | `0x12abb1a` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x12abc02` | No | No |  |
| `(unique, 0x1000064e, 4)` | `—` | `(unique, 0x1000064e, 4)` | `0x12abc42` | Yes | No |  |
| `(unique, 0x10000652, 4)` | `—` | `(unique, 0x10000652, 4)` | `0x12abc5d` | Yes | No |  |
| `(unique, 0x10000656, 4)` | `—` | `(unique, 0x10000656, 4)` | `0x12abc6f` | Yes | No |  |
| `_strlen` | `—` | `0x115b620` | `0x12abc84` | No | No |  |
| `__aulldvrm` | `—` | `0x1163010` | `0x12abe15` | No | No |  |
| `write_multi_char` | `—` | `0x12ab72e` | `0x12abeb4` | No | No |  |
| `write_string` | `—` | `0x12ab753` | `0x12abecb` | No | No |  |
| `write_multi_char` | `—` | `0x12ab72e` | `0x12abee4` | No | No |  |
| `_mbtowc` | `—` | `0x12ad29c` | `0x12abf0d` | No | No |  |
| `write_char` | `—` | `0x12ab709` | `0x12abf28` | No | No |  |
| `write_string` | `—` | `0x12ab753` | `0x12abf42` | No | No |  |
| `write_multi_char` | `—` | `0x12ab72e` | `0x12abf5a` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x12abf6b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aa78c` | _fwprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
