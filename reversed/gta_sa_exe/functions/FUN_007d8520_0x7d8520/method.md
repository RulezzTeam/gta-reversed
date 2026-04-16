# Function: `FUN_007d8520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d8520` |
| **Signature** | `undefined FUN_007d8520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 182 | **Edges:** 289

```mermaid
flowchart TD
    BB0["Block 0\n0x7d8520\n0x7d8533"]
    BB1["Block 1\n0x7d8539\n0x7d853e"]
    BB2["Block 2\n0x7d8540\n0x7d8542"]
    BB3["Block 3\n0x7d8548\n0x7d854e"]
    BB4["Block 4\n0x7d855a\n0x7d856a"]
    BB5["Block 5\n0x7d8edc\n0x7d8ee4"]
    BB6["Block 6\n0x7d914d\n0x7d9153"]
    BB7["Block 7\n0x7d9159\n0x7d915f"]
    BB8["Block 8\n0x7d9165\n0x7d916b"]
    BB9["Block 9\n0x7d93b9\n0x7d93bf"]
    BB10["Block 10\n0x7d93c5\n0x7d93d6"]
    BB11["Block 11\n0x7d93d9\n0x7d93ed"]
    BB12["Block 12\n0x7d9406\n0x7d9409"]
    BB13["Block 13\n0x7d9433\n0x7d950f"]
    BB14["Block 14\n0x7d940b\n0x7d942e"]
    BB15["Block 15\n0x7d93ef\n0x7d9401"]
    BB16["Block 16\n0x7d9512\n0x7d9521"]
    BB17["Block 17\n0x7d9171\n0x7d9177"]
    BB18["Block 18\n0x7d917d\n0x7d9190"]
    BB19["Block 19\n0x7d9191\n0x7d91a5"]
    BB20["Block 20\n0x7d920a\n0x7d920d"]
    BB21["Block 21\n0x7d9237\n0x7d9389"]
    BB22["Block 22\n0x7d920f\n0x7d9232"]
    BB23["Block 23\n0x7d91a7\n0x7d9205"]
    BB24["Block 24\n0x7d938d\n0x7d939c"]
    BB25["Block 25\n0x7d939f\n0x7d93ae"]
    BB26["Block 26\n0x7d8eea\n0x7d8ef0"]
    BB27["Block 27\n0x7d8ef6\n0x7d8efc"]
    BB28["Block 28\n0x7d8f02\n0x7d8f08"]
    BB29["Block 29\n0x7d905b\n0x7d9061"]
    BB30["Block 30\n0x7d9067\n0x7d9078"]
    BB31["Block 31\n0x7d9079\n0x7d907e"]
    BB32["Block 32\n0x7d9095\n0x7d9097"]
    BB33["Block 33\n0x7d90ad\n0x7d912e"]
    BB34["Block 34\n0x7d9099\n0x7d90a8"]
    BB35["Block 35\n0x7d9131\n0x7d9131"]
    BB36["Block 36\n0x7d9080\n0x7d9090"]
    BB37["Block 37\n0x7d9133\n0x7d9142"]
    BB38["Block 38\n0x7d8f0e\n0x7d8f14"]
    BB39["Block 39\n0x7d8f1a\n0x7d8f2d"]
    BB40["Block 40\n0x7d8f2e\n0x7d8f33"]
    BB41["Block 41\n0x7d8f59\n0x7d8f5b"]
    BB42["Block 42\n0x7d8f73\n0x7d903d"]
    BB43["Block 43\n0x7d8f5d\n0x7d8f6e"]
    BB44["Block 44\n0x7d8f35\n0x7d8f54"]
    BB45["Block 45\n0x7d9041\n0x7d9050"]
    BB46["Block 46\n0x7d8bdb\n0x7d8be3"]
    BB47["Block 47\n0x7d8d13\n0x7d8d19"]
    BB48["Block 48\n0x7d8d1f\n0x7d8d25"]
    BB49["Block 49\n0x7d8d2b\n0x7d8d31"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB46
    BB4 -->|"switch case"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB26
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch true"| BB11
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch true"| BB19
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB38
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB36
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch true"| BB31
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB45
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch true"| BB40
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 132 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d8520 | 0x7d8533 | 0 | 2 |
| 1 | 0x7d8539 | 0x7d853e | 1 | 2 |
| 2 | 0x7d8540 | 0x7d8542 | 1 | 2 |
| 3 | 0x7d8548 | 0x7d854e | 1 | 2 |
| 4 | 0x7d855a | 0x7d856a | 2 | 5 |
| 5 | 0x7d8edc | 0x7d8ee4 | 1 | 2 |
| 6 | 0x7d914d | 0x7d9153 | 1 | 2 |
| 7 | 0x7d9159 | 0x7d915f | 1 | 2 |
| 8 | 0x7d9165 | 0x7d916b | 1 | 2 |
| 9 | 0x7d93b9 | 0x7d93bf | 3 | 2 |
| 10 | 0x7d93c5 | 0x7d93d6 | 1 | 1 |
| 11 | 0x7d93d9 | 0x7d93ed | 2 | 2 |
| 12 | 0x7d9406 | 0x7d9409 | 1 | 2 |
| 13 | 0x7d9433 | 0x7d950f | 1 | 1 |
| 14 | 0x7d940b | 0x7d942e | 1 | 1 |
| 15 | 0x7d93ef | 0x7d9401 | 1 | 1 |
| 16 | 0x7d9512 | 0x7d9521 | 3 | 2 |
| 17 | 0x7d9171 | 0x7d9177 | 1 | 2 |
| 18 | 0x7d917d | 0x7d9190 | 1 | 1 |
| 19 | 0x7d9191 | 0x7d91a5 | 2 | 2 |
| 20 | 0x7d920a | 0x7d920d | 1 | 2 |
| 21 | 0x7d9237 | 0x7d9389 | 1 | 1 |
| 22 | 0x7d920f | 0x7d9232 | 1 | 1 |
| 23 | 0x7d91a7 | 0x7d9205 | 1 | 1 |
| 24 | 0x7d938d | 0x7d939c | 2 | 1 |
| 25 | 0x7d939f | 0x7d93ae | 2 | 2 |
| 26 | 0x7d8eea | 0x7d8ef0 | 1 | 2 |
| 27 | 0x7d8ef6 | 0x7d8efc | 1 | 2 |
| 28 | 0x7d8f02 | 0x7d8f08 | 1 | 2 |
| 29 | 0x7d905b | 0x7d9061 | 3 | 2 |
| 30 | 0x7d9067 | 0x7d9078 | 1 | 1 |
| 31 | 0x7d9079 | 0x7d907e | 2 | 2 |
| 32 | 0x7d9095 | 0x7d9097 | 1 | 2 |
| 33 | 0x7d90ad | 0x7d912e | 1 | 1 |
| 34 | 0x7d9099 | 0x7d90a8 | 1 | 1 |
| 35 | 0x7d9131 | 0x7d9131 | 2 | 1 |
| 36 | 0x7d9080 | 0x7d9090 | 1 | 1 |
| 37 | 0x7d9133 | 0x7d9142 | 2 | 2 |
| 38 | 0x7d8f0e | 0x7d8f14 | 1 | 2 |
| 39 | 0x7d8f1a | 0x7d8f2d | 1 | 1 |
| 40 | 0x7d8f2e | 0x7d8f33 | 2 | 2 |
| 41 | 0x7d8f59 | 0x7d8f5b | 1 | 2 |
| 42 | 0x7d8f73 | 0x7d903d | 1 | 1 |
| 43 | 0x7d8f5d | 0x7d8f6e | 1 | 1 |
| 44 | 0x7d8f35 | 0x7d8f54 | 1 | 1 |
| 45 | 0x7d9041 | 0x7d9050 | 3 | 2 |
| 46 | 0x7d8bdb | 0x7d8be3 | 1 | 2 |
| 47 | 0x7d8d13 | 0x7d8d19 | 1 | 2 |
| 48 | 0x7d8d1f | 0x7d8d25 | 1 | 2 |
| 49 | 0x7d8d2b | 0x7d8d31 | 1 | 2 |
| 50 | 0x7d8e28 | 0x7d8e34 | 3 | 2 |
| 51 | 0x7d8e3a | 0x7d8e48 | 1 | 1 |
| 52 | 0x7d8e4b | 0x7d8e5d | 2 | 2 |
| 53 | 0x7d8e68 | 0x7d8e6b | 1 | 2 |
| 54 | 0x7d8e77 | 0x7d8ebb | 1 | 1 |
| 55 | 0x7d8e6d | 0x7d8e75 | 1 | 1 |
| 56 | 0x7d8ebf | 0x7d8ebf | 2 | 1 |
| 57 | 0x7d8e5f | 0x7d8e66 | 1 | 1 |
| 58 | 0x7d8ec2 | 0x7d8ed1 | 2 | 2 |
| 59 | 0x7d8d37 | 0x7d8d43 | 1 | 2 |
| 60 | 0x7d8d49 | 0x7d8d52 | 1 | 1 |
| 61 | 0x7d8d56 | 0x7d8d69 | 2 | 2 |
| 62 | 0x7d8d86 | 0x7d8d89 | 1 | 2 |
| 63 | 0x7d8d98 | 0x7d8e01 | 1 | 1 |
| 64 | 0x7d8d8b | 0x7d8d96 | 1 | 1 |
| 65 | 0x7d8d6b | 0x7d8d84 | 1 | 1 |
| 66 | 0x7d8e05 | 0x7d8e0c | 2 | 1 |
| 67 | 0x7d8e0e | 0x7d8e1d | 2 | 2 |
| 68 | 0x7d8be9 | 0x7d8bef | 1 | 2 |
| 69 | 0x7d8bf5 | 0x7d8bfb | 1 | 2 |
| 70 | 0x7d8c01 | 0x7d8c07 | 1 | 2 |
| 71 | 0x7d8cb0 | 0x7d8cb0 | 4 | 2 |
| 72 | 0x7d8cbc | 0x7d8cc1 | 1 | 2 |
| 73 | 0x7d8cc9 | 0x7d8ccb | 1 | 2 |
| 74 | 0x7d8cd8 | 0x7d8d05 | 1 | 1 |
| 75 | 0x7d8ccd | 0x7d8cd6 | 1 | 1 |
| 76 | 0x7d8cc3 | 0x7d8cc7 | 1 | 1 |
| 77 | 0x7d8d07 | 0x7d8d0c | 3 | 1 |
| 78 | 0x7d8c19 | 0x7d8c19 | 2 | 2 |
| 79 | 0x7d8c29 | 0x7d8c32 | 1 | 2 |
| 80 | 0x7d8c43 | 0x7d8c46 | 1 | 2 |
| 81 | 0x7d8c53 | 0x7d8c8e | 1 | 1 |
| 82 | 0x7d8c48 | 0x7d8c51 | 1 | 1 |
| 83 | 0x7d8c34 | 0x7d8c41 | 1 | 1 |
| 84 | 0x7d8c90 | 0x7d8c9d | 3 | 1 |
| 85 | 0x7d894c | 0x7d895a | 1 | 2 |
| 86 | 0x7d8a31 | 0x7d8a37 | 1 | 2 |
| 87 | 0x7d8b58 | 0x7d8b5a | 1 | 2 |
| 88 | 0x7d8b60 | 0x7d8b6c | 1 | 1 |
| 89 | 0x7d8b6f | 0x7d8b82 | 2 | 2 |
| 90 | 0x7d8b84 | 0x7d8b96 | 1 | 2 |
| 91 | 0x7d8b98 | 0x7d8bab | 1 | 2 |
| 92 | 0x7d8bad | 0x7d8bcd | 1 | 1 |
| 93 | 0x7d8bd0 | 0x7d8bd4 | 4 | 2 |
| 94 | 0x7d8a3d | 0x7d8a3f | 1 | 2 |
| 95 | 0x7d8a45 | 0x7d8a58 | 1 | 1 |
| 96 | 0x7d8a5c | 0x7d8a7b | 2 | 2 |
| 97 | 0x7d8a7d | 0x7d8a93 | 1 | 2 |
| 98 | 0x7d8a95 | 0x7d8aac | 1 | 2 |
| 99 | 0x7d8ad0 | 0x7d8b3a | 3 | 1 |
| 100 | 0x7d8aae | 0x7d8ace | 1 | 1 |
| 101 | 0x7d8b3e | 0x7d8b4d | 2 | 2 |
| 102 | 0x7d8960 | 0x7d8966 | 1 | 2 |
| 103 | 0x7d89de | 0x7d89e0 | 1 | 2 |
| 104 | 0x7d89e6 | 0x7d89f2 | 1 | 1 |
| 105 | 0x7d89f5 | 0x7d89fe | 2 | 2 |
| 106 | 0x7d8a00 | 0x7d8a09 | 1 | 2 |
| 107 | 0x7d8a0b | 0x7d8a13 | 1 | 2 |
| 108 | 0x7d8a15 | 0x7d8a24 | 1 | 1 |
| 109 | 0x7d8a26 | 0x7d8a2a | 4 | 2 |
| 110 | 0x7d8968 | 0x7d896a | 1 | 2 |
| 111 | 0x7d8970 | 0x7d897c | 1 | 1 |
| 112 | 0x7d897f | 0x7d898b | 2 | 2 |
| 113 | 0x7d898d | 0x7d8996 | 1 | 2 |
| 114 | 0x7d8998 | 0x7d89a0 | 1 | 2 |
| 115 | 0x7d89b3 | 0x7d89ce | 3 | 1 |
| 116 | 0x7d89a2 | 0x7d89b1 | 1 | 1 |
| 117 | 0x7d89d1 | 0x7d89d7 | 2 | 2 |
| 118 | 0x7d8571 | 0x7d858c | 1 | 6 |
| 119 | 0x7d889a | 0x7d88a0 | 1 | 2 |
| 120 | 0x7d8918 | 0x7d8918 | 2 | 2 |
| 121 | 0x7d8922 | 0x7d8934 | 1 | 2 |
| 122 | 0x7d8936 | 0x7d893e | 1 | 1 |
| 123 | 0x7d8941 | 0x7d8945 | 2 | 1 |
| 124 | 0x7d88ac | 0x7d88ac | 2 | 2 |
| 125 | 0x7d88b4 | 0x7d88cf | 1 | 2 |
| 126 | 0x7d88e2 | 0x7d8901 | 1 | 1 |
| 127 | 0x7d88d1 | 0x7d88e0 | 1 | 1 |
| 128 | 0x7d8903 | 0x7d8907 | 2 | 1 |
| 129 | 0x7d882b | 0x7d8831 | 1 | 2 |
| 130 | 0x7d8878 | 0x7d8878 | 2 | 2 |
| 131 | 0x7d8882 | 0x7d888a | 1 | 2 |
| 132 | 0x7d888c | 0x7d888f | 1 | 1 |
| 133 | 0x7d8891 | 0x7d8893 | 2 | 1 |
| 134 | 0x7d883d | 0x7d883d | 2 | 2 |
| 135 | 0x7d8849 | 0x7d8854 | 1 | 2 |
| 136 | 0x7d885b | 0x7d8860 | 1 | 1 |
| 137 | 0x7d8856 | 0x7d8859 | 1 | 1 |
| 138 | 0x7d8863 | 0x7d8867 | 2 | 1 |
| 139 | 0x7d8718 | 0x7d872b | 1 | 2 |
| 140 | 0x7d87d0 | 0x7d87d0 | 2 | 2 |
| 141 | 0x7d87de | 0x7d87f5 | 1 | 2 |
| 142 | 0x7d87f7 | 0x7d8812 | 1 | 1 |
| 143 | 0x7d8814 | 0x7d8816 | 2 | 2 |
| 144 | 0x7d8820 | 0x7d8820 | 1 | 1 |
| 145 | 0x7d8818 | 0x7d881e | 1 | 1 |
| 146 | 0x7d8823 | 0x7d8824 | 2 | 1 |
| 147 | 0x7d8733 | 0x7d8733 | 2 | 2 |
| 148 | 0x7d873f | 0x7d8756 | 1 | 2 |
| 149 | 0x7d8777 | 0x7d87a5 | 1 | 1 |
| 150 | 0x7d8758 | 0x7d8775 | 1 | 1 |
| 151 | 0x7d87a7 | 0x7d87ad | 2 | 2 |
| 152 | 0x7d87b7 | 0x7d87b7 | 1 | 1 |
| 153 | 0x7d87af | 0x7d87b5 | 1 | 1 |
| 154 | 0x7d87ba | 0x7d87c3 | 2 | 1 |
| 155 | 0x7d85f9 | 0x7d860c | 1 | 2 |
| 156 | 0x7d86bd | 0x7d86bd | 2 | 2 |
| 157 | 0x7d86cb | 0x7d86e2 | 1 | 2 |
| 158 | 0x7d86e4 | 0x7d86ff | 1 | 1 |
| 159 | 0x7d8701 | 0x7d8703 | 2 | 2 |
| 160 | 0x7d870d | 0x7d870d | 1 | 1 |
| 161 | 0x7d8705 | 0x7d870b | 1 | 1 |
| 162 | 0x7d8710 | 0x7d8711 | 2 | 1 |
| 163 | 0x7d8614 | 0x7d8614 | 2 | 2 |
| 164 | 0x7d8620 | 0x7d8637 | 1 | 2 |
| 165 | 0x7d8658 | 0x7d8692 | 1 | 1 |
| 166 | 0x7d8639 | 0x7d8656 | 1 | 1 |
| 167 | 0x7d8694 | 0x7d869a | 2 | 2 |
| 168 | 0x7d86a4 | 0x7d86a4 | 1 | 1 |
| 169 | 0x7d869c | 0x7d86a2 | 1 | 1 |
| 170 | 0x7d86a7 | 0x7d86b0 | 2 | 1 |
| 171 | 0x7d8593 | 0x7d85a2 | 1 | 1 |
| 172 | 0x7d85a2 | 0x7d85a2 | 2 | 2 |
| 173 | 0x7d85ae | 0x7d85c5 | 1 | 2 |
| 174 | 0x7d85c7 | 0x7d85e2 | 1 | 1 |
| 175 | 0x7d85e4 | 0x7d85e6 | 2 | 2 |
| 176 | 0x7d85f0 | 0x7d85f0 | 1 | 1 |
| 177 | 0x7d85e8 | 0x7d85ee | 1 | 1 |
| 178 | 0x7d85f1 | 0x7d85f2 | 2 | 1 |
| 179 | 0x7d9527 | 0x7d9532 | 33 | 2 |
| 180 | 0x7d9534 | 0x7d955b | 1 | 1 |
| 181 | 0x7d955e | 0x7d9561 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar13` | local | 7 |
| `bVar4` | local | 29 |
| `bVar5` | local | 6 |
| `cVar14` | local | 1 |
| `iVar10` | local | 18 |
| `iVar12` | local | 18 |
| `iVar3` | local | 1 |
| `iVar8` | local | 39 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_2` | param | 58 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 7 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pbVar15` | local | 27 |
| `pbVar16` | local | 15 |
| `sVar9` | local | 2 |
| `uVar11` | local | 9 |
| `uVar2` | local | 11 |
| `uVar6` | local | 8 |
| `uVar7` | local | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_12 | byte |
| parameter | param_11 | int |
| parameter | param_2 | byte * |
| parameter | param_1 | int * |
| parameter | param_10 | int |
| parameter | param_9 | int |
| parameter | param_8 | int |
| parameter | param_7 | int |
| parameter | param_6 | uint |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000365, 4) |
| global_write | addr: (unique, 0x10000365, 4) |
| global_write | addr: (unique, 0x10000358, 4) |
| global_write | addr: (unique, 0x10000358, 4) |
| global_write | addr: (unique, 0x1000034b, 4) |
| global_write | addr: (unique, 0x1000034b, 4) |
| global_write | addr: (unique, 0x1000033e, 4) |
| global_write | addr: (unique, 0x1000033e, 4) |
| global_write | addr: (unique, 0x10000331, 4) |
| global_write | addr: (unique, 0x10000331, 4) |
| global_write | addr: (unique, 0x10000324, 4) |
| global_write | addr: (unique, 0x1000031b, 4) |
| global_write | addr: (unique, 0x10000312, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000312, 4) |
| global_write | addr: (unique, 0x10000309, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007d8520["FUN_007d8520"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d8520
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d71a0` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
