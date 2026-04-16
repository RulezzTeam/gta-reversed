# Function: `FUN_0073fb10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73fb10` |
| **Signature** | `undefined FUN_0073fb10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 214 | **Edges:** 350

```mermaid
flowchart TD
    BB0["Block 0\n0x73fb10\n0x73fb40"]
    BB1["Block 1\n0x73fb42\n0x73fb49"]
    BB2["Block 2\n0x73fb5b\n0x73fb5f"]
    BB3["Block 3\n0x73fb4b\n0x73fb59"]
    BB4["Block 4\n0x73fb60\n0x73fbd2"]
    BB5["Block 5\n0x73fbd4\n0x73fbe4"]
    BB6["Block 6\n0x73fbe8\n0x73fbfb"]
    BB7["Block 7\n0x73fbfd\n0x73fc27"]
    BB8["Block 8\n0x73fc29\n0x73fc33"]
    BB9["Block 9\n0x73fc35\n0x73fc3f"]
    BB10["Block 10\n0x73fc43\n0x73fc49"]
    BB11["Block 11\n0x73fc4e\n0x73fc53"]
    BB12["Block 12\n0x73fc55\n0x73fc58"]
    BB13["Block 13\n0x73fc5a\n0x73fc5d"]
    BB14["Block 14\n0x73fc5f\n0x73fc78"]
    BB15["Block 15\n0x73fc7a\n0x73fc83"]
    BB16["Block 16\n0x73fc89\n0x73fc8e"]
    BB17["Block 17\n0x73fdd7\n0x73fdd9"]
    BB18["Block 18\n0x73fddf\n0x73fde8"]
    BB19["Block 19\n0x73fdea\n0x73fdec"]
    BB20["Block 20\n0x74034a\n0x740353"]
    BB21["Block 21\n0x740359\n0x740371"]
    BB22["Block 22\n0x740373\n0x740377"]
    BB23["Block 23\n0x740379\n0x74037d"]
    BB24["Block 24\n0x74037f\n0x740383"]
    BB25["Block 25\n0x7407c1\n0x7407cd"]
    BB26["Block 26\n0x7409fd\n0x740a06"]
    BB27["Block 27\n0x740a08\n0x740a16"]
    BB28["Block 28\n0x740a1b\n0x740a7e"]
    BB29["Block 29\n0x740a80\n0x740a8e"]
    BB30["Block 30\n0x740a93\n0x740aaf"]
    BB31["Block 31\n0x740ab1\n0x740abb"]
    BB32["Block 32\n0x740abd\n0x740ac6"]
    BB33["Block 33\n0x740ac8\n0x740acc"]
    BB34["Block 34\n0x740ace\n0x740ade"]
    BB35["Block 35\n0x740ae1\n0x740aea"]
    BB36["Block 36\n0x740aec\n0x740af4"]
    BB37["Block 37\n0x740afd\n0x740b05"]
    BB38["Block 38\n0x740b07\n0x740b15"]
    BB39["Block 39\n0x740b17\n0x740b17"]
    BB40["Block 40\n0x7407d3\n0x7407dd"]
    BB41["Block 41\n0x7407df\n0x7407ed"]
    BB42["Block 42\n0x7407f2\n0x740822"]
    BB43["Block 43\n0x740824\n0x740826"]
    BB44["Block 44\n0x74082c\n0x740876"]
    BB45["Block 45\n0x740878\n0x740880"]
    BB46["Block 46\n0x740882\n0x740882"]
    BB47["Block 47\n0x740887\n0x740889"]
    BB48["Block 48\n0x74088b\n0x740895"]
    BB49["Block 49\n0x74089d\n0x7408eb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB40
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 164 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73fb10 | 0x73fb40 | 0 | 2 |
| 1 | 0x73fb42 | 0x73fb49 | 1 | 2 |
| 2 | 0x73fb5b | 0x73fb5f | 2 | 1 |
| 3 | 0x73fb4b | 0x73fb59 | 1 | 1 |
| 4 | 0x73fb60 | 0x73fbd2 | 2 | 2 |
| 5 | 0x73fbd4 | 0x73fbe4 | 1 | 1 |
| 6 | 0x73fbe8 | 0x73fbfb | 2 | 2 |
| 7 | 0x73fbfd | 0x73fc27 | 1 | 2 |
| 8 | 0x73fc29 | 0x73fc33 | 1 | 2 |
| 9 | 0x73fc35 | 0x73fc3f | 1 | 1 |
| 10 | 0x73fc43 | 0x73fc49 | 3 | 1 |
| 11 | 0x73fc4e | 0x73fc53 | 2 | 2 |
| 12 | 0x73fc55 | 0x73fc58 | 1 | 2 |
| 13 | 0x73fc5a | 0x73fc5d | 1 | 2 |
| 14 | 0x73fc5f | 0x73fc78 | 3 | 1 |
| 15 | 0x73fc7a | 0x73fc83 | 2 | 2 |
| 16 | 0x73fc89 | 0x73fc8e | 1 | 2 |
| 17 | 0x73fdd7 | 0x73fdd9 | 2 | 2 |
| 18 | 0x73fddf | 0x73fde8 | 1 | 2 |
| 19 | 0x73fdea | 0x73fdec | 1 | 2 |
| 20 | 0x74034a | 0x740353 | 1 | 2 |
| 21 | 0x740359 | 0x740371 | 1 | 2 |
| 22 | 0x740373 | 0x740377 | 1 | 2 |
| 23 | 0x740379 | 0x74037d | 1 | 2 |
| 24 | 0x74037f | 0x740383 | 1 | 2 |
| 25 | 0x7407c1 | 0x7407cd | 3 | 2 |
| 26 | 0x7409fd | 0x740a06 | 1 | 2 |
| 27 | 0x740a08 | 0x740a16 | 1 | 1 |
| 28 | 0x740a1b | 0x740a7e | 2 | 2 |
| 29 | 0x740a80 | 0x740a8e | 1 | 1 |
| 30 | 0x740a93 | 0x740aaf | 2 | 2 |
| 31 | 0x740ab1 | 0x740abb | 1 | 2 |
| 32 | 0x740abd | 0x740ac6 | 1 | 2 |
| 33 | 0x740ac8 | 0x740acc | 1 | 2 |
| 34 | 0x740ace | 0x740ade | 2 | 1 |
| 35 | 0x740ae1 | 0x740aea | 3 | 2 |
| 36 | 0x740aec | 0x740af4 | 1 | 2 |
| 37 | 0x740afd | 0x740b05 | 2 | 2 |
| 38 | 0x740b07 | 0x740b15 | 1 | 2 |
| 39 | 0x740b17 | 0x740b17 | 3 | 1 |
| 40 | 0x7407d3 | 0x7407dd | 1 | 2 |
| 41 | 0x7407df | 0x7407ed | 1 | 1 |
| 42 | 0x7407f2 | 0x740822 | 2 | 2 |
| 43 | 0x740824 | 0x740826 | 1 | 2 |
| 44 | 0x74082c | 0x740876 | 2 | 2 |
| 45 | 0x740878 | 0x740880 | 1 | 2 |
| 46 | 0x740882 | 0x740882 | 2 | 1 |
| 47 | 0x740887 | 0x740889 | 2 | 2 |
| 48 | 0x74088b | 0x740895 | 1 | 1 |
| 49 | 0x74089d | 0x7408eb | 2 | 2 |
| 50 | 0x7408ed | 0x7408f1 | 1 | 2 |
| 51 | 0x7408f3 | 0x7408ff | 1 | 2 |
| 52 | 0x740901 | 0x740901 | 3 | 1 |
| 53 | 0x740909 | 0x7409f8 | 3 | 1 |
| 54 | 0x740389 | 0x740417 | 4 | 2 |
| 55 | 0x74041d | 0x74043d | 1 | 2 |
| 56 | 0x740447 | 0x740450 | 1 | 1 |
| 57 | 0x74043f | 0x740445 | 1 | 1 |
| 58 | 0x740456 | 0x740477 | 2 | 2 |
| 59 | 0x74047d | 0x740481 | 1 | 2 |
| 60 | 0x74052b | 0x740535 | 2 | 1 |
| 61 | 0x740487 | 0x740492 | 1 | 2 |
| 62 | 0x740494 | 0x7404ad | 1 | 1 |
| 63 | 0x74053c | 0x740573 | 2 | 1 |
| 64 | 0x7404b2 | 0x740529 | 1 | 1 |
| 65 | 0x740577 | 0x74058d | 2 | 2 |
| 66 | 0x74058f | 0x74058f | 1 | 1 |
| 67 | 0x740595 | 0x740676 | 2 | 1 |
| 68 | 0x740679 | 0x740682 | 2 | 2 |
| 69 | 0x740684 | 0x74068c | 1 | 2 |
| 70 | 0x74068e | 0x740695 | 1 | 2 |
| 71 | 0x74069e | 0x7406a6 | 3 | 2 |
| 72 | 0x7406a8 | 0x7406b1 | 1 | 2 |
| 73 | 0x7406b3 | 0x7406bf | 1 | 2 |
| 74 | 0x7406c1 | 0x7406c1 | 3 | 1 |
| 75 | 0x7406c7 | 0x74072f | 3 | 2 |
| 76 | 0x740735 | 0x74077b | 1 | 2 |
| 77 | 0x74078a | 0x740790 | 1 | 2 |
| 78 | 0x740796 | 0x7407bc | 1 | 1 |
| 79 | 0x74077d | 0x740785 | 1 | 1 |
| 80 | 0x73fdf2 | 0x73fdf9 | 2 | 2 |
| 81 | 0x73fdfb | 0x73fe04 | 1 | 2 |
| 82 | 0x73fe0a | 0x73fe0c | 2 | 2 |
| 83 | 0x73fe0e | 0x73fe17 | 1 | 2 |
| 84 | 0x73fe5e | 0x73fe63 | 1 | 2 |
| 85 | 0x73fe6a | 0x73fe6a | 1 | 1 |
| 86 | 0x73fe65 | 0x73fe68 | 1 | 1 |
| 87 | 0x73fe6d | 0x73fe7d | 3 | 1 |
| 88 | 0x73fe19 | 0x73fe23 | 1 | 2 |
| 89 | 0x73fe4e | 0x73fe5c | 1 | 1 |
| 90 | 0x73fe25 | 0x73fe4c | 1 | 1 |
| 91 | 0x73fe81 | 0x73fec0 | 3 | 2 |
| 92 | 0x73fecc | 0x73fecc | 1 | 1 |
| 93 | 0x73fec2 | 0x73feca | 1 | 1 |
| 94 | 0x73fece | 0x73ff65 | 2 | 2 |
| 95 | 0x73ff6b | 0x73ff7a | 1 | 2 |
| 96 | 0x7401da | 0x7401e9 | 2 | 2 |
| 97 | 0x7401ef | 0x7401f1 | 1 | 2 |
| 98 | 0x7401f3 | 0x7401fa | 1 | 2 |
| 99 | 0x7401fc | 0x740205 | 1 | 2 |
| 100 | 0x740207 | 0x740223 | 1 | 2 |
| 101 | 0x74022d | 0x74022f | 1 | 1 |
| 102 | 0x740225 | 0x74022b | 1 | 1 |
| 103 | 0x740234 | 0x74024b | 2 | 1 |
| 104 | 0x74024f | 0x7402ea | 4 | 1 |
| 105 | 0x73ff80 | 0x73ff9a | 1 | 2 |
| 106 | 0x73ffa4 | 0x73ffa7 | 1 | 1 |
| 107 | 0x73ff9c | 0x73ffa2 | 1 | 1 |
| 108 | 0x73ffad | 0x73ffd1 | 2 | 2 |
| 109 | 0x73ffd3 | 0x73ffdd | 1 | 1 |
| 110 | 0x73ffe3 | 0x740003 | 2 | 2 |
| 111 | 0x740009 | 0x74000d | 1 | 2 |
| 112 | 0x740093 | 0x7400db | 2 | 1 |
| 113 | 0x740013 | 0x740091 | 1 | 1 |
| 114 | 0x7400df | 0x7400f5 | 2 | 2 |
| 115 | 0x7400f7 | 0x7400f7 | 1 | 1 |
| 116 | 0x7400fd | 0x7401d5 | 2 | 1 |
| 117 | 0x7402ee | 0x7402f7 | 3 | 2 |
| 118 | 0x7402f9 | 0x740301 | 1 | 2 |
| 119 | 0x740303 | 0x74030a | 1 | 2 |
| 120 | 0x74030c | 0x740314 | 3 | 2 |
| 121 | 0x740316 | 0x74031f | 1 | 2 |
| 122 | 0x740321 | 0x740328 | 1 | 2 |
| 123 | 0x74032a | 0x74032a | 2 | 1 |
| 124 | 0x74032f | 0x740338 | 4 | 2 |
| 125 | 0x74033e | 0x740345 | 1 | 1 |
| 126 | 0x740b1d | 0x740b1d | 5 | 1 |
| 127 | 0x740b24 | 0x740b69 | 2 | 1 |
| 128 | 0x73fc94 | 0x73fd50 | 1 | 2 |
| 129 | 0x73fd52 | 0x73fd5a | 1 | 2 |
| 130 | 0x73fd5c | 0x73fd64 | 2 | 2 |
| 131 | 0x73fd66 | 0x73fd6f | 1 | 2 |
| 132 | 0x73fd71 | 0x73fd71 | 2 | 1 |
| 133 | 0x73fd76 | 0x73fdd2 | 3 | 1 |
| 134 | 0x740b71 | 0x740b7a | 7 | 2 |
| 135 | 0x740b7c | 0x740b7f | 1 | 2 |
| 136 | 0x740b85 | 0x740b87 | 2 | 1 |
| 137 | 0x740b81 | 0x740b83 | 1 | 1 |
| 138 | 0x740b89 | 0x740c39 | 2 | 2 |
| 139 | 0x740c3b | 0x740c3d | 1 | 1 |
| 140 | 0x740c42 | 0x740c66 | 2 | 2 |
| 141 | 0x740c6c | 0x740c85 | 1 | 5 |
| 142 | 0x740c8c | 0x740ca0 | 1 | 2 |
| 143 | 0x740ca2 | 0x740cb0 | 1 | 2 |
| 144 | 0x740cb6 | 0x740cc6 | 2 | 1 |
| 145 | 0x740cc8 | 0x740cd8 | 1 | 1 |
| 146 | 0x740cec | 0x740cf4 | 1 | 1 |
| 147 | 0x740cda | 0x740cea | 1 | 1 |
| 148 | 0x740cfc | 0x740d7e | 4 | 2 |
| 149 | 0x740d80 | 0x740d88 | 1 | 2 |
| 150 | 0x740d8a | 0x740d8a | 1 | 1 |
| 151 | 0x740d8f | 0x740dfc | 3 | 2 |
| 152 | 0x740dfe | 0x740e0c | 1 | 1 |
| 153 | 0x740e11 | 0x740e35 | 2 | 1 |
| 154 | 0x740e3a | 0x740e3c | 4 | 2 |
| 155 | 0x740e60 | 0x740e62 | 1 | 2 |
| 156 | 0x740e64 | 0x740e6d | 1 | 2 |
| 157 | 0x740e6f | 0x740e7c | 1 | 2 |
| 158 | 0x740e7e | 0x740e86 | 3 | 2 |
| 159 | 0x740e88 | 0x740e8a | 1 | 2 |
| 160 | 0x740e90 | 0x740e9d | 2 | 2 |
| 161 | 0x740e3e | 0x740e45 | 1 | 2 |
| 162 | 0x740e4b | 0x740e4d | 1 | 2 |
| 163 | 0x740e53 | 0x740e59 | 1 | 2 |
| 164 | 0x740ea3 | 0x740ea9 | 3 | 2 |
| 165 | 0x740eab | 0x740ef5 | 1 | 2 |
| 166 | 0x740ef7 | 0x740efd | 1 | 2 |
| 167 | 0x740eff | 0x740f40 | 2 | 2 |
| 168 | 0x740f42 | 0x740f61 | 2 | 1 |
| 169 | 0x740f6a | 0x740f83 | 8 | 2 |
| 170 | 0x740f89 | 0x740f8b | 1 | 2 |
| 171 | 0x740f91 | 0x740f9a | 1 | 2 |
| 172 | 0x740f9c | 0x740fa5 | 1 | 2 |
| 173 | 0x740fa7 | 0x740fa9 | 1 | 2 |
| 174 | 0x7412c2 | 0x7412df | 3 | 1 |
| 175 | 0x740fb0 | 0x740fca | 4 | 2 |
| 176 | 0x740fcc | 0x740fd2 | 1 | 1 |
| 177 | 0x740fd6 | 0x74101c | 2 | 1 |
| 178 | 0x741023 | 0x741023 | 2 | 2 |
| 179 | 0x741023 | 0x741023 | 1 | 1 |
| 180 | 0x741025 | 0x741032 | 1 | 2 |
| 181 | 0x74104a | 0x74104c | 1 | 1 |
| 182 | 0x741034 | 0x741048 | 1 | 1 |
| 183 | 0x741051 | 0x74105f | 2 | 2 |
| 184 | 0x741061 | 0x74106c | 1 | 1 |
| 185 | 0x741071 | 0x7410ab | 2 | 2 |
| 186 | 0x7410ad | 0x7410b2 | 1 | 1 |
| 187 | 0x7410c0 | 0x7410d2 | 2 | 2 |
| 188 | 0x7410d4 | 0x7410d5 | 1 | 1 |
| 189 | 0x7410d7 | 0x7410e9 | 2 | 2 |
| 190 | 0x7410eb | 0x7410ec | 1 | 1 |
| 191 | 0x7410ef | 0x741101 | 2 | 2 |
| 192 | 0x741103 | 0x741104 | 1 | 1 |
| 193 | 0x741107 | 0x741119 | 2 | 2 |
| 194 | 0x74111b | 0x74111c | 1 | 1 |
| 195 | 0x74111e | 0x741126 | 2 | 2 |
| 196 | 0x74112e | 0x74112e | 3 | 2 |
| 197 | 0x741130 | 0x741142 | 1 | 2 |
| 198 | 0x741144 | 0x741145 | 1 | 1 |
| 199 | 0x741147 | 0x74114a | 2 | 1 |
| 200 | 0x741150 | 0x741158 | 1 | 2 |
| 201 | 0x741160 | 0x741172 | 2 | 2 |
| 202 | 0x741174 | 0x741199 | 1 | 1 |
| 203 | 0x74119e | 0x7411a8 | 2 | 2 |
| 204 | 0x7411aa | 0x7411b5 | 2 | 2 |
| 205 | 0x7411b7 | 0x7411b9 | 1 | 2 |
| 206 | 0x741211 | 0x741223 | 2 | 2 |
| 207 | 0x741225 | 0x741238 | 1 | 2 |
| 208 | 0x74123a | 0x74123f | 2 | 2 |
| 209 | 0x741241 | 0x7412bd | 1 | 1 |
| 210 | 0x7411bb | 0x7411df | 1 | 1 |
| 211 | 0x7411e4 | 0x7411e4 | 3 | 1 |
| 212 | 0x7411ec | 0x741206 | 2 | 2 |
| 213 | 0x7412e4 | 0x74132e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_100` | local | 131 |
| `bStack_108` | local | 109 |
| `bVar7` | local | 4 |
| `cVar6` | local | 7 |
| `extraout_EDX` | local | 1 |
| `fStack_120` | local | 21 |
| `fStack_124` | local | 129 |
| `fStack_130` | local | 132 |
| `fStack_134` | local | 131 |
| `fStack_138` | local | 131 |
| `fStack_13c` | local | 131 |
| `fStack_144` | local | 121 |
| `fStack_148` | local | 114 |
| `fStack_14c` | local | 132 |
| `fStack_150` | local | 132 |
| `fStack_154` | local | 132 |
| `fStack_158` | local | 134 |
| `fStack_15c` | local | 134 |
| `fStack_160` | local | 121 |
| `fStack_168` | local | 131 |
| `fStack_170` | local | 135 |
| `fStack_178` | local | 138 |
| `fStack_17c` | local | 136 |
| `fStack_180` | local | 135 |
| `fStack_184` | local | 135 |
| `fStack_188` | local | 136 |
| `fStack_194` | local | 136 |
| `fStack_198` | local | 146 |
| `fStack_1a0` | local | 154 |
| `fStack_1a4` | local | 143 |
| `fVar14` | local | 3 |
| `fVar16` | local | 16 |
| `fVar17` | local | 2 |
| `fVar2` | local | 14 |
| `fVar5` | local | 1 |
| `fVar8` | local | 18 |
| `iVar13` | local | 3 |
| `iVar9` | local | 20 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 4 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pfStack_128` | local | 129 |
| `pfStack_12c` | local | 129 |
| `pfStack_140` | local | 121 |
| `pfStack_174` | local | 137 |
| `pfStack_18c` | local | 133 |
| `pfStack_190` | local | 149 |
| `pfStack_19c` | local | 146 |
| `pfStack_1b8` | local | 166 |
| `pfStack_1bc` | local | 155 |
| `pfVar10` | local | 10 |
| `pfVar15` | local | 3 |
| `piStack_16c` | local | 131 |
| `piVar1` | local | 1 |
| `puStack_164` | local | 132 |
| `puStack_8` | local | 136 |
| `puVar11` | local | 2 |
| `pvStack_14` | local | 136 |
| `pvStack_c` | local | 140 |
| `sVar3` | local | 2 |
| `uStack_4` | local | 138 |
| `uStack_80` | local | 136 |
| `uStack_84` | local | 136 |
| `uVar12` | local | 3 |
| `uVar4` | local | 2 |
| `unaff_EBP` | local | 4 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float * |
| parameter | param_7 | char |
| parameter | param_5 | float * |
| parameter | param_6 | float * |
| parameter | param_3 | float * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e3b60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x712e40, 8) |
| call_arg | callee: (ram, 0x707550, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x5e01c0, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x73b380, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0073fb10["FUN_0073fb10"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_0073fb10
    FUN_0056ec80_caller["FUN_0056ec80"]
    FUN_0056ec80_caller --> FUN_0073fb10
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_0073fb10
    FUN_006d4d30_caller["FUN_006d4d30"]
    FUN_006d4d30_caller --> FUN_0073fb10
    FUN_005e3b60_callee["FUN_005e3b60"]
    FUN_0073fb10 -->|"call"| FUN_005e3b60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073fb10 -->|"call"| FUN_00743c60_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_0073fb10 -->|"call"| FUN_00600f70_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_0073fb10 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_0073fb10 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_0073fb10 -->|"call"| FUN_007c5120_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_0073fb10 -->|"call"| FUN_007edd90_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0073fb10 -->|"call"| FUN_0059c910_callee
    FUN_00712e40_callee["FUN_00712e40"]
    FUN_0073fb10 -->|"call"| FUN_00712e40_callee
    FUN_00707550_callee["FUN_00707550"]
    FUN_0073fb10 -->|"call"| FUN_00707550_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0073fb10 -->|"call"| FUN_0056ba00_callee
    FUN_005e01c0_callee["FUN_005e01c0"]
    FUN_0073fb10 -->|"call"| FUN_005e01c0_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_0073fb10 -->|"call"| FUN_005e4280_callee
    FUN_0073b380_callee["FUN_0073b380"]
    FUN_0073fb10 -->|"call"| FUN_0073b380_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_0073fb10 -->|"call"| FUN_0041bd90_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0073fb10 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0073fb10 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_0056ec80` | `—` | `0x56ec80` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_006d4d30` | `—` | `0x6d4d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e3b60` | `—` | `0x5e3b60` | `0x73fb50` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73fb60` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x73fc49` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x73fcc9` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x73fcdb` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x73fce3` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x73fcfa` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x73fd42` | No | No |  |
| `FUN_00712e40` | `—` | `0x712e40` | `0x73fd87` | No | No |  |
| `FUN_00707550` | `—` | `0x707550` | `0x73fd96` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x73fdc2` | No | No |  |
| `FUN_005e01c0` | `—` | `0x5e01c0` | `0x73fe47` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x73fe57` | No | No |  |
| `FUN_0073b380` | `—` | `0x73b380` | `0x73ff11` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x73ffed` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x74003d` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x74005d` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x740074` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x7400c2` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x7400e2` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x74012d` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x740181` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x7401fe` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x740213` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x74022f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x74024f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x740266` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x74027d` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x740331` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x74034c` | No | No |  |
| `FUN_00514970` | `—` | `0x514970` | `0x7403be` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x740403` | No | No |  |
| `FUN_00513e40` | `—` | `0x513e40` | `0x74049a` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x7404d5` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x7404f5` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x74050c` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x74055a` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x74057a` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x7405c8` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x740622` | No | No |  |
| `FUN_00712e40` | `—` | `0x712e40` | `0x7406e6` | No | No |  |
| `FUN_00707550` | `—` | `0x707550` | `0x7406f5` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x740721` | No | No |  |
| `FUN_0073b380` | `—` | `0x73b380` | `0x740766` | No | No |  |
| `thunk_FUN_004019ce` | `—` | `0x73f480` | `0x7407b4` | No | Yes | FUN_004019ce |
| `FUN_0054f560` | `—` | `0x54f560` | `0x7407e1` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x7407ed` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x74088d` | No | No |  |
| `FUN_0073d720` | `—` | `0x73d720` | `0x7408ae` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x7408de` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x740909` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x740920` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x740937` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x7409ac` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x740a0a` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x740a16` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x740a82` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x740a8e` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x740abf` | No | No |  |
| `FUN_0073cdc0` | `—` | `0x73cdc0` | `0x740ad9` | No | No |  |
| `FUN_00712e40` | `—` | `0x712e40` | `0x740b2e` | No | No |  |
| `FUN_00707550` | `—` | `0x707550` | `0x740b3d` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x740b69` | No | No |  |
| `FUN_004ac610` | `—` | `0x4ac610` | `0x740bc4` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x740bde` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x740be5` | No | No |  |
| `FUN_004b1fd0` | `—` | `0x4b1fd0` | `0x740c07` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x740c1e` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x740c25` | No | No |  |
| `FUN_00602590` | `—` | `0x602590` | `0x740c32` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x740c3d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x740c98` | No | No |  |
| `FUN_007000e0` | `—` | `0x7000e0` | `0x740d68` | No | No |  |
| `FUN_004a0de0` | `—` | `0x4a0de0` | `0x740da7` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x740e00` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x740e0c` | No | No |  |
| `FUN_0073a3e0` | `—` | `0x73a3e0` | `0x740e35` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x740e66` | No | No |  |
| `FUN_006e61b0` | `—` | `0x6e61b0` | `0x740eeb` | No | No |  |
| `FUN_006e61b0` | `—` | `0x6e61b0` | `0x740f36` | No | No |  |
| `FUN_004a10e0` | `—` | `0x4a10e0` | `0x740f4c` | No | No |  |
| `FUN_00506ec0` | `—` | `0x506ec0` | `0x740f61` | No | No |  |
| `FUN_0073c710` | `—` | `0x73c710` | `0x74100d` | No | No |  |
| `FUN_004c6f70` | `—` | `0x4c6f70` | `0x741043` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x74104c` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x741061` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x74106c` | No | No |  |
| `thunk_FUN_00401c9d` | `—` | `0x4185c0` | `0x741096` | No | Yes | FUN_00401c9d |
| `FUN_0073b550` | `—` | `0x73b550` | `0x741199` | No | No |  |
| `FUN_0073b550` | `—` | `0x73b550` | `0x7411df` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x7411fb` | No | No |  |
| `FUN_00712e40` | `—` | `0x712e40` | `0x74127a` | No | No |  |
| `FUN_00707550` | `—` | `0x707550` | `0x741289` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x7412b5` | No | No |  |
| `FUN_0073b550` | `—` | `0x73b550` | `0x7412df` | No | No |  |
| `FUN_005631c0` | `—` | `0x5631c0` | `0x7412e4` | No | No |  |
| `FUN_004b2070` | `—` | `0x4b2070` | `0x7412f8` | No | No |  |
| `FUN_004ac720` | `—` | `0x4ac720` | `0x74130f` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x742495` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7424ec` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742548` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae96a` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d476` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4e85` | FUN_006d4d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4f77` | FUN_006d4d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ef5a` | FUN_0056ec80 | — | UNCONDITIONAL_CALL | Yes | Yes |
