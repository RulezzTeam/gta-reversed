# Function: `FUN_007086b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7086b0` |
| **Signature** | `undefined FUN_007086b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 205 | **Edges:** 328

```mermaid
flowchart TD
    BB0["Block 0\n0x7086b0\n0x7086ba"]
    BB1["Block 1\n0x7086bc\n0x7086bf"]
    BB2["Block 2\n0x7086c4\n0x7086c6"]
    BB3["Block 3\n0x7086c8\n0x7086cb"]
    BB4["Block 4\n0x7086d0\n0x7086d2"]
    BB5["Block 5\n0x7086d4\n0x7086d7"]
    BB6["Block 6\n0x7086dc\n0x7086fc"]
    BB7["Block 7\n0x708702\n0x708707"]
    BB8["Block 8\n0x70870d\n0x70871b"]
    BB9["Block 9\n0x70871d\n0x70872b"]
    BB10["Block 10\n0x708730\n0x708739"]
    BB11["Block 11\n0x70873b\n0x708749"]
    BB12["Block 12\n0x70874e\n0x70876c"]
    BB13["Block 13\n0x70876e\n0x70877c"]
    BB14["Block 14\n0x708781\n0x708788"]
    BB15["Block 15\n0x70878a\n0x708798"]
    BB16["Block 16\n0x70879d\n0x7087bc"]
    BB17["Block 17\n0x7087be\n0x7087cc"]
    BB18["Block 18\n0x7087d1\n0x7087d8"]
    BB19["Block 19\n0x7087da\n0x7087e8"]
    BB20["Block 20\n0x7087ed\n0x70880b"]
    BB21["Block 21\n0x70880d\n0x70881b"]
    BB22["Block 22\n0x708820\n0x708827"]
    BB23["Block 23\n0x708829\n0x708837"]
    BB24["Block 24\n0x70883c\n0x70885e"]
    BB25["Block 25\n0x708860\n0x708860"]
    BB26["Block 26\n0x708863\n0x708877"]
    BB27["Block 27\n0x708879\n0x708879"]
    BB28["Block 28\n0x70887c\n0x708888"]
    BB29["Block 29\n0x70888a\n0x708898"]
    BB30["Block 30\n0x70889d\n0x7088a4"]
    BB31["Block 31\n0x7088a6\n0x7088b4"]
    BB32["Block 32\n0x7088b9\n0x7088d1"]
    BB33["Block 33\n0x7088d3\n0x7088e1"]
    BB34["Block 34\n0x7088e6\n0x7088eb"]
    BB35["Block 35\n0x7088ed\n0x7088fb"]
    BB36["Block 36\n0x708900\n0x70899c"]
    BB37["Block 37\n0x7089a3\n0x7089a3"]
    BB38["Block 38\n0x70899e\n0x7089a1"]
    BB39["Block 39\n0x7089a6\n0x7089c1"]
    BB40["Block 40\n0x7089c3\n0x7089cc"]
    BB41["Block 41\n0x7089d8\n0x7089e9"]
    BB42["Block 42\n0x7089eb\n0x7089f1"]
    BB43["Block 43\n0x7089f9\n0x708a02"]
    BB44["Block 44\n0x708a0a\n0x708a10"]
    BB45["Block 45\n0x708a14\n0x708a25"]
    BB46["Block 46\n0x708a27\n0x708a30"]
    BB47["Block 47\n0x708a3c\n0x708a4d"]
    BB48["Block 48\n0x708a4f\n0x708a55"]
    BB49["Block 49\n0x708a5d\n0x708a66"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 155 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7086b0 | 0x7086ba | 0 | 2 |
| 1 | 0x7086bc | 0x7086bf | 1 | 1 |
| 2 | 0x7086c4 | 0x7086c6 | 2 | 2 |
| 3 | 0x7086c8 | 0x7086cb | 1 | 1 |
| 4 | 0x7086d0 | 0x7086d2 | 2 | 2 |
| 5 | 0x7086d4 | 0x7086d7 | 1 | 1 |
| 6 | 0x7086dc | 0x7086fc | 2 | 2 |
| 7 | 0x708702 | 0x708707 | 1 | 2 |
| 8 | 0x70870d | 0x70871b | 1 | 2 |
| 9 | 0x70871d | 0x70872b | 1 | 1 |
| 10 | 0x708730 | 0x708739 | 2 | 2 |
| 11 | 0x70873b | 0x708749 | 1 | 1 |
| 12 | 0x70874e | 0x70876c | 2 | 2 |
| 13 | 0x70876e | 0x70877c | 1 | 1 |
| 14 | 0x708781 | 0x708788 | 2 | 2 |
| 15 | 0x70878a | 0x708798 | 1 | 1 |
| 16 | 0x70879d | 0x7087bc | 2 | 2 |
| 17 | 0x7087be | 0x7087cc | 1 | 1 |
| 18 | 0x7087d1 | 0x7087d8 | 2 | 2 |
| 19 | 0x7087da | 0x7087e8 | 1 | 1 |
| 20 | 0x7087ed | 0x70880b | 2 | 2 |
| 21 | 0x70880d | 0x70881b | 1 | 1 |
| 22 | 0x708820 | 0x708827 | 2 | 2 |
| 23 | 0x708829 | 0x708837 | 1 | 1 |
| 24 | 0x70883c | 0x70885e | 2 | 2 |
| 25 | 0x708860 | 0x708860 | 1 | 1 |
| 26 | 0x708863 | 0x708877 | 2 | 2 |
| 27 | 0x708879 | 0x708879 | 1 | 1 |
| 28 | 0x70887c | 0x708888 | 2 | 2 |
| 29 | 0x70888a | 0x708898 | 1 | 1 |
| 30 | 0x70889d | 0x7088a4 | 2 | 2 |
| 31 | 0x7088a6 | 0x7088b4 | 1 | 1 |
| 32 | 0x7088b9 | 0x7088d1 | 2 | 2 |
| 33 | 0x7088d3 | 0x7088e1 | 1 | 1 |
| 34 | 0x7088e6 | 0x7088eb | 2 | 2 |
| 35 | 0x7088ed | 0x7088fb | 1 | 1 |
| 36 | 0x708900 | 0x70899c | 2 | 2 |
| 37 | 0x7089a3 | 0x7089a3 | 1 | 1 |
| 38 | 0x70899e | 0x7089a1 | 1 | 1 |
| 39 | 0x7089a6 | 0x7089c1 | 2 | 2 |
| 40 | 0x7089c3 | 0x7089cc | 1 | 1 |
| 41 | 0x7089d8 | 0x7089e9 | 2 | 2 |
| 42 | 0x7089eb | 0x7089f1 | 1 | 1 |
| 43 | 0x7089f9 | 0x708a02 | 2 | 2 |
| 44 | 0x708a0a | 0x708a10 | 1 | 1 |
| 45 | 0x708a14 | 0x708a25 | 2 | 2 |
| 46 | 0x708a27 | 0x708a30 | 1 | 1 |
| 47 | 0x708a3c | 0x708a4d | 2 | 2 |
| 48 | 0x708a4f | 0x708a55 | 1 | 1 |
| 49 | 0x708a5d | 0x708a66 | 2 | 2 |
| 50 | 0x708a6e | 0x708a74 | 1 | 1 |
| 51 | 0x708a78 | 0x708a89 | 2 | 2 |
| 52 | 0x708a8b | 0x708a94 | 1 | 1 |
| 53 | 0x708aa0 | 0x708ab1 | 2 | 2 |
| 54 | 0x708ab3 | 0x708ab9 | 1 | 1 |
| 55 | 0x708ac1 | 0x708aca | 2 | 2 |
| 56 | 0x708ad2 | 0x708ad8 | 1 | 1 |
| 57 | 0x708adc | 0x708aed | 2 | 2 |
| 58 | 0x708aef | 0x708af8 | 1 | 1 |
| 59 | 0x708b04 | 0x708b15 | 2 | 2 |
| 60 | 0x708b17 | 0x708b1d | 1 | 1 |
| 61 | 0x708b25 | 0x708b2e | 2 | 2 |
| 62 | 0x708b36 | 0x708b3c | 1 | 1 |
| 63 | 0x708b40 | 0x708b44 | 2 | 2 |
| 64 | 0x708b4e | 0x708b4e | 1 | 1 |
| 65 | 0x708b46 | 0x708b4c | 1 | 1 |
| 66 | 0x708b53 | 0x708b61 | 2 | 2 |
| 67 | 0x708b70 | 0x708b74 | 2 | 2 |
| 68 | 0x708bd7 | 0x708bdb | 1 | 1 |
| 69 | 0x708b76 | 0x708b90 | 1 | 2 |
| 70 | 0x708b96 | 0x708ba2 | 1 | 2 |
| 71 | 0x708ba8 | 0x708bb4 | 1 | 2 |
| 72 | 0x708bba | 0x708bc6 | 1 | 2 |
| 73 | 0x708bcc | 0x708bd5 | 1 | 1 |
| 74 | 0x708bdd | 0x708be7 | 2 | 2 |
| 75 | 0x708bf0 | 0x708c24 | 2 | 2 |
| 76 | 0x708c2a | 0x708c7c | 1 | 2 |
| 77 | 0x708c7e | 0x708c8b | 1 | 2 |
| 78 | 0x708c8d | 0x708c9a | 1 | 2 |
| 79 | 0x708ca0 | 0x708cad | 3 | 2 |
| 80 | 0x708caf | 0x708cbc | 1 | 2 |
| 81 | 0x708cbe | 0x708ccb | 1 | 2 |
| 82 | 0x708cd1 | 0x708cde | 3 | 2 |
| 83 | 0x708ce0 | 0x708ced | 1 | 2 |
| 84 | 0x708cef | 0x708cfc | 1 | 2 |
| 85 | 0x708d02 | 0x708d0f | 3 | 2 |
| 86 | 0x708d11 | 0x708d1e | 1 | 2 |
| 87 | 0x708d20 | 0x708d2d | 1 | 2 |
| 88 | 0x708d33 | 0x708d40 | 3 | 2 |
| 89 | 0x708d42 | 0x708d4f | 1 | 2 |
| 90 | 0x708d51 | 0x708d5e | 1 | 2 |
| 91 | 0x708d64 | 0x708d80 | 3 | 2 |
| 92 | 0x708d82 | 0x708d8f | 1 | 2 |
| 93 | 0x708d91 | 0x708d9e | 1 | 2 |
| 94 | 0x708da4 | 0x708e78 | 3 | 1 |
| 95 | 0x708e80 | 0x708eac | 2 | 2 |
| 96 | 0x708f7b | 0x708f7c | 1 | 2 |
| 97 | 0x708f7e | 0x708ffa | 1 | 1 |
| 98 | 0x708ffd | 0x708ffd | 2 | 1 |
| 99 | 0x708eb2 | 0x708eb5 | 1 | 2 |
| 100 | 0x708ebb | 0x708ebc | 1 | 2 |
| 101 | 0x708ec2 | 0x708ec3 | 1 | 2 |
| 102 | 0x708ec9 | 0x708f45 | 1 | 1 |
| 103 | 0x708f48 | 0x708f6e | 3 | 1 |
| 104 | 0x708f71 | 0x708f76 | 2 | 1 |
| 105 | 0x709002 | 0x709008 | 2 | 2 |
| 106 | 0x70900e | 0x709037 | 1 | 2 |
| 107 | 0x709039 | 0x70903d | 1 | 2 |
| 108 | 0x70903f | 0x70904e | 2 | 2 |
| 109 | 0x709054 | 0x709058 | 1 | 2 |
| 110 | 0x70905e | 0x7090ec | 2 | 1 |
| 111 | 0x7090f2 | 0x7090fe | 3 | 2 |
| 112 | 0x709104 | 0x709128 | 1 | 1 |
| 113 | 0x709130 | 0x70915c | 2 | 2 |
| 114 | 0x709235 | 0x709236 | 1 | 2 |
| 115 | 0x70923c | 0x7092c2 | 1 | 1 |
| 116 | 0x7092c5 | 0x7092c5 | 2 | 1 |
| 117 | 0x709162 | 0x709165 | 1 | 2 |
| 118 | 0x70916b | 0x70916c | 1 | 2 |
| 119 | 0x709172 | 0x709173 | 1 | 2 |
| 120 | 0x709179 | 0x7091ff | 1 | 1 |
| 121 | 0x709202 | 0x709228 | 3 | 1 |
| 122 | 0x70922b | 0x709230 | 2 | 1 |
| 123 | 0x7092ca | 0x7092d6 | 2 | 2 |
| 124 | 0x7092dc | 0x709305 | 2 | 2 |
| 125 | 0x709307 | 0x70930b | 1 | 2 |
| 126 | 0x70930d | 0x70931c | 2 | 2 |
| 127 | 0x709322 | 0x709326 | 1 | 2 |
| 128 | 0x70932c | 0x7093ca | 2 | 1 |
| 129 | 0x7093cc | 0x7093d8 | 3 | 2 |
| 130 | 0x7093de | 0x709406 | 1 | 1 |
| 131 | 0x709410 | 0x70943c | 2 | 2 |
| 132 | 0x70950b | 0x70950c | 1 | 2 |
| 133 | 0x709512 | 0x70958e | 1 | 1 |
| 134 | 0x709591 | 0x709591 | 2 | 1 |
| 135 | 0x709442 | 0x709445 | 1 | 2 |
| 136 | 0x70944b | 0x70944c | 1 | 2 |
| 137 | 0x709452 | 0x709453 | 1 | 2 |
| 138 | 0x709459 | 0x7094d5 | 1 | 1 |
| 139 | 0x7094d8 | 0x7094fe | 3 | 1 |
| 140 | 0x709501 | 0x709506 | 2 | 1 |
| 141 | 0x709596 | 0x7095a2 | 2 | 2 |
| 142 | 0x7095a8 | 0x7095a8 | 1 | 1 |
| 143 | 0x7095ac | 0x7095d5 | 2 | 2 |
| 144 | 0x7095d7 | 0x7095db | 1 | 2 |
| 145 | 0x7095dd | 0x7095ec | 2 | 2 |
| 146 | 0x7095f2 | 0x7095f6 | 1 | 2 |
| 147 | 0x7095fc | 0x70969a | 2 | 1 |
| 148 | 0x7096a0 | 0x7096a3 | 3 | 2 |
| 149 | 0x7096a9 | 0x709717 | 1 | 2 |
| 150 | 0x70971d | 0x70972a | 1 | 1 |
| 151 | 0x70972f | 0x70979e | 2 | 2 |
| 152 | 0x7097a2 | 0x7097a4 | 2 | 2 |
| 153 | 0x7097a6 | 0x7097ba | 1 | 1 |
| 154 | 0x7097c0 | 0x7097dd | 2 | 2 |
| 155 | 0x7097df | 0x7097e3 | 2 | 2 |
| 156 | 0x7097e9 | 0x7097f9 | 1 | 1 |
| 157 | 0x709800 | 0x70980c | 2 | 2 |
| 158 | 0x70980e | 0x70981c | 1 | 1 |
| 159 | 0x709821 | 0x709828 | 2 | 2 |
| 160 | 0x70982a | 0x709838 | 1 | 1 |
| 161 | 0x70983d | 0x709845 | 2 | 2 |
| 162 | 0x709847 | 0x709847 | 1 | 1 |
| 163 | 0x70984a | 0x709860 | 2 | 2 |
| 164 | 0x709862 | 0x709870 | 1 | 1 |
| 165 | 0x709875 | 0x70987c | 2 | 2 |
| 166 | 0x70987e | 0x70988c | 1 | 1 |
| 167 | 0x709891 | 0x709899 | 2 | 2 |
| 168 | 0x70989b | 0x70989b | 1 | 1 |
| 169 | 0x70989e | 0x7098b6 | 2 | 2 |
| 170 | 0x7098bd | 0x7098bd | 1 | 1 |
| 171 | 0x7098b8 | 0x7098bb | 1 | 1 |
| 172 | 0x7098c0 | 0x7098d5 | 2 | 2 |
| 173 | 0x7098db | 0x7098fc | 2 | 2 |
| 174 | 0x70998c | 0x7099a8 | 1 | 2 |
| 175 | 0x7099aa | 0x7099ac | 1 | 2 |
| 176 | 0x7099ae | 0x7099c2 | 1 | 2 |
| 177 | 0x7099c4 | 0x7099d9 | 1 | 1 |
| 178 | 0x7099de | 0x7099e8 | 3 | 1 |
| 179 | 0x7099ed | 0x7099f6 | 2 | 2 |
| 180 | 0x7099f8 | 0x7099fa | 1 | 2 |
| 181 | 0x7099fc | 0x709a10 | 1 | 2 |
| 182 | 0x709a12 | 0x709a27 | 1 | 1 |
| 183 | 0x709a2c | 0x709a36 | 3 | 1 |
| 184 | 0x709a3b | 0x709aa8 | 2 | 2 |
| 185 | 0x709aae | 0x709adc | 1 | 1 |
| 186 | 0x709ade | 0x709bfd | 2 | 2 |
| 187 | 0x709c0b | 0x709c0d | 2 | 2 |
| 188 | 0x709c13 | 0x709c48 | 1 | 1 |
| 189 | 0x709c50 | 0x709c9a | 2 | 2 |
| 190 | 0x709c9c | 0x709c9e | 2 | 2 |
| 191 | 0x709ca0 | 0x709ca8 | 1 | 1 |
| 192 | 0x709cad | 0x709cad | 2 | 2 |
| 193 | 0x709cad | 0x709cad | 1 | 1 |
| 194 | 0x709caf | 0x709caf | 1 | 1 |
| 195 | 0x709cb1 | 0x709cb1 | 2 | 2 |
| 196 | 0x709cb1 | 0x709cb1 | 1 | 1 |
| 197 | 0x709cb4 | 0x709cb4 | 2 | 1 |
| 198 | 0x709902 | 0x70990a | 1 | 2 |
| 199 | 0x709910 | 0x70992f | 1 | 2 |
| 200 | 0x709935 | 0x70993a | 1 | 1 |
| 201 | 0x709940 | 0x709985 | 2 | 2 |
| 202 | 0x709cb9 | 0x709cc8 | 12 | 2 |
| 203 | 0x709cce | 0x709cdd | 6 | 2 |
| 204 | 0x709ce5 | 0x709cea | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_71` | local | 74 |
| `fStack_10` | local | 74 |
| `fStack_14` | local | 74 |
| `fStack_18` | local | 74 |
| `fStack_1c` | local | 74 |
| `fStack_20` | local | 74 |
| `fStack_24` | local | 74 |
| `fStack_28` | local | 74 |
| `fStack_2c` | local | 74 |
| `fStack_30` | local | 74 |
| `fStack_38` | local | 74 |
| `fStack_4c` | local | 51 |
| `fStack_50` | local | 57 |
| `fStack_54` | local | 71 |
| `fStack_58` | local | 62 |
| `fStack_60` | local | 60 |
| `fStack_64` | local | 54 |
| `fStack_68` | local | 54 |
| `fStack_6c` | local | 41 |
| `fStack_70` | local | 76 |
| `fStack_8` | local | 75 |
| `fStack_c` | local | 75 |
| `fVar14` | local | 11 |
| `fVar17` | local | 19 |
| `fVar3` | local | 13 |
| `fVar4` | local | 15 |
| `fVar5` | local | 6 |
| `iStack_40` | local | 39 |
| `iStack_44` | local | 37 |
| `iStack_5c` | local | 74 |
| `iVar10` | local | 12 |
| `iVar20` | local | 5 |
| `iVar22` | local | 3 |
| `iVar7` | local | 47 |
| `iVar9` | local | 30 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `in_stack_00000028` | local | 1 |
| `in_stack_0000002c` | local | 1 |
| `in_stack_00000030` | local | 1 |
| `in_stack_00000034` | local | 1 |
| `in_stack_00000038` | local | 1 |
| `in_stack_0000003c` | local | 1 |
| `in_stack_00000040` | local | 1 |
| `in_stack_00000044` | local | 1 |
| `in_stack_00000048` | local | 1 |
| `in_stack_0000004c` | local | 1 |
| `param_1` | param | 1 |
| `pfVar11` | local | 30 |
| `pfVar18` | local | 10 |
| `pfVar19` | local | 27 |
| `pfVar8` | local | 30 |
| `piVar1` | local | 1 |
| `psVar2` | local | 1 |
| `puStack_3c` | local | 33 |
| `puStack_48` | local | 43 |
| `puVar16` | local | 10 |
| `puVar21` | local | 3 |
| `puVar23` | local | 6 |
| `sVar15` | local | 17 |
| `uStack_34` | local | 34 |
| `uStack_72` | local | 74 |
| `uStack_73` | local | 74 |
| `uVar12` | local | 3 |
| `uVar13` | local | 7 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x418580, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x40f5e0, 8) |
| call_arg | callee: (ram, 0x40f5e0, 8) |
| call_arg | callee: (ram, 0x40f5e0, 8) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007086b0["FUN_007086b0"]
    FUN_0070a470_caller["FUN_0070a470"]
    FUN_0070a470_caller --> FUN_007086b0
    FUN_0070a630_caller["FUN_0070a630"]
    FUN_0070a630_caller --> FUN_007086b0
    FUN_00418580_callee["FUN_00418580"]
    FUN_007086b0 -->|"call"| FUN_00418580_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_007086b0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_007086b0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_007086b0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_007086b0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_007086b0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_007086b0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_007086b0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_007086b0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_007086b0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_007086b0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_007086b0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_007086b0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_007086b0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_007086b0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_007086b0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_007086b0 -->|"call"| FUN_0054f1b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070a470` | `—` | `0x70a470` |
| `FUN_0070a630` | `—` | `0x70a630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00418580` | `—` | `0x418580` | `0x70870e` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70871f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x70872b` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70873d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x708749` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x708770` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x70877c` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70878c` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x708798` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x7087c0` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x7087cc` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x7087dc` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x7087e8` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70880f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x70881b` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70882b` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x708837` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70888c` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x708898` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x7088a8` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x7088b4` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x7088d5` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x7088e1` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x7088ef` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x7088fb` | No | No |  |
| `FUN_0040f5e0` | `—` | `0x40f5e0` | `0x708c48` | No | No |  |
| `FUN_0040f5e0` | `—` | `0x40f5e0` | `0x708c59` | No | No |  |
| `FUN_0040f5e0` | `—` | `0x40f5e0` | `0x708c6a` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x709810` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x70981c` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70982c` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x709838` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x709864` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x709870` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x709880` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x70988c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x709965` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x709979` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x7099b8` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x7099d1` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x7099d9` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x709a06` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x709a1f` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x709a27` | No | No |  |
| `FUN_00707850` | `—` | `0x707850` | `0x709a9b` | No | No |  |
| `FUN_007077a0` | `—` | `0x7077a0` | `0x709cb4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70a60c` | FUN_0070a470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a7c2` | FUN_0070a630 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc4b8c8` | — | FUN_007086b0 | — | READ | Yes | Yes |
