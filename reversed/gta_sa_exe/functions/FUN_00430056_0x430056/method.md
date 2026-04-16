# Function: `FUN_00430056`

| Property | Value |
| -------- | ----- |
| **Address** | `0x430056` |
| **Signature** | `undefined FUN_00430056(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 261 | **Edges:** 402

```mermaid
flowchart TD
    BB0["Block 0\n0x430056\n0x430102"]
    BB1["Block 1\n0x430104\n0x43010e"]
    BB2["Block 2\n0x430112\n0x430132"]
    BB3["Block 3\n0x431aad\n0x431ab7"]
    BB4["Block 4\n0x430138\n0x430164"]
    BB5["Block 5\n0x431aad\n0x431ab7"]
    BB6["Block 6\n0x43016a\n0x43017a"]
    BB7["Block 7\n0x430180\n0x430195"]
    BB8["Block 8\n0x43019b\n0x4301b6"]
    BB9["Block 9\n0x4301b8\n0x4301bf"]
    BB10["Block 10\n0x4301c1\n0x4301c8"]
    BB11["Block 11\n0x4301ca\n0x4301da"]
    BB12["Block 12\n0x4301dc\n0x4301f7"]
    BB13["Block 13\n0x4301f9\n0x430201"]
    BB14["Block 14\n0x430203\n0x43020a"]
    BB15["Block 15\n0x430225\n0x430239"]
    BB16["Block 16\n0x431aad\n0x431ab7"]
    BB17["Block 17\n0x43023f\n0x430246"]
    BB18["Block 18\n0x430248\n0x43024b"]
    BB19["Block 19\n0x43024d\n0x43025d"]
    BB20["Block 20\n0x431aad\n0x431ab7"]
    BB21["Block 21\n0x43020c\n0x430223"]
    BB22["Block 22\n0x430263\n0x43026a"]
    BB23["Block 23\n0x43026c\n0x430273"]
    BB24["Block 24\n0x430275\n0x43027f"]
    BB25["Block 25\n0x430281\n0x430294"]
    BB26["Block 26\n0x430298\n0x4302a9"]
    BB27["Block 27\n0x4302cd\n0x4302db"]
    BB28["Block 28\n0x4302e1\n0x430306"]
    BB29["Block 29\n0x43034a\n0x430355"]
    BB30["Block 30\n0x4303ba\n0x4303c5"]
    BB31["Block 31\n0x4303c7\n0x4303c8"]
    BB32["Block 32\n0x4303ca\n0x4303d7"]
    BB33["Block 33\n0x430357\n0x43037c"]
    BB34["Block 34\n0x430308\n0x430331"]
    BB35["Block 35\n0x430338\n0x430345"]
    BB36["Block 36\n0x4303d9\n0x4303d9"]
    BB37["Block 37\n0x430383\n0x43038b"]
    BB38["Block 38\n0x4302ab\n0x4302c8"]
    BB39["Block 39\n0x4303e1\n0x4303e1"]
    BB40["Block 40\n0x4303e6\n0x4303e9"]
    BB41["Block 41\n0x4303eb\n0x4303fb"]
    BB42["Block 42\n0x430401\n0x430403"]
    BB43["Block 43\n0x4303fd\n0x4303ff"]
    BB44["Block 44\n0x430405\n0x43045f"]
    BB45["Block 45\n0x431aad\n0x431ab7"]
    BB46["Block 46\n0x430465\n0x4304b3"]
    BB47["Block 47\n0x4304b5\n0x4304b5"]
    BB48["Block 48\n0x4304b9\n0x4304c8"]
    BB49["Block 49\n0x431aad\n0x431ab7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB38
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB36
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB40
    BB33 -->|"switch case"| BB37
    BB33 -->|"switch case"| BB36
    BB33 -->|"switch case"| BB35
    BB33 -->|"switch case"| BB40
    BB34 -->|"switch case"| BB37
    BB34 -->|"switch case"| BB36
    BB34 -->|"switch case"| BB35
    BB34 -->|"switch case"| BB40
    BB35 -->|"fallthrough"| BB40
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    MORE["... 211 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x430056 | 0x430102 | 0 | 2 |
| 1 | 0x430104 | 0x43010e | 1 | 1 |
| 2 | 0x430112 | 0x430132 | 2 | 2 |
| 3 | 0x431aad | 0x431ab7 | 1 | 0 |
| 4 | 0x430138 | 0x430164 | 1 | 2 |
| 5 | 0x431aad | 0x431ab7 | 1 | 0 |
| 6 | 0x43016a | 0x43017a | 1 | 2 |
| 7 | 0x430180 | 0x430195 | 1 | 2 |
| 8 | 0x43019b | 0x4301b6 | 1 | 2 |
| 9 | 0x4301b8 | 0x4301bf | 1 | 2 |
| 10 | 0x4301c1 | 0x4301c8 | 1 | 2 |
| 11 | 0x4301ca | 0x4301da | 1 | 2 |
| 12 | 0x4301dc | 0x4301f7 | 1 | 2 |
| 13 | 0x4301f9 | 0x430201 | 1 | 2 |
| 14 | 0x430203 | 0x43020a | 2 | 2 |
| 15 | 0x430225 | 0x430239 | 6 | 2 |
| 16 | 0x431aad | 0x431ab7 | 1 | 0 |
| 17 | 0x43023f | 0x430246 | 1 | 2 |
| 18 | 0x430248 | 0x43024b | 1 | 2 |
| 19 | 0x43024d | 0x43025d | 2 | 2 |
| 20 | 0x431aad | 0x431ab7 | 1 | 0 |
| 21 | 0x43020c | 0x430223 | 3 | 1 |
| 22 | 0x430263 | 0x43026a | 3 | 2 |
| 23 | 0x43026c | 0x430273 | 1 | 2 |
| 24 | 0x430275 | 0x43027f | 1 | 2 |
| 25 | 0x430281 | 0x430294 | 1 | 1 |
| 26 | 0x430298 | 0x4302a9 | 4 | 2 |
| 27 | 0x4302cd | 0x4302db | 1 | 2 |
| 28 | 0x4302e1 | 0x430306 | 1 | 2 |
| 29 | 0x43034a | 0x430355 | 1 | 2 |
| 30 | 0x4303ba | 0x4303c5 | 2 | 2 |
| 31 | 0x4303c7 | 0x4303c8 | 1 | 2 |
| 32 | 0x4303ca | 0x4303d7 | 1 | 1 |
| 33 | 0x430357 | 0x43037c | 1 | 4 |
| 34 | 0x430308 | 0x430331 | 1 | 4 |
| 35 | 0x430338 | 0x430345 | 2 | 1 |
| 36 | 0x4303d9 | 0x4303d9 | 3 | 1 |
| 37 | 0x430383 | 0x43038b | 2 | 1 |
| 38 | 0x4302ab | 0x4302c8 | 1 | 1 |
| 39 | 0x4303e1 | 0x4303e1 | 3 | 1 |
| 40 | 0x4303e6 | 0x4303e9 | 6 | 2 |
| 41 | 0x4303eb | 0x4303fb | 1 | 2 |
| 42 | 0x430401 | 0x430403 | 2 | 1 |
| 43 | 0x4303fd | 0x4303ff | 1 | 1 |
| 44 | 0x430405 | 0x43045f | 2 | 2 |
| 45 | 0x431aad | 0x431ab7 | 1 | 0 |
| 46 | 0x430465 | 0x4304b3 | 1 | 2 |
| 47 | 0x4304b5 | 0x4304b5 | 1 | 1 |
| 48 | 0x4304b9 | 0x4304c8 | 2 | 2 |
| 49 | 0x431aad | 0x431ab7 | 1 | 0 |
| 50 | 0x4304ce | 0x4304da | 1 | 2 |
| 51 | 0x43054d | 0x43054d | 1 | 1 |
| 52 | 0x4304dc | 0x4304e4 | 1 | 2 |
| 53 | 0x430519 | 0x43052c | 1 | 2 |
| 54 | 0x431aad | 0x431ab7 | 1 | 0 |
| 55 | 0x430532 | 0x43053d | 1 | 2 |
| 56 | 0x431aad | 0x431ab7 | 1 | 0 |
| 57 | 0x4304e6 | 0x4304fd | 1 | 2 |
| 58 | 0x4304ff | 0x430518 | 1 | 0 |
| 59 | 0x430543 | 0x43054b | 2 | 1 |
| 60 | 0x430555 | 0x430585 | 2 | 2 |
| 61 | 0x431aad | 0x431ab7 | 1 | 0 |
| 62 | 0x43058b | 0x43059f | 1 | 2 |
| 63 | 0x4305a3 | 0x4305bf | 2 | 2 |
| 64 | 0x4305c1 | 0x4305c7 | 1 | 2 |
| 65 | 0x4305c9 | 0x43060a | 3 | 2 |
| 66 | 0x430618 | 0x430621 | 1 | 1 |
| 67 | 0x43060c | 0x430616 | 1 | 1 |
| 68 | 0x430625 | 0x430631 | 2 | 2 |
| 69 | 0x430640 | 0x430646 | 1 | 2 |
| 70 | 0x431aad | 0x431ab7 | 1 | 0 |
| 71 | 0x43064c | 0x43064c | 1 | 1 |
| 72 | 0x430633 | 0x43063e | 1 | 1 |
| 73 | 0x430652 | 0x430652 | 2 | 2 |
| 74 | 0x431aad | 0x431ab7 | 1 | 0 |
| 75 | 0x430658 | 0x43065b | 1 | 2 |
| 76 | 0x431aad | 0x431ab7 | 1 | 0 |
| 77 | 0x430661 | 0x430668 | 1 | 2 |
| 78 | 0x43066a | 0x430686 | 1 | 2 |
| 79 | 0x430688 | 0x43068b | 1 | 2 |
| 80 | 0x43068d | 0x430693 | 1 | 2 |
| 81 | 0x431aad | 0x431ab7 | 1 | 0 |
| 82 | 0x430699 | 0x430699 | 1 | 1 |
| 83 | 0x43069e | 0x4306cf | 4 | 2 |
| 84 | 0x43080b | 0x430821 | 1 | 2 |
| 85 | 0x430850 | 0x430869 | 1 | 2 |
| 86 | 0x430872 | 0x430872 | 1 | 1 |
| 87 | 0x43086b | 0x430870 | 1 | 1 |
| 88 | 0x430877 | 0x43087d | 2 | 1 |
| 89 | 0x430823 | 0x43084e | 1 | 1 |
| 90 | 0x430884 | 0x43088a | 2 | 2 |
| 91 | 0x43088c | 0x430893 | 1 | 1 |
| 92 | 0x4306d5 | 0x4306d8 | 1 | 2 |
| 93 | 0x4307d0 | 0x430806 | 1 | 1 |
| 94 | 0x43089a | 0x43089a | 3 | 1 |
| 95 | 0x4306de | 0x4306fe | 1 | 2 |
| 96 | 0x43070c | 0x43070f | 1 | 2 |
| 97 | 0x430711 | 0x430716 | 1 | 1 |
| 98 | 0x430700 | 0x43070a | 1 | 1 |
| 99 | 0x43071b | 0x430728 | 2 | 1 |
| 100 | 0x43072e | 0x430750 | 2 | 2 |
| 101 | 0x430752 | 0x430755 | 1 | 2 |
| 102 | 0x430757 | 0x43076a | 2 | 1 |
| 103 | 0x430770 | 0x430776 | 2 | 2 |
| 104 | 0x430778 | 0x43077d | 1 | 2 |
| 105 | 0x43077f | 0x430784 | 1 | 2 |
| 106 | 0x430786 | 0x43078b | 1 | 2 |
| 107 | 0x430799 | 0x43079e | 3 | 1 |
| 108 | 0x43078d | 0x430797 | 1 | 1 |
| 109 | 0x4307a3 | 0x4307b0 | 2 | 1 |
| 110 | 0x4307b6 | 0x4307cb | 2 | 1 |
| 111 | 0x4308a1 | 0x4308a7 | 2 | 2 |
| 112 | 0x4308a9 | 0x4308a9 | 1 | 1 |
| 113 | 0x4308b0 | 0x4308dc | 2 | 2 |
| 114 | 0x4308e5 | 0x4308ef | 1 | 2 |
| 115 | 0x430904 | 0x430904 | 1 | 1 |
| 116 | 0x4308f1 | 0x4308f4 | 1 | 2 |
| 117 | 0x4308fd | 0x430902 | 1 | 1 |
| 118 | 0x4308f6 | 0x4308fb | 1 | 1 |
| 119 | 0x4308de | 0x4308e3 | 1 | 1 |
| 120 | 0x430909 | 0x43090f | 4 | 2 |
| 121 | 0x430911 | 0x430914 | 1 | 2 |
| 122 | 0x430916 | 0x43091c | 1 | 2 |
| 123 | 0x43091e | 0x43092b | 1 | 2 |
| 124 | 0x43092d | 0x430934 | 1 | 2 |
| 125 | 0x430936 | 0x43093b | 2 | 1 |
| 126 | 0x430943 | 0x430a56 | 5 | 2 |
| 127 | 0x430a7d | 0x430a8c | 1 | 2 |
| 128 | 0x430a8e | 0x430a8e | 1 | 1 |
| 129 | 0x430a92 | 0x430aa3 | 2 | 2 |
| 130 | 0x430a58 | 0x430a58 | 1 | 1 |
| 131 | 0x430a60 | 0x430a60 | 2 | 1 |
| 132 | 0x430a62 | 0x430a72 | 2 | 2 |
| 133 | 0x430aab | 0x430aab | 1 | 1 |
| 134 | 0x430a74 | 0x430a7b | 1 | 1 |
| 135 | 0x430ab2 | 0x430ac7 | 2 | 2 |
| 136 | 0x430ad0 | 0x430b08 | 2 | 2 |
| 137 | 0x430b0a | 0x430b20 | 1 | 2 |
| 138 | 0x430b26 | 0x430b4b | 1 | 2 |
| 139 | 0x430b56 | 0x430b56 | 1 | 1 |
| 140 | 0x430b4d | 0x430b54 | 1 | 1 |
| 141 | 0x430b5d | 0x430bf4 | 2 | 2 |
| 142 | 0x430c02 | 0x430c16 | 1 | 1 |
| 143 | 0x430bf6 | 0x430c00 | 1 | 1 |
| 144 | 0x430c1a | 0x430d86 | 2 | 2 |
| 145 | 0x430e62 | 0x430fcf | 1 | 1 |
| 146 | 0x430d8c | 0x430e5d | 1 | 1 |
| 147 | 0x430fd3 | 0x43116f | 2 | 2 |
| 148 | 0x431171 | 0x431189 | 1 | 1 |
| 149 | 0x43118d | 0x43159e | 2 | 2 |
| 150 | 0x4315a0 | 0x4315a0 | 1 | 1 |
| 151 | 0x4315a6 | 0x4316e2 | 2 | 2 |
| 152 | 0x431719 | 0x43174c | 1 | 2 |
| 153 | 0x43174e | 0x431755 | 1 | 1 |
| 154 | 0x431759 | 0x43178e | 2 | 2 |
| 155 | 0x431790 | 0x4317a9 | 1 | 2 |
| 156 | 0x4317ab | 0x4317ab | 1 | 1 |
| 157 | 0x4317ad | 0x4317c3 | 2 | 2 |
| 158 | 0x4317c5 | 0x4317c5 | 1 | 1 |
| 159 | 0x4317c7 | 0x4317d2 | 2 | 2 |
| 160 | 0x4317d4 | 0x4317db | 1 | 1 |
| 161 | 0x4316e4 | 0x431706 | 1 | 2 |
| 162 | 0x43170c | 0x431714 | 1 | 1 |
| 163 | 0x4317df | 0x4317ee | 4 | 2 |
| 164 | 0x4317f4 | 0x43180a | 1 | 2 |
| 165 | 0x43180c | 0x43180c | 1 | 1 |
| 166 | 0x43180e | 0x431819 | 2 | 2 |
| 167 | 0x43181f | 0x43182e | 1 | 2 |
| 168 | 0x431846 | 0x431854 | 1 | 1 |
| 169 | 0x431830 | 0x431844 | 1 | 1 |
| 170 | 0x43185b | 0x431910 | 2 | 2 |
| 171 | 0x43194c | 0x431953 | 1 | 2 |
| 172 | 0x431961 | 0x43196a | 1 | 1 |
| 173 | 0x431955 | 0x43195f | 1 | 1 |
| 174 | 0x431912 | 0x431915 | 1 | 2 |
| 175 | 0x43193e | 0x43194a | 1 | 1 |
| 176 | 0x431917 | 0x431920 | 1 | 2 |
| 177 | 0x43192b | 0x431933 | 1 | 2 |
| 178 | 0x431935 | 0x43193c | 1 | 1 |
| 179 | 0x431922 | 0x431929 | 1 | 1 |
| 180 | 0x43196d | 0x431982 | 6 | 2 |
| 181 | 0x431984 | 0x43198c | 1 | 2 |
| 182 | 0x43198e | 0x431998 | 1 | 1 |
| 183 | 0x43199d | 0x4319ac | 3 | 2 |
| 184 | 0x431ab8 | 0x431aba | 1 | 2 |
| 185 | 0x431abc | 0x431abc | 1 | 1 |
| 186 | 0x431abf | 0x431b23 | 2 | 2 |
| 187 | 0x431b25 | 0x431b2b | 1 | 2 |
| 188 | 0x431b2d | 0x431b3f | 2 | 0 |
| 189 | 0x4319b2 | 0x4319b4 | 1 | 2 |
| 190 | 0x4319b6 | 0x4319b6 | 1 | 1 |
| 191 | 0x4319b9 | 0x431a16 | 2 | 2 |
| 192 | 0x431a1c | 0x431a31 | 1 | 2 |
| 193 | 0x431a33 | 0x431a38 | 1 | 2 |
| 194 | 0x431a3a | 0x431a3a | 1 | 1 |
| 195 | 0x431a3d | 0x431a44 | 2 | 2 |
| 196 | 0x431a4b | 0x431a4b | 1 | 1 |
| 197 | 0x431a46 | 0x431a49 | 1 | 1 |
| 198 | 0x431a50 | 0x431a87 | 2 | 2 |
| 199 | 0x431a8d | 0x431a93 | 1 | 2 |
| 200 | 0x431a99 | 0x431a9f | 1 | 2 |
| 201 | 0x431b40 | 0x431b5a | 3 | 2 |
| 202 | 0x431b5c | 0x431b5c | 1 | 1 |
| 203 | 0x431b5f | 0x431b88 | 2 | 2 |
| 204 | 0x431b8e | 0x431bb1 | 1 | 2 |
| 205 | 0x431f28 | 0x431f3a | 4 | 0 |
| 206 | 0x431bb7 | 0x431bf6 | 1 | 2 |
| 207 | 0x431bf8 | 0x431bfc | 1 | 2 |
| 208 | 0x431bfe | 0x431c05 | 1 | 2 |
| 209 | 0x431c07 | 0x431c1c | 3 | 1 |
| 210 | 0x431c22 | 0x431c29 | 2 | 2 |
| 211 | 0x431c2b | 0x431c40 | 1 | 1 |
| 212 | 0x431c46 | 0x431c49 | 2 | 2 |
| 213 | 0x431c4b | 0x431c51 | 1 | 1 |
| 214 | 0x431c57 | 0x431c5d | 2 | 2 |
| 215 | 0x431c5f | 0x431c69 | 1 | 1 |
| 216 | 0x431c70 | 0x431c78 | 2 | 2 |
| 217 | 0x431c7a | 0x431c86 | 1 | 3 |
| 218 | 0x431ca0 | 0x431cae | 1 | 2 |
| 219 | 0x431cb0 | 0x431cb0 | 1 | 1 |
| 220 | 0x431c8d | 0x431c9b | 1 | 2 |
| 221 | 0x431c9d | 0x431c9e | 1 | 1 |
| 222 | 0x431cb2 | 0x431cb4 | 2 | 1 |
| 223 | 0x431cb9 | 0x431cc0 | 5 | 2 |
| 224 | 0x431cc2 | 0x431cca | 1 | 2 |
| 225 | 0x431ccc | 0x431cd8 | 1 | 1 |
| 226 | 0x431cdf | 0x431ce5 | 3 | 2 |
| 227 | 0x431ceb | 0x431cee | 1 | 2 |
| 228 | 0x431cf4 | 0x431d07 | 1 | 2 |
| 229 | 0x431d09 | 0x431d10 | 1 | 2 |
| 230 | 0x431d12 | 0x431d23 | 1 | 2 |
| 231 | 0x431d25 | 0x431d2b | 2 | 2 |
| 232 | 0x431d2d | 0x431d3e | 1 | 2 |
| 233 | 0x431d40 | 0x431d47 | 1 | 2 |
| 234 | 0x431d63 | 0x431d78 | 1 | 1 |
| 235 | 0x431d49 | 0x431d5e | 1 | 1 |
| 236 | 0x431d7d | 0x431d83 | 6 | 2 |
| 237 | 0x431d89 | 0x431d91 | 1 | 2 |
| 238 | 0x431d93 | 0x431d97 | 1 | 2 |
| 239 | 0x431d99 | 0x431d9d | 1 | 2 |
| 240 | 0x431d9f | 0x431da3 | 1 | 2 |
| 241 | 0x431da5 | 0x431da9 | 1 | 2 |
| 242 | 0x431dab | 0x431daf | 1 | 2 |
| 243 | 0x431db1 | 0x431db8 | 6 | 2 |
| 244 | 0x431dba | 0x431dc8 | 1 | 2 |
| 245 | 0x431dca | 0x431dd6 | 1 | 2 |
| 246 | 0x431def | 0x431e8e | 4 | 2 |
| 247 | 0x431e90 | 0x431e97 | 1 | 2 |
| 248 | 0x431e99 | 0x431ea1 | 2 | 2 |
| 249 | 0x431ea3 | 0x431ea3 | 1 | 1 |
| 250 | 0x431ead | 0x431eb4 | 3 | 1 |
| 251 | 0x431dd8 | 0x431dea | 1 | 1 |
| 252 | 0x431eb6 | 0x431eb9 | 1 | 2 |
| 253 | 0x431ebb | 0x431ebe | 1 | 2 |
| 254 | 0x431ee2 | 0x431ee5 | 2 | 1 |
| 255 | 0x431ec0 | 0x431ee0 | 1 | 1 |
| 256 | 0x431eed | 0x431ef0 | 6 | 2 |
| 257 | 0x431ef2 | 0x431ef5 | 1 | 2 |
| 258 | 0x431ef7 | 0x431efb | 2 | 1 |
| 259 | 0x431f00 | 0x431f27 | 2 | 0 |
| 260 | 0x431aa5 | 0x431ab7 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 9 |
| `bVar22` | local | 3 |
| `bVar3` | local | 1 |
| `cStack0000000f` | local | 1 |
| `cStack00000037` | local | 1 |
| `cVar8` | local | 19 |
| `extraout_ST0` | local | 1 |
| `fVar18` | local | 15 |
| `fVar23` | local | 16 |
| `fVar4` | local | 11 |
| `fVar5` | local | 2 |
| `fVar6` | local | 3 |
| `iVar12` | local | 17 |
| `iVar17` | local | 27 |
| `in_stack_00000060` | local | 185 |
| `in_stack_00000064` | local | 185 |
| `in_stack_00000068` | local | 185 |
| `in_stack_0000006c` | local | 185 |
| `in_stack_00000070` | local | 189 |
| `in_stack_00000074` | local | 186 |
| `in_stack_00000078` | local | 186 |
| `in_stack_0000007c` | local | 186 |
| `in_stack_00000080` | local | 184 |
| `in_stack_00000084` | local | 184 |
| `in_stack_00000098` | local | 184 |
| `in_stack_0000009c` | local | 186 |
| `in_stack_000000a0` | local | 186 |
| `in_stack_000000a4` | local | 185 |
| `in_stack_000000a8` | local | 185 |
| `in_stack_000000ac` | local | 185 |
| `in_stack_000000b0` | local | 185 |
| `in_stack_000000b4` | local | 185 |
| `in_stack_000000b8` | local | 185 |
| `in_stack_000000bc` | local | 185 |
| `in_stack_000000cc` | local | 185 |
| `in_stack_000000d0` | local | 185 |
| `in_stack_000000d4` | local | 185 |
| `in_stack_000000e8` | local | 185 |
| `in_stack_000000ec` | local | 185 |
| `in_stack_000000f0` | local | 185 |
| `in_stack_00000108` | local | 184 |
| `param_1` | param | 21 |
| `param_10` | param | 193 |
| `param_11` | param | 192 |
| `param_12` | param | 190 |
| `param_13` | param | 186 |
| `param_14` | param | 185 |
| `param_15` | param | 185 |
| `param_16` | param | 186 |
| `param_17` | param | 186 |
| `param_18` | param | 187 |
| `param_19` | param | 185 |
| `param_20` | param | 185 |
| `param_3` | param | 3 |
| `param_4` | param | 8 |
| `param_5` | param | 205 |
| `param_6` | param | 194 |
| `param_7` | param | 190 |
| `param_8` | param | 191 |
| `param_9` | param | 185 |
| `pbVar1` | local | 1 |
| `pfVar11` | local | 13 |
| `piVar14` | local | 1 |
| `piVar16` | local | 12 |
| `puVar15` | local | 4 |
| `puVar2` | local | 1 |
| `sVar20` | local | 6 |
| `uVar13` | local | 6 |
| `uVar19` | local | 7 |
| `uVar21` | local | 5 |
| `uVar24` | local | 35 |
| `uVar25` | local | 10 |
| `uVar7` | local | 1 |
| `uVar9` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_3 | uint3 |
| parameter | param_10 | float |
| parameter | param_9 | undefined4 |
| parameter | param_8 | float |
| parameter | param_7 | uint |
| parameter | param_1 | undefined4 |
| parameter | param_20 | float |
| parameter | param_19 | float * |
| parameter | param_14 | uint |
| parameter | param_13 | uint3 |
| parameter | param_12 | float |
| parameter | param_11 | float |
| parameter | param_18 | int |
| parameter | param_17 | float |
| parameter | param_16 | float * |
| parameter | param_15 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e250, 8) |
| call_arg | callee: (ram, 0x56e090, 8) |
| call_arg | callee: (ram, 0x72dd80, 8) |
| call_arg | callee: (ram, 0x611b60, 8) |
| call_arg | callee: (ram, 0x611b60, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x443ac0, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x421980, 8) |
| call_arg | callee: (ram, 0x424ce0, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x441c10, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x421980, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x424210, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x611e90, 8) |
| call_arg | callee: (ram, 0x568b80, 8) |
| call_arg | callee: (ram, 0x420950, 8) |
| call_arg | callee: (ram, 0x420920, 8) |
| call_arg | callee: (ram, 0x572400, 8) |
| call_arg | callee: (ram, 0x421440, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00430056["FUN_00430056"]
    FUN_00403aee_caller["FUN_00403aee"]
    FUN_00403aee_caller --> FUN_00430056
    FUN_0056e250_callee["FUN_0056e250"]
    FUN_00430056 -->|"call"| FUN_0056e250_callee
    FUN_0056e090_callee["FUN_0056e090"]
    FUN_00430056 -->|"call"| FUN_0056e090_callee
    FUN_0072dd80_callee["FUN_0072dd80"]
    FUN_00430056 -->|"call"| FUN_0072dd80_callee
    FUN_00611b60_callee["FUN_00611b60"]
    FUN_00430056 -->|"call"| FUN_00611b60_callee
    FUN_00611b60_callee["FUN_00611b60"]
    FUN_00430056 -->|"call"| FUN_00611b60_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00430056 -->|"call"| FUN_0056e230_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00430056 -->|"call"| FUN_0056e230_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00430056 -->|"call"| FUN_0056e230_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00430056 -->|"call"| FUN_0056e230_callee
    thunk_FUN_01563620_callee["thunk_FUN_01563620"]
    FUN_00430056 -->|"call"| thunk_FUN_01563620_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00430056 -->|"call"| FUN_0056e230_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00430056 -->|"call"| FUN_0056e230_callee
    FUN_00421980_callee["FUN_00421980"]
    FUN_00430056 -->|"call"| FUN_00421980_callee
    FUN_00424ce0_callee["FUN_00424ce0"]
    FUN_00430056 -->|"call"| FUN_00424ce0_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00430056 -->|"call"| FUN_0056e230_callee
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_00430056 -->|"call"| FUN_00441c10_callee
    _rand_callee["_rand"]
    FUN_00430056 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403aee` | `—` | `0x403aee` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e250` | `—` | `0x56e250` | `0x430080` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x4300a4` | No | No |  |
| `FUN_0072dd80` | `—` | `0x72dd80` | `0x4300fb` | No | No |  |
| `FUN_00611b60` | `—` | `0x611b60` | `0x43011a` | No | No |  |
| `FUN_00611b60` | `—` | `0x611b60` | `0x430138` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x43016c` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x430182` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x43019d` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x4301a6` | No | No |  |
| `thunk_FUN_01563620` | `—` | `0x443ac0` | `0x4301c1` | No | Yes | FUN_01563620 |
| `FUN_0056e230` | `—` | `0x56e230` | `0x4301cc` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x4301de` | No | No |  |
| `FUN_00421980` | `—` | `0x421980` | `0x43020e` | No | No |  |
| `FUN_00424ce0` | `—` | `0x424ce0` | `0x43022a` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x43024f` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x430263` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x430275` | No | No |  |
| `FUN_00421980` | `—` | `0x421980` | `0x430283` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4302d1` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x4303ed` | No | No |  |
| `FUN_00424210` | `—` | `0x424210` | `0x430455` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4304b9` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x430506` | No | No |  |
| `FUN_00611e90` | `—` | `0x611e90` | `0x430520` | No | No |  |
| `FUN_00568b80` | `—` | `0x568b80` | `0x430577` | No | No |  |
| `thunk_FUN_0156ab40` | `—` | `0x420950` | `0x4305b8` | No | Yes | FUN_0156ab40 |
| `thunk_FUN_01565640` | `—` | `0x420920` | `0x430603` | No | Yes | FUN_01565640 |
| `FUN_00572400` | `—` | `0x572400` | `0x430674` | No | No |  |
| `thunk_FUN_00401438` | `—` | `0x421440` | `0x4306a1` | No | Yes | FUN_00401438 |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x4306e8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4306f0` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x43071b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x430723` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x4307a3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4307ab` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x4307e1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4307e9` | No | No |  |
| `thunk_FUN_0156ffb0` | `—` | `0x41ca50` | `0x4307fb` | No | Yes | FUN_0156ffb0 |
| `FUN_0056e230` | `—` | `0x56e230` | `0x430814` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x43082d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x430835` | No | No |  |
| `FUN_0041caa0` | `—` | `0x41caa0` | `0x430851` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x430861` | No | No |  |
| `FUN_0041ca40` | `—` | `0x41ca40` | `0x43086b` | No | No |  |
| `FUN_0041c9d0` | `—` | `0x41c9d0` | `0x430872` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4308bc` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x4308d5` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x4308e7` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x430921` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x43097e` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4309a7` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4309bd` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4309cf` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4309e2` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4309f7` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x430a08` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x430a1f` | No | No |  |
| `thunk_FUN_0156e7e0` | `—` | `0x420980` | `0x430a6b` | No | Yes | FUN_0156e7e0 |
| `_rand` | `—` | `0x821b1e` | `0x430ad0` | No | No |  |
| `thunk_FUN_0156e7e0` | `—` | `0x420980` | `0x430b44` | No | Yes | FUN_0156e7e0 |
| `FUN_00420a10` | `—` | `0x420a10` | `0x430b7c` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x430b8c` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x430b9a` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x430c21` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x430cab` | No | No |  |
| `FUN_00420a60` | `—` | `0x420a60` | `0x430cd2` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x430ce0` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x430d25` | No | No |  |
| `FUN_00420a60` | `—` | `0x420a60` | `0x430d4a` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x430d58` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x430dae` | No | No |  |
| `FUN_00420a60` | `—` | `0x420a60` | `0x430dd4` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x430de2` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x430e1e` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x430e34` | No | No |  |
| `FUN_0042de80` | `—` | `0x42de80` | `0x430e63` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x430e96` | No | No |  |
| `FUN_00420a60` | `—` | `0x420a60` | `0x430ebb` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x430ec9` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x430efa` | No | No |  |
| `FUN_00420a60` | `—` | `0x420a60` | `0x430f20` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x430f2e` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x430f6f` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x430f85` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x43110c` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x431148` | No | No |  |
| `FUN_00424130` | `—` | `0x424130` | `0x4311ba` | No | No |  |
| `FUN_0043c710` | `—` | `0x43c710` | `0x4313f1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x431407` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x43143a` | No | No |  |
| `FUN_0043c900` | `—` | `0x43c900` | `0x4315cb` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x431601` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x431611` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x43161f` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x43163f` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x43165c` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x431672` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x43169b` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4316bb` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x4316fc` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x431742` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x431784` | No | No |  |
| `FUN_004c5a70` | `—` | `0x4c5a70` | `0x431824` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x43184a` | Yes | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x431862` | No | No |  |
| `FUN_004119d0` | `—` | `0x4119d0` | `0x4318b2` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4318c3` | No | No |  |
| `FUN_00732b00` | `—` | `0x732b00` | `0x431973` | No | No |  |
| `FUN_006e3290` | `—` | `0x6e3290` | `0x431998` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x43199f` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4319c7` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x4319ff` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x431a57` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x431aab` | Yes | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x431acd` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x431b06` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x431b33` | Yes | No |  |
| `FUN_00568b80` | `—` | `0x568b80` | `0x431b7a` | No | No |  |
| `FUN_004c8500` | `—` | `0x4c8500` | `0x431be0` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x431be6` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x431c22` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x431c2b` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x431c91` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x431ca4` | No | No |  |
| `FUN_006a2530` | `—` | `0x6a2530` | `0x431cb4` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x431cf6` | No | No |  |
| `thunk_FUN_0156d300` | `—` | `0x41be60` | `0x431d00` | No | Yes | FUN_0156d300 |
| `FUN_0042c2b0` | `—` | `0x42c2b0` | `0x431d34` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x431d40` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x431d53` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x431d6d` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x431dbe` | No | No |  |
| `FUN_0042c740` | `—` | `0x42c740` | `0x431dcc` | No | No |  |
| `FUN_004217c0` | `—` | `0x4217c0` | `0x431de2` | No | No |  |
| `FUN_004217c0` | `—` | `0x4217c0` | `0x431df9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x431e29` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x431e4f` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x431e5d` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x431e6e` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x431e87` | No | No |  |
| `FUN_004217c0` | `—` | `0x4217c0` | `0x431ed1` | No | No |  |
| `thunk_FUN_004011ef` | `—` | `0x41c070` | `0x431ee5` | No | Yes | FUN_004011ef |
| `FUN_006d2330` | `—` | `0x6d2330` | `0x431efb` | No | No |  |
| `thunk_FUN_0156c5b0` | `—` | `0x40ba70` | `0x431f05` | No | Yes | FUN_0156c5b0 |
| `thunk_FUN_01563560` | `—` | `0x421120` | `0x431f18` | No | Yes | FUN_01563560 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x431f2e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403af4` | FUN_00403aee | — | UNCONDITIONAL_CALL | Yes | Yes |
