# Function: `FUN_006e1a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e1a60` |
| **Signature** | `undefined FUN_006e1a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 212 | **Edges:** 325

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1a60\n0x6e1a70"]
    BB1["Block 1\n0x6e28ef\n0x6e28f6"]
    BB2["Block 2\n0x6e1a76\n0x6e1a8b"]
    BB3["Block 3\n0x6e1a91\n0x6e1a9a"]
    BB4["Block 4\n0x6e1aa0\n0x6e1aa3"]
    BB5["Block 5\n0x6e1aa9\n0x6e1ab0"]
    BB6["Block 6\n0x6e1ba8\n0x6e1bb1"]
    BB7["Block 7\n0x6e1ab6\n0x6e1ab8"]
    BB8["Block 8\n0x6e1abe\n0x6e1ac9"]
    BB9["Block 9\n0x6e1acb\n0x6e1acb"]
    BB10["Block 10\n0x6e1ad0\n0x6e1ad8"]
    BB11["Block 11\n0x6e1ada\n0x6e1ada"]
    BB12["Block 12\n0x6e1add\n0x6e1aef"]
    BB13["Block 13\n0x6e1b0c\n0x6e1b0e"]
    BB14["Block 14\n0x6e1b10\n0x6e1b10"]
    BB15["Block 15\n0x6e1b15\n0x6e1b1a"]
    BB16["Block 16\n0x6e1b1c\n0x6e1b1c"]
    BB17["Block 17\n0x6e1b1f\n0x6e1b21"]
    BB18["Block 18\n0x6e1af1\n0x6e1af3"]
    BB19["Block 19\n0x6e1af5\n0x6e1af5"]
    BB20["Block 20\n0x6e1afa\n0x6e1aff"]
    BB21["Block 21\n0x6e1b01\n0x6e1b01"]
    BB22["Block 22\n0x6e1b04\n0x6e1b0a"]
    BB23["Block 23\n0x6e1b23\n0x6e1b28"]
    BB24["Block 24\n0x6e1b2a\n0x6e1b2a"]
    BB25["Block 25\n0x6e1b2f\n0x6e1b34"]
    BB26["Block 26\n0x6e1b36\n0x6e1b36"]
    BB27["Block 27\n0x6e1b39\n0x6e1b4a"]
    BB28["Block 28\n0x6e1b6e\n0x6e1b70"]
    BB29["Block 29\n0x6e1b77\n0x6e1b77"]
    BB30["Block 30\n0x6e1b72\n0x6e1b75"]
    BB31["Block 31\n0x6e1b7c\n0x6e1b81"]
    BB32["Block 32\n0x6e1b83\n0x6e1b83"]
    BB33["Block 33\n0x6e1b86\n0x6e1b89"]
    BB34["Block 34\n0x6e1b4c\n0x6e1b4e"]
    BB35["Block 35\n0x6e1b55\n0x6e1b55"]
    BB36["Block 36\n0x6e1b50\n0x6e1b53"]
    BB37["Block 37\n0x6e1b5a\n0x6e1b5f"]
    BB38["Block 38\n0x6e1b61\n0x6e1b61"]
    BB39["Block 39\n0x6e1b64\n0x6e1b6c"]
    BB40["Block 40\n0x6e1b8c\n0x6e1b9b"]
    BB41["Block 41\n0x6e1b9d\n0x6e1ba6"]
    BB42["Block 42\n0x6e1bb7\n0x6e1bcc"]
    BB43["Block 43\n0x6e1bce\n0x6e1bd0"]
    BB44["Block 44\n0x6e1bd2\n0x6e1bd2"]
    BB45["Block 45\n0x6e1bd9\n0x6e1bdb"]
    BB46["Block 46\n0x6e1bdd\n0x6e1bdf"]
    BB47["Block 47\n0x6e1be3\n0x6e1bed"]
    BB48["Block 48\n0x6e1bef\n0x6e1bf3"]
    BB49["Block 49\n0x6e1bf5\n0x6e1bfc"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB42
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB42
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB42
    BB7 -->|"branch false"| BB42
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB40
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 162 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e1a60 | 0x6e1a70 | 0 | 2 |
| 1 | 0x6e28ef | 0x6e28f6 | 1 | 0 |
| 2 | 0x6e1a76 | 0x6e1a8b | 1 | 2 |
| 3 | 0x6e1a91 | 0x6e1a9a | 1 | 2 |
| 4 | 0x6e1aa0 | 0x6e1aa3 | 1 | 2 |
| 5 | 0x6e1aa9 | 0x6e1ab0 | 1 | 2 |
| 6 | 0x6e1ba8 | 0x6e1bb1 | 2 | 1 |
| 7 | 0x6e1ab6 | 0x6e1ab8 | 1 | 2 |
| 8 | 0x6e1abe | 0x6e1ac9 | 1 | 2 |
| 9 | 0x6e1acb | 0x6e1acb | 1 | 1 |
| 10 | 0x6e1ad0 | 0x6e1ad8 | 2 | 2 |
| 11 | 0x6e1ada | 0x6e1ada | 1 | 1 |
| 12 | 0x6e1add | 0x6e1aef | 2 | 2 |
| 13 | 0x6e1b0c | 0x6e1b0e | 1 | 2 |
| 14 | 0x6e1b10 | 0x6e1b10 | 1 | 1 |
| 15 | 0x6e1b15 | 0x6e1b1a | 2 | 2 |
| 16 | 0x6e1b1c | 0x6e1b1c | 1 | 1 |
| 17 | 0x6e1b1f | 0x6e1b21 | 2 | 1 |
| 18 | 0x6e1af1 | 0x6e1af3 | 1 | 2 |
| 19 | 0x6e1af5 | 0x6e1af5 | 1 | 1 |
| 20 | 0x6e1afa | 0x6e1aff | 2 | 2 |
| 21 | 0x6e1b01 | 0x6e1b01 | 1 | 1 |
| 22 | 0x6e1b04 | 0x6e1b0a | 2 | 1 |
| 23 | 0x6e1b23 | 0x6e1b28 | 2 | 2 |
| 24 | 0x6e1b2a | 0x6e1b2a | 1 | 1 |
| 25 | 0x6e1b2f | 0x6e1b34 | 2 | 2 |
| 26 | 0x6e1b36 | 0x6e1b36 | 1 | 1 |
| 27 | 0x6e1b39 | 0x6e1b4a | 2 | 2 |
| 28 | 0x6e1b6e | 0x6e1b70 | 1 | 2 |
| 29 | 0x6e1b77 | 0x6e1b77 | 1 | 1 |
| 30 | 0x6e1b72 | 0x6e1b75 | 1 | 1 |
| 31 | 0x6e1b7c | 0x6e1b81 | 2 | 2 |
| 32 | 0x6e1b83 | 0x6e1b83 | 1 | 1 |
| 33 | 0x6e1b86 | 0x6e1b89 | 2 | 1 |
| 34 | 0x6e1b4c | 0x6e1b4e | 1 | 2 |
| 35 | 0x6e1b55 | 0x6e1b55 | 1 | 1 |
| 36 | 0x6e1b50 | 0x6e1b53 | 1 | 1 |
| 37 | 0x6e1b5a | 0x6e1b5f | 2 | 2 |
| 38 | 0x6e1b61 | 0x6e1b61 | 1 | 1 |
| 39 | 0x6e1b64 | 0x6e1b6c | 2 | 1 |
| 40 | 0x6e1b8c | 0x6e1b9b | 2 | 2 |
| 41 | 0x6e1b9d | 0x6e1ba6 | 1 | 1 |
| 42 | 0x6e1bb7 | 0x6e1bcc | 6 | 2 |
| 43 | 0x6e1bce | 0x6e1bd0 | 1 | 2 |
| 44 | 0x6e1bd2 | 0x6e1bd2 | 1 | 1 |
| 45 | 0x6e1bd9 | 0x6e1bdb | 2 | 2 |
| 46 | 0x6e1bdd | 0x6e1bdf | 1 | 1 |
| 47 | 0x6e1be3 | 0x6e1bed | 3 | 2 |
| 48 | 0x6e1bef | 0x6e1bf3 | 1 | 2 |
| 49 | 0x6e1bf5 | 0x6e1bfc | 1 | 2 |
| 50 | 0x6e1bfe | 0x6e1c13 | 1 | 1 |
| 51 | 0x6e1c17 | 0x6e1c1d | 4 | 2 |
| 52 | 0x6e1c23 | 0x6e1c2c | 1 | 2 |
| 53 | 0x6e1c32 | 0x6e1c3a | 1 | 2 |
| 54 | 0x6e1c40 | 0x6e1c42 | 1 | 2 |
| 55 | 0x6e1c44 | 0x6e1c46 | 1 | 2 |
| 56 | 0x6e1c48 | 0x6e1c51 | 1 | 2 |
| 57 | 0x6e1c8e | 0x6e1cad | 3 | 2 |
| 58 | 0x6e1caf | 0x6e1cb1 | 1 | 1 |
| 59 | 0x6e1cb7 | 0x6e1cc8 | 2 | 2 |
| 60 | 0x6e28ef | 0x6e28f6 | 1 | 0 |
| 61 | 0x6e1c53 | 0x6e1c64 | 1 | 2 |
| 62 | 0x6e1c66 | 0x6e1c8c | 1 | 1 |
| 63 | 0x6e1cce | 0x6e1ce7 | 6 | 2 |
| 64 | 0x6e1ce9 | 0x6e1ce9 | 1 | 1 |
| 65 | 0x6e1ceb | 0x6e1cf4 | 2 | 2 |
| 66 | 0x6e1cf6 | 0x6e1cf8 | 1 | 2 |
| 67 | 0x6e1cfa | 0x6e1d09 | 1 | 2 |
| 68 | 0x6e1d12 | 0x6e1d12 | 2 | 1 |
| 69 | 0x6e1d0b | 0x6e1d10 | 2 | 1 |
| 70 | 0x6e1d17 | 0x6e1d20 | 2 | 2 |
| 71 | 0x6e1d22 | 0x6e1d24 | 1 | 2 |
| 72 | 0x6e1d26 | 0x6e1d28 | 1 | 2 |
| 73 | 0x6e1d2a | 0x6e1d38 | 1 | 2 |
| 74 | 0x6e1d41 | 0x6e1d41 | 3 | 1 |
| 75 | 0x6e1d3a | 0x6e1d3f | 2 | 1 |
| 76 | 0x6e1d46 | 0x6e1d48 | 2 | 2 |
| 77 | 0x6e1d4a | 0x6e1d4c | 1 | 2 |
| 78 | 0x6e1d4e | 0x6e1d5d | 1 | 2 |
| 79 | 0x6e1d66 | 0x6e1d66 | 2 | 1 |
| 80 | 0x6e1d5f | 0x6e1d64 | 2 | 1 |
| 81 | 0x6e1d6b | 0x6e1d71 | 2 | 2 |
| 82 | 0x6e1d73 | 0x6e1d75 | 1 | 2 |
| 83 | 0x6e1d77 | 0x6e1d79 | 1 | 2 |
| 84 | 0x6e1d7b | 0x6e1d8a | 1 | 1 |
| 85 | 0x6e1d98 | 0x6e1d9b | 4 | 2 |
| 86 | 0x6e1d9d | 0x6e1da2 | 1 | 1 |
| 87 | 0x6e1da7 | 0x6e1daa | 2 | 2 |
| 88 | 0x6e1dac | 0x6e1db1 | 1 | 1 |
| 89 | 0x6e1db6 | 0x6e1dbe | 2 | 2 |
| 90 | 0x6e28ef | 0x6e28f6 | 1 | 0 |
| 91 | 0x6e1dc4 | 0x6e1dc6 | 1 | 2 |
| 92 | 0x6e1dcc | 0x6e1dd2 | 1 | 2 |
| 93 | 0x6e1e9c | 0x6e1ea2 | 2 | 2 |
| 94 | 0x6e1ea4 | 0x6e1eaa | 1 | 2 |
| 95 | 0x6e1eac | 0x6e1eae | 1 | 1 |
| 96 | 0x6e1dd8 | 0x6e1dde | 1 | 2 |
| 97 | 0x6e1de4 | 0x6e1e1a | 1 | 2 |
| 98 | 0x6e1e1c | 0x6e1e30 | 1 | 1 |
| 99 | 0x6e1e35 | 0x6e1e3b | 2 | 2 |
| 100 | 0x6e1e41 | 0x6e1e73 | 1 | 2 |
| 101 | 0x6e1e79 | 0x6e1e99 | 1 | 0 |
| 102 | 0x6e28ef | 0x6e28f6 | 1 | 0 |
| 103 | 0x6e28ef | 0x6e28f6 | 1 | 0 |
| 104 | 0x6e1eb0 | 0x6e1eb2 | 3 | 1 |
| 105 | 0x6e1eb4 | 0x6e1ee4 | 2 | 2 |
| 106 | 0x6e1ee6 | 0x6e1eec | 1 | 2 |
| 107 | 0x6e1ef2 | 0x6e1ef4 | 2 | 1 |
| 108 | 0x6e1eee | 0x6e1ef0 | 1 | 1 |
| 109 | 0x6e1ef6 | 0x6e1f1d | 2 | 2 |
| 110 | 0x6e1f23 | 0x6e1f25 | 1 | 2 |
| 111 | 0x6e1f27 | 0x6e1f2d | 1 | 2 |
| 112 | 0x6e1f2f | 0x6e1f2f | 2 | 1 |
| 113 | 0x6e1f31 | 0x6e1f65 | 2 | 2 |
| 114 | 0x6e1f67 | 0x6e1f76 | 1 | 2 |
| 115 | 0x6e1f78 | 0x6e1f87 | 1 | 2 |
| 116 | 0x6e1f8d | 0x6e1f92 | 3 | 2 |
| 117 | 0x6e1fb1 | 0x6e1fc5 | 1 | 1 |
| 118 | 0x6e1f94 | 0x6e1faf | 1 | 1 |
| 119 | 0x6e1fc9 | 0x6e200d | 2 | 2 |
| 120 | 0x6e2014 | 0x6e2014 | 1 | 1 |
| 121 | 0x6e200f | 0x6e2012 | 1 | 1 |
| 122 | 0x6e2019 | 0x6e2075 | 2 | 2 |
| 123 | 0x6e207b | 0x6e208a | 1 | 2 |
| 124 | 0x6e2090 | 0x6e20a5 | 1 | 2 |
| 125 | 0x6e20a7 | 0x6e20b5 | 1 | 2 |
| 126 | 0x6e20bb | 0x6e20d4 | 2 | 2 |
| 127 | 0x6e20d6 | 0x6e20dc | 1 | 2 |
| 128 | 0x6e20de | 0x6e20e0 | 1 | 1 |
| 129 | 0x6e20e6 | 0x6e20f7 | 3 | 2 |
| 130 | 0x6e20fd | 0x6e210c | 1 | 2 |
| 131 | 0x6e2112 | 0x6e21a4 | 1 | 1 |
| 132 | 0x6e21a7 | 0x6e221f | 3 | 2 |
| 133 | 0x6e2236 | 0x6e2243 | 1 | 1 |
| 134 | 0x6e2221 | 0x6e2234 | 1 | 1 |
| 135 | 0x6e2249 | 0x6e229c | 2 | 1 |
| 136 | 0x6e229f | 0x6e22a6 | 6 | 2 |
| 137 | 0x6e22ac | 0x6e22b2 | 1 | 2 |
| 138 | 0x6e22b4 | 0x6e22ba | 1 | 2 |
| 139 | 0x6e22c0 | 0x6e22c0 | 2 | 1 |
| 140 | 0x6e22bc | 0x6e22be | 1 | 1 |
| 141 | 0x6e22c2 | 0x6e22f6 | 2 | 2 |
| 142 | 0x6e22f8 | 0x6e2307 | 1 | 2 |
| 143 | 0x6e2309 | 0x6e2318 | 1 | 2 |
| 144 | 0x6e231e | 0x6e2323 | 3 | 2 |
| 145 | 0x6e2342 | 0x6e2356 | 1 | 1 |
| 146 | 0x6e2325 | 0x6e2340 | 1 | 1 |
| 147 | 0x6e235a | 0x6e23ac | 2 | 2 |
| 148 | 0x6e23b3 | 0x6e23b3 | 1 | 1 |
| 149 | 0x6e23ae | 0x6e23b1 | 1 | 1 |
| 150 | 0x6e23b8 | 0x6e2414 | 2 | 2 |
| 151 | 0x6e241a | 0x6e2429 | 1 | 2 |
| 152 | 0x6e242f | 0x6e2444 | 1 | 2 |
| 153 | 0x6e2446 | 0x6e2454 | 1 | 2 |
| 154 | 0x6e245a | 0x6e2473 | 2 | 2 |
| 155 | 0x6e2475 | 0x6e247b | 1 | 2 |
| 156 | 0x6e247d | 0x6e247f | 1 | 1 |
| 157 | 0x6e2485 | 0x6e2496 | 3 | 2 |
| 158 | 0x6e249c | 0x6e24ab | 1 | 2 |
| 159 | 0x6e24b1 | 0x6e2543 | 1 | 1 |
| 160 | 0x6e2546 | 0x6e25be | 3 | 2 |
| 161 | 0x6e25d5 | 0x6e25e2 | 1 | 1 |
| 162 | 0x6e25c0 | 0x6e25d3 | 1 | 1 |
| 163 | 0x6e25e8 | 0x6e2638 | 2 | 1 |
| 164 | 0x6e263b | 0x6e2641 | 6 | 2 |
| 165 | 0x6e2643 | 0x6e2649 | 1 | 2 |
| 166 | 0x6e264f | 0x6e2651 | 2 | 1 |
| 167 | 0x6e264b | 0x6e264d | 1 | 1 |
| 168 | 0x6e2653 | 0x6e2680 | 2 | 2 |
| 169 | 0x6e2682 | 0x6e2684 | 1 | 2 |
| 170 | 0x6e2686 | 0x6e268c | 1 | 2 |
| 171 | 0x6e2692 | 0x6e2694 | 2 | 1 |
| 172 | 0x6e268e | 0x6e2690 | 1 | 1 |
| 173 | 0x6e2696 | 0x6e26a1 | 2 | 1 |
| 174 | 0x6e26a6 | 0x6e26ac | 2 | 2 |
| 175 | 0x6e26ae | 0x6e26b0 | 1 | 2 |
| 176 | 0x6e26b2 | 0x6e26b8 | 1 | 2 |
| 177 | 0x6e26be | 0x6e26c0 | 2 | 1 |
| 178 | 0x6e26ba | 0x6e26bc | 1 | 1 |
| 179 | 0x6e26c2 | 0x6e26eb | 2 | 2 |
| 180 | 0x6e26ed | 0x6e26ef | 1 | 2 |
| 181 | 0x6e26f1 | 0x6e26f7 | 1 | 2 |
| 182 | 0x6e26fd | 0x6e26ff | 2 | 1 |
| 183 | 0x6e26f9 | 0x6e26fb | 1 | 1 |
| 184 | 0x6e2701 | 0x6e270c | 2 | 1 |
| 185 | 0x6e2711 | 0x6e2718 | 3 | 2 |
| 186 | 0x6e2737 | 0x6e2739 | 1 | 2 |
| 187 | 0x6e28ef | 0x6e28f6 | 1 | 0 |
| 188 | 0x6e271a | 0x6e271c | 1 | 2 |
| 189 | 0x6e28ef | 0x6e28f6 | 1 | 0 |
| 190 | 0x6e2722 | 0x6e2735 | 1 | 1 |
| 191 | 0x6e273f | 0x6e2745 | 2 | 2 |
| 192 | 0x6e2747 | 0x6e274d | 1 | 2 |
| 193 | 0x6e2753 | 0x6e2775 | 2 | 2 |
| 194 | 0x6e2791 | 0x6e2793 | 1 | 2 |
| 195 | 0x6e279a | 0x6e279a | 1 | 1 |
| 196 | 0x6e2795 | 0x6e2798 | 1 | 1 |
| 197 | 0x6e279d | 0x6e27a1 | 2 | 1 |
| 198 | 0x6e2777 | 0x6e2779 | 1 | 2 |
| 199 | 0x6e2786 | 0x6e278f | 1 | 1 |
| 200 | 0x6e277b | 0x6e2784 | 1 | 1 |
| 201 | 0x6e27a3 | 0x6e27eb | 3 | 1 |
| 202 | 0x6e27ee | 0x6e2812 | 2 | 2 |
| 203 | 0x6e2819 | 0x6e2819 | 1 | 1 |
| 204 | 0x6e2814 | 0x6e2817 | 1 | 1 |
| 205 | 0x6e281c | 0x6e2842 | 2 | 2 |
| 206 | 0x6e2844 | 0x6e284a | 1 | 2 |
| 207 | 0x6e2850 | 0x6e2861 | 2 | 2 |
| 208 | 0x6e2867 | 0x6e286e | 1 | 2 |
| 209 | 0x6e2870 | 0x6e2878 | 1 | 2 |
| 210 | 0x6e287a | 0x6e28ec | 1 | 1 |
| 211 | 0x6e28ef | 0x6e28f6 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar16` | local | 1 |
| `bVar17` | local | 13 |
| `bVar18` | local | 1 |
| `bVar23` | local | 3 |
| `bVar3` | local | 11 |
| `bVar4` | local | 5 |
| `bVar5` | local | 5 |
| `bVar6` | local | 1 |
| `bVar7` | local | 7 |
| `cVar8` | local | 1 |
| `extraout_ST0` | local | 1 |
| `extraout_ST0_00` | local | 1 |
| `fStack_10` | local | 66 |
| `fStack_14` | local | 65 |
| `fStack_18` | local | 61 |
| `fStack_1c` | local | 60 |
| `fStack_20` | local | 60 |
| `fStack_24` | local | 60 |
| `fStack_4` | local | 59 |
| `fStack_8` | local | 58 |
| `fStack_c` | local | 58 |
| `fVar1` | local | 8 |
| `fVar2` | local | 9 |
| `fVar24` | local | 3 |
| `fVar25` | local | 8 |
| `iVar10` | local | 12 |
| `iVar9` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar14` | local | 5 |
| `pfVar20` | local | 18 |
| `pfVar21` | local | 5 |
| `puVar22` | local | 15 |
| `uVar11` | local | 3 |
| `uVar12` | local | 16 |
| `uVar13` | local | 40 |
| `uVar15` | local | 1 |
| `uVar19` | local | 6 |
| `uVar26` | local | 10 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d55c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f4ce0, 8) |
| call_arg | callee: (ram, 0x420800, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6c2130, 8) |
| call_arg | callee: (ram, 0x6c2130, 8) |
| call_arg | callee: (ram, 0x6c2130, 8) |
| call_arg | callee: (ram, 0x6c2130, 8) |
| call_arg | callee: (ram, 0x6e1780, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6e1780, 8) |
| call_arg | callee: (ram, 0x6e1780, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6e1780, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6e0a50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6e0a50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c970, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x6fc580, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006e1a60["FUN_006e1a60"]
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_006e1a60
    FUN_006f5570_caller["FUN_006f5570"]
    FUN_006f5570_caller --> FUN_006e1a60
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_006e1a60
    FUN_006d55c0_callee["FUN_006d55c0"]
    FUN_006e1a60 -->|"call"| FUN_006d55c0_callee
    FUN_004f4ce0_callee["FUN_004f4ce0"]
    FUN_006e1a60 -->|"call"| FUN_004f4ce0_callee
    FUN_00420800_callee["FUN_00420800"]
    FUN_006e1a60 -->|"call"| FUN_00420800_callee
    FUN_006c2130_callee["FUN_006c2130"]
    FUN_006e1a60 -->|"call"| FUN_006c2130_callee
    FUN_006c2130_callee["FUN_006c2130"]
    FUN_006e1a60 -->|"call"| FUN_006c2130_callee
    FUN_006c2130_callee["FUN_006c2130"]
    FUN_006e1a60 -->|"call"| FUN_006c2130_callee
    FUN_006c2130_callee["FUN_006c2130"]
    FUN_006e1a60 -->|"call"| FUN_006c2130_callee
    FUN_006e1780_callee["FUN_006e1780"]
    FUN_006e1a60 -->|"call"| FUN_006e1780_callee
    FUN_006e1780_callee["FUN_006e1780"]
    FUN_006e1a60 -->|"call"| FUN_006e1780_callee
    FUN_006e1780_callee["FUN_006e1780"]
    FUN_006e1a60 -->|"call"| FUN_006e1780_callee
    FUN_006e1780_callee["FUN_006e1780"]
    FUN_006e1a60 -->|"call"| FUN_006e1780_callee
    FUN_006e0a50_callee["FUN_006e0a50"]
    FUN_006e1a60 -->|"call"| FUN_006e0a50_callee
    FUN_006e0a50_callee["FUN_006e0a50"]
    FUN_006e1a60 -->|"call"| FUN_006e0a50_callee
    None_callee[""]
    FUN_006e1a60 -->|"call"| None_callee
    None_callee[""]
    FUN_006e1a60 -->|"call"| None_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006e1a60 -->|"call"| FUN_0059c890_callee
    FUN_0059c970_callee["FUN_0059c970"]
    FUN_006e1a60 -->|"call"| FUN_0059c970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_006f5570` | `—` | `0x6f5570` |
| `FUN_006aab58` | `—` | `0x6aab58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d55c0` | `—` | `0x6d55c0` | `0x6e1a76` | No | No |  |
| `FUN_004f4ce0` | `—` | `0x4f4ce0` | `0x6e1c4a` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x6e1c7e` | No | No |  |
| `FUN_006c2130` | `—` | `0x6c2130` | `0x6e1d02` | No | No |  |
| `FUN_006c2130` | `—` | `0x6c2130` | `0x6e1d31` | No | No |  |
| `FUN_006c2130` | `—` | `0x6c2130` | `0x6e1d56` | No | No |  |
| `FUN_006c2130` | `—` | `0x6c2130` | `0x6e1d83` | No | No |  |
| `FUN_006e1780` | `—` | `0x6e1780` | `0x6e1dfc` | No | No |  |
| `FUN_006e1780` | `—` | `0x6e1780` | `0x6e1e30` | No | No |  |
| `FUN_006e1780` | `—` | `0x6e1780` | `0x6e1e55` | No | No |  |
| `FUN_006e1780` | `—` | `0x6e1780` | `0x6e1e8d` | No | No |  |
| `FUN_006e0a50` | `—` | `0x6e0a50` | `0x6e1ec0` | No | No |  |
| `FUN_006e0a50` | `—` | `0x6e0a50` | `0x6e1efe` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6e1fbc` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6e1fc3` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6e2024` | No | No |  |
| `FUN_0059c970` | `—` | `0x59c970` | `0x6e204d` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6e20ab` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x6e219f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e2229` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e223e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e224b` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x6e2297` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6e234d` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6e2354` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6e23c3` | No | No |  |
| `FUN_0059c970` | `—` | `0x59c970` | `0x6e23ec` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6e244a` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x6e253e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e25c8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e25dd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e25ea` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x6e2633` | No | No |  |
| `FUN_006e1780` | `—` | `0x6e1780` | `0x6e2662` | No | No |  |
| `FUN_006e1780` | `—` | `0x6e1780` | `0x6e26a1` | No | No |  |
| `FUN_006e1780` | `—` | `0x6e1780` | `0x6e26cd` | No | No |  |
| `FUN_006e1780` | `—` | `0x6e1780` | `0x6e270c` | No | No |  |
| `FUN_006e1720` | `—` | `0x6e1720` | `0x6e2730` | No | No |  |
| `FUN_007000e0` | `—` | `0x7000e0` | `0x6e27e6` | No | No |  |
| `FUN_007000e0` | `—` | `0x7000e0` | `0x6e28e7` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bd65f` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abcb9` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5592` | FUN_006f5570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f55a1` | FUN_006f5570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f55b4` | FUN_006f5570 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc1cc18` | — | FUN_006e1a60 | — | READ | Yes | Yes |
