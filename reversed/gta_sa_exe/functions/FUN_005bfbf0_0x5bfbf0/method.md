# Function: `FUN_005bfbf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bfbf0` |
| **Signature** | `undefined FUN_005bfbf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 250 | **Edges:** 355

```mermaid
flowchart TD
    BB0["Block 0\n0x5bfbf0\n0x5bfc02"]
    BB1["Block 1\n0x5bfc04\n0x5bfc04"]
    BB2["Block 2\n0x5bfc04\n0x5bfc04"]
    BB3["Block 3\n0x5bfc06\n0x5bfc06"]
    BB4["Block 4\n0x5c0006\n0x5c000a"]
    BB5["Block 5\n0x5bfc0c\n0x5bfc18"]
    BB6["Block 6\n0x5bfc1a\n0x5bfc1a"]
    BB7["Block 7\n0x5bfc1a\n0x5bfc1a"]
    BB8["Block 8\n0x5bfc1c\n0x5bfc1c"]
    BB9["Block 9\n0x5c001f\n0x5c0026"]
    BB10["Block 10\n0x5bfc22\n0x5bfc2e"]
    BB11["Block 11\n0x5bfc30\n0x5bfc30"]
    BB12["Block 12\n0x5bfc30\n0x5bfc30"]
    BB13["Block 13\n0x5bfc32\n0x5bfc32"]
    BB14["Block 14\n0x5c003b\n0x5c0042"]
    BB15["Block 15\n0x5bfc38\n0x5bfc44"]
    BB16["Block 16\n0x5bfc46\n0x5bfc46"]
    BB17["Block 17\n0x5bfc46\n0x5bfc46"]
    BB18["Block 18\n0x5bfc48\n0x5bfc48"]
    BB19["Block 19\n0x5c0057\n0x5c005e"]
    BB20["Block 20\n0x5bfc4e\n0x5bfc5a"]
    BB21["Block 21\n0x5bfc5c\n0x5bfc5c"]
    BB22["Block 22\n0x5bfc5c\n0x5bfc5c"]
    BB23["Block 23\n0x5bfc5e\n0x5bfc5e"]
    BB24["Block 24\n0x5c0073\n0x5c007a"]
    BB25["Block 25\n0x5bfc64\n0x5bfc70"]
    BB26["Block 26\n0x5bfc72\n0x5bfc72"]
    BB27["Block 27\n0x5bfc72\n0x5bfc72"]
    BB28["Block 28\n0x5bfc74\n0x5bfc74"]
    BB29["Block 29\n0x5c008f\n0x5c0096"]
    BB30["Block 30\n0x5bfc7a\n0x5bfc86"]
    BB31["Block 31\n0x5bfc88\n0x5bfc88"]
    BB32["Block 32\n0x5bfc88\n0x5bfc88"]
    BB33["Block 33\n0x5bfc8a\n0x5bfc8a"]
    BB34["Block 34\n0x5bff7a\n0x5bff81"]
    BB35["Block 35\n0x5bfc90\n0x5bfc9c"]
    BB36["Block 36\n0x5bfc9e\n0x5bfc9e"]
    BB37["Block 37\n0x5bfc9e\n0x5bfc9e"]
    BB38["Block 38\n0x5bfca0\n0x5bfca0"]
    BB39["Block 39\n0x5bff96\n0x5bff9d"]
    BB40["Block 40\n0x5bfca6\n0x5bfcb2"]
    BB41["Block 41\n0x5bfcb4\n0x5bfcb4"]
    BB42["Block 42\n0x5bfcb4\n0x5bfcb4"]
    BB43["Block 43\n0x5bfcb6\n0x5bfcb6"]
    BB44["Block 44\n0x5bffb2\n0x5bffb9"]
    BB45["Block 45\n0x5bfcbc\n0x5bfcc8"]
    BB46["Block 46\n0x5bfcca\n0x5bfcca"]
    BB47["Block 47\n0x5bfcca\n0x5bfcca"]
    BB48["Block 48\n0x5bfccc\n0x5bfccc"]
    BB49["Block 49\n0x5bffce\n0x5bffd5"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB47
    MORE["... 200 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bfbf0 | 0x5bfc02 | 0 | 1 |
| 1 | 0x5bfc04 | 0x5bfc04 | 2 | 2 |
| 2 | 0x5bfc04 | 0x5bfc04 | 1 | 2 |
| 3 | 0x5bfc06 | 0x5bfc06 | 2 | 2 |
| 4 | 0x5c0006 | 0x5c000a | 1 | 0 |
| 5 | 0x5bfc0c | 0x5bfc18 | 1 | 1 |
| 6 | 0x5bfc1a | 0x5bfc1a | 2 | 2 |
| 7 | 0x5bfc1a | 0x5bfc1a | 1 | 2 |
| 8 | 0x5bfc1c | 0x5bfc1c | 2 | 2 |
| 9 | 0x5c001f | 0x5c0026 | 1 | 0 |
| 10 | 0x5bfc22 | 0x5bfc2e | 1 | 1 |
| 11 | 0x5bfc30 | 0x5bfc30 | 2 | 2 |
| 12 | 0x5bfc30 | 0x5bfc30 | 1 | 2 |
| 13 | 0x5bfc32 | 0x5bfc32 | 2 | 2 |
| 14 | 0x5c003b | 0x5c0042 | 1 | 0 |
| 15 | 0x5bfc38 | 0x5bfc44 | 1 | 1 |
| 16 | 0x5bfc46 | 0x5bfc46 | 2 | 2 |
| 17 | 0x5bfc46 | 0x5bfc46 | 1 | 2 |
| 18 | 0x5bfc48 | 0x5bfc48 | 2 | 2 |
| 19 | 0x5c0057 | 0x5c005e | 1 | 0 |
| 20 | 0x5bfc4e | 0x5bfc5a | 1 | 1 |
| 21 | 0x5bfc5c | 0x5bfc5c | 2 | 2 |
| 22 | 0x5bfc5c | 0x5bfc5c | 1 | 2 |
| 23 | 0x5bfc5e | 0x5bfc5e | 2 | 2 |
| 24 | 0x5c0073 | 0x5c007a | 1 | 0 |
| 25 | 0x5bfc64 | 0x5bfc70 | 1 | 1 |
| 26 | 0x5bfc72 | 0x5bfc72 | 2 | 2 |
| 27 | 0x5bfc72 | 0x5bfc72 | 1 | 2 |
| 28 | 0x5bfc74 | 0x5bfc74 | 2 | 2 |
| 29 | 0x5c008f | 0x5c0096 | 1 | 0 |
| 30 | 0x5bfc7a | 0x5bfc86 | 1 | 1 |
| 31 | 0x5bfc88 | 0x5bfc88 | 2 | 2 |
| 32 | 0x5bfc88 | 0x5bfc88 | 1 | 2 |
| 33 | 0x5bfc8a | 0x5bfc8a | 2 | 2 |
| 34 | 0x5bff7a | 0x5bff81 | 1 | 0 |
| 35 | 0x5bfc90 | 0x5bfc9c | 1 | 1 |
| 36 | 0x5bfc9e | 0x5bfc9e | 2 | 2 |
| 37 | 0x5bfc9e | 0x5bfc9e | 1 | 2 |
| 38 | 0x5bfca0 | 0x5bfca0 | 2 | 2 |
| 39 | 0x5bff96 | 0x5bff9d | 1 | 0 |
| 40 | 0x5bfca6 | 0x5bfcb2 | 1 | 1 |
| 41 | 0x5bfcb4 | 0x5bfcb4 | 2 | 2 |
| 42 | 0x5bfcb4 | 0x5bfcb4 | 1 | 2 |
| 43 | 0x5bfcb6 | 0x5bfcb6 | 2 | 2 |
| 44 | 0x5bffb2 | 0x5bffb9 | 1 | 0 |
| 45 | 0x5bfcbc | 0x5bfcc8 | 1 | 1 |
| 46 | 0x5bfcca | 0x5bfcca | 2 | 2 |
| 47 | 0x5bfcca | 0x5bfcca | 1 | 2 |
| 48 | 0x5bfccc | 0x5bfccc | 2 | 2 |
| 49 | 0x5bffce | 0x5bffd5 | 1 | 0 |
| 50 | 0x5bfcd2 | 0x5bfcde | 1 | 1 |
| 51 | 0x5bfce0 | 0x5bfce0 | 2 | 2 |
| 52 | 0x5bfce0 | 0x5bfce0 | 1 | 2 |
| 53 | 0x5bfce2 | 0x5bfce2 | 2 | 2 |
| 54 | 0x5bffea | 0x5bfff1 | 1 | 0 |
| 55 | 0x5bfce8 | 0x5bfcf4 | 1 | 1 |
| 56 | 0x5bfcf6 | 0x5bfcf6 | 2 | 2 |
| 57 | 0x5bfcf6 | 0x5bfcf6 | 1 | 2 |
| 58 | 0x5bfcf8 | 0x5bfcf8 | 2 | 2 |
| 59 | 0x5bfcfa | 0x5bfd01 | 1 | 0 |
| 60 | 0x5bfd04 | 0x5bfd10 | 1 | 1 |
| 61 | 0x5bfd12 | 0x5bfd12 | 2 | 2 |
| 62 | 0x5bfd12 | 0x5bfd12 | 1 | 2 |
| 63 | 0x5bfd14 | 0x5bfd14 | 2 | 2 |
| 64 | 0x5bfd16 | 0x5bfd1d | 1 | 0 |
| 65 | 0x5bfd20 | 0x5bfd2c | 1 | 1 |
| 66 | 0x5bfd2e | 0x5bfd2e | 2 | 2 |
| 67 | 0x5bfd2e | 0x5bfd2e | 1 | 2 |
| 68 | 0x5bfd30 | 0x5bfd30 | 2 | 2 |
| 69 | 0x5bfd32 | 0x5bfd39 | 1 | 0 |
| 70 | 0x5bfd3c | 0x5bfd48 | 1 | 1 |
| 71 | 0x5bfd4a | 0x5bfd4a | 2 | 2 |
| 72 | 0x5bfd4a | 0x5bfd4a | 1 | 2 |
| 73 | 0x5bfd4c | 0x5bfd4c | 2 | 2 |
| 74 | 0x5bfd4e | 0x5bfd55 | 1 | 0 |
| 75 | 0x5bfd58 | 0x5bfd64 | 1 | 1 |
| 76 | 0x5bfd66 | 0x5bfd66 | 2 | 2 |
| 77 | 0x5bfd66 | 0x5bfd66 | 1 | 2 |
| 78 | 0x5bfd68 | 0x5bfd68 | 2 | 2 |
| 79 | 0x5bfd6e | 0x5bfd7a | 1 | 1 |
| 80 | 0x5bfd7c | 0x5bfd7c | 2 | 2 |
| 81 | 0x5bfd7c | 0x5bfd7c | 1 | 2 |
| 82 | 0x5bfd7e | 0x5bfd7e | 2 | 2 |
| 83 | 0x5c001f | 0x5c0026 | 1 | 0 |
| 84 | 0x5bfd84 | 0x5bfd90 | 1 | 1 |
| 85 | 0x5bfd92 | 0x5bfd92 | 2 | 2 |
| 86 | 0x5bfd92 | 0x5bfd92 | 1 | 2 |
| 87 | 0x5bfd94 | 0x5bfd94 | 2 | 2 |
| 88 | 0x5c003b | 0x5c0042 | 1 | 0 |
| 89 | 0x5bfd9a | 0x5bfda6 | 1 | 1 |
| 90 | 0x5bfda8 | 0x5bfda8 | 2 | 2 |
| 91 | 0x5bfda8 | 0x5bfda8 | 1 | 2 |
| 92 | 0x5bfdaa | 0x5bfdaa | 2 | 2 |
| 93 | 0x5bfdb0 | 0x5bfdbc | 1 | 1 |
| 94 | 0x5bfdbe | 0x5bfdbe | 2 | 2 |
| 95 | 0x5bfdbe | 0x5bfdbe | 1 | 2 |
| 96 | 0x5bfdc0 | 0x5bfdc0 | 2 | 2 |
| 97 | 0x5c0006 | 0x5c000a | 1 | 0 |
| 98 | 0x5bfdc6 | 0x5bfdd2 | 1 | 1 |
| 99 | 0x5bfdd4 | 0x5bfdd4 | 2 | 2 |
| 100 | 0x5bfdd4 | 0x5bfdd4 | 1 | 2 |
| 101 | 0x5bfdd6 | 0x5bfdd6 | 2 | 2 |
| 102 | 0x5c001f | 0x5c0026 | 1 | 0 |
| 103 | 0x5bfddc | 0x5bfde8 | 1 | 1 |
| 104 | 0x5bfdea | 0x5bfdea | 2 | 2 |
| 105 | 0x5bfdea | 0x5bfdea | 1 | 2 |
| 106 | 0x5bfdec | 0x5bfdec | 2 | 2 |
| 107 | 0x5c003b | 0x5c0042 | 1 | 0 |
| 108 | 0x5bfdf2 | 0x5bfdfe | 1 | 1 |
| 109 | 0x5bfe00 | 0x5bfe00 | 2 | 2 |
| 110 | 0x5bfe00 | 0x5bfe00 | 1 | 2 |
| 111 | 0x5bfe02 | 0x5bfe02 | 2 | 2 |
| 112 | 0x5bfe08 | 0x5bfe14 | 1 | 1 |
| 113 | 0x5bfe16 | 0x5bfe16 | 2 | 2 |
| 114 | 0x5bfe16 | 0x5bfe16 | 1 | 2 |
| 115 | 0x5bfe18 | 0x5bfe18 | 2 | 2 |
| 116 | 0x5c0073 | 0x5c007a | 1 | 0 |
| 117 | 0x5bfe1e | 0x5bfe2a | 1 | 1 |
| 118 | 0x5bfe2c | 0x5bfe2c | 2 | 2 |
| 119 | 0x5bfe2c | 0x5bfe2c | 1 | 2 |
| 120 | 0x5bfe2e | 0x5bfe2e | 2 | 2 |
| 121 | 0x5c008f | 0x5c0096 | 1 | 0 |
| 122 | 0x5bfe34 | 0x5bfe40 | 1 | 1 |
| 123 | 0x5bfe42 | 0x5bfe42 | 2 | 2 |
| 124 | 0x5bfe42 | 0x5bfe42 | 1 | 2 |
| 125 | 0x5bfe44 | 0x5bfe44 | 2 | 2 |
| 126 | 0x5bff7a | 0x5bff81 | 1 | 0 |
| 127 | 0x5bfe4a | 0x5bfe56 | 1 | 1 |
| 128 | 0x5bfe58 | 0x5bfe58 | 2 | 2 |
| 129 | 0x5bfe58 | 0x5bfe58 | 1 | 2 |
| 130 | 0x5bfe5a | 0x5bfe5a | 2 | 2 |
| 131 | 0x5bff96 | 0x5bff9d | 1 | 0 |
| 132 | 0x5bfe60 | 0x5bfe6c | 1 | 1 |
| 133 | 0x5bfe6e | 0x5bfe6e | 2 | 2 |
| 134 | 0x5bfe6e | 0x5bfe6e | 1 | 2 |
| 135 | 0x5bfe70 | 0x5bfe70 | 2 | 2 |
| 136 | 0x5bffb2 | 0x5bffb9 | 1 | 0 |
| 137 | 0x5bfe76 | 0x5bfe82 | 1 | 1 |
| 138 | 0x5bfe84 | 0x5bfe84 | 2 | 2 |
| 139 | 0x5bfe84 | 0x5bfe84 | 1 | 2 |
| 140 | 0x5bfe86 | 0x5bfe86 | 2 | 2 |
| 141 | 0x5bffce | 0x5bffd5 | 1 | 0 |
| 142 | 0x5bfe8c | 0x5bfe98 | 1 | 1 |
| 143 | 0x5bfe9a | 0x5bfe9a | 2 | 2 |
| 144 | 0x5bfe9a | 0x5bfe9a | 1 | 2 |
| 145 | 0x5bfe9c | 0x5bfe9c | 2 | 2 |
| 146 | 0x5c0006 | 0x5c000a | 1 | 0 |
| 147 | 0x5bfea2 | 0x5bfeae | 1 | 1 |
| 148 | 0x5bfeb0 | 0x5bfeb0 | 2 | 2 |
| 149 | 0x5bfeb0 | 0x5bfeb0 | 1 | 2 |
| 150 | 0x5bfeb2 | 0x5bfeb2 | 2 | 2 |
| 151 | 0x5c001f | 0x5c0026 | 1 | 0 |
| 152 | 0x5bfeb8 | 0x5bfec4 | 1 | 1 |
| 153 | 0x5bfec6 | 0x5bfec6 | 2 | 2 |
| 154 | 0x5bfec6 | 0x5bfec6 | 1 | 2 |
| 155 | 0x5bfec8 | 0x5bfec8 | 2 | 2 |
| 156 | 0x5c003b | 0x5c0042 | 1 | 0 |
| 157 | 0x5bfece | 0x5bfeda | 1 | 1 |
| 158 | 0x5bfedc | 0x5bfedc | 2 | 2 |
| 159 | 0x5bfedc | 0x5bfedc | 1 | 2 |
| 160 | 0x5bfede | 0x5bfede | 2 | 2 |
| 161 | 0x5bfee4 | 0x5bfef0 | 1 | 1 |
| 162 | 0x5bfef2 | 0x5bfef2 | 2 | 2 |
| 163 | 0x5bfef2 | 0x5bfef2 | 1 | 2 |
| 164 | 0x5bfef4 | 0x5bfef4 | 2 | 2 |
| 165 | 0x5c0006 | 0x5c000a | 1 | 0 |
| 166 | 0x5bfefa | 0x5bff06 | 1 | 1 |
| 167 | 0x5bff08 | 0x5bff08 | 2 | 2 |
| 168 | 0x5bff08 | 0x5bff08 | 1 | 2 |
| 169 | 0x5bff0a | 0x5bff0a | 2 | 2 |
| 170 | 0x5c001f | 0x5c0026 | 1 | 0 |
| 171 | 0x5bff10 | 0x5bff1c | 1 | 1 |
| 172 | 0x5bff1e | 0x5bff1e | 2 | 2 |
| 173 | 0x5bff1e | 0x5bff1e | 1 | 2 |
| 174 | 0x5bff20 | 0x5bff20 | 2 | 2 |
| 175 | 0x5c003b | 0x5c0042 | 1 | 0 |
| 176 | 0x5bff26 | 0x5bff32 | 1 | 1 |
| 177 | 0x5bff34 | 0x5bff34 | 2 | 2 |
| 178 | 0x5bff34 | 0x5bff34 | 1 | 2 |
| 179 | 0x5bff36 | 0x5bff36 | 2 | 2 |
| 180 | 0x5bff3c | 0x5bff48 | 1 | 1 |
| 181 | 0x5bff4a | 0x5bff4a | 2 | 2 |
| 182 | 0x5bff4a | 0x5bff4a | 1 | 2 |
| 183 | 0x5bff4c | 0x5bff4c | 2 | 2 |
| 184 | 0x5c0073 | 0x5c007a | 1 | 0 |
| 185 | 0x5bff52 | 0x5bff5e | 1 | 1 |
| 186 | 0x5bff60 | 0x5bff60 | 2 | 2 |
| 187 | 0x5bff60 | 0x5bff60 | 1 | 2 |
| 188 | 0x5bff62 | 0x5bff62 | 2 | 2 |
| 189 | 0x5bff68 | 0x5bff74 | 1 | 1 |
| 190 | 0x5bff76 | 0x5bff76 | 2 | 2 |
| 191 | 0x5bff76 | 0x5bff76 | 1 | 2 |
| 192 | 0x5bff78 | 0x5bff78 | 2 | 2 |
| 193 | 0x5bff7a | 0x5bff81 | 1 | 0 |
| 194 | 0x5bff84 | 0x5bff90 | 1 | 1 |
| 195 | 0x5bff92 | 0x5bff92 | 2 | 2 |
| 196 | 0x5bff92 | 0x5bff92 | 1 | 2 |
| 197 | 0x5bff94 | 0x5bff94 | 2 | 2 |
| 198 | 0x5bff96 | 0x5bff9d | 1 | 0 |
| 199 | 0x5bffa0 | 0x5bffac | 1 | 1 |
| 200 | 0x5bffae | 0x5bffae | 2 | 2 |
| 201 | 0x5bffae | 0x5bffae | 1 | 2 |
| 202 | 0x5bffb0 | 0x5bffb0 | 2 | 2 |
| 203 | 0x5bffb2 | 0x5bffb9 | 1 | 0 |
| 204 | 0x5bffbc | 0x5bffc8 | 1 | 1 |
| 205 | 0x5bffca | 0x5bffca | 2 | 2 |
| 206 | 0x5bffca | 0x5bffca | 1 | 2 |
| 207 | 0x5bffcc | 0x5bffcc | 2 | 2 |
| 208 | 0x5bffce | 0x5bffd5 | 1 | 0 |
| 209 | 0x5bffd8 | 0x5bffe4 | 1 | 1 |
| 210 | 0x5bffe6 | 0x5bffe6 | 2 | 2 |
| 211 | 0x5bffe6 | 0x5bffe6 | 1 | 2 |
| 212 | 0x5bffe8 | 0x5bffe8 | 2 | 2 |
| 213 | 0x5bffea | 0x5bfff1 | 1 | 0 |
| 214 | 0x5bfff4 | 0x5c0000 | 1 | 1 |
| 215 | 0x5c0002 | 0x5c0002 | 2 | 2 |
| 216 | 0x5c0002 | 0x5c0002 | 1 | 2 |
| 217 | 0x5c0004 | 0x5c0004 | 2 | 2 |
| 218 | 0x5c0006 | 0x5c000a | 1 | 0 |
| 219 | 0x5c000d | 0x5c0019 | 1 | 1 |
| 220 | 0x5c001b | 0x5c001b | 2 | 2 |
| 221 | 0x5c001b | 0x5c001b | 1 | 2 |
| 222 | 0x5c001d | 0x5c001d | 2 | 2 |
| 223 | 0x5c001f | 0x5c0026 | 1 | 0 |
| 224 | 0x5c0029 | 0x5c0035 | 1 | 1 |
| 225 | 0x5c0037 | 0x5c0037 | 2 | 2 |
| 226 | 0x5c0037 | 0x5c0037 | 1 | 2 |
| 227 | 0x5c0039 | 0x5c0039 | 2 | 2 |
| 228 | 0x5c003b | 0x5c0042 | 1 | 0 |
| 229 | 0x5c0045 | 0x5c0051 | 1 | 1 |
| 230 | 0x5c0053 | 0x5c0053 | 2 | 2 |
| 231 | 0x5c0053 | 0x5c0053 | 1 | 2 |
| 232 | 0x5c0055 | 0x5c0055 | 2 | 2 |
| 233 | 0x5c0057 | 0x5c005e | 1 | 0 |
| 234 | 0x5c0061 | 0x5c006d | 1 | 1 |
| 235 | 0x5c006f | 0x5c006f | 2 | 2 |
| 236 | 0x5c006f | 0x5c006f | 1 | 2 |
| 237 | 0x5c0071 | 0x5c0071 | 2 | 2 |
| 238 | 0x5c0073 | 0x5c007a | 1 | 0 |
| 239 | 0x5c007d | 0x5c0089 | 1 | 1 |
| 240 | 0x5c008b | 0x5c008b | 2 | 2 |
| 241 | 0x5c008b | 0x5c008b | 1 | 2 |
| 242 | 0x5c008d | 0x5c008d | 2 | 2 |
| 243 | 0x5c0099 | 0x5c00a2 | 1 | 1 |
| 244 | 0x5c00a7 | 0x5c00a7 | 2 | 2 |
| 245 | 0x5c00a7 | 0x5c00a7 | 1 | 2 |
| 246 | 0x5c00a9 | 0x5c00b3 | 2 | 0 |
| 247 | 0x5c008f | 0x5c0096 | 2 | 0 |
| 248 | 0x5c0057 | 0x5c005e | 4 | 0 |
| 249 | 0x5c0006 | 0x5c000a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 204 |
| `iVar1` | local | 153 |
| `param_1` | param | 4 |
| `pcVar2` | local | 153 |
| `pcVar3` | local | 150 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005bfbf0["FUN_005bfbf0"]
    FUN_005c0280_caller["FUN_005c0280"]
    FUN_005c0280_caller --> FUN_005bfbf0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c0280` | `—` | `0x5c0280` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c0390` | FUN_005c0280 | — | UNCONDITIONAL_CALL | Yes | Yes |
