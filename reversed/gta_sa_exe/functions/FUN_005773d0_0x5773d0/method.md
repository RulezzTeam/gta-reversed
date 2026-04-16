# Function: `FUN_005773d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5773d0` |
| **Signature** | `undefined FUN_005773d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 233 | **Edges:** 369

```mermaid
flowchart TD
    BB0["Block 0\n0x5773d0\n0x5773eb"]
    BB1["Block 1\n0x578cdf\n0x578cf7"]
    BB2["Block 2\n0x578cf9\n0x578d11"]
    BB3["Block 3\n0x578d13\n0x578d2b"]
    BB4["Block 4\n0x578d2d\n0x578d45"]
    BB5["Block 5\n0x578d47\n0x578d49"]
    BB6["Block 6\n0x578d4e\n0x578d54"]
    BB7["Block 7\n0x5773f1\n0x5773f4"]
    BB8["Block 8\n0x578c84\n0x578c8d"]
    BB9["Block 9\n0x578c8f\n0x578c94"]
    BB10["Block 10\n0x578c96\n0x578ca4"]
    BB11["Block 11\n0x578ca6\n0x578cae"]
    BB12["Block 12\n0x578cb1\n0x578cba"]
    BB13["Block 13\n0x578cc0\n0x578cc5"]
    BB14["Block 14\n0x578ccb\n0x578cdc"]
    BB15["Block 15\n0x578d4e\n0x578d54"]
    BB16["Block 16\n0x578d4e\n0x578d54"]
    BB17["Block 17\n0x5773fa\n0x5773fd"]
    BB18["Block 18\n0x578d4e\n0x578d54"]
    BB19["Block 19\n0x577403\n0x577408"]
    BB20["Block 20\n0x578d4e\n0x578d54"]
    BB21["Block 21\n0x57740e\n0x57747d"]
    BB22["Block 22\n0x577483\n0x577498"]
    BB23["Block 23\n0x57749a\n0x57749f"]
    BB24["Block 24\n0x5774a5\n0x5774be"]
    BB25["Block 25\n0x5774c0\n0x5774d8"]
    BB26["Block 26\n0x5774da\n0x5774f2"]
    BB27["Block 27\n0x5774f4\n0x57750c"]
    BB28["Block 28\n0x57750e\n0x577526"]
    BB29["Block 29\n0x57752c\n0x577544"]
    BB30["Block 30\n0x57754a\n0x577551"]
    BB31["Block 31\n0x577557\n0x57755e"]
    BB32["Block 32\n0x577564\n0x577575"]
    BB33["Block 33\n0x577593\n0x5775e2"]
    BB34["Block 34\n0x577577\n0x577591"]
    BB35["Block 35\n0x5775e5\n0x5775fa"]
    BB36["Block 36\n0x5775fc\n0x577611"]
    BB37["Block 37\n0x577613\n0x57762b"]
    BB38["Block 38\n0x57762d\n0x577645"]
    BB39["Block 39\n0x57764b\n0x577659"]
    BB40["Block 40\n0x57765f\n0x57766d"]
    BB41["Block 41\n0x5776c8\n0x5776c8"]
    BB42["Block 42\n0x57766f\n0x577693"]
    BB43["Block 43\n0x577695\n0x57769e"]
    BB44["Block 44\n0x5776a1\n0x5776c6"]
    BB45["Block 45\n0x5776cf\n0x577722"]
    BB46["Block 46\n0x577722\n0x577722"]
    BB47["Block 47\n0x577730\n0x57778e"]
    BB48["Block 48\n0x57779f\n0x57779f"]
    BB49["Block 49\n0x5777b0\n0x57780e"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB20
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB45
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB46
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB48
    MORE["... 183 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5773d0 | 0x5773eb | 0 | 2 |
| 1 | 0x578cdf | 0x578cf7 | 1 | 2 |
| 2 | 0x578cf9 | 0x578d11 | 1 | 2 |
| 3 | 0x578d13 | 0x578d2b | 2 | 2 |
| 4 | 0x578d2d | 0x578d45 | 1 | 2 |
| 5 | 0x578d47 | 0x578d49 | 2 | 1 |
| 6 | 0x578d4e | 0x578d54 | 3 | 0 |
| 7 | 0x5773f1 | 0x5773f4 | 1 | 2 |
| 8 | 0x578c84 | 0x578c8d | 1 | 2 |
| 9 | 0x578c8f | 0x578c94 | 1 | 2 |
| 10 | 0x578c96 | 0x578ca4 | 1 | 2 |
| 11 | 0x578ca6 | 0x578cae | 1 | 1 |
| 12 | 0x578cb1 | 0x578cba | 4 | 2 |
| 13 | 0x578cc0 | 0x578cc5 | 1 | 2 |
| 14 | 0x578ccb | 0x578cdc | 1 | 0 |
| 15 | 0x578d4e | 0x578d54 | 1 | 0 |
| 16 | 0x578d4e | 0x578d54 | 1 | 0 |
| 17 | 0x5773fa | 0x5773fd | 1 | 2 |
| 18 | 0x578d4e | 0x578d54 | 1 | 0 |
| 19 | 0x577403 | 0x577408 | 1 | 2 |
| 20 | 0x578d4e | 0x578d54 | 1 | 0 |
| 21 | 0x57740e | 0x57747d | 1 | 2 |
| 22 | 0x577483 | 0x577498 | 1 | 2 |
| 23 | 0x57749a | 0x57749f | 1 | 2 |
| 24 | 0x5774a5 | 0x5774be | 2 | 2 |
| 25 | 0x5774c0 | 0x5774d8 | 1 | 2 |
| 26 | 0x5774da | 0x5774f2 | 2 | 2 |
| 27 | 0x5774f4 | 0x57750c | 1 | 2 |
| 28 | 0x57750e | 0x577526 | 2 | 2 |
| 29 | 0x57752c | 0x577544 | 1 | 2 |
| 30 | 0x57754a | 0x577551 | 4 | 2 |
| 31 | 0x577557 | 0x57755e | 1 | 2 |
| 32 | 0x577564 | 0x577575 | 1 | 2 |
| 33 | 0x577593 | 0x5775e2 | 1 | 1 |
| 34 | 0x577577 | 0x577591 | 1 | 1 |
| 35 | 0x5775e5 | 0x5775fa | 6 | 2 |
| 36 | 0x5775fc | 0x577611 | 1 | 2 |
| 37 | 0x577613 | 0x57762b | 2 | 2 |
| 38 | 0x57762d | 0x577645 | 1 | 2 |
| 39 | 0x57764b | 0x577659 | 3 | 2 |
| 40 | 0x57765f | 0x57766d | 1 | 2 |
| 41 | 0x5776c8 | 0x5776c8 | 1 | 1 |
| 42 | 0x57766f | 0x577693 | 1 | 2 |
| 43 | 0x577695 | 0x57769e | 1 | 1 |
| 44 | 0x5776a1 | 0x5776c6 | 2 | 1 |
| 45 | 0x5776cf | 0x577722 | 2 | 1 |
| 46 | 0x577722 | 0x577722 | 2 | 2 |
| 47 | 0x577730 | 0x57778e | 1 | 1 |
| 48 | 0x57779f | 0x57779f | 2 | 2 |
| 49 | 0x5777b0 | 0x57780e | 1 | 1 |
| 50 | 0x57781f | 0x57781f | 2 | 2 |
| 51 | 0x577830 | 0x577896 | 1 | 1 |
| 52 | 0x5778a7 | 0x5778a7 | 2 | 2 |
| 53 | 0x5778b0 | 0x577916 | 1 | 1 |
| 54 | 0x577918 | 0x57792d | 3 | 2 |
| 55 | 0x57792f | 0x577944 | 1 | 2 |
| 56 | 0x577946 | 0x57795e | 2 | 2 |
| 57 | 0x577960 | 0x577978 | 1 | 2 |
| 58 | 0x57797e | 0x57798c | 3 | 2 |
| 59 | 0x57798e | 0x57799c | 1 | 2 |
| 60 | 0x5779f7 | 0x5779f7 | 1 | 1 |
| 61 | 0x57799e | 0x5779c2 | 1 | 2 |
| 62 | 0x5779c4 | 0x5779cd | 1 | 1 |
| 63 | 0x5779d0 | 0x5779f5 | 2 | 1 |
| 64 | 0x5779fe | 0x577a5c | 4 | 2 |
| 65 | 0x577a5e | 0x577a5e | 1 | 1 |
| 66 | 0x577a66 | 0x577a7e | 2 | 2 |
| 67 | 0x577a80 | 0x577a80 | 1 | 1 |
| 68 | 0x577a88 | 0x577aa0 | 2 | 2 |
| 69 | 0x577aa2 | 0x577aa2 | 1 | 1 |
| 70 | 0x577aa7 | 0x577abf | 2 | 2 |
| 71 | 0x577ac1 | 0x577ac1 | 1 | 1 |
| 72 | 0x577ac6 | 0x577ada | 2 | 2 |
| 73 | 0x577adc | 0x577aec | 1 | 1 |
| 74 | 0x577aef | 0x577b04 | 2 | 2 |
| 75 | 0x577b06 | 0x577b1a | 1 | 1 |
| 76 | 0x577b1f | 0x577b33 | 2 | 2 |
| 77 | 0x577b35 | 0x577b45 | 1 | 1 |
| 78 | 0x577b48 | 0x577b5d | 2 | 2 |
| 79 | 0x577b5f | 0x577b88 | 1 | 1 |
| 80 | 0x577b8c | 0x577ba1 | 2 | 2 |
| 81 | 0x577ba3 | 0x577bca | 1 | 1 |
| 82 | 0x577bce | 0x577be3 | 2 | 2 |
| 83 | 0x577be5 | 0x577c0e | 1 | 1 |
| 84 | 0x577c10 | 0x577c25 | 2 | 2 |
| 85 | 0x577c27 | 0x577c4e | 1 | 1 |
| 86 | 0x577c50 | 0x577c5f | 2 | 2 |
| 87 | 0x578266 | 0x57826b | 1 | 1 |
| 88 | 0x577c65 | 0x577c89 | 1 | 2 |
| 89 | 0x577c8f | 0x577ca2 | 1 | 2 |
| 90 | 0x577ca8 | 0x577cc5 | 1 | 2 |
| 91 | 0x577ccb | 0x577cde | 1 | 2 |
| 92 | 0x577ce4 | 0x577d3d | 1 | 2 |
| 93 | 0x577d43 | 0x577d5e | 1 | 2 |
| 94 | 0x577d88 | 0x577d88 | 1 | 2 |
| 95 | 0x577d8a | 0x577db4 | 1 | 1 |
| 96 | 0x577d60 | 0x577d86 | 1 | 1 |
| 97 | 0x577dba | 0x577dbf | 2 | 1 |
| 98 | 0x577dc1 | 0x577dd7 | 2 | 2 |
| 99 | 0x577f5a | 0x577f5a | 1 | 2 |
| 100 | 0x577f60 | 0x577f90 | 1 | 1 |
| 101 | 0x577ddd | 0x577e01 | 1 | 1 |
| 102 | 0x577e03 | 0x577e08 | 2 | 1 |
| 103 | 0x577e10 | 0x577e13 | 7 | 2 |
| 104 | 0x577e19 | 0x577e28 | 1 | 2 |
| 105 | 0x577e2e | 0x577e3d | 1 | 2 |
| 106 | 0x577e43 | 0x577e49 | 1 | 2 |
| 107 | 0x578270 | 0x578283 | 3 | 2 |
| 108 | 0x578285 | 0x578294 | 1 | 2 |
| 109 | 0x578296 | 0x5782ba | 1 | 1 |
| 110 | 0x577e4f | 0x577e5d | 1 | 2 |
| 111 | 0x577e5f | 0x577e79 | 1 | 1 |
| 112 | 0x577e7c | 0x577ecf | 2 | 1 |
| 113 | 0x577ecf | 0x577ecf | 2 | 2 |
| 114 | 0x577ee0 | 0x577eef | 1 | 2 |
| 115 | 0x577ef5 | 0x577f53 | 1 | 1 |
| 116 | 0x5782c3 | 0x5782c6 | 6 | 2 |
| 117 | 0x5782cc | 0x5782db | 1 | 2 |
| 118 | 0x5782e1 | 0x5782f0 | 1 | 2 |
| 119 | 0x5782f6 | 0x5782fc | 1 | 2 |
| 120 | 0x57840a | 0x578416 | 3 | 2 |
| 121 | 0x578418 | 0x578427 | 1 | 2 |
| 122 | 0x578429 | 0x57844d | 1 | 1 |
| 123 | 0x578302 | 0x57830b | 1 | 2 |
| 124 | 0x57830d | 0x578329 | 1 | 1 |
| 125 | 0x57832c | 0x578382 | 2 | 1 |
| 126 | 0x578382 | 0x578382 | 2 | 2 |
| 127 | 0x578390 | 0x57839f | 1 | 2 |
| 128 | 0x5783a5 | 0x578406 | 1 | 1 |
| 129 | 0x578456 | 0x57845d | 6 | 2 |
| 130 | 0x578463 | 0x578472 | 1 | 2 |
| 131 | 0x578478 | 0x578487 | 1 | 2 |
| 132 | 0x57848d | 0x578493 | 1 | 2 |
| 133 | 0x57859f | 0x5785ac | 3 | 2 |
| 134 | 0x5785ae | 0x5785bd | 1 | 2 |
| 135 | 0x5785bf | 0x5785e3 | 1 | 1 |
| 136 | 0x578499 | 0x5784a2 | 1 | 2 |
| 137 | 0x5784a4 | 0x5784be | 1 | 1 |
| 138 | 0x5784c1 | 0x578514 | 2 | 1 |
| 139 | 0x578514 | 0x578514 | 2 | 2 |
| 140 | 0x578520 | 0x57852f | 1 | 2 |
| 141 | 0x578535 | 0x57859b | 1 | 1 |
| 142 | 0x5785ec | 0x5785f3 | 6 | 2 |
| 143 | 0x5785f9 | 0x57860b | 1 | 2 |
| 144 | 0x578611 | 0x578620 | 1 | 2 |
| 145 | 0x578626 | 0x57862c | 1 | 2 |
| 146 | 0x578742 | 0x57874b | 3 | 2 |
| 147 | 0x57874d | 0x57875c | 1 | 2 |
| 148 | 0x57875e | 0x578782 | 1 | 1 |
| 149 | 0x578632 | 0x57863b | 1 | 2 |
| 150 | 0x57863d | 0x578659 | 1 | 1 |
| 151 | 0x57865c | 0x5786b2 | 2 | 1 |
| 152 | 0x5786b2 | 0x5786b2 | 2 | 2 |
| 153 | 0x5786c0 | 0x5786cf | 1 | 2 |
| 154 | 0x5786d5 | 0x57873e | 1 | 1 |
| 155 | 0x577f95 | 0x577fb4 | 1 | 2 |
| 156 | 0x577fc0 | 0x577fcf | 2 | 2 |
| 157 | 0x577fd1 | 0x57803f | 1 | 2 |
| 158 | 0x578045 | 0x578060 | 3 | 2 |
| 159 | 0x578070 | 0x57807f | 2 | 2 |
| 160 | 0x578081 | 0x5780ef | 1 | 2 |
| 161 | 0x5780f5 | 0x578114 | 3 | 2 |
| 162 | 0x578120 | 0x57812f | 2 | 2 |
| 163 | 0x578131 | 0x5781a7 | 1 | 2 |
| 164 | 0x5781ad | 0x5781c8 | 3 | 2 |
| 165 | 0x5781d0 | 0x5781df | 2 | 2 |
| 166 | 0x5781e5 | 0x57825b | 1 | 2 |
| 167 | 0x578785 | 0x5787b0 | 9 | 2 |
| 168 | 0x5787b2 | 0x5787be | 1 | 1 |
| 169 | 0x5787c2 | 0x5787d1 | 2 | 2 |
| 170 | 0x5787d3 | 0x5787e0 | 1 | 1 |
| 171 | 0x5787e3 | 0x5787ee | 2 | 2 |
| 172 | 0x5787f0 | 0x5787fc | 1 | 1 |
| 173 | 0x578800 | 0x57880f | 2 | 2 |
| 174 | 0x578811 | 0x57881e | 1 | 1 |
| 175 | 0x578821 | 0x578834 | 2 | 2 |
| 176 | 0x578836 | 0x578836 | 1 | 1 |
| 177 | 0x578839 | 0x57884c | 2 | 2 |
| 178 | 0x57884e | 0x57884e | 1 | 1 |
| 179 | 0x578851 | 0x57885f | 2 | 2 |
| 180 | 0x578861 | 0x578861 | 1 | 1 |
| 181 | 0x578864 | 0x578872 | 2 | 2 |
| 182 | 0x578874 | 0x578874 | 1 | 1 |
| 183 | 0x578877 | 0x57888f | 3 | 2 |
| 184 | 0x578895 | 0x5788ad | 1 | 2 |
| 185 | 0x5788b3 | 0x5788b7 | 1 | 2 |
| 186 | 0x5788bd | 0x57896a | 1 | 2 |
| 187 | 0x57897b | 0x57897f | 1 | 1 |
| 188 | 0x57896c | 0x578979 | 1 | 1 |
| 189 | 0x578983 | 0x578987 | 2 | 2 |
| 190 | 0x578998 | 0x57899c | 1 | 1 |
| 191 | 0x578989 | 0x578996 | 1 | 1 |
| 192 | 0x5789a0 | 0x5789a4 | 2 | 2 |
| 193 | 0x5789b5 | 0x5789b9 | 1 | 1 |
| 194 | 0x5789a6 | 0x5789b3 | 1 | 1 |
| 195 | 0x5789bd | 0x5789c1 | 2 | 2 |
| 196 | 0x5789d2 | 0x5789d6 | 1 | 1 |
| 197 | 0x5789c3 | 0x5789d0 | 1 | 1 |
| 198 | 0x5789da | 0x5789de | 2 | 2 |
| 199 | 0x5789ef | 0x5789f3 | 1 | 1 |
| 200 | 0x5789e0 | 0x5789ed | 1 | 1 |
| 201 | 0x5789f7 | 0x578a33 | 2 | 1 |
| 202 | 0x578a36 | 0x578a3d | 4 | 2 |
| 203 | 0x578a43 | 0x578a4e | 1 | 2 |
| 204 | 0x578a54 | 0x578a86 | 1 | 2 |
| 205 | 0x578a97 | 0x578a9b | 1 | 1 |
| 206 | 0x578a88 | 0x578a95 | 1 | 1 |
| 207 | 0x578a9f | 0x578aa3 | 2 | 2 |
| 208 | 0x578ab4 | 0x578ab8 | 1 | 1 |
| 209 | 0x578aa5 | 0x578ab2 | 1 | 1 |
| 210 | 0x578abc | 0x578ac0 | 2 | 2 |
| 211 | 0x578ad1 | 0x578ad5 | 1 | 1 |
| 212 | 0x578ac2 | 0x578acf | 1 | 1 |
| 213 | 0x578ad9 | 0x578add | 2 | 2 |
| 214 | 0x578aee | 0x578af2 | 1 | 1 |
| 215 | 0x578adf | 0x578aec | 1 | 1 |
| 216 | 0x578af6 | 0x578afa | 2 | 2 |
| 217 | 0x578b0b | 0x578b0f | 1 | 1 |
| 218 | 0x578afc | 0x578b09 | 1 | 1 |
| 219 | 0x578b13 | 0x578b5f | 2 | 2 |
| 220 | 0x578b73 | 0x578b8c | 1 | 1 |
| 221 | 0x578b61 | 0x578b71 | 1 | 1 |
| 222 | 0x578b8f | 0x578ba7 | 3 | 2 |
| 223 | 0x578ba9 | 0x578bc1 | 1 | 2 |
| 224 | 0x578bc3 | 0x578be4 | 1 | 1 |
| 225 | 0x578be8 | 0x578c00 | 4 | 2 |
| 226 | 0x578c02 | 0x578c1a | 1 | 2 |
| 227 | 0x578c1c | 0x578c34 | 2 | 2 |
| 228 | 0x578c36 | 0x578c4e | 1 | 2 |
| 229 | 0x578c50 | 0x578c58 | 2 | 1 |
| 230 | 0x578c5b | 0x578c6d | 3 | 2 |
| 231 | 0x578c6f | 0x578c6f | 1 | 1 |
| 232 | 0x578c74 | 0x578c81 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_fd` | local | 194 |
| `bVar7` | local | 9 |
| `cStack_109` | local | 111 |
| `cVar2` | local | 1 |
| `cVar3` | local | 12 |
| `extraout_EDX` | local | 1 |
| `extraout_EDX_00` | local | 1 |
| `extraout_EDX_01` | local | 1 |
| `extraout_EDX_02` | local | 1 |
| `fStack_10` | local | 194 |
| `fStack_104` | local | 164 |
| `fStack_108` | local | 134 |
| `fStack_20` | local | 194 |
| `fStack_28` | local | 194 |
| `fStack_68` | local | 194 |
| `fStack_70` | local | 194 |
| `fStack_90` | local | 194 |
| `fStack_a4` | local | 193 |
| `fStack_a8` | local | 193 |
| `fStack_ac` | local | 193 |
| `fStack_b0` | local | 193 |
| `fStack_f4` | local | 193 |
| `fStack_f8` | local | 193 |
| `fStack_fc` | local | 202 |
| `fVar10` | local | 6 |
| `fVar8` | local | 15 |
| `fVar9` | local | 3 |
| `iVar5` | local | 21 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 1 |
| `psVar6` | local | 4 |
| `puStack_14` | local | 194 |
| `puStack_2c` | local | 194 |
| `puStack_34` | local | 194 |
| `puStack_4c` | local | 194 |
| `puStack_54` | local | 194 |
| `puStack_9c` | local | 194 |
| `puStack_b8` | local | 196 |
| `puStack_ec` | local | 202 |
| `sVar4` | local | 18 |
| `uStack_18` | local | 194 |
| `uStack_1c` | local | 194 |
| `uStack_24` | local | 194 |
| `uStack_30` | local | 194 |
| `uStack_38` | local | 194 |
| `uStack_3c` | local | 194 |
| `uStack_40` | local | 194 |
| `uStack_44` | local | 141 |
| `uStack_48` | local | 141 |
| `uStack_50` | local | 194 |
| `uStack_58` | local | 194 |
| `uStack_5c` | local | 194 |
| `uStack_60` | local | 194 |
| `uStack_64` | local | 194 |
| `uStack_6c` | local | 194 |
| `uStack_74` | local | 194 |
| `uStack_78` | local | 194 |
| `uStack_7c` | local | 194 |
| `uStack_80` | local | 194 |
| `uStack_84` | local | 192 |
| `uStack_88` | local | 192 |
| `uStack_8c` | local | 194 |
| `uStack_94` | local | 194 |
| `uStack_98` | local | 194 |
| `uStack_a0` | local | 194 |
| `uStack_bc` | local | 194 |
| `uStack_bf` | local | 195 |
| `uStack_c` | local | 194 |
| `uStack_c0` | local | 196 |
| `uStack_c1` | local | 198 |
| `uStack_c2` | local | 191 |
| `uStack_c4` | local | 191 |
| `uStack_c6` | local | 189 |
| `uStack_c8` | local | 188 |
| `uStack_c9` | local | 195 |
| `uStack_ca` | local | 196 |
| `uStack_cb` | local | 198 |
| `uStack_cc` | local | 191 |
| `uStack_ce` | local | 191 |
| `uStack_d0` | local | 189 |
| `uStack_d2` | local | 188 |
| `uStack_d3` | local | 195 |
| `uStack_d4` | local | 196 |
| `uStack_d5` | local | 198 |
| `uStack_d6` | local | 191 |
| `uStack_d8` | local | 191 |
| `uStack_da` | local | 189 |
| `uStack_dc` | local | 188 |
| `uStack_dd` | local | 195 |
| `uStack_de` | local | 196 |
| `uStack_df` | local | 198 |
| `uStack_e0` | local | 191 |
| `uStack_e2` | local | 191 |
| `uStack_e4` | local | 189 |
| `uStack_e6` | local | 194 |
| `uStack_e8` | local | 193 |
| `uStack_f0` | local | 194 |
| `uVar11` | local | 14 |
| `uVar12` | local | 4 |
| `uVar13` | local | 4 |
| `uVar14` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x572e70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x587ce0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x583820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x583d70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x583530, 8) |
| call_arg | callee: (ram, 0x5832f0, 8) |
| call_arg | callee: (ram, 0x583480, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x583530, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005773d0["FUN_005773d0"]
    FUN_0057fd70_caller["FUN_0057fd70"]
    FUN_0057fd70_caller --> FUN_005773d0
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005773d0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005773d0 -->|"call"| FUN_0053fb70_callee
    FUN_00572e70_callee["FUN_00572e70"]
    FUN_005773d0 -->|"call"| FUN_00572e70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005773d0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005773d0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005773d0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005773d0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005773d0 -->|"call"| FUN_0053fb70_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_005773d0 -->|"call"| FUN_00506ea0_callee
    FUN_00587ce0_callee["FUN_00587ce0"]
    FUN_005773d0 -->|"call"| FUN_00587ce0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_005773d0 -->|"call"| FUN_00506ea0_callee
    FUN_00583820_callee["FUN_00583820"]
    FUN_005773d0 -->|"call"| FUN_00583820_callee
    FUN_00583d70_callee["FUN_00583d70"]
    FUN_005773d0 -->|"call"| FUN_00583d70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005773d0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005773d0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005773d0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005773d0 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057fd70` | `—` | `0x57fd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57748b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5774ad` | No | No |  |
| `FUN_00572e70` | `—` | `0x572e70` | `0x5774b7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5774ce` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5774e2` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5774fc` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577516` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577534` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x577579` | No | No |  |
| `FUN_00587ce0` | `—` | `0x587ce0` | `0x577582` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x577595` | No | No |  |
| `FUN_00583820` | `—` | `0x583820` | `0x5775d2` | No | No |  |
| `FUN_00583d70` | `—` | `0x583d70` | `0x5775dd` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5775ed` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577604` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577621` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577635` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577689` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x5776f0` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x5776fa` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x57770b` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x57775c` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x577766` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x577777` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x5777dc` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x5777e6` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x5777f7` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x577864` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x57786e` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x57787f` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x5778e4` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x5778ee` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x5778ff` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577920` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577937` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577954` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577968` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5779b8` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x577a1f` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x577a29` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x577a3a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577a4d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577a6e` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577a90` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577aaf` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577ace` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577ae4` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577af7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577b0e` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577b27` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577b3d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577b50` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577b67` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x577b83` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577b94` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577bab` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x577bc5` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577bd6` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577bed` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x577c09` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577c18` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577c2f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x577c49` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x577c7b` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x577c94` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x577cb7` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x577cd0` | No | Yes | FUN_005733ea |
| `FUN_00583530` | `—` | `0x583530` | `0x577d05` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x577d0f` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x577d20` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x577d33` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x577d6f` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x577d99` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x577dab` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x577dba` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x577dec` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x577e03` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x577e9d` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x577ea7` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x577eb8` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x577f21` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x577f2b` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x577f3c` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x577f6f` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x577f81` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x577fa6` | No | Yes | FUN_005733ea |
| `FUN_00583530` | `—` | `0x583530` | `0x577ffd` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x578007` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x578018` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x578031` | No | Yes | FUN_005733ea |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x578052` | No | Yes | FUN_005733ea |
| `FUN_00583530` | `—` | `0x583530` | `0x5780ad` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x5780b7` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x5780c8` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x5780e1` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x578106` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x578165` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x57816f` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x578180` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x578199` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x5781ba` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x578219` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x578223` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x578234` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57824d` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x57834d` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x578357` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x578368` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x5783d1` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x5783db` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x5783ec` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x5784e2` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x5784ec` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x5784fd` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x578569` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x578573` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x578584` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x57867d` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x578687` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x578698` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x578709` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x578713` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x578724` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57887f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57889d` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x5788cb` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x5788df` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x5788ed` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x5788fb` | No | Yes | FUN_005733ea |
| `FUN_00582300` | `—` | `0x582300` | `0x57890b` | No | No |  |
| `thunk_FUN_0040157f` | `—` | `0x581e00` | `0x57893f` | No | Yes | FUN_0040157f |
| `thunk_FUN_0040157f` | `—` | `0x581e00` | `0x578a2e` | No | Yes | FUN_0040157f |
| `FUN_005807c0` | `—` | `0x5807c0` | `0x578a44` | No | No |  |
| `thunk_FUN_0040157f` | `—` | `0x581e00` | `0x578b4a` | No | Yes | FUN_0040157f |
| `FUN_005807e0` | `—` | `0x5807e0` | `0x578b55` | No | No |  |
| `FUN_005820c0` | `—` | `0x5820c0` | `0x578b69` | No | No |  |
| `FUN_005807e0` | `—` | `0x5807e0` | `0x578b79` | No | No |  |
| `FUN_005820c0` | `—` | `0x5820c0` | `0x578b87` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x578b97` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x578bb1` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x578bd1` | No | No |  |
| `FUN_00580750` | `—` | `0x580750` | `0x578bdc` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x578bf0` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x578c0a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x578c24` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x578c3e` | No | No |  |
| `FUN_00573840` | `—` | `0x573840` | `0x578c86` | No | No |  |
| `FUN_005738b0` | `—` | `0x5738b0` | `0x578cb3` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x578ce7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x578d01` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x578d1b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x578d35` | No | No |  |
| `FUN_0057dde0` | `—` | `0x57dde0` | `0x578d49` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58008d` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
