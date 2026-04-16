# Function: `FUN_00496e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x496e00` |
| **Signature** | `undefined FUN_00496e00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 267 | **Edges:** 431

```mermaid
flowchart TD
    BB0["Block 0\n0x496e00\n0x496e5a"]
    BB1["Block 1\n0x498ed8\n0x498ee7"]
    BB2["Block 2\n0x498eaa\n0x498ed6"]
    BB3["Block 3\n0x498e78\n0x498ea8"]
    BB4["Block 4\n0x498d79\n0x498dbe"]
    BB5["Block 5\n0x498dc0\n0x498dd1"]
    BB6["Block 6\n0x498dd4\n0x498e19"]
    BB7["Block 7\n0x498e2c\n0x498e2e"]
    BB8["Block 8\n0x498e30\n0x498e32"]
    BB9["Block 9\n0x498e34\n0x498e34"]
    BB10["Block 10\n0x498e1b\n0x498e1d"]
    BB11["Block 11\n0x498e1f\n0x498e21"]
    BB12["Block 12\n0x498e23\n0x498e2a"]
    BB13["Block 13\n0x498e3b\n0x498e5b"]
    BB14["Block 14\n0x498e5d\n0x498e5d"]
    BB15["Block 15\n0x498e62\n0x498e76"]
    BB16["Block 16\n0x498ca4\n0x498cdd"]
    BB17["Block 17\n0x498cdf\n0x498ce9"]
    BB18["Block 18\n0x498ced\n0x498cf6"]
    BB19["Block 19\n0x498cf8\n0x498d04"]
    BB20["Block 20\n0x498d08\n0x498d48"]
    BB21["Block 21\n0x498d63\n0x498d74"]
    BB22["Block 22\n0x498d4a\n0x498d5e"]
    BB23["Block 23\n0x498be0\n0x498c19"]
    BB24["Block 24\n0x498c1b\n0x498c27"]
    BB25["Block 25\n0x498c2b\n0x498c34"]
    BB26["Block 26\n0x498c36\n0x498c42"]
    BB27["Block 27\n0x498c46\n0x498c8c"]
    BB28["Block 28\n0x498bcf\n0x498bdb"]
    BB29["Block 29\n0x498ab7\n0x498adf"]
    BB30["Block 30\n0x498ae6\n0x498ae6"]
    BB31["Block 31\n0x498ae1\n0x498ae4"]
    BB32["Block 32\n0x498ae9\n0x498b18"]
    BB33["Block 33\n0x498b20\n0x498b23"]
    BB34["Block 34\n0x498b29\n0x498b33"]
    BB35["Block 35\n0x498b35\n0x498b39"]
    BB36["Block 36\n0x498b3b\n0x498b40"]
    BB37["Block 37\n0x498b47\n0x498b47"]
    BB38["Block 38\n0x498b42\n0x498b45"]
    BB39["Block 39\n0x498b4a\n0x498bac"]
    BB40["Block 40\n0x498bae\n0x498bae"]
    BB41["Block 41\n0x498bb0\n0x498bb2"]
    BB42["Block 42\n0x498bb8\n0x498bb8"]
    BB43["Block 43\n0x498bbc\n0x498bca"]
    BB44["Block 44\n0x498a86\n0x498ab2"]
    BB45["Block 45\n0x498a4b\n0x498a6c"]
    BB46["Block 46\n0x498a6e\n0x498a6e"]
    BB47["Block 47\n0x498a73\n0x498a81"]
    BB48["Block 48\n0x498a2c\n0x498a46"]
    BB49["Block 49\n0x498900\n0x49892d"]
    BB0 -->|"switch case"| BB49
    BB0 -->|"switch case"| BB48
    BB0 -->|"switch case"| BB45
    BB0 -->|"switch case"| BB44
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB42
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB33
    BB42 -->|"fallthrough"| BB43
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    MORE["... 217 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x496e00 | 0x496e5a | 0 | 85 |
| 1 | 0x498ed8 | 0x498ee7 | 1 | 1 |
| 2 | 0x498eaa | 0x498ed6 | 1 | 1 |
| 3 | 0x498e78 | 0x498ea8 | 1 | 1 |
| 4 | 0x498d79 | 0x498dbe | 1 | 2 |
| 5 | 0x498dc0 | 0x498dd1 | 1 | 1 |
| 6 | 0x498dd4 | 0x498e19 | 2 | 2 |
| 7 | 0x498e2c | 0x498e2e | 1 | 2 |
| 8 | 0x498e30 | 0x498e32 | 1 | 2 |
| 9 | 0x498e34 | 0x498e34 | 1 | 1 |
| 10 | 0x498e1b | 0x498e1d | 1 | 2 |
| 11 | 0x498e1f | 0x498e21 | 1 | 2 |
| 12 | 0x498e23 | 0x498e2a | 1 | 1 |
| 13 | 0x498e3b | 0x498e5b | 6 | 2 |
| 14 | 0x498e5d | 0x498e5d | 1 | 1 |
| 15 | 0x498e62 | 0x498e76 | 2 | 1 |
| 16 | 0x498ca4 | 0x498cdd | 1 | 2 |
| 17 | 0x498cdf | 0x498ce9 | 1 | 1 |
| 18 | 0x498ced | 0x498cf6 | 2 | 2 |
| 19 | 0x498cf8 | 0x498d04 | 1 | 1 |
| 20 | 0x498d08 | 0x498d48 | 2 | 2 |
| 21 | 0x498d63 | 0x498d74 | 1 | 1 |
| 22 | 0x498d4a | 0x498d5e | 1 | 1 |
| 23 | 0x498be0 | 0x498c19 | 1 | 2 |
| 24 | 0x498c1b | 0x498c27 | 1 | 1 |
| 25 | 0x498c2b | 0x498c34 | 2 | 2 |
| 26 | 0x498c36 | 0x498c42 | 1 | 1 |
| 27 | 0x498c46 | 0x498c8c | 2 | 1 |
| 28 | 0x498bcf | 0x498bdb | 1 | 1 |
| 29 | 0x498ab7 | 0x498adf | 1 | 2 |
| 30 | 0x498ae6 | 0x498ae6 | 1 | 1 |
| 31 | 0x498ae1 | 0x498ae4 | 1 | 1 |
| 32 | 0x498ae9 | 0x498b18 | 2 | 2 |
| 33 | 0x498b20 | 0x498b23 | 2 | 2 |
| 34 | 0x498b29 | 0x498b33 | 1 | 2 |
| 35 | 0x498b35 | 0x498b39 | 1 | 2 |
| 36 | 0x498b3b | 0x498b40 | 1 | 2 |
| 37 | 0x498b47 | 0x498b47 | 1 | 1 |
| 38 | 0x498b42 | 0x498b45 | 1 | 1 |
| 39 | 0x498b4a | 0x498bac | 2 | 2 |
| 40 | 0x498bae | 0x498bae | 1 | 1 |
| 41 | 0x498bb0 | 0x498bb2 | 4 | 2 |
| 42 | 0x498bb8 | 0x498bb8 | 2 | 1 |
| 43 | 0x498bbc | 0x498bca | 2 | 1 |
| 44 | 0x498a86 | 0x498ab2 | 1 | 1 |
| 45 | 0x498a4b | 0x498a6c | 1 | 2 |
| 46 | 0x498a6e | 0x498a6e | 1 | 1 |
| 47 | 0x498a73 | 0x498a81 | 2 | 1 |
| 48 | 0x498a2c | 0x498a46 | 1 | 1 |
| 49 | 0x498900 | 0x49892d | 1 | 2 |
| 50 | 0x49892f | 0x49893c | 1 | 1 |
| 51 | 0x49893f | 0x4989b4 | 2 | 2 |
| 52 | 0x4989eb | 0x498a0b | 1 | 1 |
| 53 | 0x4989b6 | 0x4989e9 | 1 | 1 |
| 54 | 0x498a10 | 0x498a27 | 2 | 1 |
| 55 | 0x49888d | 0x4988ab | 1 | 2 |
| 56 | 0x4988ad | 0x4988b0 | 1 | 2 |
| 57 | 0x4988de | 0x4988e4 | 2 | 1 |
| 58 | 0x4988b2 | 0x4988dc | 1 | 1 |
| 59 | 0x4988ea | 0x4988fb | 2 | 1 |
| 60 | 0x49886e | 0x498888 | 1 | 1 |
| 61 | 0x498860 | 0x498869 | 1 | 1 |
| 62 | 0x49883d | 0x49885b | 1 | 1 |
| 63 | 0x498801 | 0x49881d | 1 | 2 |
| 64 | 0x49881f | 0x498822 | 1 | 2 |
| 65 | 0x498824 | 0x498830 | 1 | 1 |
| 66 | 0x498836 | 0x498838 | 3 | 1 |
| 67 | 0x498796 | 0x4987ca | 1 | 2 |
| 68 | 0x4987cc | 0x4987cf | 1 | 2 |
| 69 | 0x4987d1 | 0x4987e0 | 1 | 1 |
| 70 | 0x49873b | 0x49876f | 1 | 2 |
| 71 | 0x498771 | 0x498774 | 1 | 2 |
| 72 | 0x498776 | 0x49877e | 1 | 2 |
| 73 | 0x498780 | 0x498794 | 1 | 1 |
| 74 | 0x4987e5 | 0x4987e7 | 2 | 2 |
| 75 | 0x4987e9 | 0x4987e9 | 1 | 1 |
| 76 | 0x4987ee | 0x4987fc | 7 | 1 |
| 77 | 0x49870c | 0x498736 | 1 | 1 |
| 78 | 0x4986dc | 0x498707 | 1 | 1 |
| 79 | 0x49868d | 0x49869e | 1 | 2 |
| 80 | 0x4986a0 | 0x4986aa | 1 | 1 |
| 81 | 0x4986ac | 0x4986c6 | 2 | 2 |
| 82 | 0x4986cc | 0x498f0b | 1 | 0 |
| 83 | 0x498654 | 0x498664 | 1 | 2 |
| 84 | 0x498666 | 0x498670 | 1 | 1 |
| 85 | 0x498672 | 0x498682 | 2 | 2 |
| 86 | 0x498624 | 0x498634 | 1 | 2 |
| 87 | 0x498636 | 0x498640 | 1 | 1 |
| 88 | 0x498642 | 0x49864f | 2 | 1 |
| 89 | 0x4985e4 | 0x498607 | 1 | 2 |
| 90 | 0x498609 | 0x498613 | 1 | 1 |
| 91 | 0x498615 | 0x49861f | 2 | 1 |
| 92 | 0x4985a6 | 0x4985c9 | 1 | 2 |
| 93 | 0x4985cb | 0x4985d5 | 1 | 1 |
| 94 | 0x4985d7 | 0x4985df | 2 | 1 |
| 95 | 0x498388 | 0x498398 | 1 | 2 |
| 96 | 0x49839a | 0x4983a4 | 1 | 1 |
| 97 | 0x4983a6 | 0x4983be | 2 | 2 |
| 98 | 0x498478 | 0x498481 | 1 | 13 |
| 99 | 0x49847b | 0x49847b | 1 | 0 |
| 100 | 0x49858c | 0x498f0b | 1 | 0 |
| 101 | 0x498572 | 0x498f0b | 1 | 0 |
| 102 | 0x498558 | 0x498f0b | 1 | 0 |
| 103 | 0x49853e | 0x498f0b | 1 | 0 |
| 104 | 0x498524 | 0x498f0b | 1 | 0 |
| 105 | 0x49850a | 0x498f0b | 1 | 0 |
| 106 | 0x4984f0 | 0x498f0b | 1 | 0 |
| 107 | 0x4984d6 | 0x498f0b | 1 | 0 |
| 108 | 0x4984bc | 0x498f0b | 1 | 0 |
| 109 | 0x4984a2 | 0x498f0b | 1 | 0 |
| 110 | 0x498488 | 0x498f0b | 1 | 0 |
| 111 | 0x4983c4 | 0x4983d5 | 1 | 8 |
| 112 | 0x4983c8 | 0x4983c8 | 1 | 0 |
| 113 | 0x49845e | 0x498473 | 1 | 1 |
| 114 | 0x498410 | 0x498425 | 1 | 1 |
| 115 | 0x498444 | 0x498459 | 1 | 1 |
| 116 | 0x49842a | 0x49843f | 1 | 1 |
| 117 | 0x498c94 | 0x498c98 | 2 | 1 |
| 118 | 0x4983f6 | 0x49840b | 1 | 1 |
| 119 | 0x4983dc | 0x4983f1 | 1 | 1 |
| 120 | 0x498340 | 0x498383 | 1 | 1 |
| 121 | 0x4982ef | 0x49832d | 1 | 2 |
| 122 | 0x498333 | 0x49833b | 1 | 1 |
| 123 | 0x498259 | 0x498271 | 1 | 2 |
| 124 | 0x4982a2 | 0x4982bb | 1 | 2 |
| 125 | 0x4982bd | 0x4982cf | 1 | 1 |
| 126 | 0x498273 | 0x49828c | 1 | 2 |
| 127 | 0x4982d1 | 0x4982d1 | 2 | 1 |
| 128 | 0x49828e | 0x4982a0 | 1 | 1 |
| 129 | 0x4982d3 | 0x4982ea | 3 | 1 |
| 130 | 0x4981be | 0x49820b | 1 | 2 |
| 131 | 0x498234 | 0x498234 | 1 | 1 |
| 132 | 0x49820d | 0x498232 | 1 | 1 |
| 133 | 0x498236 | 0x498254 | 2 | 1 |
| 134 | 0x498101 | 0x498129 | 1 | 2 |
| 135 | 0x49812b | 0x498133 | 1 | 1 |
| 136 | 0x498137 | 0x498140 | 2 | 2 |
| 137 | 0x498142 | 0x49814a | 1 | 1 |
| 138 | 0x49814c | 0x49817d | 2 | 2 |
| 139 | 0x498195 | 0x498195 | 1 | 1 |
| 140 | 0x49817f | 0x498193 | 1 | 1 |
| 141 | 0x498197 | 0x4981b9 | 2 | 1 |
| 142 | 0x4980e7 | 0x4980fc | 1 | 1 |
| 143 | 0x4980c9 | 0x4980e2 | 1 | 1 |
| 144 | 0x498090 | 0x4980c4 | 1 | 1 |
| 145 | 0x49805a | 0x49808b | 1 | 1 |
| 146 | 0x498025 | 0x498055 | 1 | 1 |
| 147 | 0x498019 | 0x498020 | 1 | 1 |
| 148 | 0x49800d | 0x498014 | 1 | 1 |
| 149 | 0x498001 | 0x498008 | 1 | 1 |
| 150 | 0x497f85 | 0x497ffc | 1 | 1 |
| 151 | 0x497f51 | 0x497f61 | 1 | 2 |
| 152 | 0x497f74 | 0x497f80 | 1 | 1 |
| 153 | 0x497f63 | 0x497f6f | 1 | 1 |
| 154 | 0x497ef9 | 0x497f14 | 1 | 2 |
| 155 | 0x497f1a | 0x497f31 | 1 | 2 |
| 156 | 0x497f37 | 0x498f0b | 1 | 0 |
| 157 | 0x497e54 | 0x497eec | 1 | 2 |
| 158 | 0x497eec | 0x497eec | 1 | 0 |
| 159 | 0x497ef2 | 0x497ef4 | 1 | 1 |
| 160 | 0x497e1e | 0x497e4f | 1 | 1 |
| 161 | 0x497de8 | 0x497e19 | 1 | 1 |
| 162 | 0x497dc8 | 0x497de3 | 1 | 1 |
| 163 | 0x497db8 | 0x497dc3 | 1 | 1 |
| 164 | 0x497d54 | 0x497db3 | 1 | 1 |
| 165 | 0x497cfb | 0x497d25 | 1 | 2 |
| 166 | 0x497d2b | 0x497d38 | 1 | 2 |
| 167 | 0x497d3e | 0x498f0b | 1 | 0 |
| 168 | 0x497cdb | 0x497cf6 | 1 | 1 |
| 169 | 0x497c50 | 0x497c6d | 1 | 2 |
| 170 | 0x497c6f | 0x497c7b | 1 | 1 |
| 171 | 0x497c7d | 0x497ca4 | 2 | 2 |
| 172 | 0x497cb2 | 0x497cb2 | 1 | 1 |
| 173 | 0x497ca6 | 0x497cb0 | 1 | 1 |
| 174 | 0x497cb4 | 0x497cd6 | 2 | 1 |
| 175 | 0x497c26 | 0x497c4b | 1 | 1 |
| 176 | 0x497bc7 | 0x497c21 | 1 | 1 |
| 177 | 0x497b75 | 0x497bc2 | 1 | 1 |
| 178 | 0x498c8f | 0x498c8f | 6 | 0 |
| 179 | 0x497a65 | 0x497a8e | 1 | 2 |
| 180 | 0x497a94 | 0x497aa0 | 1 | 1 |
| 181 | 0x497a90 | 0x497a92 | 1 | 1 |
| 182 | 0x497aa2 | 0x497af7 | 2 | 2 |
| 183 | 0x497afd | 0x497b70 | 1 | 1 |
| 184 | 0x4979b4 | 0x497a60 | 1 | 1 |
| 185 | 0x497978 | 0x4979a9 | 1 | 2 |
| 186 | 0x497940 | 0x497973 | 1 | 1 |
| 187 | 0x497908 | 0x49793b | 1 | 1 |
| 188 | 0x497852 | 0x497903 | 1 | 1 |
| 189 | 0x4977e3 | 0x49784d | 1 | 1 |
| 190 | 0x49776f | 0x497787 | 1 | 2 |
| 191 | 0x497789 | 0x497795 | 1 | 1 |
| 192 | 0x497797 | 0x4977bb | 2 | 2 |
| 193 | 0x4977c1 | 0x4977de | 1 | 1 |
| 194 | 0x4976c8 | 0x497709 | 1 | 2 |
| 195 | 0x49774b | 0x49774b | 1 | 1 |
| 196 | 0x49770b | 0x497749 | 1 | 1 |
| 197 | 0x49774d | 0x49776a | 2 | 1 |
| 198 | 0x4976a2 | 0x4976ae | 1 | 2 |
| 199 | 0x4976b0 | 0x4976b0 | 2 | 1 |
| 200 | 0x4976b5 | 0x4976c3 | 3 | 1 |
| 201 | 0x498ef1 | 0x498ef1 | 1 | 1 |
| 202 | 0x497656 | 0x497688 | 1 | 2 |
| 203 | 0x49768a | 0x49768a | 1 | 1 |
| 204 | 0x49768f | 0x49769d | 2 | 1 |
| 205 | 0x49761e | 0x497651 | 1 | 1 |
| 206 | 0x4975e5 | 0x497619 | 1 | 1 |
| 207 | 0x497598 | 0x4975e0 | 1 | 1 |
| 208 | 0x49755d | 0x49757e | 1 | 2 |
| 209 | 0x497580 | 0x497580 | 2 | 1 |
| 210 | 0x497585 | 0x497593 | 3 | 1 |
| 211 | 0x497505 | 0x497521 | 1 | 2 |
| 212 | 0x497527 | 0x49753e | 1 | 2 |
| 213 | 0x497544 | 0x498f0b | 1 | 0 |
| 214 | 0x497444 | 0x4974d2 | 1 | 1 |
| 215 | 0x4974d5 | 0x4974e2 | 2 | 2 |
| 216 | 0x4974e2 | 0x4974e2 | 1 | 0 |
| 217 | 0x4974e8 | 0x4974e8 | 1 | 1 |
| 218 | 0x4974ea | 0x497500 | 2 | 1 |
| 219 | 0x4973b9 | 0x4973e1 | 1 | 2 |
| 220 | 0x497406 | 0x497413 | 1 | 2 |
| 221 | 0x497415 | 0x497421 | 1 | 1 |
| 222 | 0x4973e3 | 0x4973f0 | 1 | 2 |
| 223 | 0x497423 | 0x497423 | 2 | 1 |
| 224 | 0x4973f2 | 0x497404 | 1 | 1 |
| 225 | 0x497425 | 0x49743f | 3 | 1 |
| 226 | 0x49736a | 0x49738b | 1 | 2 |
| 227 | 0x4973a3 | 0x4973b4 | 1 | 1 |
| 228 | 0x49738d | 0x49739e | 1 | 1 |
| 229 | 0x4972e2 | 0x49734a | 1 | 2 |
| 230 | 0x497350 | 0x498f0b | 1 | 0 |
| 231 | 0x497281 | 0x49729f | 1 | 2 |
| 232 | 0x4972a5 | 0x4972a8 | 1 | 2 |
| 233 | 0x4972ae | 0x4972ba | 1 | 2 |
| 234 | 0x4972bc | 0x4972c4 | 1 | 1 |
| 235 | 0x4972c7 | 0x498f0b | 2 | 0 |
| 236 | 0x497228 | 0x49727c | 1 | 1 |
| 237 | 0x4971d1 | 0x4971f6 | 1 | 2 |
| 238 | 0x4971f8 | 0x498f0b | 1 | 0 |
| 239 | 0x497204 | 0x497212 | 1 | 2 |
| 240 | 0x497218 | 0x498f0b | 1 | 0 |
| 241 | 0x498c9d | 0x498c9f | 12 | 1 |
| 242 | 0x4971b8 | 0x4971cc | 1 | 1 |
| 243 | 0x49707d | 0x4970b2 | 1 | 2 |
| 244 | 0x4970bb | 0x4970be | 1 | 2 |
| 245 | 0x4970c0 | 0x4970c0 | 1 | 1 |
| 246 | 0x4970b4 | 0x4970b9 | 1 | 1 |
| 247 | 0x4970c5 | 0x4970c8 | 3 | 2 |
| 248 | 0x497125 | 0x497158 | 1 | 2 |
| 249 | 0x49718f | 0x49718f | 1 | 1 |
| 250 | 0x49715a | 0x49718d | 1 | 1 |
| 251 | 0x497191 | 0x4971b3 | 2 | 1 |
| 252 | 0x4970ca | 0x497120 | 1 | 1 |
| 253 | 0x496f5f | 0x496fb1 | 1 | 2 |
| 254 | 0x496fef | 0x496ffc | 1 | 2 |
| 255 | 0x496ffe | 0x497025 | 1 | 1 |
| 256 | 0x496fb3 | 0x496fc0 | 1 | 2 |
| 257 | 0x497027 | 0x497027 | 2 | 1 |
| 258 | 0x496fc2 | 0x496fed | 1 | 1 |
| 259 | 0x497029 | 0x497078 | 3 | 1 |
| 260 | 0x496ebb | 0x496f5a | 1 | 1 |
| 261 | 0x498ef3 | 0x498f0b | 71 | 0 |
| 262 | 0x496e61 | 0x496e91 | 1 | 2 |
| 263 | 0x496e93 | 0x496e9b | 1 | 1 |
| 264 | 0x496e9d | 0x496e9d | 4 | 1 |
| 265 | 0x496e9f | 0x496eaa | 5 | 0 |
| 266 | 0x498eed | 0x498f0b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 3 |
| `cVar6` | local | 13 |
| `cVar7` | local | 1 |
| `fStack_12c` | local | 3 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar23` | local | 9 |
| `fVar26` | local | 4 |
| `fVar27` | local | 9 |
| `iStack_18c` | local | 38 |
| `iVar14` | local | 2 |
| `iVar16` | local | 2 |
| `iVar17` | local | 26 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar12` | local | 4 |
| `pfVar15` | local | 7 |
| `piVar11` | local | 1 |
| `ppuStack_130` | local | 3 |
| `ppuStack_134` | local | 3 |
| `ppuStack_138` | local | 22 |
| `ppuStack_13c` | local | 22 |
| `ppuStack_140` | local | 28 |
| `ppuStack_144` | local | 7 |
| `ppuStack_148` | local | 7 |
| `ppuStack_150` | local | 5 |
| `ppuStack_154` | local | 5 |
| `ppuStack_158` | local | 333 |
| `ppuStack_15c` | local | 333 |
| `ppuStack_160` | local | 333 |
| `ppuStack_164` | local | 333 |
| `ppuStack_168` | local | 20 |
| `ppuStack_16c` | local | 34 |
| `ppuStack_170` | local | 34 |
| `ppuStack_174` | local | 32 |
| `ppuStack_178` | local | 25 |
| `ppuStack_17c` | local | 21 |
| `ppuStack_180` | local | 21 |
| `ppuStack_184` | local | 21 |
| `ppuStack_190` | local | 34 |
| `ppuStack_194` | local | 40 |
| `ppuStack_198` | local | 40 |
| `ppuStack_19c` | local | 34 |
| `ppuStack_1a0` | local | 33 |
| `ppuStack_1bc` | local | 3 |
| `ppuStack_1c0` | local | 9 |
| `ppuStack_1c4` | local | 3 |
| `ppuStack_1c8` | local | 32 |
| `ppuVar21` | local | 54 |
| `ppuVar22` | local | 4 |
| `ppuVar24` | local | 13 |
| `ppuVar25` | local | 10 |
| `ppvVar4` | local | 3 |
| `puStack_8` | local | 335 |
| `puVar13` | local | 1 |
| `pvStack_c` | local | 334 |
| `sVar10` | local | 1 |
| `uStack_14c` | local | 3 |
| `uStack_188` | local | 4 |
| `uStack_1a4` | local | 22 |
| `uStack_4` | local | 341 |
| `uVar18` | local | 79 |
| `uVar19` | local | 181 |
| `uVar20` | local | 1 |
| `uVar28` | local | 4 |
| `uVar29` | local | 3 |
| `uVar3` | local | 1 |
| `uVar5` | local | 1 |
| `uVar9` | local | 1 |
| `unaff_ESI` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x492e20, 8) |
| call_arg | callee: (ram, 0x409b0d, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x4048e0, 8) |
| call_arg | callee: (ram, 0x404910, 8) |
| call_arg | callee: (ram, 0x5e7e60, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x404910, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x493730, 8) |
| call_arg | callee: (ram, 0x493730, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x465c20, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x404910, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x634440, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x404910, 8) |
| call_arg | callee: (ram, 0x5e6530, 8) |
| call_arg | callee: (ram, 0x5e6550, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00496e00["FUN_00496e00"]
    FUN_00464080_callee["FUN_00464080"]
    FUN_00496e00 -->|"call"| FUN_00464080_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00496e00 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01565a80_callee["thunk_FUN_01565a80"]
    FUN_00496e00 -->|"call"| thunk_FUN_01565a80_callee
    FUN_00409b0d_callee["FUN_00409b0d"]
    FUN_00496e00 -->|"call"| FUN_00409b0d_callee
    FUN_00464080_callee["FUN_00464080"]
    FUN_00496e00 -->|"call"| FUN_00464080_callee
    FUN_004048e0_callee["FUN_004048e0"]
    FUN_00496e00 -->|"call"| FUN_004048e0_callee
    FUN_00404910_callee["FUN_00404910"]
    FUN_00496e00 -->|"call"| FUN_00404910_callee
    FUN_005e7e60_callee["FUN_005e7e60"]
    FUN_00496e00 -->|"call"| FUN_005e7e60_callee
    FUN_00464080_callee["FUN_00464080"]
    FUN_00496e00 -->|"call"| FUN_00464080_callee
    FUN_00404910_callee["FUN_00404910"]
    FUN_00496e00 -->|"call"| FUN_00404910_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00496e00 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156f640_callee["thunk_FUN_0156f640"]
    FUN_00496e00 -->|"call"| thunk_FUN_0156f640_callee
    thunk_FUN_0156f640_callee["thunk_FUN_0156f640"]
    FUN_00496e00 -->|"call"| thunk_FUN_0156f640_callee
    FUN_00465c20_callee["FUN_00465c20"]
    FUN_00496e00 -->|"call"| FUN_00465c20_callee
    FUN_00464080_callee["FUN_00464080"]
    FUN_00496e00 -->|"call"| FUN_00464080_callee
    FUN_00404910_callee["FUN_00404910"]
    FUN_00496e00 -->|"call"| FUN_00404910_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_00496e00 -->|"call"| FUN_00618970_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464080` | `—` | `0x464080` | `0x496e65` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x496e78` | No | No |  |
| `thunk_FUN_01565a80` | `—` | `0x492e20` | `0x496e96` | No | Yes | FUN_01565a80 |
| `FUN_00409b0d` | `—` | `0x409b0d` | `0x496eaa` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x496ebf` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x496f39` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x496f4c` | No | No |  |
| `FUN_005e7e60` | `—` | `0x5e7e60` | `0x496f53` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x496f63` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x496f9a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x496fa3` | No | No |  |
| `thunk_FUN_0156f640` | `—` | `0x493730` | `0x496fe8` | No | Yes | FUN_0156f640 |
| `thunk_FUN_0156f640` | `—` | `0x493730` | `0x497020` | No | Yes | FUN_0156f640 |
| `FUN_00465c20` | `—` | `0x465c20` | `0x497071` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497081` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x4970d1` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x497119` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x49713f` | No | No |  |
| `FUN_00634440` | `—` | `0x634440` | `0x497188` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4971ac` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x4971bc` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x4971c5` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x4971d5` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x4971e6` | No | No |  |
| `FUN_005e6530` | `—` | `0x5e6530` | `0x4971f8` | No | No |  |
| `FUN_005e6550` | `—` | `0x5e6550` | `0x497204` | No | No |  |
| `FUN_005e6370` | `—` | `0x5e6370` | `0x49721c` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x49722c` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x49723e` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x497260` | No | No |  |
| `FUN_00464370` | `—` | `0x464370` | `0x497275` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497285` | No | No |  |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x497293` | No | No |  |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x4972bf` | No | No |  |
| `FUN_005f7340` | `—` | `0x5f7340` | `0x4972d6` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x4972e6` | No | No |  |
| `FUN_00600880` | `—` | `0x600880` | `0x4972fa` | No | No |  |
| `FUN_00464250` | `—` | `0x464250` | `0x497304` | No | No |  |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x49730c` | No | No |  |
| `thunk_FUN_0040168c` | `—` | `0x607d30` | `0x497324` | No | Yes | FUN_0040168c |
| `FUN_00483720` | `—` | `0x483720` | `0x49732c` | No | No |  |
| `FUN_00464370` | `—` | `0x464370` | `0x49733d` | No | No |  |
| `thunk_FUN_01565d40` | `—` | `0x4637e0` | `0x49735e` | No | Yes | FUN_01565d40 |
| `FUN_00464080` | `—` | `0x464080` | `0x49736e` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x4973bd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4973d3` | No | No |  |
| `FUN_00631460` | `—` | `0x631460` | `0x4973ff` | No | No |  |
| `FUN_00631460` | `—` | `0x631460` | `0x49741c` | No | No |  |
| `FUN_00465c20` | `—` | `0x465c20` | `0x497438` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497448` | No | No |  |
| `FUN_00464250` | `—` | `0x464250` | `0x49744f` | No | No |  |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x497457` | No | No |  |
| `thunk_FUN_015692c0` | `—` | `0x493000` | `0x4974cd` | No | Yes | FUN_015692c0 |
| `caseD_3` | `switchD_004983d5` | `0x498c94` | `0x4974e2` | No | No |  |
| `thunk_FUN_01565d40` | `—` | `0x4637e0` | `0x4974f0` | No | Yes | FUN_01565d40 |
| `FUN_00464370` | `—` | `0x464370` | `0x4974f9` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497509` | No | No |  |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x497517` | No | No |  |
| `FUN_00493160` | `—` | `0x493160` | `0x49752e` | No | No |  |
| `thunk_FUN_0156e810` | `—` | `0x4654b0` | `0x497551` | No | Yes | FUN_0156e810 |
| `FUN_00464080` | `—` | `0x464080` | `0x497561` | No | No |  |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x497574` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x49758c` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x49759c` | No | No |  |
| `FUN_00493360` | `—` | `0x493360` | `0x4975d6` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x4975e9` | No | No |  |
| `thunk_FUN_01562220` | `—` | `0x493480` | `0x49760f` | No | Yes | FUN_01562220 |
| `FUN_00464080` | `—` | `0x464080` | `0x497622` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x49763b` | No | No |  |
| `thunk_FUN_0156f000` | `—` | `0x493420` | `0x497647` | No | Yes | FUN_0156f000 |
| `FUN_00464080` | `—` | `0x464080` | `0x49765a` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x49766c` | No | No |  |
| `thunk_FUN_0156c000` | `—` | `0x493900` | `0x49767e` | No | Yes | FUN_0156c000 |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x497696` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x4976bc` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x4976cc` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4976f0` | No | No |  |
| `FUN_0066b910` | `—` | `0x66b910` | `0x497744` | No | No |  |
| `FUN_00465c20` | `—` | `0x465c20` | `0x497763` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497773` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x497790` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4977a2` | No | No |  |
| `FUN_006433e0` | `—` | `0x6433e0` | `0x4977d9` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x4977e7` | No | No |  |
| `FUN_0073af00` | `—` | `0x73af00` | `0x497843` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497856` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x4978e9` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x4978fc` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x49790c` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x49791e` | No | No |  |
| `FUN_006a6010` | `—` | `0x6a6010` | `0x497925` | No | No |  |
| `FUN_00464370` | `—` | `0x464370` | `0x497934` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497944` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x49795c` | No | No |  |
| `thunk_FUN_0156f000` | `—` | `0x493420` | `0x497969` | No | Yes | FUN_0156f000 |
| `FUN_00464080` | `—` | `0x464080` | `0x49797c` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x49798e` | No | No |  |
| `thunk_FUN_0156c000` | `—` | `0x493900` | `0x49799f` | No | Yes | FUN_0156c000 |
| `FUN_00464080` | `—` | `0x464080` | `0x4979b8` | No | No |  |
| `FUN_00464250` | `—` | `0x464250` | `0x4979bf` | No | No |  |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x4979c7` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x4979dc` | No | No |  |
| `thunk_FUN_015692c0` | `—` | `0x493000` | `0x497a58` | No | Yes | FUN_015692c0 |
| `FUN_00464080` | `—` | `0x464080` | `0x497a69` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x497a9b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x497ade` | No | No |  |
| `FUN_00668790` | `—` | `0x668790` | `0x497b6b` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497b79` | No | No |  |
| `FUN_005397f0` | `—` | `0x5397f0` | `0x497bbd` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497bcb` | No | No |  |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x497bd8` | No | No |  |
| `FUN_00464250` | `—` | `0x464250` | `0x497be2` | No | No |  |
| `FUN_00582870` | `—` | `0x582870` | `0x497be8` | No | No |  |
| `FUN_005839a0` | `—` | `0x5839a0` | `0x497bfe` | No | No |  |
| `FUN_00583cc0` | `—` | `0x583cc0` | `0x497c08` | No | No |  |
| `FUN_00464370` | `—` | `0x464370` | `0x497c1a` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497c2a` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x497c3b` | No | No |  |
| `FUN_0045a4a0` | `—` | `0x45a4a0` | `0x497c41` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497c54` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x497c76` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x497c8b` | No | No |  |
| `FUN_0063d6f0` | `—` | `0x63d6f0` | `0x497cab` | No | No |  |
| `FUN_00465c20` | `—` | `0x465c20` | `0x497ccf` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497cdf` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497cff` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x497d11` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x497d19` | No | No |  |
| `FUN_005f69c0` | `—` | `0x5f69c0` | `0x497d31` | No | No |  |
| `FUN_005fb210` | `—` | `0x5fb210` | `0x497d41` | No | No |  |
| `FUN_005fc7e0` | `—` | `0x5fc7e0` | `0x497d48` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497d58` | No | No |  |
| `FUN_00465040` | `—` | `0x465040` | `0x497d7f` | No | No |  |
| `FUN_00465040` | `—` | `0x465040` | `0x497d8e` | No | No |  |
| `FUN_00465040` | `—` | `0x465040` | `0x497d9d` | No | No |  |
| `thunk_FUN_01565770` | `—` | `0x4934f0` | `0x497da9` | No | Yes | FUN_01565770 |
| `FUN_00464080` | `—` | `0x464080` | `0x497dbc` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497dcc` | No | No |  |
| `FUN_00464790` | `—` | `0x464790` | `0x497dec` | No | No |  |
| `FUN_00463d50` | `—` | `0x463d50` | `0x497dff` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x497e0f` | No | No |  |
| `FUN_00464790` | `—` | `0x464790` | `0x497e22` | No | No |  |
| `FUN_00463d50` | `—` | `0x463d50` | `0x497e35` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x497e45` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497e58` | No | No |  |
| `FUN_00464250` | `—` | `0x464250` | `0x497e5f` | No | No |  |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x497e67` | No | No |  |
| `FUN_004935a0` | `—` | `0x4935a0` | `0x497ed7` | No | No |  |
| `caseD_3` | `switchD_004983d5` | `0x498c94` | `0x497eec` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497efd` | No | No |  |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x497f0a` | No | No |  |
| `thunk_FUN_0156b9f0` | `—` | `0x4936c0` | `0x497f21` | No | Yes | FUN_0156b9f0 |
| `thunk_FUN_0156e810` | `—` | `0x4654b0` | `0x497f45` | No | Yes | FUN_0156e810 |
| `FUN_00464080` | `—` | `0x464080` | `0x497f55` | No | No |  |
| `FUN_006f5db0` | `—` | `0x6f5db0` | `0x497f65` | No | No |  |
| `FUN_006f5db0` | `—` | `0x6f5db0` | `0x497f76` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x497f89` | No | No |  |
| `FUN_006f7550` | `—` | `0x6f7550` | `0x497fe4` | No | No |  |
| `thunk_FUN_015667f0` | `—` | `0x424160` | `0x497ff7` | No | Yes | FUN_015667f0 |
| `FUN_006f6a20` | `—` | `0x6f6a20` | `0x498001` | No | No |  |
| `FUN_006f6b60` | `—` | `0x6f6b60` | `0x49800d` | No | No |  |
| `FUN_006f6aa0` | `—` | `0x6f6aa0` | `0x498019` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x498029` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x49803a` | No | No |  |
| `FUN_006f5e20` | `—` | `0x6f5e20` | `0x49804b` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x49805e` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x498070` | No | No |  |
| `FUN_006f5e50` | `—` | `0x6f5e50` | `0x498081` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x498094` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x4980a6` | No | No |  |
| `FUN_006f5e70` | `—` | `0x6f5e70` | `0x4980b0` | No | No |  |
| `thunk_FUN_015667f0` | `—` | `0x424160` | `0x4980bf` | No | Yes | FUN_015667f0 |
| `FUN_00464080` | `—` | `0x464080` | `0x4980cd` | No | No |  |
| `FUN_006094a0` | `—` | `0x6094a0` | `0x4980d8` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x4980eb` | No | No |  |
| `FUN_0050c260` | `—` | `0x50c260` | `0x4980f5` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x498105` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x49812e` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x498145` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x498164` | No | No |  |
| `FUN_0063cc30` | `—` | `0x63cc30` | `0x49818e` | No | No |  |
| `FUN_00465c20` | `—` | `0x465c20` | `0x4981b2` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x4981c2` | No | No |  |
| `FUN_00465040` | `—` | `0x465040` | `0x4981d9` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4981f2` | No | No |  |
| `thunk_FUN_0156e100` | `—` | `0x46ac10` | `0x49822d` | No | Yes | FUN_0156e100 |
| `FUN_00465c20` | `—` | `0x465c20` | `0x49824d` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x49825d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x498273` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x49829b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4982a2` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x4982ca` | No | No |  |
| `FUN_00465c20` | `—` | `0x465c20` | `0x4982e3` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x4982f3` | No | No |  |
| `FUN_00404910` | `—` | `0x404910` | `0x49830b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x498314` | No | No |  |
| `FUN_0068b990` | `—` | `0x68b990` | `0x498336` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x498344` | No | No |  |
| `FUN_004048e0` | `—` | `0x4048e0` | `0x498355` | No | No |  |
| `FUN_00464370` | `—` | `0x464370` | `0x49837c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8a61ac` | — | — | DATA | No | Yes |
