# Function: `FUN_004fbb10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fbb10` |
| **Signature** | `undefined FUN_004fbb10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 202 | **Edges:** 299

```mermaid
flowchart TD
    BB0["Block 0\n0x4fbb10\n0x4fbb40"]
    BB1["Block 1\n0x4fc9e7\n0x4fc9ea"]
    BB2["Block 2\n0x4fbb46\n0x4fbb6b"]
    BB3["Block 3\n0x4fbb6d\n0x4fbb7e"]
    BB4["Block 4\n0x4fbb8a\n0x4fbb97"]
    BB5["Block 5\n0x4fbb99\n0x4fbb9b"]
    BB6["Block 6\n0x4fbb80\n0x4fbb88"]
    BB7["Block 7\n0x4fbba1\n0x4fbbe4"]
    BB8["Block 8\n0x4fbbe6\n0x4fbbf7"]
    BB9["Block 9\n0x4fbc03\n0x4fbc10"]
    BB10["Block 10\n0x4fbc12\n0x4fbc14"]
    BB11["Block 11\n0x4fbbf9\n0x4fbc01"]
    BB12["Block 12\n0x4fbc1a\n0x4fbc1f"]
    BB13["Block 13\n0x4fbc21\n0x4fbc21"]
    BB14["Block 14\n0x4fbc28\n0x4fbc6d"]
    BB15["Block 15\n0x4fbc7a\n0x4fbc7a"]
    BB16["Block 16\n0x4fbc6f\n0x4fbc78"]
    BB17["Block 17\n0x4fbc81\n0x4fbc86"]
    BB18["Block 18\n0x4fbcbd\n0x4fbce1"]
    BB19["Block 19\n0x4fbc88\n0x4fbc8b"]
    BB20["Block 20\n0x4fc9e5\n0x4fc9ea"]
    BB21["Block 21\n0x4fbc91\n0x4fbcbb"]
    BB22["Block 22\n0x4fbce7\n0x4fbcf2"]
    BB23["Block 23\n0x4fbcf4\n0x4fbd03"]
    BB24["Block 24\n0x4fbd09\n0x4fbd1d"]
    BB25["Block 25\n0x4fc1e6\n0x4fc1ed"]
    BB26["Block 26\n0x4fc1ef\n0x4fc1ef"]
    BB27["Block 27\n0x4fc1f1\n0x4fc1fe"]
    BB28["Block 28\n0x4fc200\n0x4fc20c"]
    BB29["Block 29\n0x4fc20f\n0x4fc211"]
    BB30["Block 30\n0x4fc27d\n0x4fc284"]
    BB31["Block 31\n0x4fc4a2\n0x4fc4d0"]
    BB32["Block 32\n0x4fc28a\n0x4fc292"]
    BB33["Block 33\n0x4fc298\n0x4fc2a2"]
    BB34["Block 34\n0x4fc413\n0x4fc41e"]
    BB35["Block 35\n0x4fc420\n0x4fc42a"]
    BB36["Block 36\n0x4fc42c\n0x4fc43f"]
    BB37["Block 37\n0x4fc445\n0x4fc44d"]
    BB38["Block 38\n0x4fc453\n0x4fc46c"]
    BB39["Block 39\n0x4fc2a8\n0x4fc2b0"]
    BB40["Block 40\n0x4fc2b6\n0x4fc2c1"]
    BB41["Block 41\n0x4fc2c7\n0x4fc2cf"]
    BB42["Block 42\n0x4fc2d1\n0x4fc2e2"]
    BB43["Block 43\n0x4fc2e4\n0x4fc2f2"]
    BB44["Block 44\n0x4fc34f\n0x4fc359"]
    BB45["Block 45\n0x4fc35b\n0x4fc36e"]
    BB46["Block 46\n0x4fc374\n0x4fc37c"]
    BB47["Block 47\n0x4fc37e\n0x4fc391"]
    BB48["Block 48\n0x4fc397\n0x4fc39f"]
    BB49["Block 49\n0x4fc2f4\n0x4fc308"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"switch case"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB44
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    MORE["... 152 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fbb10 | 0x4fbb40 | 0 | 2 |
| 1 | 0x4fc9e7 | 0x4fc9ea | 1 | 0 |
| 2 | 0x4fbb46 | 0x4fbb6b | 1 | 2 |
| 3 | 0x4fbb6d | 0x4fbb7e | 1 | 2 |
| 4 | 0x4fbb8a | 0x4fbb97 | 2 | 2 |
| 5 | 0x4fbb99 | 0x4fbb9b | 1 | 1 |
| 6 | 0x4fbb80 | 0x4fbb88 | 1 | 1 |
| 7 | 0x4fbba1 | 0x4fbbe4 | 3 | 2 |
| 8 | 0x4fbbe6 | 0x4fbbf7 | 1 | 2 |
| 9 | 0x4fbc03 | 0x4fbc10 | 2 | 2 |
| 10 | 0x4fbc12 | 0x4fbc14 | 1 | 1 |
| 11 | 0x4fbbf9 | 0x4fbc01 | 1 | 1 |
| 12 | 0x4fbc1a | 0x4fbc1f | 3 | 2 |
| 13 | 0x4fbc21 | 0x4fbc21 | 1 | 1 |
| 14 | 0x4fbc28 | 0x4fbc6d | 2 | 2 |
| 15 | 0x4fbc7a | 0x4fbc7a | 1 | 1 |
| 16 | 0x4fbc6f | 0x4fbc78 | 1 | 1 |
| 17 | 0x4fbc81 | 0x4fbc86 | 2 | 2 |
| 18 | 0x4fbcbd | 0x4fbce1 | 1 | 1 |
| 19 | 0x4fbc88 | 0x4fbc8b | 1 | 2 |
| 20 | 0x4fc9e5 | 0x4fc9ea | 1 | 0 |
| 21 | 0x4fbc91 | 0x4fbcbb | 1 | 1 |
| 22 | 0x4fbce7 | 0x4fbcf2 | 2 | 2 |
| 23 | 0x4fbcf4 | 0x4fbd03 | 1 | 1 |
| 24 | 0x4fbd09 | 0x4fbd1d | 2 | 6 |
| 25 | 0x4fc1e6 | 0x4fc1ed | 1 | 2 |
| 26 | 0x4fc1ef | 0x4fc1ef | 1 | 1 |
| 27 | 0x4fc1f1 | 0x4fc1fe | 2 | 2 |
| 28 | 0x4fc200 | 0x4fc20c | 1 | 0 |
| 29 | 0x4fc20f | 0x4fc211 | 1 | 2 |
| 30 | 0x4fc27d | 0x4fc284 | 1 | 2 |
| 31 | 0x4fc4a2 | 0x4fc4d0 | 1 | 0 |
| 32 | 0x4fc28a | 0x4fc292 | 1 | 2 |
| 33 | 0x4fc298 | 0x4fc2a2 | 1 | 2 |
| 34 | 0x4fc413 | 0x4fc41e | 2 | 2 |
| 35 | 0x4fc420 | 0x4fc42a | 1 | 2 |
| 36 | 0x4fc42c | 0x4fc43f | 1 | 1 |
| 37 | 0x4fc445 | 0x4fc44d | 2 | 2 |
| 38 | 0x4fc453 | 0x4fc46c | 1 | 1 |
| 39 | 0x4fc2a8 | 0x4fc2b0 | 1 | 2 |
| 40 | 0x4fc2b6 | 0x4fc2c1 | 1 | 2 |
| 41 | 0x4fc2c7 | 0x4fc2cf | 1 | 2 |
| 42 | 0x4fc2d1 | 0x4fc2e2 | 1 | 2 |
| 43 | 0x4fc2e4 | 0x4fc2f2 | 1 | 2 |
| 44 | 0x4fc34f | 0x4fc359 | 3 | 2 |
| 45 | 0x4fc35b | 0x4fc36e | 1 | 1 |
| 46 | 0x4fc374 | 0x4fc37c | 2 | 2 |
| 47 | 0x4fc37e | 0x4fc391 | 1 | 1 |
| 48 | 0x4fc397 | 0x4fc39f | 2 | 1 |
| 49 | 0x4fc2f4 | 0x4fc308 | 1 | 2 |
| 50 | 0x4fc30a | 0x4fc31d | 1 | 1 |
| 51 | 0x4fc323 | 0x4fc32b | 2 | 2 |
| 52 | 0x4fc331 | 0x4fc34a | 1 | 1 |
| 53 | 0x4fc213 | 0x4fc21e | 1 | 2 |
| 54 | 0x4fc471 | 0x4fc49f | 4 | 0 |
| 55 | 0x4fc224 | 0x4fc22c | 1 | 2 |
| 56 | 0x4fc22e | 0x4fc242 | 1 | 1 |
| 57 | 0x4fc24c | 0x4fc254 | 2 | 2 |
| 58 | 0x4fc25a | 0x4fc278 | 1 | 1 |
| 59 | 0x4fbec8 | 0x4fbecf | 1 | 2 |
| 60 | 0x4fbed1 | 0x4fbed1 | 1 | 1 |
| 61 | 0x4fbed3 | 0x4fbee0 | 2 | 2 |
| 62 | 0x4fbee2 | 0x4fbeee | 1 | 0 |
| 63 | 0x4fbef1 | 0x4fbef3 | 1 | 2 |
| 64 | 0x4fbf37 | 0x4fbf3c | 1 | 2 |
| 65 | 0x4fbf42 | 0x4fbf4c | 1 | 2 |
| 66 | 0x4fbf52 | 0x4fbf5c | 1 | 2 |
| 67 | 0x4fc177 | 0x4fc187 | 2 | 2 |
| 68 | 0x4fc18d | 0x4fc1a6 | 1 | 1 |
| 69 | 0x4fbf62 | 0x4fbf6a | 1 | 2 |
| 70 | 0x4fbf70 | 0x4fbf7b | 1 | 2 |
| 71 | 0x4fbf81 | 0x4fbf92 | 1 | 2 |
| 72 | 0x4fbf98 | 0x4fbfa0 | 1 | 2 |
| 73 | 0x4fbfa6 | 0x4fbfb2 | 1 | 2 |
| 74 | 0x4fbfb8 | 0x4fbfbf | 1 | 2 |
| 75 | 0x4fbfc5 | 0x4fbfd5 | 1 | 2 |
| 76 | 0x4fbfd7 | 0x4fbfea | 1 | 1 |
| 77 | 0x4fbff0 | 0x4fbff8 | 2 | 2 |
| 78 | 0x4fc003 | 0x4fc00b | 1 | 2 |
| 79 | 0x4fc00d | 0x4fc00d | 1 | 1 |
| 80 | 0x4fc012 | 0x4fc01b | 2 | 2 |
| 81 | 0x4fc01d | 0x4fc01f | 1 | 2 |
| 82 | 0x4fc026 | 0x4fc02b | 1 | 1 |
| 83 | 0x4fc021 | 0x4fc024 | 1 | 1 |
| 84 | 0x4fc02f | 0x4fc039 | 3 | 2 |
| 85 | 0x4fc05f | 0x4fc05f | 1 | 1 |
| 86 | 0x4fc03b | 0x4fc040 | 1 | 2 |
| 87 | 0x4fc042 | 0x4fc042 | 1 | 1 |
| 88 | 0x4fc047 | 0x4fc049 | 2 | 2 |
| 89 | 0x4fc04b | 0x4fc04d | 1 | 2 |
| 90 | 0x4fc054 | 0x4fc059 | 1 | 1 |
| 91 | 0x4fc061 | 0x4fc061 | 4 | 1 |
| 92 | 0x4fbffa | 0x4fc001 | 1 | 1 |
| 93 | 0x4fc067 | 0x4fc0a8 | 2 | 0 |
| 94 | 0x4fc0ab | 0x4fc0c2 | 4 | 2 |
| 95 | 0x4fc0f0 | 0x4fc101 | 1 | 2 |
| 96 | 0x4fc103 | 0x4fc105 | 1 | 1 |
| 97 | 0x4fc0c4 | 0x4fc0e6 | 1 | 2 |
| 98 | 0x4fc0e8 | 0x4fc0ee | 1 | 1 |
| 99 | 0x4fc10b | 0x4fc140 | 4 | 0 |
| 100 | 0x4fc143 | 0x4fc153 | 2 | 2 |
| 101 | 0x4fc159 | 0x4fc172 | 1 | 1 |
| 102 | 0x4fc1ab | 0x4fc1bd | 1 | 2 |
| 103 | 0x4fc1c3 | 0x4fc1e1 | 1 | 1 |
| 104 | 0x4fbef5 | 0x4fbefd | 1 | 2 |
| 105 | 0x4fbeff | 0x4fbf13 | 1 | 1 |
| 106 | 0x4fbf1d | 0x4fbf32 | 2 | 1 |
| 107 | 0x4fc76a | 0x4fc771 | 1 | 2 |
| 108 | 0x4fc773 | 0x4fc773 | 1 | 1 |
| 109 | 0x4fc775 | 0x4fc782 | 2 | 2 |
| 110 | 0x4fc784 | 0x4fc790 | 1 | 0 |
| 111 | 0x4fc793 | 0x4fc795 | 1 | 2 |
| 112 | 0x4fc7da | 0x4fc7df | 1 | 2 |
| 113 | 0x4fc7e5 | 0x4fc7ef | 1 | 2 |
| 114 | 0x4fc7f5 | 0x4fc7ff | 1 | 2 |
| 115 | 0x4fc930 | 0x4fc93b | 2 | 2 |
| 116 | 0x4fc93d | 0x4fc96c | 1 | 0 |
| 117 | 0x4fc805 | 0x4fc80d | 1 | 2 |
| 118 | 0x4fc813 | 0x4fc81e | 1 | 2 |
| 119 | 0x4fc824 | 0x4fc82c | 1 | 2 |
| 120 | 0x4fc82e | 0x4fc83f | 1 | 2 |
| 121 | 0x4fc841 | 0x4fc84f | 1 | 2 |
| 122 | 0x4fc88c | 0x4fc894 | 3 | 2 |
| 123 | 0x4fc896 | 0x4fc8aa | 1 | 1 |
| 124 | 0x4fc8b4 | 0x4fc8bc | 2 | 1 |
| 125 | 0x4fc39f | 0x4fc39f | 2 | 2 |
| 126 | 0x4fc3a1 | 0x4fc3a8 | 1 | 0 |
| 127 | 0x4fc3d6 | 0x4fc8f9 | 1 | 0 |
| 128 | 0x4fc851 | 0x4fc863 | 1 | 2 |
| 129 | 0x4fc869 | 0x4fc887 | 1 | 1 |
| 130 | 0x4fc797 | 0x4fc7a2 | 1 | 2 |
| 131 | 0x4fc7a8 | 0x4fc7d7 | 1 | 0 |
| 132 | 0x4fc96f | 0x4fc977 | 5 | 2 |
| 133 | 0x4fc979 | 0x4fc98d | 1 | 1 |
| 134 | 0x4fc4d3 | 0x4fc4da | 1 | 2 |
| 135 | 0x4fc4dc | 0x4fc4de | 1 | 1 |
| 136 | 0x4fc4e0 | 0x4fc4ed | 2 | 2 |
| 137 | 0x4fc4ef | 0x4fc4fb | 1 | 0 |
| 138 | 0x4fc4fe | 0x4fc502 | 1 | 2 |
| 139 | 0x4fc521 | 0x4fc526 | 1 | 2 |
| 140 | 0x4fc52c | 0x4fc536 | 1 | 2 |
| 141 | 0x4fc538 | 0x4fc53a | 1 | 1 |
| 142 | 0x4fc53f | 0x4fc543 | 3 | 1 |
| 143 | 0x4fc54a | 0x4fc54c | 2 | 2 |
| 144 | 0x4fc557 | 0x4fc55f | 1 | 2 |
| 145 | 0x4fc565 | 0x4fc56f | 1 | 2 |
| 146 | 0x4fc575 | 0x4fc580 | 1 | 2 |
| 147 | 0x4fc586 | 0x4fc58e | 1 | 2 |
| 148 | 0x4fc594 | 0x4fc5a5 | 1 | 2 |
| 149 | 0x4fc5ab | 0x4fc5b9 | 1 | 2 |
| 150 | 0x4fc5bb | 0x4fc5c2 | 1 | 2 |
| 151 | 0x4fc5c4 | 0x4fc5d0 | 2 | 2 |
| 152 | 0x4fc5d2 | 0x4fc62e | 1 | 0 |
| 153 | 0x4fc631 | 0x4fc63a | 4 | 2 |
| 154 | 0x4fc6f9 | 0x4fc71d | 1 | 2 |
| 155 | 0x4fc71f | 0x4fc92d | 1 | 0 |
| 156 | 0x4fc72e | 0x4fc74d | 1 | 0 |
| 157 | 0x4fc640 | 0x4fc650 | 1 | 2 |
| 158 | 0x4fc652 | 0x4fc658 | 1 | 2 |
| 159 | 0x4fc65a | 0x4fc661 | 1 | 2 |
| 160 | 0x4fc69d | 0x4fc6a8 | 2 | 2 |
| 161 | 0x4fc6aa | 0x4fc6aa | 1 | 1 |
| 162 | 0x4fc6af | 0x4fc6f6 | 2 | 0 |
| 163 | 0x4fc663 | 0x4fc66e | 2 | 2 |
| 164 | 0x4fc670 | 0x4fc670 | 1 | 1 |
| 165 | 0x4fc675 | 0x4fc683 | 2 | 2 |
| 166 | 0x4fc685 | 0x4fc688 | 1 | 1 |
| 167 | 0x4fc68f | 0x4fc698 | 2 | 1 |
| 168 | 0x4fc750 | 0x4fc759 | 3 | 1 |
| 169 | 0x4fc504 | 0x4fc511 | 1 | 2 |
| 170 | 0x4fc517 | 0x4fc51c | 1 | 1 |
| 171 | 0x4fc760 | 0x4fc765 | 2 | 1 |
| 172 | 0x4fc999 | 0x4fc9b7 | 9 | 1 |
| 173 | 0x4fbd24 | 0x4fbd2b | 1 | 2 |
| 174 | 0x4fbd2d | 0x4fbd2d | 1 | 1 |
| 175 | 0x4fbd30 | 0x4fbd34 | 2 | 2 |
| 176 | 0x4fbd36 | 0x4fbd39 | 1 | 1 |
| 177 | 0x4fbd3e | 0x4fbd43 | 2 | 2 |
| 178 | 0x4fbd45 | 0x4fbd51 | 1 | 0 |
| 179 | 0x4fbd54 | 0x4fbd66 | 1 | 2 |
| 180 | 0x4fbdd0 | 0x4fbdd6 | 1 | 2 |
| 181 | 0x4fbddc | 0x4fbde4 | 1 | 2 |
| 182 | 0x4fbde6 | 0x4fbdf0 | 1 | 2 |
| 183 | 0x4fbd68 | 0x4fbd73 | 3 | 2 |
| 184 | 0x4fbd79 | 0x4fbd81 | 1 | 2 |
| 185 | 0x4fbd83 | 0x4fbd96 | 1 | 1 |
| 186 | 0x4fbd9e | 0x4fbdcd | 8 | 0 |
| 187 | 0x4fbdf6 | 0x4fbdfe | 1 | 2 |
| 188 | 0x4fbe04 | 0x4fbe0f | 1 | 2 |
| 189 | 0x4fbe15 | 0x4fbe1d | 1 | 2 |
| 190 | 0x4fbe1f | 0x4fbe30 | 1 | 2 |
| 191 | 0x4fbe32 | 0x4fbe40 | 1 | 2 |
| 192 | 0x4fbe7e | 0x4fbe86 | 3 | 2 |
| 193 | 0x4fbe86 | 0x4fbe86 | 1 | 0 |
| 194 | 0x4fbe8c | 0x4fbea5 | 1 | 0 |
| 195 | 0x4fbe42 | 0x4fbe45 | 1 | 1 |
| 196 | 0x4fbe4c | 0x4fbe7b | 6 | 0 |
| 197 | 0x4fbeaa | 0x4fbeb4 | 1 | 1 |
| 198 | 0x4fc9bc | 0x4fc9d3 | 3 | 1 |
| 199 | 0x4fbeb9 | 0x4fbec3 | 1 | 1 |
| 200 | 0x4fc9d8 | 0x4fc9df | 3 | 1 |
| 201 | 0x4fc9e5 | 0x4fc9ea | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar14` | local | 4 |
| `bVar15` | local | 3 |
| `bVar3` | local | 2 |
| `bVar8` | local | 5 |
| `cVar7` | local | 23 |
| `fVar16` | local | 25 |
| `fVar17` | local | 1 |
| `fVar18` | local | 8 |
| `fVar19` | local | 38 |
| `iVar13` | local | 17 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 4 |
| `pfVar2` | local | 1 |
| `sVar4` | local | 2 |
| `sVar6` | local | 3 |
| `uVar10` | local | 12 |
| `uVar11` | local | 4 |
| `uVar12` | local | 1 |
| `uVar9` | local | 3 |
| `unaff_EBX` | local | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f5080, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000b97, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f6420, 8) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004fbb10["FUN_004fbb10"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_004fbb10
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fbb10 -->|"call"| FUN_004d88c0_callee
    FUN_004f5080_callee["FUN_004f5080"]
    FUN_004fbb10 -->|"call"| FUN_004f5080_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004fbb10 -->|"call"| FUN_004f55c0_callee
    FUN_004f6420_callee["FUN_004f6420"]
    FUN_004fbb10 -->|"call"| FUN_004f6420_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fbb10 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fbb10 -->|"call"| FUN_004ef1c0_callee
    FUN_004f5d00_callee["FUN_004f5d00"]
    FUN_004fbb10 -->|"call"| FUN_004f5d00_callee
    FUN_004f8070_callee["FUN_004f8070"]
    FUN_004fbb10 -->|"call"| FUN_004f8070_callee
    FUN_004f7a50_callee["FUN_004f7a50"]
    FUN_004fbb10 -->|"call"| FUN_004f7a50_callee
    FUN_004f4f70_callee["FUN_004f4f70"]
    FUN_004fbb10 -->|"call"| FUN_004f4f70_callee
    FUN_004f4ff0_callee["FUN_004f4ff0"]
    FUN_004fbb10 -->|"call"| FUN_004f4ff0_callee
    FUN_004f4ff0_callee["FUN_004f4ff0"]
    FUN_004fbb10 -->|"call"| FUN_004f4ff0_callee
    FUN_004f5d00_callee["FUN_004f5d00"]
    FUN_004fbb10 -->|"call"| FUN_004f5d00_callee
    FUN_004f8070_callee["FUN_004f8070"]
    FUN_004fbb10 -->|"call"| FUN_004f8070_callee
    FUN_004f7a50_callee["FUN_004f7a50"]
    FUN_004fbb10 -->|"call"| FUN_004f7a50_callee
    FUN_004fc8fe_callee["FUN_004fc8fe"]
    FUN_004fbb10 -->|"call"| FUN_004fc8fe_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fbb10 -->|"call"| FUN_004ef2b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fbb39` | No | No |  |
| `FUN_004f5080` | `—` | `0x4f5080` | `0x4fbb49` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fbd39` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x4fbd5b` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fbd86` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fbd91` | No | No |  |
| `FUN_004f5d00` | `—` | `0x4f5d00` | `0x4fbda1` | No | No |  |
| `FUN_004f8070` | `—` | `0x4f8070` | `0x4fbdaf` | No | No |  |
| `FUN_004f7a50` | `—` | `0x4f7a50` | `0x4fbdbc` | No | No |  |
| `FUN_004f4f70` | `—` | `0x4f4f70` | `0x4fbddd` | No | No |  |
| `FUN_004f4ff0` | `—` | `0x4f4ff0` | `0x4fbde9` | No | No |  |
| `FUN_004f4ff0` | `—` | `0x4f4ff0` | `0x4fbdf7` | No | No |  |
| `FUN_004f5d00` | `—` | `0x4f5d00` | `0x4fbe51` | No | No |  |
| `FUN_004f8070` | `—` | `0x4f8070` | `0x4fbe5d` | No | No |  |
| `FUN_004f7a50` | `—` | `0x4f7a50` | `0x4fbe6a` | No | No |  |
| `FUN_004fc8fe` | `—` | `0x4fc8fe` | `0x4fbe86` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fbe8f` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fbe9a` | No | No |  |
| `FUN_004fc8fe` | `—` | `0x4fc8fe` | `0x4fbea5` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fbed6` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fbf03` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fbf0e` | No | No |  |
| `FUN_004f4f70` | `—` | `0x4f4f70` | `0x4fbf45` | No | No |  |
| `FUN_004f4ff0` | `—` | `0x4f4ff0` | `0x4fbf55` | No | No |  |
| `FUN_004f4ff0` | `—` | `0x4f4ff0` | `0x4fbf63` | No | No |  |
| `FUN_0072ddd0` | `—` | `0x72ddd0` | `0x4fbfb8` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fbfda` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fbfe5` | No | No |  |
| `FUN_004f5d00` | `—` | `0x4f5d00` | `0x4fc06c` | No | No |  |
| `FUN_004f8070` | `—` | `0x4f8070` | `0x4fc078` | No | No |  |
| `FUN_004f7a50` | `—` | `0x4f7a50` | `0x4fc085` | No | No |  |
| `FUN_004f5d00` | `—` | `0x4f5d00` | `0x4fc116` | No | No |  |
| `FUN_004f8070` | `—` | `0x4f8070` | `0x4fc122` | No | No |  |
| `FUN_004f56d0` | `—` | `0x4f56d0` | `0x4fc12f` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fc15c` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fc167` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fc190` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fc19b` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fc1c7` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fc1d2` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fc1f4` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fc232` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fc23d` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fc25e` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fc269` | No | No |  |
| `FUN_004f4f70` | `—` | `0x4f4f70` | `0x4fc28b` | No | No |  |
| `FUN_004f4ff0` | `—` | `0x4f4ff0` | `0x4fc29b` | No | No |  |
| `FUN_004f4ff0` | `—` | `0x4f4ff0` | `0x4fc2a9` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fc30d` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fc318` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fc334` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fc33f` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fc35e` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fc369` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fc381` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fc38c` | No | No |  |
| `FUN_004fc8fe` | `—` | `0x4fc8fe` | `0x4fc3a8` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fc42f` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fc43a` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fc456` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fc461` | No | No |  |
| `FUN_004f5d00` | `—` | `0x4f5d00` | `0x4fc476` | No | No |  |
| `FUN_004f8070` | `—` | `0x4f8070` | `0x4fc482` | No | No |  |
| `FUN_004f56d0` | `—` | `0x4f56d0` | `0x4fc48f` | No | No |  |
| `FUN_004f5d00` | `—` | `0x4f5d00` | `0x4fc4a5` | No | No |  |
| `FUN_004f8070` | `—` | `0x4f8070` | `0x4fc4b3` | No | No |  |
| `FUN_004f56d0` | `—` | `0x4f56d0` | `0x4fc4c0` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fc4e3` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fc517` | No | No |  |
| `FUN_004f4f70` | `—` | `0x4f4f70` | `0x4fc52d` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fc53a` | No | No |  |
| `FUN_004f4ff0` | `—` | `0x4f4ff0` | `0x4fc558` | No | No |  |
| `FUN_004f4ff0` | `—` | `0x4f4ff0` | `0x4fc568` | No | No |  |
| `FUN_0072ddd0` | `—` | `0x72ddd0` | `0x4fc5bb` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fc5e8` | No | No |  |
| `FUN_004f5d00` | `—` | `0x4f5d00` | `0x4fc5f2` | No | No |  |
| `FUN_004f8070` | `—` | `0x4f8070` | `0x4fc5fe` | No | No |  |
| `FUN_004f7a50` | `—` | `0x4f7a50` | `0x4fc60b` | No | No |  |
| `FUN_004f5e50` | `—` | `0x4f5e50` | `0x4fc633` | No | No |  |
| `FUN_0072ddd0` | `—` | `0x72ddd0` | `0x4fc65a` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fc693` | No | No |  |
| `FUN_004f5d00` | `—` | `0x4f5d00` | `0x4fc6cc` | No | No |  |
| `FUN_004f8070` | `—` | `0x4f8070` | `0x4fc6d8` | No | No |  |
| `FUN_004f56d0` | `—` | `0x4f56d0` | `0x4fc6e5` | No | No |  |
| `FUN_004f8070` | `—` | `0x4f8070` | `0x4fc6fe` | No | No |  |
| `FUN_004f5d00` | `—` | `0x4f5d00` | `0x4fc70c` | No | No |  |
| `FUN_004f56d0` | `—` | `0x4f56d0` | `0x4fc73c` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fc754` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fc760` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fc778` | No | No |  |
| `FUN_004f5d00` | `—` | `0x4f5d00` | `0x4fc7ad` | No | No |  |
| `FUN_004f8070` | `—` | `0x4f8070` | `0x4fc7b9` | No | No |  |
| `FUN_004f56d0` | `—` | `0x4f56d0` | `0x4fc7c6` | No | No |  |
| `FUN_004f4f70` | `—` | `0x4f4f70` | `0x4fc7e8` | No | No |  |
| `FUN_004f4ff0` | `—` | `0x4f4ff0` | `0x4fc7f8` | No | No |  |
| `FUN_004f4ff0` | `—` | `0x4f4ff0` | `0x4fc806` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fc86d` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fc878` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fc89a` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fc8a5` | No | No |  |
| `FUN_00401a6e` | `—` | `0x401a6e` | `0x4fc8f9` | No | No |  |
| `FUN_004f7a50` | `—` | `0x4f7a50` | `0x4fc91c` | No | No |  |
| `FUN_004f5d00` | `—` | `0x4f5d00` | `0x4fc942` | No | No |  |
| `FUN_004f8070` | `—` | `0x4f8070` | `0x4fc94e` | No | No |  |
| `FUN_004f56d0` | `—` | `0x4f56d0` | `0x4fc95b` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fc97d` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fc988` | No | No |  |
| `FUN_004f5d00` | `—` | `0x4f5d00` | `0x4fc99c` | No | No |  |
| `FUN_004f8070` | `—` | `0x4f8070` | `0x4fc9aa` | No | No |  |
| `FUN_004f7a50` | `—` | `0x4f7a50` | `0x4fc9b7` | No | No |  |
| `FUN_004f5d00` | `—` | `0x4f5d00` | `0x4fc9c1` | No | No |  |
| `FUN_004f8070` | `—` | `0x4f8070` | `0x4fc9cd` | No | No |  |
| `FUN_004f7a50` | `—` | `0x4f7a50` | `0x4fc9da` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501fd6` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5021c2` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
