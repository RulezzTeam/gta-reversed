# Function: `FUN_005f3dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3dd0` |
| **Signature** | `undefined FUN_005f3dd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 178 | **Edges:** 281

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3dd0\n0x5f3e07"]
    BB1["Block 1\n0x5f3e0e\n0x5f3e0e"]
    BB2["Block 2\n0x5f3e09\n0x5f3e0c"]
    BB3["Block 3\n0x5f3e11\n0x5f3e35"]
    BB4["Block 4\n0x5f3e3c\n0x5f3e3c"]
    BB5["Block 5\n0x5f3e37\n0x5f3e3a"]
    BB6["Block 6\n0x5f3e3f\n0x5f3e9c"]
    BB7["Block 7\n0x5f3ea0\n0x5f3ec7"]
    BB8["Block 8\n0x5f3ec9\n0x5f3eef"]
    BB9["Block 9\n0x5f5a1f\n0x5f5a2b"]
    BB10["Block 10\n0x5f3ef5\n0x5f3efc"]
    BB11["Block 11\n0x5f3efe\n0x5f3f03"]
    BB12["Block 12\n0x5f3f0a\n0x5f3f0a"]
    BB13["Block 13\n0x5f3f05\n0x5f3f08"]
    BB14["Block 14\n0x5f3f0d\n0x5f3fee"]
    BB15["Block 15\n0x5f5a1f\n0x5f5a2b"]
    BB16["Block 16\n0x5f3ff4\n0x5f3ff9"]
    BB17["Block 17\n0x5f4000\n0x5f4000"]
    BB18["Block 18\n0x5f3ffb\n0x5f3ffe"]
    BB19["Block 19\n0x5f4003\n0x5f4020"]
    BB20["Block 20\n0x5f4027\n0x5f4027"]
    BB21["Block 21\n0x5f4022\n0x5f4025"]
    BB22["Block 22\n0x5f402a\n0x5f40fa"]
    BB23["Block 23\n0x5f4100\n0x5f412e"]
    BB24["Block 24\n0x5f4137\n0x5f4146"]
    BB25["Block 25\n0x5f414d\n0x5f414d"]
    BB26["Block 26\n0x5f4148\n0x5f414b"]
    BB27["Block 27\n0x5f4130\n0x5f4135"]
    BB28["Block 28\n0x5f414f\n0x5f4180"]
    BB29["Block 29\n0x5f4189\n0x5f419b"]
    BB30["Block 30\n0x5f41a2\n0x5f41a2"]
    BB31["Block 31\n0x5f419d\n0x5f41a0"]
    BB32["Block 32\n0x5f4182\n0x5f4187"]
    BB33["Block 33\n0x5f41a4\n0x5f41a7"]
    BB34["Block 34\n0x5f424c\n0x5f424f"]
    BB35["Block 35\n0x5f4255\n0x5f42f0"]
    BB36["Block 36\n0x5f41ad\n0x5f41b0"]
    BB37["Block 37\n0x5f42f5\n0x5f42f8"]
    BB38["Block 38\n0x5f42fe\n0x5f439b"]
    BB39["Block 39\n0x5f41b6\n0x5f41ba"]
    BB40["Block 40\n0x5f41bc\n0x5f41f8"]
    BB41["Block 41\n0x5f41fc\n0x5f41fe"]
    BB42["Block 42\n0x5f4204\n0x5f4247"]
    BB43["Block 43\n0x5f439f\n0x5f43a6"]
    BB44["Block 44\n0x5f43ac\n0x5f43ae"]
    BB45["Block 45\n0x5f43b4\n0x5f4415"]
    BB46["Block 46\n0x5f5a1f\n0x5f5a2b"]
    BB47["Block 47\n0x5f441b\n0x5f4467"]
    BB48["Block 48\n0x5f5a1f\n0x5f5a2b"]
    BB49["Block 49\n0x5f446d\n0x5f4537"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB43
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB43
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB23
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB49
    MORE["... 128 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3dd0 | 0x5f3e07 | 0 | 2 |
| 1 | 0x5f3e0e | 0x5f3e0e | 1 | 1 |
| 2 | 0x5f3e09 | 0x5f3e0c | 1 | 1 |
| 3 | 0x5f3e11 | 0x5f3e35 | 2 | 2 |
| 4 | 0x5f3e3c | 0x5f3e3c | 1 | 1 |
| 5 | 0x5f3e37 | 0x5f3e3a | 1 | 1 |
| 6 | 0x5f3e3f | 0x5f3e9c | 2 | 1 |
| 7 | 0x5f3ea0 | 0x5f3ec7 | 2 | 2 |
| 8 | 0x5f3ec9 | 0x5f3eef | 1 | 2 |
| 9 | 0x5f5a1f | 0x5f5a2b | 1 | 0 |
| 10 | 0x5f3ef5 | 0x5f3efc | 2 | 2 |
| 11 | 0x5f3efe | 0x5f3f03 | 1 | 2 |
| 12 | 0x5f3f0a | 0x5f3f0a | 1 | 1 |
| 13 | 0x5f3f05 | 0x5f3f08 | 1 | 1 |
| 14 | 0x5f3f0d | 0x5f3fee | 2 | 2 |
| 15 | 0x5f5a1f | 0x5f5a2b | 1 | 0 |
| 16 | 0x5f3ff4 | 0x5f3ff9 | 1 | 2 |
| 17 | 0x5f4000 | 0x5f4000 | 1 | 1 |
| 18 | 0x5f3ffb | 0x5f3ffe | 1 | 1 |
| 19 | 0x5f4003 | 0x5f4020 | 2 | 2 |
| 20 | 0x5f4027 | 0x5f4027 | 1 | 1 |
| 21 | 0x5f4022 | 0x5f4025 | 1 | 1 |
| 22 | 0x5f402a | 0x5f40fa | 2 | 1 |
| 23 | 0x5f4100 | 0x5f412e | 2 | 2 |
| 24 | 0x5f4137 | 0x5f4146 | 1 | 2 |
| 25 | 0x5f414d | 0x5f414d | 1 | 1 |
| 26 | 0x5f4148 | 0x5f414b | 1 | 1 |
| 27 | 0x5f4130 | 0x5f4135 | 1 | 1 |
| 28 | 0x5f414f | 0x5f4180 | 3 | 2 |
| 29 | 0x5f4189 | 0x5f419b | 1 | 2 |
| 30 | 0x5f41a2 | 0x5f41a2 | 1 | 1 |
| 31 | 0x5f419d | 0x5f41a0 | 1 | 1 |
| 32 | 0x5f4182 | 0x5f4187 | 1 | 1 |
| 33 | 0x5f41a4 | 0x5f41a7 | 3 | 2 |
| 34 | 0x5f424c | 0x5f424f | 1 | 2 |
| 35 | 0x5f4255 | 0x5f42f0 | 1 | 1 |
| 36 | 0x5f41ad | 0x5f41b0 | 1 | 2 |
| 37 | 0x5f42f5 | 0x5f42f8 | 1 | 2 |
| 38 | 0x5f42fe | 0x5f439b | 1 | 1 |
| 39 | 0x5f41b6 | 0x5f41ba | 1 | 2 |
| 40 | 0x5f41bc | 0x5f41f8 | 1 | 1 |
| 41 | 0x5f41fc | 0x5f41fe | 2 | 2 |
| 42 | 0x5f4204 | 0x5f4247 | 1 | 1 |
| 43 | 0x5f439f | 0x5f43a6 | 6 | 2 |
| 44 | 0x5f43ac | 0x5f43ae | 1 | 2 |
| 45 | 0x5f43b4 | 0x5f4415 | 1 | 2 |
| 46 | 0x5f5a1f | 0x5f5a2b | 1 | 0 |
| 47 | 0x5f441b | 0x5f4467 | 1 | 2 |
| 48 | 0x5f5a1f | 0x5f5a2b | 1 | 0 |
| 49 | 0x5f446d | 0x5f4537 | 2 | 2 |
| 50 | 0x5f4539 | 0x5f4548 | 1 | 2 |
| 51 | 0x5f454e | 0x5f4559 | 2 | 2 |
| 52 | 0x5f455f | 0x5f456e | 1 | 2 |
| 53 | 0x5f462c | 0x5f4637 | 2 | 2 |
| 54 | 0x5f463d | 0x5f464c | 1 | 2 |
| 55 | 0x5f4652 | 0x5f46fd | 1 | 1 |
| 56 | 0x5f4574 | 0x5f4627 | 1 | 1 |
| 57 | 0x5f4701 | 0x5f4768 | 5 | 2 |
| 58 | 0x5f476a | 0x5f4779 | 1 | 2 |
| 59 | 0x5f477f | 0x5f478a | 2 | 2 |
| 60 | 0x5f4790 | 0x5f479f | 1 | 2 |
| 61 | 0x5f4860 | 0x5f486b | 2 | 2 |
| 62 | 0x5f4871 | 0x5f4880 | 1 | 2 |
| 63 | 0x5f4886 | 0x5f4934 | 1 | 1 |
| 64 | 0x5f47a5 | 0x5f485b | 1 | 1 |
| 65 | 0x5f4938 | 0x5f499f | 5 | 2 |
| 66 | 0x5f49a1 | 0x5f49b0 | 1 | 2 |
| 67 | 0x5f49b6 | 0x5f49c1 | 2 | 2 |
| 68 | 0x5f49c7 | 0x5f49d6 | 1 | 2 |
| 69 | 0x5f4a97 | 0x5f4aa2 | 2 | 2 |
| 70 | 0x5f4aa8 | 0x5f4ab7 | 1 | 2 |
| 71 | 0x5f4abd | 0x5f4b6b | 1 | 1 |
| 72 | 0x5f49dc | 0x5f4a92 | 1 | 1 |
| 73 | 0x5f4b6f | 0x5f4bd6 | 5 | 2 |
| 74 | 0x5f4bd8 | 0x5f4be7 | 1 | 2 |
| 75 | 0x5f4bed | 0x5f4bf8 | 2 | 2 |
| 76 | 0x5f4bfe | 0x5f4c0d | 1 | 2 |
| 77 | 0x5f4cce | 0x5f4cd9 | 2 | 2 |
| 78 | 0x5f4cdf | 0x5f4cee | 1 | 2 |
| 79 | 0x5f4cf4 | 0x5f4da2 | 1 | 1 |
| 80 | 0x5f4c13 | 0x5f4cc9 | 1 | 1 |
| 81 | 0x5f4da6 | 0x5f4da8 | 5 | 2 |
| 82 | 0x5f4dae | 0x5f4db0 | 1 | 2 |
| 83 | 0x5f5a1f | 0x5f5a2b | 2 | 0 |
| 84 | 0x5f4db6 | 0x5f4dbf | 1 | 2 |
| 85 | 0x5f4dc1 | 0x5f4dc5 | 1 | 1 |
| 86 | 0x5f4dc6 | 0x5f4dcf | 2 | 2 |
| 87 | 0x5f4dd1 | 0x5f4dd5 | 1 | 1 |
| 88 | 0x5f4dd6 | 0x5f4dde | 2 | 2 |
| 89 | 0x5f4de0 | 0x5f4de4 | 1 | 1 |
| 90 | 0x5f4de5 | 0x5f4dee | 2 | 2 |
| 91 | 0x5f4df0 | 0x5f4df4 | 1 | 1 |
| 92 | 0x5f4df5 | 0x5f4e4d | 2 | 2 |
| 93 | 0x5f4e4f | 0x5f4e5a | 1 | 1 |
| 94 | 0x5f4e60 | 0x5f4e68 | 2 | 2 |
| 95 | 0x5f4e6a | 0x5f4e6e | 1 | 1 |
| 96 | 0x5f4e6f | 0x5f4ea5 | 2 | 2 |
| 97 | 0x5f4ea7 | 0x5f4f31 | 2 | 2 |
| 98 | 0x5f4f33 | 0x5f4f3a | 1 | 1 |
| 99 | 0x5f4f40 | 0x5f4f48 | 2 | 2 |
| 100 | 0x5f4f4a | 0x5f4f4e | 1 | 1 |
| 101 | 0x5f4f4f | 0x5f4f7f | 2 | 2 |
| 102 | 0x5f4f81 | 0x5f4fba | 2 | 2 |
| 103 | 0x5f5750 | 0x5f575c | 1 | 2 |
| 104 | 0x5f57aa | 0x5f57ad | 1 | 2 |
| 105 | 0x5f4fc0 | 0x5f50a6 | 1 | 2 |
| 106 | 0x5f50ac | 0x5f50ba | 1 | 1 |
| 107 | 0x5f50c0 | 0x5f5158 | 2 | 2 |
| 108 | 0x5f515a | 0x5f5180 | 1 | 1 |
| 109 | 0x5f5184 | 0x5f5206 | 2 | 2 |
| 110 | 0x5f5208 | 0x5f523f | 1 | 2 |
| 111 | 0x5f5245 | 0x5f5250 | 2 | 2 |
| 112 | 0x5f5256 | 0x5f525d | 1 | 2 |
| 113 | 0x5f525f | 0x5f5268 | 1 | 2 |
| 114 | 0x5f526e | 0x5f5275 | 1 | 2 |
| 115 | 0x5f527b | 0x5f5285 | 1 | 2 |
| 116 | 0x5f5287 | 0x5f5298 | 1 | 1 |
| 117 | 0x5f529c | 0x5f52d0 | 2 | 2 |
| 118 | 0x5f5317 | 0x5f5322 | 1 | 1 |
| 119 | 0x5f5328 | 0x5f5328 | 3 | 1 |
| 120 | 0x5f52db | 0x5f52e1 | 2 | 1 |
| 121 | 0x5f52e7 | 0x5f530f | 3 | 2 |
| 122 | 0x5f532d | 0x5f5375 | 3 | 2 |
| 123 | 0x5f537b | 0x5f5389 | 1 | 1 |
| 124 | 0x5f5390 | 0x5f5428 | 2 | 2 |
| 125 | 0x5f542a | 0x5f5450 | 1 | 1 |
| 126 | 0x5f5454 | 0x5f54d9 | 2 | 2 |
| 127 | 0x5f54db | 0x5f5515 | 1 | 2 |
| 128 | 0x5f551b | 0x5f5529 | 2 | 2 |
| 129 | 0x5f552f | 0x5f5536 | 1 | 2 |
| 130 | 0x5f553c | 0x5f5543 | 1 | 2 |
| 131 | 0x5f5549 | 0x5f5550 | 1 | 2 |
| 132 | 0x5f5556 | 0x5f5560 | 1 | 2 |
| 133 | 0x5f5562 | 0x5f5575 | 1 | 1 |
| 134 | 0x5f557c | 0x5f55b0 | 2 | 2 |
| 135 | 0x5f5612 | 0x5f5612 | 3 | 1 |
| 136 | 0x5f55bf | 0x5f55c8 | 2 | 1 |
| 137 | 0x5f55d1 | 0x5f55f9 | 3 | 2 |
| 138 | 0x5f561b | 0x5f562b | 3 | 2 |
| 139 | 0x5f562d | 0x5f562d | 1 | 1 |
| 140 | 0x5f5634 | 0x5f5663 | 2 | 2 |
| 141 | 0x5f5665 | 0x5f5675 | 2 | 2 |
| 142 | 0x5f5677 | 0x5f567e | 1 | 1 |
| 143 | 0x5f5680 | 0x5f56af | 2 | 2 |
| 144 | 0x5f56b1 | 0x5f56bb | 2 | 2 |
| 145 | 0x5f56c3 | 0x5f56c5 | 1 | 2 |
| 146 | 0x5f56c7 | 0x5f56d0 | 1 | 1 |
| 147 | 0x5f56d5 | 0x5f56dc | 1 | 2 |
| 148 | 0x5f56f0 | 0x5f56f0 | 1 | 2 |
| 149 | 0x5f56f2 | 0x5f56f5 | 1 | 2 |
| 150 | 0x5f56de | 0x5f56e0 | 1 | 2 |
| 151 | 0x5f5702 | 0x5f5704 | 3 | 2 |
| 152 | 0x5f571a | 0x5f5747 | 1 | 2 |
| 153 | 0x5f5749 | 0x5f574e | 1 | 1 |
| 154 | 0x5f56bd | 0x5f56bf | 1 | 2 |
| 155 | 0x5f56f7 | 0x5f5700 | 2 | 1 |
| 156 | 0x5f5706 | 0x5f5711 | 2 | 2 |
| 157 | 0x5f5713 | 0x5f5718 | 1 | 1 |
| 158 | 0x5f575e | 0x5f5770 | 4 | 2 |
| 159 | 0x5f5776 | 0x5f577d | 1 | 1 |
| 160 | 0x5f5780 | 0x5f5785 | 2 | 2 |
| 161 | 0x5f5787 | 0x5f57a0 | 1 | 1 |
| 162 | 0x5f57a2 | 0x5f57a6 | 2 | 2 |
| 163 | 0x5f56e6 | 0x5f56eb | 3 | 1 |
| 164 | 0x5f57af | 0x5f57c1 | 3 | 2 |
| 165 | 0x5f57c3 | 0x5f57cd | 1 | 1 |
| 166 | 0x5f57d0 | 0x5f57d5 | 2 | 2 |
| 167 | 0x5f57d7 | 0x5f57f0 | 1 | 1 |
| 168 | 0x5f57f2 | 0x5f57f6 | 2 | 2 |
| 169 | 0x5f5801 | 0x5f5806 | 5 | 2 |
| 170 | 0x5f5808 | 0x5f5826 | 1 | 1 |
| 171 | 0x5f5828 | 0x5f5832 | 2 | 2 |
| 172 | 0x5f5838 | 0x5f59cc | 1 | 2 |
| 173 | 0x5f59ce | 0x5f59d6 | 1 | 2 |
| 174 | 0x5f59d8 | 0x5f59db | 1 | 1 |
| 175 | 0x5f59e0 | 0x5f59ff | 2 | 2 |
| 176 | 0x5f5a01 | 0x5f5a01 | 2 | 1 |
| 177 | 0x5f5a04 | 0x5f5a1e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_16c` | local | 17 |
| `afStack_6c` | local | 41 |
| `afStack_a8` | local | 33 |
| `afStack_d8` | local | 17 |
| `bVar6` | local | 4 |
| `cStack_1b5` | local | 49 |
| `cStack_1dd` | local | 38 |
| `cVar7` | local | 14 |
| `fStack_104` | local | 46 |
| `fStack_108` | local | 46 |
| `fStack_114` | local | 53 |
| `fStack_118` | local | 53 |
| `fStack_11c` | local | 50 |
| `fStack_124` | local | 54 |
| `fStack_128` | local | 54 |
| `fStack_12c` | local | 49 |
| `fStack_130` | local | 17 |
| `fStack_134` | local | 17 |
| `fStack_138` | local | 17 |
| `fStack_13c` | local | 17 |
| `fStack_140` | local | 17 |
| `fStack_144` | local | 17 |
| `fStack_148` | local | 17 |
| `fStack_14c` | local | 17 |
| `fStack_150` | local | 17 |
| `fStack_154` | local | 17 |
| `fStack_158` | local | 17 |
| `fStack_15c` | local | 17 |
| `fStack_17c` | local | 37 |
| `fStack_180` | local | 61 |
| `fStack_184` | local | 61 |
| `fStack_188` | local | 53 |
| `fStack_190` | local | 50 |
| `fStack_194` | local | 50 |
| `fStack_198` | local | 50 |
| `fStack_19c` | local | 61 |
| `fStack_1a0` | local | 61 |
| `fStack_1a4` | local | 57 |
| `fStack_1a8` | local | 51 |
| `fStack_1ac` | local | 51 |
| `fStack_1b0` | local | 51 |
| `fStack_1b4` | local | 46 |
| `fStack_1bc` | local | 37 |
| `fStack_1c0` | local | 37 |
| `fStack_1c4` | local | 37 |
| `fStack_1c8` | local | 65 |
| `fStack_1cc` | local | 65 |
| `fStack_1d0` | local | 62 |
| `fStack_1d4` | local | 38 |
| `fStack_1d8` | local | 38 |
| `fStack_1dc` | local | 38 |
| `fStack_1e4` | local | 34 |
| `fStack_1e8` | local | 58 |
| `fStack_1ec` | local | 58 |
| `fStack_1f0` | local | 50 |
| `fStack_58` | local | 43 |
| `fStack_5c` | local | 43 |
| `fStack_94` | local | 35 |
| `fStack_98` | local | 35 |
| `fStack_ac` | local | 17 |
| `fStack_b0` | local | 17 |
| `fStack_b4` | local | 17 |
| `fStack_b8` | local | 17 |
| `fStack_bc` | local | 17 |
| `fStack_c0` | local | 17 |
| `fStack_c4` | local | 17 |
| `fStack_c8` | local | 17 |
| `fStack_e0` | local | 46 |
| `fStack_e4` | local | 46 |
| `fStack_ec` | local | 46 |
| `fStack_f0` | local | 46 |
| `fStack_f8` | local | 46 |
| `fStack_fc` | local | 46 |
| `fVar16` | local | 24 |
| `fVar3` | local | 5 |
| `fVar4` | local | 8 |
| `fVar5` | local | 6 |
| `iStack_178` | local | 43 |
| `iVar13` | local | 14 |
| `iVar17` | local | 4 |
| `iVar8` | local | 50 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfStack_170` | local | 48 |
| `pfStack_174` | local | 36 |
| `pfStack_18c` | local | 56 |
| `pfVar1` | local | 4 |
| `pfVar10` | local | 28 |
| `pfVar15` | local | 15 |
| `piVar11` | local | 5 |
| `uVar12` | local | 7 |
| `uVar14` | local | 3 |
| `uVar18` | local | 3 |
| `uVar2` | local | 2 |
| `uVar9` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_6 | int |
| parameter | param_2 | float * |
| parameter | param_3 | float |
| parameter | param_4 | float * |
| parameter | param_5 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x5f1fa0, 8) |
| call_arg | callee: (ram, 0x5f1fa0, 8) |
| call_arg | callee: (ram, 0x5f1670, 8) |
| call_arg | callee: (ram, 0x5f1fa0, 8) |
| call_arg | callee: (ram, 0x5f1750, 8) |
| call_arg | callee: (ram, 0x5f1450, 8) |
| call_arg | callee: (ram, 0x5f1450, 8) |
| call_arg | callee: (ram, 0x5f1fa0, 8) |
| call_arg | callee: (ram, 0x5f1fa0, 8) |
| call_arg | callee: (ram, 0x5f1670, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x5f3c20, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x40ff20, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (stack, 0xfffffffffffffe74, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005f3dd0["FUN_005f3dd0"]
    FUN_00645910_caller["FUN_00645910"]
    FUN_00645910_caller --> FUN_005f3dd0
    FUN_005f6110_caller["FUN_005f6110"]
    FUN_005f6110_caller --> FUN_005f3dd0
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_005f3dd0 -->|"call"| thunk_FUN_00403aa0_callee
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_005f3dd0 -->|"call"| thunk_FUN_00403aa0_callee
    FUN_005f1670_callee["FUN_005f1670"]
    FUN_005f3dd0 -->|"call"| FUN_005f1670_callee
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_005f3dd0 -->|"call"| thunk_FUN_00403aa0_callee
    FUN_005f1750_callee["FUN_005f1750"]
    FUN_005f3dd0 -->|"call"| FUN_005f1750_callee
    FUN_005f1450_callee["FUN_005f1450"]
    FUN_005f3dd0 -->|"call"| FUN_005f1450_callee
    FUN_005f1450_callee["FUN_005f1450"]
    FUN_005f3dd0 -->|"call"| FUN_005f1450_callee
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_005f3dd0 -->|"call"| thunk_FUN_00403aa0_callee
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_005f3dd0 -->|"call"| thunk_FUN_00403aa0_callee
    FUN_005f1670_callee["FUN_005f1670"]
    FUN_005f3dd0 -->|"call"| FUN_005f1670_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005f3dd0 -->|"call"| FUN_0059c910_callee
    FUN_005f3c20_callee["FUN_005f3c20"]
    FUN_005f3dd0 -->|"call"| FUN_005f3c20_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005f3dd0 -->|"call"| FUN_0059c910_callee
    FUN_0040ff20_callee["FUN_0040ff20"]
    FUN_005f3dd0 -->|"call"| FUN_0040ff20_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005f3dd0 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005f3dd0 -->|"call"| FUN_0059c910_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_005f3dd0 -->|"call"| FUN_0056ba00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00645910` | `—` | `0x645910` |
| `FUN_005f6110` | `—` | `0x5f6110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f3e28` | No | Yes | FUN_00403aa0 |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f3e52` | No | Yes | FUN_00403aa0 |
| `FUN_005f1670` | `—` | `0x5f1670` | `0x5f3e70` | No | No |  |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f3f20` | No | Yes | FUN_00403aa0 |
| `FUN_005f1750` | `—` | `0x5f1750` | `0x5f3faa` | No | No |  |
| `FUN_005f1450` | `—` | `0x5f1450` | `0x5f3fc0` | No | No |  |
| `FUN_005f1450` | `—` | `0x5f1450` | `0x5f3fdd` | No | No |  |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f4013` | No | Yes | FUN_00403aa0 |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f4044` | No | Yes | FUN_00403aa0 |
| `FUN_005f1670` | `—` | `0x5f1670` | `0x5f4062` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f40d4` | No | No |  |
| `FUN_005f3c20` | `—` | `0x5f3c20` | `0x5f43cc` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f441f` | No | No |  |
| `FUN_0040ff20` | `—` | `0x40ff20` | `0x5f4460` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f44cb` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f50e4` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x5f51fc` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x5f5235` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5f5287` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5f5293` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f53b4` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x5f54cf` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x5f550b` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5f5564` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5f5570` | No | No |  |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f585a` | No | Yes | FUN_00403aa0 |
| `FUN_005f1750` | `—` | `0x5f1750` | `0x5f58e4` | No | No |  |
| `FUN_005f1450` | `—` | `0x5f1450` | `0x5f58fa` | No | No |  |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f591c` | No | Yes | FUN_00403aa0 |
| `FUN_005f1750` | `—` | `0x5f1750` | `0x5f59a9` | No | No |  |
| `FUN_005f1450` | `—` | `0x5f1450` | `0x5f59c2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f6139` | FUN_005f6110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645a8c` | FUN_00645910 | — | UNCONDITIONAL_CALL | Yes | Yes |
