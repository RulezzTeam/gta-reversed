# Function: `FUN_00614720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x614720` |
| **Signature** | `undefined FUN_00614720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 220 | **Edges:** 360

```mermaid
flowchart TD
    BB0["Block 0\n0x614720\n0x614781"]
    BB1["Block 1\n0x614783\n0x61478a"]
    BB2["Block 2\n0x614793\n0x6147c1"]
    BB3["Block 3\n0x6147c7\n0x6147c7"]
    BB4["Block 4\n0x6147c3\n0x6147c5"]
    BB5["Block 5\n0x6147c9\n0x6147cf"]
    BB6["Block 6\n0x6147d5\n0x6147dd"]
    BB7["Block 7\n0x6147e3\n0x6147e3"]
    BB8["Block 8\n0x6147df\n0x6147e1"]
    BB9["Block 9\n0x6147e5\n0x6147ef"]
    BB10["Block 10\n0x6147f5\n0x6147fc"]
    BB11["Block 11\n0x614802\n0x61480d"]
    BB12["Block 12\n0x614813\n0x61481b"]
    BB13["Block 13\n0x614821\n0x614821"]
    BB14["Block 14\n0x61481d\n0x61481f"]
    BB15["Block 15\n0x614823\n0x61482f"]
    BB16["Block 16\n0x614831\n0x614853"]
    BB17["Block 17\n0x614855\n0x614882"]
    BB18["Block 18\n0x614884\n0x6148a3"]
    BB19["Block 19\n0x6148aa\n0x6148b1"]
    BB20["Block 20\n0x6148b3\n0x6148c4"]
    BB21["Block 21\n0x6148c6\n0x6148cd"]
    BB22["Block 22\n0x6148cf\n0x6148cf"]
    BB23["Block 23\n0x6148d1\n0x614903"]
    BB24["Block 24\n0x614905\n0x614909"]
    BB25["Block 25\n0x61490d\n0x614914"]
    BB26["Block 26\n0x614916\n0x61491c"]
    BB27["Block 27\n0x614920\n0x614927"]
    BB28["Block 28\n0x614931\n0x614931"]
    BB29["Block 29\n0x614929\n0x61492f"]
    BB30["Block 30\n0x614937\n0x61494e"]
    BB31["Block 31\n0x614950\n0x61496c"]
    BB32["Block 32\n0x6149f2\n0x614a18"]
    BB33["Block 33\n0x614a1e\n0x614a1e"]
    BB34["Block 34\n0x614a1a\n0x614a1c"]
    BB35["Block 35\n0x614a20\n0x614a36"]
    BB36["Block 36\n0x614a3c\n0x614a43"]
    BB37["Block 37\n0x614a45\n0x614a48"]
    BB38["Block 38\n0x614a4a\n0x614a64"]
    BB39["Block 39\n0x614a66\n0x614a7f"]
    BB40["Block 40\n0x614a85\n0x614a8a"]
    BB41["Block 41\n0x614a90\n0x614a9e"]
    BB42["Block 42\n0x614aa4\n0x614aac"]
    BB43["Block 43\n0x614aae\n0x614ab0"]
    BB44["Block 44\n0x614ab4\n0x614ab7"]
    BB45["Block 45\n0x614abd\n0x614ac0"]
    BB46["Block 46\n0x614ac6\n0x614ad3"]
    BB47["Block 47\n0x614960\n0x614962"]
    BB48["Block 48\n0x614972\n0x61497b"]
    BB49["Block 49\n0x614983\n0x614983"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB47
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB48
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB49
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB47 -->|"branch false"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 170 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x614720 | 0x614781 | 0 | 2 |
| 1 | 0x614783 | 0x61478a | 1 | 2 |
| 2 | 0x614793 | 0x6147c1 | 1 | 2 |
| 3 | 0x6147c7 | 0x6147c7 | 1 | 1 |
| 4 | 0x6147c3 | 0x6147c5 | 1 | 1 |
| 5 | 0x6147c9 | 0x6147cf | 2 | 2 |
| 6 | 0x6147d5 | 0x6147dd | 1 | 2 |
| 7 | 0x6147e3 | 0x6147e3 | 1 | 1 |
| 8 | 0x6147df | 0x6147e1 | 1 | 1 |
| 9 | 0x6147e5 | 0x6147ef | 2 | 2 |
| 10 | 0x6147f5 | 0x6147fc | 1 | 2 |
| 11 | 0x614802 | 0x61480d | 1 | 2 |
| 12 | 0x614813 | 0x61481b | 1 | 2 |
| 13 | 0x614821 | 0x614821 | 1 | 1 |
| 14 | 0x61481d | 0x61481f | 1 | 1 |
| 15 | 0x614823 | 0x61482f | 2 | 2 |
| 16 | 0x614831 | 0x614853 | 1 | 2 |
| 17 | 0x614855 | 0x614882 | 1 | 2 |
| 18 | 0x614884 | 0x6148a3 | 3 | 1 |
| 19 | 0x6148aa | 0x6148b1 | 6 | 2 |
| 20 | 0x6148b3 | 0x6148c4 | 1 | 2 |
| 21 | 0x6148c6 | 0x6148cd | 1 | 2 |
| 22 | 0x6148cf | 0x6148cf | 1 | 1 |
| 23 | 0x6148d1 | 0x614903 | 4 | 2 |
| 24 | 0x614905 | 0x614909 | 1 | 1 |
| 25 | 0x61490d | 0x614914 | 2 | 2 |
| 26 | 0x614916 | 0x61491c | 1 | 1 |
| 27 | 0x614920 | 0x614927 | 2 | 2 |
| 28 | 0x614931 | 0x614931 | 1 | 1 |
| 29 | 0x614929 | 0x61492f | 1 | 1 |
| 30 | 0x614937 | 0x61494e | 2 | 2 |
| 31 | 0x614950 | 0x61496c | 1 | 2 |
| 32 | 0x6149f2 | 0x614a18 | 1 | 2 |
| 33 | 0x614a1e | 0x614a1e | 1 | 1 |
| 34 | 0x614a1a | 0x614a1c | 1 | 1 |
| 35 | 0x614a20 | 0x614a36 | 2 | 2 |
| 36 | 0x614a3c | 0x614a43 | 1 | 2 |
| 37 | 0x614a45 | 0x614a48 | 1 | 2 |
| 38 | 0x614a4a | 0x614a64 | 2 | 2 |
| 39 | 0x614a66 | 0x614a7f | 1 | 2 |
| 40 | 0x614a85 | 0x614a8a | 1 | 2 |
| 41 | 0x614a90 | 0x614a9e | 1 | 1 |
| 42 | 0x614aa4 | 0x614aac | 3 | 2 |
| 43 | 0x614aae | 0x614ab0 | 1 | 1 |
| 44 | 0x614ab4 | 0x614ab7 | 2 | 2 |
| 45 | 0x614abd | 0x614ac0 | 1 | 2 |
| 46 | 0x614ac6 | 0x614ad3 | 1 | 1 |
| 47 | 0x614960 | 0x614962 | 1 | 2 |
| 48 | 0x614972 | 0x61497b | 2 | 1 |
| 49 | 0x614983 | 0x614983 | 3 | 1 |
| 50 | 0x61498b | 0x6149a4 | 2 | 2 |
| 51 | 0x6149a6 | 0x6149a9 | 1 | 2 |
| 52 | 0x6149ab | 0x6149c9 | 1 | 1 |
| 53 | 0x6149cd | 0x6149d0 | 3 | 2 |
| 54 | 0x6149d6 | 0x6149e5 | 1 | 2 |
| 55 | 0x614ad8 | 0x614ad8 | 2 | 1 |
| 56 | 0x6149eb | 0x6149ed | 1 | 1 |
| 57 | 0x614ada | 0x614b28 | 2 | 2 |
| 58 | 0x614b2e | 0x614b65 | 1 | 2 |
| 59 | 0x614b67 | 0x614b67 | 1 | 1 |
| 60 | 0x614b69 | 0x614b76 | 2 | 2 |
| 61 | 0x614b7c | 0x614ba7 | 1 | 2 |
| 62 | 0x614ba9 | 0x614bac | 1 | 2 |
| 63 | 0x614bc6 | 0x614bca | 2 | 2 |
| 64 | 0x614bd0 | 0x614bd6 | 1 | 2 |
| 65 | 0x61504e | 0x61505a | 2 | 2 |
| 66 | 0x615060 | 0x61506b | 2 | 2 |
| 67 | 0x61511b | 0x615127 | 1 | 2 |
| 68 | 0x615071 | 0x615074 | 1 | 2 |
| 69 | 0x6150a9 | 0x6150ac | 1 | 2 |
| 70 | 0x6150df | 0x6150e2 | 1 | 2 |
| 71 | 0x6150e4 | 0x6150eb | 1 | 2 |
| 72 | 0x6150f1 | 0x61510c | 1 | 2 |
| 73 | 0x615112 | 0x615116 | 1 | 1 |
| 74 | 0x6150ae | 0x6150b5 | 1 | 2 |
| 75 | 0x6150bb | 0x6150d7 | 1 | 1 |
| 76 | 0x615076 | 0x61507d | 1 | 2 |
| 77 | 0x615083 | 0x615085 | 1 | 1 |
| 78 | 0x615087 | 0x61509e | 2 | 1 |
| 79 | 0x6150d7 | 0x6150d7 | 2 | 2 |
| 80 | 0x61512d | 0x615141 | 3 | 2 |
| 81 | 0x615147 | 0x61514e | 1 | 2 |
| 82 | 0x615154 | 0x61519c | 1 | 2 |
| 83 | 0x61519e | 0x6151a4 | 1 | 1 |
| 84 | 0x6151a8 | 0x6151b3 | 2 | 2 |
| 85 | 0x6151b5 | 0x6151b5 | 1 | 1 |
| 86 | 0x6151b7 | 0x6151bc | 2 | 2 |
| 87 | 0x6151c3 | 0x6151c3 | 1 | 1 |
| 88 | 0x6151be | 0x6151c1 | 1 | 1 |
| 89 | 0x6151c6 | 0x6151d5 | 2 | 2 |
| 90 | 0x6151dc | 0x6151dc | 1 | 1 |
| 91 | 0x6151d7 | 0x6151da | 1 | 1 |
| 92 | 0x6151df | 0x6151e2 | 2 | 1 |
| 93 | 0x6151e6 | 0x615204 | 3 | 2 |
| 94 | 0x61520a | 0x615217 | 1 | 2 |
| 95 | 0x615219 | 0x61524c | 1 | 2 |
| 96 | 0x615252 | 0x61525d | 1 | 2 |
| 97 | 0x61525f | 0x615263 | 1 | 1 |
| 98 | 0x615267 | 0x61527f | 3 | 2 |
| 99 | 0x615281 | 0x6152b9 | 1 | 2 |
| 100 | 0x6152bf | 0x6152ce | 2 | 2 |
| 101 | 0x6152d0 | 0x6152dd | 1 | 1 |
| 102 | 0x6152bb | 0x6152bd | 1 | 1 |
| 103 | 0x6152df | 0x6152ee | 3 | 2 |
| 104 | 0x6152f0 | 0x6152f7 | 1 | 2 |
| 105 | 0x6152f9 | 0x6152fb | 1 | 2 |
| 106 | 0x6152fd | 0x6152fd | 2 | 1 |
| 107 | 0x6152ff | 0x615306 | 3 | 2 |
| 108 | 0x615308 | 0x61530a | 1 | 2 |
| 109 | 0x615310 | 0x61533d | 1 | 2 |
| 110 | 0x615343 | 0x615345 | 2 | 2 |
| 111 | 0x61534b | 0x61534e | 1 | 2 |
| 112 | 0x615350 | 0x615353 | 1 | 2 |
| 113 | 0x615355 | 0x615358 | 1 | 2 |
| 114 | 0x61535a | 0x615369 | 1 | 2 |
| 115 | 0x61536b | 0x61537a | 1 | 2 |
| 116 | 0x61537c | 0x61538b | 1 | 2 |
| 117 | 0x61538d | 0x61539c | 1 | 2 |
| 118 | 0x6153a2 | 0x6153c6 | 7 | 2 |
| 119 | 0x6153cc | 0x6153d3 | 1 | 2 |
| 120 | 0x6153d9 | 0x61543f | 1 | 2 |
| 121 | 0x615445 | 0x61545a | 1 | 2 |
| 122 | 0x61545c | 0x615465 | 1 | 2 |
| 123 | 0x615467 | 0x615469 | 1 | 2 |
| 124 | 0x61546b | 0x615472 | 1 | 2 |
| 125 | 0x615478 | 0x61547f | 4 | 2 |
| 126 | 0x615481 | 0x615488 | 1 | 2 |
| 127 | 0x61548e | 0x6154b9 | 2 | 2 |
| 128 | 0x6154bb | 0x6154c1 | 1 | 2 |
| 129 | 0x6154c3 | 0x6154c5 | 1 | 2 |
| 130 | 0x6154c7 | 0x6154c7 | 1 | 1 |
| 131 | 0x6154c9 | 0x6154cf | 3 | 2 |
| 132 | 0x6154d1 | 0x6154d3 | 1 | 2 |
| 133 | 0x6154d5 | 0x6154d5 | 1 | 1 |
| 134 | 0x6154d7 | 0x6154df | 4 | 2 |
| 135 | 0x6154e1 | 0x6154e1 | 1 | 1 |
| 136 | 0x6154e6 | 0x6154e8 | 2 | 2 |
| 137 | 0x6157a7 | 0x6157ae | 6 | 2 |
| 138 | 0x615902 | 0x61590c | 1 | 1 |
| 139 | 0x6157b4 | 0x6157bb | 1 | 2 |
| 140 | 0x61581b | 0x615820 | 1 | 2 |
| 141 | 0x615826 | 0x615844 | 1 | 2 |
| 142 | 0x61585b | 0x61585b | 1 | 1 |
| 143 | 0x615846 | 0x615859 | 1 | 1 |
| 144 | 0x61585d | 0x6158c5 | 2 | 2 |
| 145 | 0x6158e6 | 0x6158e6 | 1 | 1 |
| 146 | 0x6158c7 | 0x6158e4 | 1 | 1 |
| 147 | 0x6158e8 | 0x615900 | 2 | 1 |
| 148 | 0x6157bd | 0x6157da | 1 | 2 |
| 149 | 0x6157f6 | 0x6157f6 | 1 | 1 |
| 150 | 0x6157dc | 0x6157f4 | 1 | 1 |
| 151 | 0x6157f8 | 0x615816 | 2 | 1 |
| 152 | 0x6154ee | 0x6154f3 | 1 | 2 |
| 153 | 0x6154fa | 0x6154fa | 1 | 1 |
| 154 | 0x6154f5 | 0x6154f8 | 1 | 1 |
| 155 | 0x6154fd | 0x615564 | 2 | 2 |
| 156 | 0x61556a | 0x615590 | 1 | 2 |
| 157 | 0x615596 | 0x6155ce | 1 | 2 |
| 158 | 0x6155d4 | 0x6155f8 | 1 | 2 |
| 159 | 0x6155fe | 0x615691 | 1 | 2 |
| 160 | 0x615697 | 0x615726 | 1 | 1 |
| 161 | 0x615729 | 0x615732 | 4 | 2 |
| 162 | 0x615780 | 0x615799 | 1 | 2 |
| 163 | 0x61579b | 0x6157a5 | 1 | 1 |
| 164 | 0x615734 | 0x61574d | 1 | 2 |
| 165 | 0x61575b | 0x61575b | 2 | 1 |
| 166 | 0x61574f | 0x615759 | 1 | 1 |
| 167 | 0x61575d | 0x61577b | 3 | 1 |
| 168 | 0x615911 | 0x615917 | 7 | 2 |
| 169 | 0x615919 | 0x615919 | 1 | 1 |
| 170 | 0x61591d | 0x615935 | 2 | 2 |
| 171 | 0x615937 | 0x61593a | 1 | 2 |
| 172 | 0x61593c | 0x615942 | 1 | 2 |
| 173 | 0x614bdc | 0x614bfb | 1 | 2 |
| 174 | 0x614c01 | 0x614c17 | 1 | 2 |
| 175 | 0x614c19 | 0x614c28 | 1 | 2 |
| 176 | 0x614c2f | 0x614c2f | 1 | 1 |
| 177 | 0x614c2a | 0x614c2d | 1 | 1 |
| 178 | 0x614c32 | 0x614c67 | 2 | 2 |
| 179 | 0x614c6d | 0x614c99 | 2 | 2 |
| 180 | 0x614c9f | 0x614cd1 | 1 | 2 |
| 181 | 0x614cd7 | 0x614ce2 | 1 | 2 |
| 182 | 0x614cf0 | 0x614cf0 | 1 | 1 |
| 183 | 0x614ce4 | 0x614cee | 1 | 1 |
| 184 | 0x614cf4 | 0x614cfe | 2 | 2 |
| 185 | 0x614d04 | 0x614d32 | 1 | 2 |
| 186 | 0x614d38 | 0x614d51 | 1 | 2 |
| 187 | 0x614d57 | 0x614d85 | 1 | 2 |
| 188 | 0x614d8b | 0x614db5 | 1 | 2 |
| 189 | 0x614dbb | 0x614dca | 1 | 2 |
| 190 | 0x614dd0 | 0x614de5 | 1 | 2 |
| 191 | 0x614deb | 0x614dfa | 1 | 2 |
| 192 | 0x614e92 | 0x614eab | 1 | 2 |
| 193 | 0x614ec1 | 0x614ec1 | 1 | 1 |
| 194 | 0x614ead | 0x614ebf | 1 | 1 |
| 195 | 0x614ec3 | 0x614efb | 2 | 2 |
| 196 | 0x614f12 | 0x614f12 | 1 | 1 |
| 197 | 0x614efd | 0x614f10 | 1 | 1 |
| 198 | 0x614e00 | 0x614e15 | 1 | 2 |
| 199 | 0x614e2b | 0x614e2b | 1 | 1 |
| 200 | 0x614e17 | 0x614e29 | 1 | 1 |
| 201 | 0x614e2d | 0x614e65 | 2 | 2 |
| 202 | 0x614e85 | 0x614e8d | 1 | 1 |
| 203 | 0x614e67 | 0x614e80 | 1 | 1 |
| 204 | 0x614f1a | 0x614f4b | 4 | 2 |
| 205 | 0x614f52 | 0x614f52 | 1 | 1 |
| 206 | 0x614f4d | 0x614f50 | 1 | 1 |
| 207 | 0x614f55 | 0x614f9a | 2 | 2 |
| 208 | 0x614fb2 | 0x614fbd | 1 | 2 |
| 209 | 0x614fcb | 0x614fcb | 1 | 1 |
| 210 | 0x614fbf | 0x614fc9 | 1 | 1 |
| 211 | 0x614fcf | 0x615020 | 2 | 1 |
| 212 | 0x615022 | 0x615028 | 2 | 2 |
| 213 | 0x61502a | 0x61502c | 1 | 2 |
| 214 | 0x61502e | 0x615030 | 1 | 2 |
| 215 | 0x615036 | 0x61503a | 3 | 2 |
| 216 | 0x61503c | 0x615049 | 1 | 1 |
| 217 | 0x614f9e | 0x614fad | 2 | 1 |
| 218 | 0x614bae | 0x614bc1 | 1 | 1 |
| 219 | 0x615957 | 0x615957 | 38 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_100` | local | 144 |
| `bVar16` | local | 1 |
| `bVar4` | local | 10 |
| `bVar6` | local | 4 |
| `cStack_101` | local | 52 |
| `cStack_102` | local | 102 |
| `cStack_121` | local | 142 |
| `cStack_45` | local | 102 |
| `cVar5` | local | 20 |
| `cVar7` | local | 6 |
| `fStack_108` | local | 143 |
| `fStack_110` | local | 141 |
| `fStack_114` | local | 143 |
| `fStack_118` | local | 140 |
| `fStack_11c` | local | 146 |
| `fStack_120` | local | 143 |
| `fStack_128` | local | 160 |
| `fStack_7c` | local | 102 |
| `fStack_80` | local | 102 |
| `fStack_84` | local | 102 |
| `fStack_8c` | local | 102 |
| `fStack_a0` | local | 140 |
| `fStack_a4` | local | 140 |
| `fStack_a8` | local | 140 |
| `fStack_b8` | local | 140 |
| `fStack_bc` | local | 140 |
| `fStack_c0` | local | 140 |
| `fStack_c4` | local | 139 |
| `fStack_c8` | local | 139 |
| `fStack_cc` | local | 139 |
| `fStack_d0` | local | 142 |
| `fStack_dc` | local | 141 |
| `fStack_e0` | local | 140 |
| `fStack_e4` | local | 140 |
| `fVar12` | local | 5 |
| `fVar18` | local | 9 |
| `fVar19` | local | 17 |
| `fVar2` | local | 6 |
| `fVar3` | local | 1 |
| `iStack_e8` | local | 140 |
| `iVar11` | local | 30 |
| `iVar9` | local | 6 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar20` | local | 2 |
| `pfVar8` | local | 12 |
| `piVar1` | local | 3 |
| `puStack_8` | local | 139 |
| `puVar13` | local | 1 |
| `puVar14` | local | 2 |
| `pvStack_c` | local | 139 |
| `uStack_10c` | local | 143 |
| `uStack_4` | local | 147 |
| `uStack_ac` | local | 140 |
| `uStack_b0` | local | 140 |
| `uStack_b4` | local | 140 |
| `uStack_d4` | local | 140 |
| `uStack_d8` | local | 140 |
| `uVar10` | local | 35 |
| `uVar15` | local | 1 |
| `uVar17` | local | 9 |
| `uVar21` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_2 | float |
| parameter | param_3 | undefined4 |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4439c0, 8) |
| call_arg | callee: (ram, 0x56e250, 8) |
| call_arg | callee: (ram, 0x443ac0, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x441c10, 8) |
| call_arg | callee: (ram, 0x43d1f0, 8) |
| call_arg | callee: (ram, 0x72dd90, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x60fbd0, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x613180, 8) |
| call_arg | callee: (ram, 0x610db0, 8) |
| call_arg | callee: (ram, 0x44e790, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x44da30, 8) |
| call_arg | callee: (ram, 0x6117d0, 8) |
| call_arg | callee: (ram, 0x441c10, 8) |
| call_arg | callee: (ram, 0x420d40, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x616860, 8) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| call_arg | callee: (ram, 0x612710, 8) |
| call_arg | callee: (ram, 0x732b00, 8) |
| call_arg | callee: (ram, 0x612710, 8) |
| call_arg | callee: (ram, 0x5e04b0, 8) |
| call_arg | callee: (ram, 0x5e04b0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00614720["FUN_00614720"]
    FUN_00615c90_caller["FUN_00615c90"]
    FUN_00615c90_caller --> FUN_00614720
    FUN_00616650_caller["FUN_00616650"]
    FUN_00616650_caller --> FUN_00614720
    thunk_FUN_0156eff0_callee["thunk_FUN_0156eff0"]
    FUN_00614720 -->|"call"| thunk_FUN_0156eff0_callee
    FUN_0056e250_callee["FUN_0056e250"]
    FUN_00614720 -->|"call"| FUN_0056e250_callee
    thunk_FUN_01563620_callee["thunk_FUN_01563620"]
    FUN_00614720 -->|"call"| thunk_FUN_01563620_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00614720 -->|"call"| FUN_006116c0_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_00614720 -->|"call"| FUN_006116c0_callee
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_00614720 -->|"call"| FUN_00441c10_callee
    thunk_FUN_015635c0_callee["thunk_FUN_015635c0"]
    FUN_00614720 -->|"call"| thunk_FUN_015635c0_callee
    FUN_0072dd90_callee["FUN_0072dd90"]
    FUN_00614720 -->|"call"| FUN_0072dd90_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00614720 -->|"call"| FUN_0056e230_callee
    FUN_0060fbd0_callee["FUN_0060fbd0"]
    FUN_00614720 -->|"call"| FUN_0060fbd0_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_00614720 -->|"call"| FUN_0041bd90_callee
    FUN_00613180_callee["FUN_00613180"]
    FUN_00614720 -->|"call"| FUN_00613180_callee
    FUN_00610db0_callee["FUN_00610db0"]
    FUN_00614720 -->|"call"| FUN_00610db0_callee
    FUN_0044e790_callee["FUN_0044e790"]
    FUN_00614720 -->|"call"| FUN_0044e790_callee
    _rand_callee["_rand"]
    FUN_00614720 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00614720 -->|"call"| _rand_callee
    FUN_0044da30_callee["FUN_0044da30"]
    FUN_00614720 -->|"call"| FUN_0044da30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00615c90` | `—` | `0x615c90` |
| `FUN_00616650` | `—` | `0x616650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156eff0` | `—` | `0x4439c0` | `0x61477a` | No | Yes | FUN_0156eff0 |
| `FUN_0056e250` | `—` | `0x56e250` | `0x61479b` | No | No |  |
| `thunk_FUN_01563620` | `—` | `0x443ac0` | `0x6147f5` | No | Yes | FUN_01563620 |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x614886` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x614898` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x6148aa` | No | No |  |
| `thunk_FUN_015635c0` | `—` | `0x43d1f0` | `0x6148db` | No | Yes | FUN_015635c0 |
| `FUN_0072dd90` | `—` | `0x72dd90` | `0x614920` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x6149d8` | No | No |  |
| `FUN_0060fbd0` | `—` | `0x60fbd0` | `0x614a2c` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x614a51` | No | No |  |
| `FUN_00613180` | `—` | `0x613180` | `0x614a70` | No | No |  |
| `FUN_00610db0` | `—` | `0x610db0` | `0x614ac6` | No | No |  |
| `FUN_0044e790` | `—` | `0x44e790` | `0x614b1c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x614b6c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x614b86` | No | No |  |
| `FUN_0044da30` | `—` | `0x44da30` | `0x614b9b` | No | No |  |
| `FUN_006117d0` | `—` | `0x6117d0` | `0x614bb9` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x614bf4` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x614c10` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x614c1b` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x614c53` | No | No |  |
| `FUN_00616860` | `—` | `0x616860` | `0x614c8f` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x614cbd` | No | No |  |
| `thunk_FUN_004018c3` | `—` | `0x612710` | `0x614d26` | No | Yes | FUN_004018c3 |
| `FUN_00732b00` | `—` | `0x732b00` | `0x614d3d` | No | No |  |
| `thunk_FUN_004018c3` | `—` | `0x612710` | `0x614d79` | No | Yes | FUN_004018c3 |
| `FUN_005e04b0` | `—` | `0x5e04b0` | `0x614d92` | No | No |  |
| `FUN_005e04b0` | `—` | `0x5e04b0` | `0x614d9d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x614e00` | No | No |  |
| `FUN_006836f0` | `—` | `0x6836f0` | `0x614e24` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x614e45` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x614e4c` | No | No |  |
| `FUN_006836f0` | `—` | `0x6836f0` | `0x614e75` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x614e92` | No | No |  |
| `FUN_006836f0` | `—` | `0x6836f0` | `0x614eba` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x614edb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x614ee2` | No | No |  |
| `FUN_006836f0` | `—` | `0x6836f0` | `0x614f0b` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x614f2c` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x614f60` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x614f86` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x614f9f` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x614fa5` | No | No |  |
| `thunk_FUN_01566e30` | `—` | `0x420b80` | `0x614fe0` | No | Yes | FUN_01566e30 |
| `FUN_00616860` | `—` | `0x616860` | `0x615018` | No | No |  |
| `FUN_00732b00` | `—` | `0x732b00` | `0x615041` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x615087` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x6150bf` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x6150f5` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x615147` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x61517e` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x615189` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x615195` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6151a8` | No | No |  |
| `FUN_00616860` | `—` | `0x616860` | `0x6151fa` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x615238` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x615278` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x6152a5` | No | No |  |
| `FUN_006114c0` | `—` | `0x6114c0` | `0x6152d5` | No | No |  |
| `FUN_00611760` | `—` | `0x611760` | `0x6152e4` | No | No |  |
| `FUN_006143e0` | `—` | `0x6143e0` | `0x61532a` | No | No |  |
| `thunk_FUN_004018c3` | `—` | `0x612710` | `0x6153ab` | No | Yes | FUN_004018c3 |
| `FUN_00611760` | `—` | `0x611760` | `0x6153bc` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6153cc` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x615431` | No | No |  |
| `FUN_0055e750` | `—` | `0x55e750` | `0x615453` | No | No |  |
| `FUN_00632140` | `—` | `0x632140` | `0x615478` | No | No |  |
| `FUN_00616860` | `—` | `0x616860` | `0x6154af` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x61555a` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x61559c` | No | No |  |
| `FUN_0043e0c0` | `—` | `0x43e0c0` | `0x6155c1` | No | No |  |
| `FUN_006eaba0` | `—` | `0x6eaba0` | `0x6155ec` | No | No |  |
| `FUN_0043e0c0` | `—` | `0x43e0c0` | `0x615601` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x61563c` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x615661` | No | No |  |
| `thunk_FUN_01569bf0` | `—` | `0x446f90` | `0x61567e` | No | Yes | FUN_01569bf0 |
| `FUN_00532b00` | `—` | `0x532b00` | `0x615685` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x61568a` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6156bc` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6156d1` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x6156de` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6156f0` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x615708` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x615715` | No | No |  |
| `FUN_006eaba0` | `—` | `0x6eaba0` | `0x615721` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x615729` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x615734` | No | No |  |
| `FUN_00631f80` | `—` | `0x631f80` | `0x615754` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x615776` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x615780` | No | No |  |
| `FUN_00631f80` | `—` | `0x631f80` | `0x6157a0` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x6157a7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6157b4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6157bf` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6157e2` | No | No |  |
| `thunk_FUN_0156f300` | `—` | `0x48e610` | `0x6157ef` | No | Yes | FUN_0156f300 |
| `FUN_00681af0` | `—` | `0x681af0` | `0x615811` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x61582b` | No | No |  |
| `FUN_005a1d70` | `—` | `0x5a1d70` | `0x615852` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x615868` | No | No |  |
| `FUN_00673d00` | `—` | `0x673d00` | `0x615874` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x615884` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6158ac` | No | No |  |
| `FUN_006913a0` | `—` | `0x6913a0` | `0x6158df` | No | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x6158fb` | No | No |  |
| `FUN_0046ff20` | `—` | `0x46ff20` | `0x61590c` | No | No |  |
| `FUN_00732b00` | `—` | `0x732b00` | `0x615923` | No | No |  |
| `FUN_00401f53` | `—` | `0x401f53` | `0x615957` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x615d4b` | FUN_00615c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61679b` | FUN_00616650 | — | UNCONDITIONAL_CALL | Yes | Yes |
