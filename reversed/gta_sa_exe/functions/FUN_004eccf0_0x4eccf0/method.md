# Function: `FUN_004eccf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eccf0` |
| **Signature** | `undefined FUN_004eccf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 252 | **Edges:** 324

```mermaid
flowchart TD
    BB0["Block 0\n0x4eccf0\n0x4ecd06"]
    BB1["Block 1\n0x4ecd0c\n0x4ecd0c"]
    BB2["Block 2\n0x4ed9ad\n0x4ed9b7"]
    BB3["Block 3\n0x4ed9d1\n0x4ed9e5"]
    BB4["Block 4\n0x4ed9b9\n0x4ed9cf"]
    BB5["Block 5\n0x4ed9e7\n0x4ed9fd"]
    BB6["Block 6\n0x4ed9ff\n0x4eda03"]
    BB7["Block 7\n0x4eda04\n0x4eda0e"]
    BB8["Block 8\n0x4ecd12\n0x4ecd18"]
    BB9["Block 9\n0x4ecd1e\n0x4ecd1e"]
    BB10["Block 10\n0x4ed4e6\n0x4ed511"]
    BB11["Block 11\n0x4ecd24\n0x4ecd2a"]
    BB12["Block 12\n0x4ecd30\n0x4ecd30"]
    BB13["Block 13\n0x4ed157\n0x4ed182"]
    BB14["Block 14\n0x4ecd36\n0x4ecd3c"]
    BB15["Block 15\n0x4ecd42\n0x4ecd42"]
    BB16["Block 16\n0x4ecd48\n0x4ecd4e"]
    BB17["Block 17\n0x4ece8d\n0x4ece9c"]
    BB18["Block 18\n0x4ee65b\n0x4ee662"]
    BB19["Block 19\n0x4ecea3\n0x4eced9"]
    BB20["Block 20\n0x4ecedc\n0x4ecef3"]
    BB21["Block 21\n0x4ecd54\n0x4ecd54"]
    BB22["Block 22\n0x4ece73\n0x4ece8a"]
    BB23["Block 23\n0x4ecd5a\n0x4ecd60"]
    BB24["Block 24\n0x4ecd66\n0x4ecd66"]
    BB25["Block 25\n0x4ece0c\n0x4ece18"]
    BB26["Block 26\n0x4ecd6c\n0x4ecd6f"]
    BB27["Block 27\n0x4ecd71\n0x4ecd77"]
    BB28["Block 28\n0x4ee65b\n0x4ee662"]
    BB29["Block 29\n0x4ecd7d\n0x4ecd89"]
    BB30["Block 30\n0x4ecd8c\n0x4ecd91"]
    BB31["Block 31\n0x4ee65b\n0x4ee662"]
    BB32["Block 32\n0x4ecd97\n0x4ecdab"]
    BB33["Block 33\n0x4ecdad\n0x4ecdcd"]
    BB34["Block 34\n0x4ecdd2\n0x4ece09"]
    BB35["Block 35\n0x4ece1b\n0x4ece21"]
    BB36["Block 36\n0x4ece43\n0x4ece70"]
    BB37["Block 37\n0x4ece23\n0x4ece26"]
    BB38["Block 38\n0x4ee65b\n0x4ee662"]
    BB39["Block 39\n0x4ece2c\n0x4ece3e"]
    BB40["Block 40\n0x4ecef6\n0x4ecf05"]
    BB41["Block 41\n0x4ed129\n0x4ed154"]
    BB42["Block 42\n0x4ed024\n0x4ed029"]
    BB43["Block 43\n0x4ee65b\n0x4ee662"]
    BB44["Block 44\n0x4ed02f\n0x4ed078"]
    BB45["Block 45\n0x4ed0cc\n0x4ed0d1"]
    BB46["Block 46\n0x4ee65b\n0x4ee662"]
    BB47["Block 47\n0x4ed0d7\n0x4ed0e2"]
    BB48["Block 48\n0x4ed0f2\n0x4ed0f8"]
    BB49["Block 49\n0x4ed0e4\n0x4ed0f0"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB40
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"switch case"| BB20
    BB17 -->|"switch case"| BB19
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch true"| BB29
    BB30 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB39
    BB40 -->|"switch case"| BB45
    BB40 -->|"switch case"| BB42
    BB40 -->|"switch case"| BB41
    BB42 -->|"branch true"| BB44
    BB45 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 202 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eccf0 | 0x4ecd06 | 0 | 2 |
| 1 | 0x4ecd0c | 0x4ecd0c | 1 | 2 |
| 2 | 0x4ed9ad | 0x4ed9b7 | 1 | 2 |
| 3 | 0x4ed9d1 | 0x4ed9e5 | 1 | 1 |
| 4 | 0x4ed9b9 | 0x4ed9cf | 1 | 1 |
| 5 | 0x4ed9e7 | 0x4ed9fd | 2 | 2 |
| 6 | 0x4ed9ff | 0x4eda03 | 1 | 1 |
| 7 | 0x4eda04 | 0x4eda0e | 2 | 0 |
| 8 | 0x4ecd12 | 0x4ecd18 | 1 | 2 |
| 9 | 0x4ecd1e | 0x4ecd1e | 1 | 2 |
| 10 | 0x4ed4e6 | 0x4ed511 | 1 | 0 |
| 11 | 0x4ecd24 | 0x4ecd2a | 1 | 2 |
| 12 | 0x4ecd30 | 0x4ecd30 | 1 | 2 |
| 13 | 0x4ed157 | 0x4ed182 | 1 | 0 |
| 14 | 0x4ecd36 | 0x4ecd3c | 1 | 2 |
| 15 | 0x4ecd42 | 0x4ecd42 | 1 | 2 |
| 16 | 0x4ecd48 | 0x4ecd4e | 1 | 2 |
| 17 | 0x4ece8d | 0x4ece9c | 1 | 5 |
| 18 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 19 | 0x4ecea3 | 0x4eced9 | 1 | 0 |
| 20 | 0x4ecedc | 0x4ecef3 | 1 | 0 |
| 21 | 0x4ecd54 | 0x4ecd54 | 1 | 2 |
| 22 | 0x4ece73 | 0x4ece8a | 1 | 0 |
| 23 | 0x4ecd5a | 0x4ecd60 | 1 | 2 |
| 24 | 0x4ecd66 | 0x4ecd66 | 1 | 2 |
| 25 | 0x4ece0c | 0x4ece18 | 1 | 0 |
| 26 | 0x4ecd6c | 0x4ecd6f | 1 | 2 |
| 27 | 0x4ecd71 | 0x4ecd77 | 1 | 2 |
| 28 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 29 | 0x4ecd7d | 0x4ecd89 | 1 | 0 |
| 30 | 0x4ecd8c | 0x4ecd91 | 1 | 2 |
| 31 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 32 | 0x4ecd97 | 0x4ecdab | 1 | 2 |
| 33 | 0x4ecdad | 0x4ecdcd | 1 | 1 |
| 34 | 0x4ecdd2 | 0x4ece09 | 2 | 0 |
| 35 | 0x4ece1b | 0x4ece21 | 1 | 2 |
| 36 | 0x4ece43 | 0x4ece70 | 1 | 0 |
| 37 | 0x4ece23 | 0x4ece26 | 1 | 2 |
| 38 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 39 | 0x4ece2c | 0x4ece3e | 1 | 1 |
| 40 | 0x4ecef6 | 0x4ecf05 | 1 | 11 |
| 41 | 0x4ed129 | 0x4ed154 | 1 | 0 |
| 42 | 0x4ed024 | 0x4ed029 | 1 | 2 |
| 43 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 44 | 0x4ed02f | 0x4ed078 | 1 | 0 |
| 45 | 0x4ed0cc | 0x4ed0d1 | 1 | 2 |
| 46 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 47 | 0x4ed0d7 | 0x4ed0e2 | 1 | 2 |
| 48 | 0x4ed0f2 | 0x4ed0f8 | 1 | 1 |
| 49 | 0x4ed0e4 | 0x4ed0f0 | 1 | 1 |
| 50 | 0x4ed0fd | 0x4ed126 | 2 | 0 |
| 51 | 0x4ed07b | 0x4ed080 | 1 | 2 |
| 52 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 53 | 0x4ed086 | 0x4ed09a | 1 | 2 |
| 54 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 55 | 0x4ed0a0 | 0x4ed0c9 | 1 | 0 |
| 56 | 0x4ecfcd | 0x4ecfdd | 1 | 2 |
| 57 | 0x4ecfdf | 0x4ecfee | 1 | 2 |
| 58 | 0x4ecff0 | 0x4ecff9 | 1 | 1 |
| 59 | 0x4ecffe | 0x4ed007 | 2 | 1 |
| 60 | 0x4ed00c | 0x4ed021 | 2 | 0 |
| 61 | 0x4ecf3a | 0x4ecf70 | 1 | 0 |
| 62 | 0x4ecf0c | 0x4ecf37 | 1 | 0 |
| 63 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 64 | 0x4ecfa1 | 0x4ecfb0 | 1 | 2 |
| 65 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 66 | 0x4ecfb6 | 0x4ecfc8 | 1 | 1 |
| 67 | 0x4ed185 | 0x4ed194 | 1 | 22 |
| 68 | 0x4ed2e9 | 0x4ed314 | 1 | 0 |
| 69 | 0x4ed2bb | 0x4ed2e6 | 1 | 0 |
| 70 | 0x4ed2a4 | 0x4ed2b6 | 1 | 1 |
| 71 | 0x4ed276 | 0x4ed2a1 | 1 | 0 |
| 72 | 0x4ed203 | 0x4ed22e | 1 | 0 |
| 73 | 0x4ed19b | 0x4ed1d2 | 1 | 0 |
| 74 | 0x4ed317 | 0x4ed329 | 2 | 1 |
| 75 | 0x4ed32b | 0x4ed346 | 1 | 1 |
| 76 | 0x4ed475 | 0x4ed480 | 1 | 2 |
| 77 | 0x4ed498 | 0x4ed4aa | 1 | 0 |
| 78 | 0x4ed482 | 0x4ed495 | 1 | 0 |
| 79 | 0x4ed447 | 0x4ed472 | 1 | 0 |
| 80 | 0x4ed433 | 0x4ed445 | 1 | 1 |
| 81 | 0x4ed4ad | 0x4ed4e3 | 1 | 0 |
| 82 | 0x4ed37b | 0x4ed38e | 1 | 2 |
| 83 | 0x4ed3be | 0x4ed3d1 | 1 | 2 |
| 84 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 85 | 0x4ed390 | 0x4ed39e | 2 | 1 |
| 86 | 0x4ed34b | 0x4ed378 | 1 | 0 |
| 87 | 0x4ed514 | 0x4ed523 | 1 | 36 |
| 88 | 0x4ed920 | 0x4ed936 | 1 | 0 |
| 89 | 0x4ed823 | 0x4ed850 | 1 | 0 |
| 90 | 0x4ed778 | 0x4ed78a | 1 | 1 |
| 91 | 0x4ed711 | 0x4ed723 | 1 | 1 |
| 92 | 0x4ed728 | 0x4ed733 | 1 | 2 |
| 93 | 0x4ed743 | 0x4ed749 | 1 | 1 |
| 94 | 0x4ed735 | 0x4ed741 | 1 | 1 |
| 95 | 0x4ed74e | 0x4ed775 | 2 | 0 |
| 96 | 0x4ed7e6 | 0x4ed820 | 1 | 0 |
| 97 | 0x4ed7c9 | 0x4ed7e3 | 1 | 0 |
| 98 | 0x4ed7ac | 0x4ed7c6 | 1 | 0 |
| 99 | 0x4ed78f | 0x4ed7a9 | 1 | 0 |
| 100 | 0x4ed8e2 | 0x4ed91d | 1 | 0 |
| 101 | 0x4ed898 | 0x4ed8df | 1 | 0 |
| 102 | 0x4ed853 | 0x4ed865 | 1 | 1 |
| 103 | 0x4ed86a | 0x4ed895 | 1 | 0 |
| 104 | 0x4ed6f8 | 0x4ed70e | 1 | 0 |
| 105 | 0x4ed6b3 | 0x4ed6de | 1 | 0 |
| 106 | 0x4ed231 | 0x4ed243 | 2 | 1 |
| 107 | 0x4ed685 | 0x4ed6b0 | 1 | 0 |
| 108 | 0x4ed66e | 0x4ed680 | 1 | 1 |
| 109 | 0x4ed52a | 0x4ed540 | 1 | 0 |
| 110 | 0x4ed627 | 0x4ed652 | 1 | 0 |
| 111 | 0x4ed5f9 | 0x4ed624 | 1 | 0 |
| 112 | 0x4ed5e4 | 0x4ed5f4 | 1 | 1 |
| 113 | 0x4ed3a0 | 0x4ed3a0 | 2 | 1 |
| 114 | 0x4ed655 | 0x4ed66b | 1 | 0 |
| 115 | 0x4ed571 | 0x4ed583 | 1 | 1 |
| 116 | 0x4ed543 | 0x4ed543 | 1 | 1 |
| 117 | 0x4ed990 | 0x4ed9aa | 1 | 0 |
| 118 | 0x4ed973 | 0x4ed98d | 1 | 0 |
| 119 | 0x4ed956 | 0x4ed970 | 1 | 0 |
| 120 | 0x4ed939 | 0x4ed953 | 1 | 0 |
| 121 | 0x4eda11 | 0x4eda20 | 1 | 74 |
| 122 | 0x4ee627 | 0x4ee64c | 1 | 1 |
| 123 | 0x4ede61 | 0x4ede68 | 1 | 2 |
| 124 | 0x4ede6e | 0x4ede74 | 1 | 2 |
| 125 | 0x4ede7a | 0x4ede83 | 1 | 2 |
| 126 | 0x4ede89 | 0x4edeab | 1 | 0 |
| 127 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 128 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 129 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 130 | 0x4ee54c | 0x4ee562 | 1 | 0 |
| 131 | 0x4ee533 | 0x4ee549 | 1 | 0 |
| 132 | 0x4ee51a | 0x4ee530 | 1 | 0 |
| 133 | 0x4edbd1 | 0x4edbe7 | 1 | 0 |
| 134 | 0x4ecf73 | 0x4ecf9e | 2 | 0 |
| 135 | 0x4ed248 | 0x4ed273 | 3 | 0 |
| 136 | 0x4ed6e1 | 0x4ed6f3 | 2 | 1 |
| 137 | 0x4edb98 | 0x4edbce | 1 | 0 |
| 138 | 0x4edb81 | 0x4edb93 | 1 | 1 |
| 139 | 0x4edb53 | 0x4edb7e | 1 | 0 |
| 140 | 0x4edb3c | 0x4edb4e | 1 | 1 |
| 141 | 0x4edb32 | 0x4edb37 | 1 | 1 |
| 142 | 0x4ed548 | 0x4ed553 | 2 | 1 |
| 143 | 0x4ed5b6 | 0x4ed5e1 | 2 | 0 |
| 144 | 0x4ee4ec | 0x4ee517 | 1 | 0 |
| 145 | 0x4ee4d5 | 0x4ee4e7 | 1 | 1 |
| 146 | 0x4edaca | 0x4edb01 | 1 | 0 |
| 147 | 0x4ee145 | 0x4ee14b | 1 | 1 |
| 148 | 0x4ee0e6 | 0x4ee0ec | 1 | 2 |
| 149 | 0x4ee11f | 0x4ee142 | 1 | 0 |
| 150 | 0x4ee0ee | 0x4ee0f3 | 1 | 2 |
| 151 | 0x4ee0fa | 0x4ee0fa | 1 | 1 |
| 152 | 0x4ee0f5 | 0x4ee0f8 | 1 | 1 |
| 153 | 0x4ee0fd | 0x4ee0fd | 2 | 1 |
| 154 | 0x4ee03a | 0x4ee0e3 | 1 | 0 |
| 155 | 0x4ee18c | 0x4ee1b9 | 1 | 0 |
| 156 | 0x4edf64 | 0x4edf6f | 1 | 2 |
| 157 | 0x4edf87 | 0x4edf99 | 1 | 0 |
| 158 | 0x4edf71 | 0x4edf84 | 1 | 0 |
| 159 | 0x4edf36 | 0x4edf61 | 1 | 0 |
| 160 | 0x4edcbe | 0x4edcc4 | 1 | 2 |
| 161 | 0x4edcc6 | 0x4edccb | 1 | 2 |
| 162 | 0x4edcd2 | 0x4edcd2 | 1 | 1 |
| 163 | 0x4edccd | 0x4edcd0 | 1 | 1 |
| 164 | 0x4edcd8 | 0x4edcef | 3 | 0 |
| 165 | 0x4ed588 | 0x4ed5b3 | 3 | 0 |
| 166 | 0x4edc55 | 0x4edc5b | 1 | 2 |
| 167 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 168 | 0x4edc61 | 0x4edc7a | 1 | 0 |
| 169 | 0x4edc39 | 0x4edc3f | 2 | 1 |
| 170 | 0x4ee14b | 0x4ee14b | 2 | 2 |
| 171 | 0x4ee14d | 0x4ee152 | 1 | 2 |
| 172 | 0x4ee159 | 0x4ee159 | 1 | 1 |
| 173 | 0x4ee154 | 0x4ee157 | 1 | 1 |
| 174 | 0x4ee164 | 0x4ee17b | 3 | 0 |
| 175 | 0x4edbea | 0x4edbf0 | 2 | 2 |
| 176 | 0x4edc13 | 0x4edc36 | 1 | 0 |
| 177 | 0x4edbf2 | 0x4edbf7 | 1 | 2 |
| 178 | 0x4edc06 | 0x4edc0e | 1 | 1 |
| 179 | 0x4edbf9 | 0x4edc01 | 1 | 1 |
| 180 | 0x4ee102 | 0x4ee11c | 3 | 0 |
| 181 | 0x4ee60a | 0x4ee624 | 1 | 0 |
| 182 | 0x4ee42e | 0x4ee43d | 1 | 2 |
| 183 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 184 | 0x4ee443 | 0x4ee47c | 1 | 0 |
| 185 | 0x4edd49 | 0x4edd76 | 1 | 0 |
| 186 | 0x4ee47f | 0x4ee485 | 1 | 2 |
| 187 | 0x4ee4a3 | 0x4ee4d2 | 1 | 0 |
| 188 | 0x4ee487 | 0x4ee4a0 | 1 | 0 |
| 189 | 0x4ee565 | 0x4ee576 | 2 | 0 |
| 190 | 0x4edab1 | 0x4edac7 | 1 | 0 |
| 191 | 0x4ee295 | 0x4ee2eb | 1 | 0 |
| 192 | 0x4ee25a | 0x4ee292 | 2 | 0 |
| 193 | 0x4ee596 | 0x4ee5b0 | 1 | 0 |
| 194 | 0x4ee5ed | 0x4ee607 | 2 | 0 |
| 195 | 0x4ee579 | 0x4ee593 | 1 | 0 |
| 196 | 0x4ede3e | 0x4ede5c | 1 | 1 |
| 197 | 0x4eddfa | 0x4ede16 | 1 | 1 |
| 198 | 0x4ee5d0 | 0x4ee5ea | 1 | 0 |
| 199 | 0x4ee5b3 | 0x4ee5cd | 1 | 0 |
| 200 | 0x4edc7d | 0x4edc83 | 1 | 2 |
| 201 | 0x4edc85 | 0x4edc9e | 1 | 0 |
| 202 | 0x4edca1 | 0x4edcb9 | 1 | 1 |
| 203 | 0x4edcfb | 0x4edd46 | 1 | 0 |
| 204 | 0x4edddd | 0x4eddf8 | 1 | 1 |
| 205 | 0x4ede18 | 0x4ede39 | 2 | 1 |
| 206 | 0x4ee64d | 0x4ee64d | 5 | 0 |
| 207 | 0x4edef8 | 0x4edf03 | 1 | 2 |
| 208 | 0x4edf13 | 0x4edf19 | 1 | 1 |
| 209 | 0x4edf05 | 0x4edf11 | 1 | 1 |
| 210 | 0x4edf1e | 0x4edf31 | 2 | 1 |
| 211 | 0x4edeae | 0x4edebe | 1 | 1 |
| 212 | 0x4ee3f0 | 0x4ee3fb | 1 | 1 |
| 213 | 0x4ee400 | 0x4ee42b | 2 | 0 |
| 214 | 0x4ee3a6 | 0x4ee3ed | 1 | 0 |
| 215 | 0x4ee333 | 0x4ee35e | 1 | 0 |
| 216 | 0x4eda9a | 0x4edaac | 1 | 1 |
| 217 | 0x4eda6c | 0x4eda97 | 1 | 0 |
| 218 | 0x4ed1d5 | 0x4ed200 | 2 | 0 |
| 219 | 0x4eda55 | 0x4eda67 | 1 | 1 |
| 220 | 0x4eda27 | 0x4eda52 | 1 | 0 |
| 221 | 0x4ee20b | 0x4ee229 | 1 | 1 |
| 222 | 0x4ee1f4 | 0x4ee206 | 1 | 1 |
| 223 | 0x4ee1dd | 0x4ee1ef | 1 | 1 |
| 224 | 0x4edb04 | 0x4edb2f | 1 | 0 |
| 225 | 0x4ee246 | 0x4ee257 | 1 | 0 |
| 226 | 0x4ee1bc | 0x4ee1db | 1 | 1 |
| 227 | 0x4ee22a | 0x4ee243 | 2 | 0 |
| 228 | 0x4ed405 | 0x4ed430 | 2 | 0 |
| 229 | 0x4ee38f | 0x4ee3a1 | 1 | 1 |
| 230 | 0x4edfb3 | 0x4edfd5 | 1 | 1 |
| 231 | 0x4edf9c | 0x4edfae | 1 | 1 |
| 232 | 0x4edec0 | 0x4edef5 | 2 | 0 |
| 233 | 0x4edff1 | 0x4ee004 | 1 | 2 |
| 234 | 0x4ee00a | 0x4ee01d | 1 | 2 |
| 235 | 0x4ee65b | 0x4ee662 | 1 | 0 |
| 236 | 0x4ee023 | 0x4ee035 | 1 | 1 |
| 237 | 0x4ed555 | 0x4ed56e | 7 | 0 |
| 238 | 0x4ed3d7 | 0x4ed3e7 | 2 | 1 |
| 239 | 0x4ee65b | 0x4ee662 | 3 | 0 |
| 240 | 0x4edfda | 0x4edfec | 1 | 1 |
| 241 | 0x4ed3a7 | 0x4ed3bb | 15 | 0 |
| 242 | 0x4ee361 | 0x4ee38c | 1 | 0 |
| 243 | 0x4ee31c | 0x4ee32e | 1 | 1 |
| 244 | 0x4ed3e9 | 0x4ed402 | 6 | 0 |
| 245 | 0x4ee2ee | 0x4ee319 | 1 | 0 |
| 246 | 0x4edd79 | 0x4edd83 | 1 | 2 |
| 247 | 0x4edd9d | 0x4eddb1 | 1 | 1 |
| 248 | 0x4edd85 | 0x4edd9b | 1 | 1 |
| 249 | 0x4eddb3 | 0x4eddc9 | 2 | 2 |
| 250 | 0x4eddcb | 0x4eddcf | 1 | 1 |
| 251 | 0x4eddd0 | 0x4eddda | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 7 |
| `iVar7` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 10 |
| `param_3` | param | 11 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puVar5` | local | 2 |
| `sVar2` | local | 5 |
| `uStack_10` | local | 4 |
| `uStack_14` | local | 4 |
| `uStack_18` | local | 4 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 4 |
| `uVar10` | local | 50 |
| `uVar11` | local | 6 |
| `uVar3` | local | 9 |
| `uVar4` | local | 62 |
| `uVar6` | local | 59 |
| `uVar8` | local | 51 |
| `uVar9` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | uint |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4ee0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ef5d0, 8) |
| call_arg | callee: (ram, 0x4ec550, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f4ef0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ec550, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4efb90, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4ec6d0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4efb90, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ec6d0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4ec6d0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ec6d0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4ef520, 8) |
| call_arg | callee: (ram, 0x4efc60, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004eccf0["FUN_004eccf0"]
    FUN_004ee940_caller["FUN_004ee940"]
    FUN_004ee940_caller --> FUN_004eccf0
    FUN_004ee960_caller["FUN_004ee960"]
    FUN_004ee960_caller --> FUN_004eccf0
    FUN_004f4ee0_callee["FUN_004f4ee0"]
    FUN_004eccf0 -->|"call"| FUN_004f4ee0_callee
    FUN_004ef5d0_callee["FUN_004ef5d0"]
    FUN_004eccf0 -->|"call"| FUN_004ef5d0_callee
    FUN_004ec550_callee["FUN_004ec550"]
    FUN_004eccf0 -->|"call"| FUN_004ec550_callee
    FUN_004f4ef0_callee["FUN_004f4ef0"]
    FUN_004eccf0 -->|"call"| FUN_004f4ef0_callee
    FUN_004ec550_callee["FUN_004ec550"]
    FUN_004eccf0 -->|"call"| FUN_004ec550_callee
    FUN_004efb90_callee["FUN_004efb90"]
    FUN_004eccf0 -->|"call"| FUN_004efb90_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004eccf0 -->|"call"| FUN_004d9c10_callee
    FUN_004ec6d0_callee["FUN_004ec6d0"]
    FUN_004eccf0 -->|"call"| FUN_004ec6d0_callee
    FUN_004efb90_callee["FUN_004efb90"]
    FUN_004eccf0 -->|"call"| FUN_004efb90_callee
    FUN_004ec6d0_callee["FUN_004ec6d0"]
    FUN_004eccf0 -->|"call"| FUN_004ec6d0_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004eccf0 -->|"call"| FUN_004d9c10_callee
    FUN_004ec6d0_callee["FUN_004ec6d0"]
    FUN_004eccf0 -->|"call"| FUN_004ec6d0_callee
    FUN_004ec6d0_callee["FUN_004ec6d0"]
    FUN_004eccf0 -->|"call"| FUN_004ec6d0_callee
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_004eccf0 -->|"call"| FUN_004ef570_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004eccf0 -->|"call"| FUN_004d88c0_callee
    FUN_004ef520_callee["FUN_004ef520"]
    FUN_004eccf0 -->|"call"| FUN_004ef520_callee
    FUN_004efc60_callee["FUN_004efc60"]
    FUN_004eccf0 -->|"call"| FUN_004efc60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ee940` | `—` | `0x4ee940` |
| `FUN_004ee960` | `—` | `0x4ee960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f4ee0` | `—` | `0x4f4ee0` | `0x4ecd7d` | No | No |  |
| `FUN_004ef5d0` | `—` | `0x4ef5d0` | `0x4ecda3` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4ecdcd` | No | No |  |
| `FUN_004f4ef0` | `—` | `0x4f4ef0` | `0x4ece0c` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4ece64` | No | No |  |
| `FUN_004efb90` | `—` | `0x4efb90` | `0x4ece7e` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4eceb7` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ececd` | No | No |  |
| `FUN_004efb90` | `—` | `0x4efb90` | `0x4ecee7` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ecf2b` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4ecf4e` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ecf64` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ecf92` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4ecfa8` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4ecfd6` | No | No |  |
| `FUN_004ef520` | `—` | `0x4ef520` | `0x4ecfe6` | No | No |  |
| `FUN_004efc60` | `—` | `0x4efc60` | `0x4ecff9` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4ed007` | No | No |  |
| `FUN_004efc60` | `—` | `0x4efc60` | `0x4ed038` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4ed05e` | No | No |  |
| `FUN_004ef5d0` | `—` | `0x4ef5d0` | `0x4ed092` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4ed0bd` | No | No |  |
| `FUN_004efbf0` | `—` | `0x4efbf0` | `0x4ed0eb` | No | No |  |
| `FUN_004efb90` | `—` | `0x4efb90` | `0x4ed0f8` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4ed11a` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed148` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed176` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed1ba` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed1f4` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed222` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed267` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed295` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed2da` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed308` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4ed36c` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4ed387` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed3af` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4ed3ca` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed3f6` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed424` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed466` | No | No |  |
| `FUN_004efbf0` | `—` | `0x4efbf0` | `0x4ed489` | No | No |  |
| `FUN_004efb90` | `—` | `0x4efb90` | `0x4ed49e` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4ed4c1` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed4d7` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed505` | No | No |  |
| `FUN_004d6d50` | `—` | `0x4d6d50` | `0x4ed534` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed562` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed5a7` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed5d5` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed618` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed646` | No | No |  |
| `FUN_004d6d50` | `—` | `0x4d6d50` | `0x4ed65f` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed6a4` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed6d2` | No | No |  |
| `FUN_004d6d50` | `—` | `0x4d6d50` | `0x4ed702` | No | No |  |
| `FUN_004efbf0` | `—` | `0x4efbf0` | `0x4ed73c` | No | No |  |
| `FUN_004efb90` | `—` | `0x4efb90` | `0x4ed749` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed769` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4ed79d` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4ed7ba` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4ed7d7` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed805` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4ed844` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed889` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed8b7` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed8d3` | No | No |  |
| `FUN_004efb90` | `—` | `0x4efb90` | `0x4ed8ed` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ed911` | No | No |  |
| `FUN_004d6d50` | `—` | `0x4d6d50` | `0x4ed92a` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4ed947` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4ed964` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4ed981` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4ed99e` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4ed9ed` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4eda46` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4eda8b` | No | No |  |
| `FUN_004d6d50` | `—` | `0x4d6d50` | `0x4edabb` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4edae9` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4edb23` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4edb72` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4edbb7` | No | No |  |
| `FUN_004d6d50` | `—` | `0x4d6d50` | `0x4edbdb` | No | No |  |
| `FUN_004dc860` | `—` | `0x4dc860` | `0x4edc2a` | No | No |  |
| `FUN_00506f40` | `—` | `0x506f40` | `0x4edc6e` | No | No |  |
| `FUN_00506f40` | `—` | `0x506f40` | `0x4edc92` | No | No |  |
| `FUN_004dcbe0` | `—` | `0x4dcbe0` | `0x4edce3` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4edd1c` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4edd3a` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4edd6a` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4eddb9` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4ede21` | No | No |  |
| `FUN_0056d230` | `—` | `0x56d230` | `0x4ede61` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x4ede9f` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4edecd` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4edee9` | No | No |  |
| `FUN_004efbf0` | `—` | `0x4efbf0` | `0x4edf0c` | No | No |  |
| `FUN_004efb90` | `—` | `0x4efb90` | `0x4edf19` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4edf55` | No | No |  |
| `FUN_004efbf0` | `—` | `0x4efbf0` | `0x4edf78` | No | No |  |
| `FUN_004efb90` | `—` | `0x4efb90` | `0x4edf8d` | No | No |  |
| `FUN_004efb90` | `—` | `0x4efb90` | `0x4edfbe` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4edffd` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4ee016` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ee086` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ee0d7` | No | No |  |
| `FUN_004dc860` | `—` | `0x4dc860` | `0x4ee110` | No | No |  |
| `FUN_004dc860` | `—` | `0x4dc860` | `0x4ee136` | No | No |  |
| `FUN_004dc860` | `—` | `0x4dc860` | `0x4ee16f` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4ee1ad` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ee22d` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4ee277` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4ee286` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4ee2b2` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4ee2c1` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4ee2df` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ee30d` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ee352` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ee380` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ee3c5` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ee3e1` | No | No |  |
| `FUN_004efb90` | `—` | `0x4efb90` | `0x4ee3fb` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ee41f` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4ee435` | No | No |  |
| `FUN_004ec550` | `—` | `0x4ec550` | `0x4ee464` | No | No |  |
| `FUN_00506f00` | `—` | `0x506f00` | `0x4ee494` | No | No |  |
| `FUN_00506f10` | `—` | `0x506f10` | `0x4ee4c6` | No | No |  |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` | `0x4ee50b` | No | No |  |
| `FUN_004d6d50` | `—` | `0x4d6d50` | `0x4ee524` | No | No |  |
| `FUN_004d6d50` | `—` | `0x4d6d50` | `0x4ee53d` | No | No |  |
| `FUN_004d6d50` | `—` | `0x4d6d50` | `0x4ee556` | No | No |  |
| `FUN_004d6d60` | `—` | `0x4d6d60` | `0x4ee56a` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4ee587` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4ee5a4` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4ee5c1` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4ee5de` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4ee5fb` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4ee618` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4ee644` | No | No |  |
| `FUN_00405ba1` | `—` | `0x405ba1` | `0x4ee64d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ee994` | FUN_004ee960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee953` | FUN_004ee940 | — | UNCONDITIONAL_CALL | Yes | Yes |
