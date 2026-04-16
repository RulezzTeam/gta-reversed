# Function: `FUN_00457410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457410` |
| **Signature** | `undefined FUN_00457410(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 345 | **Edges:** 548

```mermaid
flowchart TD
    BB0["Block 0\n0x457410\n0x45742a"]
    BB1["Block 1\n0x45742c\n0x45746f"]
    BB2["Block 2\n0x45748a\n0x457498"]
    BB3["Block 3\n0x457471\n0x457488"]
    BB4["Block 4\n0x45749b\n0x45749f"]
    BB5["Block 5\n0x4574a5\n0x45753c"]
    BB6["Block 6\n0x45753e\n0x45754f"]
    BB7["Block 7\n0x457551\n0x457551"]
    BB8["Block 8\n0x457557\n0x45755f"]
    BB9["Block 9\n0x457561\n0x457571"]
    BB10["Block 10\n0x457573\n0x457575"]
    BB11["Block 11\n0x457579\n0x457580"]
    BB12["Block 12\n0x457582\n0x45758d"]
    BB13["Block 13\n0x457650\n0x457662"]
    BB14["Block 14\n0x457593\n0x457593"]
    BB15["Block 15\n0x45759e\n0x4575a2"]
    BB16["Block 16\n0x458740\n0x458748"]
    BB17["Block 17\n0x45874e\n0x4587f0"]
    BB18["Block 18\n0x4587f2\n0x4587f6"]
    BB19["Block 19\n0x4587f8\n0x458803"]
    BB20["Block 20\n0x458809\n0x458818"]
    BB21["Block 21\n0x45881a\n0x458836"]
    BB22["Block 22\n0x45883b\n0x458846"]
    BB23["Block 23\n0x45883b\n0x458846"]
    BB24["Block 24\n0x45883b\n0x458846"]
    BB25["Block 25\n0x45883b\n0x458846"]
    BB26["Block 26\n0x4575a8\n0x4575ac"]
    BB27["Block 27\n0x4575ae\n0x4575bd"]
    BB28["Block 28\n0x4575bf\n0x4575c5"]
    BB29["Block 29\n0x4575c8\n0x4575cd"]
    BB30["Block 30\n0x45883b\n0x458846"]
    BB31["Block 31\n0x4575d3\n0x4575d8"]
    BB32["Block 32\n0x4575de\n0x4575e0"]
    BB33["Block 33\n0x4575e6\n0x4575e8"]
    BB34["Block 34\n0x4575ee\n0x4575f0"]
    BB35["Block 35\n0x4575f6\n0x4575f8"]
    BB36["Block 36\n0x4575fe\n0x457600"]
    BB37["Block 37\n0x4582b8\n0x4582c7"]
    BB38["Block 38\n0x458647\n0x458672"]
    BB39["Block 39\n0x458674\n0x45867e"]
    BB40["Block 40\n0x458681\n0x458697"]
    BB41["Block 41\n0x458699\n0x4586a4"]
    BB42["Block 42\n0x4586a6\n0x4586a6"]
    BB43["Block 43\n0x4586a9\n0x4586b1"]
    BB44["Block 44\n0x4586b3\n0x4586b3"]
    BB45["Block 45\n0x4586b6\n0x4586bb"]
    BB46["Block 46\n0x4586c2\n0x4586c2"]
    BB47["Block 47\n0x4586bd\n0x4586c0"]
    BB48["Block 48\n0x4586c5\n0x4586dc"]
    BB49["Block 49\n0x4586de\n0x4586f1"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB21
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB37
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB37
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch true"| BB37
    BB37 -->|"switch case"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 295 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457410 | 0x45742a | 0 | 2 |
| 1 | 0x45742c | 0x45746f | 1 | 2 |
| 2 | 0x45748a | 0x457498 | 1 | 1 |
| 3 | 0x457471 | 0x457488 | 1 | 1 |
| 4 | 0x45749b | 0x45749f | 3 | 2 |
| 5 | 0x4574a5 | 0x45753c | 1 | 2 |
| 6 | 0x45753e | 0x45754f | 1 | 2 |
| 7 | 0x457551 | 0x457551 | 1 | 1 |
| 8 | 0x457557 | 0x45755f | 2 | 1 |
| 9 | 0x457561 | 0x457571 | 2 | 2 |
| 10 | 0x457573 | 0x457575 | 1 | 1 |
| 11 | 0x457579 | 0x457580 | 2 | 2 |
| 12 | 0x457582 | 0x45758d | 1 | 2 |
| 13 | 0x457650 | 0x457662 | 1 | 1 |
| 14 | 0x457593 | 0x457593 | 1 | 1 |
| 15 | 0x45759e | 0x4575a2 | 4 | 2 |
| 16 | 0x458740 | 0x458748 | 1 | 2 |
| 17 | 0x45874e | 0x4587f0 | 1 | 2 |
| 18 | 0x4587f2 | 0x4587f6 | 1 | 2 |
| 19 | 0x4587f8 | 0x458803 | 1 | 2 |
| 20 | 0x458809 | 0x458818 | 2 | 2 |
| 21 | 0x45881a | 0x458836 | 1 | 0 |
| 22 | 0x45883b | 0x458846 | 1 | 0 |
| 23 | 0x45883b | 0x458846 | 1 | 0 |
| 24 | 0x45883b | 0x458846 | 1 | 0 |
| 25 | 0x45883b | 0x458846 | 1 | 0 |
| 26 | 0x4575a8 | 0x4575ac | 1 | 2 |
| 27 | 0x4575ae | 0x4575bd | 1 | 2 |
| 28 | 0x4575bf | 0x4575c5 | 1 | 1 |
| 29 | 0x4575c8 | 0x4575cd | 3 | 2 |
| 30 | 0x45883b | 0x458846 | 1 | 0 |
| 31 | 0x4575d3 | 0x4575d8 | 1 | 2 |
| 32 | 0x4575de | 0x4575e0 | 1 | 2 |
| 33 | 0x4575e6 | 0x4575e8 | 1 | 2 |
| 34 | 0x4575ee | 0x4575f0 | 1 | 2 |
| 35 | 0x4575f6 | 0x4575f8 | 1 | 2 |
| 36 | 0x4575fe | 0x457600 | 1 | 2 |
| 37 | 0x4582b8 | 0x4582c7 | 6 | 7 |
| 38 | 0x458647 | 0x458672 | 1 | 2 |
| 39 | 0x458674 | 0x45867e | 1 | 1 |
| 40 | 0x458681 | 0x458697 | 2 | 2 |
| 41 | 0x458699 | 0x4586a4 | 1 | 2 |
| 42 | 0x4586a6 | 0x4586a6 | 1 | 1 |
| 43 | 0x4586a9 | 0x4586b1 | 2 | 2 |
| 44 | 0x4586b3 | 0x4586b3 | 1 | 1 |
| 45 | 0x4586b6 | 0x4586bb | 2 | 2 |
| 46 | 0x4586c2 | 0x4586c2 | 1 | 1 |
| 47 | 0x4586bd | 0x4586c0 | 1 | 1 |
| 48 | 0x4586c5 | 0x4586dc | 2 | 2 |
| 49 | 0x4586de | 0x4586f1 | 1 | 1 |
| 50 | 0x458594 | 0x4585b1 | 1 | 2 |
| 51 | 0x4585b3 | 0x4585b3 | 1 | 1 |
| 52 | 0x4585b6 | 0x458620 | 2 | 2 |
| 53 | 0x458626 | 0x458638 | 1 | 2 |
| 54 | 0x45863e | 0x458642 | 1 | 1 |
| 55 | 0x458338 | 0x458363 | 1 | 2 |
| 56 | 0x458365 | 0x458375 | 1 | 1 |
| 57 | 0x458378 | 0x458383 | 2 | 1 |
| 58 | 0x458489 | 0x4584b4 | 1 | 2 |
| 59 | 0x4584b6 | 0x4584c6 | 1 | 1 |
| 60 | 0x4584c9 | 0x4584ec | 2 | 2 |
| 61 | 0x4584f2 | 0x4584fa | 1 | 1 |
| 62 | 0x458500 | 0x458512 | 2 | 2 |
| 63 | 0x458514 | 0x458518 | 1 | 2 |
| 64 | 0x45851a | 0x458525 | 1 | 2 |
| 65 | 0x458527 | 0x458527 | 1 | 1 |
| 66 | 0x45852a | 0x458532 | 2 | 2 |
| 67 | 0x458534 | 0x458534 | 1 | 1 |
| 68 | 0x458537 | 0x45853c | 2 | 2 |
| 69 | 0x458543 | 0x458543 | 1 | 1 |
| 70 | 0x45853e | 0x458541 | 1 | 1 |
| 71 | 0x458546 | 0x458565 | 2 | 2 |
| 72 | 0x458567 | 0x458567 | 1 | 1 |
| 73 | 0x45856c | 0x45856e | 4 | 2 |
| 74 | 0x458570 | 0x458576 | 1 | 2 |
| 75 | 0x45857c | 0x45858f | 2 | 1 |
| 76 | 0x458388 | 0x4583ac | 2 | 2 |
| 77 | 0x4583b2 | 0x4583ba | 1 | 1 |
| 78 | 0x4583c4 | 0x4583d5 | 2 | 2 |
| 79 | 0x4583d7 | 0x4583e1 | 1 | 2 |
| 80 | 0x4583e3 | 0x4583ee | 1 | 2 |
| 81 | 0x4583f0 | 0x4583f0 | 1 | 1 |
| 82 | 0x4583f3 | 0x4583fb | 2 | 2 |
| 83 | 0x4583fd | 0x4583fd | 1 | 1 |
| 84 | 0x458400 | 0x458405 | 2 | 2 |
| 85 | 0x45840c | 0x45840c | 1 | 1 |
| 86 | 0x458407 | 0x45840a | 1 | 1 |
| 87 | 0x45840f | 0x458426 | 2 | 2 |
| 88 | 0x458428 | 0x458428 | 1 | 1 |
| 89 | 0x45842d | 0x45842f | 4 | 2 |
| 90 | 0x458431 | 0x458437 | 2 | 2 |
| 91 | 0x45843d | 0x458445 | 1 | 2 |
| 92 | 0x45844c | 0x45844c | 1 | 1 |
| 93 | 0x458447 | 0x45844a | 1 | 1 |
| 94 | 0x45844f | 0x458484 | 2 | 1 |
| 95 | 0x4582ce | 0x4582d4 | 1 | 2 |
| 96 | 0x4582da | 0x4582e2 | 1 | 2 |
| 97 | 0x4582e4 | 0x4582e4 | 1 | 1 |
| 98 | 0x4582e7 | 0x4582ef | 2 | 2 |
| 99 | 0x4582f1 | 0x4582f1 | 1 | 1 |
| 100 | 0x4582f4 | 0x4582f9 | 2 | 2 |
| 101 | 0x458300 | 0x458300 | 1 | 1 |
| 102 | 0x4582fb | 0x4582fe | 1 | 1 |
| 103 | 0x458303 | 0x45831a | 2 | 2 |
| 104 | 0x458320 | 0x458333 | 1 | 1 |
| 105 | 0x457606 | 0x457620 | 1 | 2 |
| 106 | 0x4577ae | 0x4577b7 | 1 | 2 |
| 107 | 0x4577c3 | 0x4577cc | 1 | 2 |
| 108 | 0x4577ce | 0x4577d7 | 1 | 2 |
| 109 | 0x4577d9 | 0x4577e2 | 1 | 2 |
| 110 | 0x4577e4 | 0x4577ed | 3 | 2 |
| 111 | 0x4577f7 | 0x4577f9 | 2 | 2 |
| 112 | 0x4577ff | 0x45780a | 1 | 2 |
| 113 | 0x457810 | 0x45781c | 1 | 2 |
| 114 | 0x45781e | 0x45781e | 1 | 1 |
| 115 | 0x457821 | 0x457830 | 2 | 2 |
| 116 | 0x457837 | 0x457837 | 1 | 1 |
| 117 | 0x457832 | 0x457835 | 1 | 1 |
| 118 | 0x45783a | 0x45784e | 2 | 2 |
| 119 | 0x457878 | 0x45787a | 1 | 2 |
| 120 | 0x45787c | 0x45787c | 1 | 1 |
| 121 | 0x45787f | 0x457884 | 2 | 2 |
| 122 | 0x45788b | 0x45788b | 1 | 1 |
| 123 | 0x457886 | 0x457889 | 1 | 1 |
| 124 | 0x45788e | 0x457891 | 2 | 1 |
| 125 | 0x457850 | 0x457852 | 1 | 2 |
| 126 | 0x457854 | 0x457854 | 1 | 1 |
| 127 | 0x457857 | 0x45785c | 2 | 2 |
| 128 | 0x45786b | 0x457876 | 1 | 1 |
| 129 | 0x45785e | 0x457869 | 1 | 1 |
| 130 | 0x457894 | 0x45789f | 3 | 2 |
| 131 | 0x4578a5 | 0x4578a7 | 1 | 2 |
| 132 | 0x4578b2 | 0x4578b9 | 1 | 1 |
| 133 | 0x4578a9 | 0x4578b0 | 1 | 1 |
| 134 | 0x4578bd | 0x4578c2 | 2 | 2 |
| 135 | 0x4578c9 | 0x4578c9 | 1 | 1 |
| 136 | 0x4578c4 | 0x4578c7 | 1 | 1 |
| 137 | 0x4578cc | 0x4578d2 | 2 | 2 |
| 138 | 0x4578dd | 0x4578e4 | 1 | 1 |
| 139 | 0x4578d4 | 0x4578db | 1 | 1 |
| 140 | 0x4578e8 | 0x4578f0 | 2 | 2 |
| 141 | 0x4578f2 | 0x4578f2 | 1 | 1 |
| 142 | 0x4578f5 | 0x4578f7 | 2 | 2 |
| 143 | 0x4578fe | 0x457902 | 1 | 1 |
| 144 | 0x4578f9 | 0x4578fc | 1 | 1 |
| 145 | 0x457905 | 0x45790d | 2 | 2 |
| 146 | 0x45790f | 0x45790f | 1 | 1 |
| 147 | 0x457912 | 0x457914 | 2 | 2 |
| 148 | 0x45791b | 0x45791f | 1 | 1 |
| 149 | 0x457916 | 0x457919 | 1 | 1 |
| 150 | 0x457922 | 0x457927 | 2 | 2 |
| 151 | 0x45792e | 0x45792e | 1 | 1 |
| 152 | 0x457929 | 0x45792c | 1 | 1 |
| 153 | 0x457931 | 0x457951 | 2 | 1 |
| 154 | 0x4577b9 | 0x4577be | 1 | 1 |
| 155 | 0x457626 | 0x457628 | 1 | 2 |
| 156 | 0x45768e | 0x457696 | 1 | 2 |
| 157 | 0x457698 | 0x457698 | 1 | 1 |
| 158 | 0x45769b | 0x4576a0 | 2 | 2 |
| 159 | 0x4576a7 | 0x4576a7 | 1 | 1 |
| 160 | 0x4576a2 | 0x4576a5 | 1 | 1 |
| 161 | 0x4576aa | 0x4576be | 2 | 2 |
| 162 | 0x4576e8 | 0x4576ea | 1 | 2 |
| 163 | 0x4576ec | 0x4576ec | 1 | 1 |
| 164 | 0x4576ef | 0x4576f4 | 2 | 2 |
| 165 | 0x4576fb | 0x4576fb | 1 | 1 |
| 166 | 0x4576f6 | 0x4576f9 | 1 | 1 |
| 167 | 0x4576fe | 0x457701 | 2 | 1 |
| 168 | 0x4576c0 | 0x4576c2 | 1 | 2 |
| 169 | 0x4576c4 | 0x4576c4 | 1 | 1 |
| 170 | 0x4576c7 | 0x4576cc | 2 | 2 |
| 171 | 0x4576db | 0x4576e6 | 1 | 1 |
| 172 | 0x4576ce | 0x4576d9 | 1 | 1 |
| 173 | 0x457704 | 0x45770f | 3 | 2 |
| 174 | 0x457715 | 0x45771e | 1 | 2 |
| 175 | 0x457720 | 0x457720 | 1 | 1 |
| 176 | 0x457723 | 0x45772c | 2 | 2 |
| 177 | 0x457733 | 0x457733 | 1 | 1 |
| 178 | 0x45772e | 0x457731 | 1 | 1 |
| 179 | 0x457736 | 0x45773f | 2 | 2 |
| 180 | 0x457741 | 0x457741 | 1 | 1 |
| 181 | 0x457744 | 0x457750 | 2 | 2 |
| 182 | 0x457752 | 0x457752 | 1 | 1 |
| 183 | 0x457755 | 0x45775a | 2 | 2 |
| 184 | 0x45775c | 0x45775c | 1 | 1 |
| 185 | 0x45775f | 0x457767 | 2 | 2 |
| 186 | 0x457769 | 0x457769 | 1 | 1 |
| 187 | 0x45776c | 0x45776e | 2 | 2 |
| 188 | 0x457775 | 0x457775 | 1 | 1 |
| 189 | 0x457770 | 0x457773 | 1 | 1 |
| 190 | 0x457778 | 0x45777d | 2 | 2 |
| 191 | 0x457784 | 0x457784 | 1 | 1 |
| 192 | 0x45777f | 0x457782 | 1 | 1 |
| 193 | 0x457787 | 0x4577a9 | 2 | 1 |
| 194 | 0x457953 | 0x457962 | 2 | 2 |
| 195 | 0x45762a | 0x457632 | 1 | 2 |
| 196 | 0x457634 | 0x457634 | 1 | 1 |
| 197 | 0x457637 | 0x45763f | 2 | 2 |
| 198 | 0x457641 | 0x457641 | 1 | 1 |
| 199 | 0x457644 | 0x457649 | 2 | 2 |
| 200 | 0x457667 | 0x457667 | 1 | 1 |
| 201 | 0x45764b | 0x45764e | 1 | 1 |
| 202 | 0x45766a | 0x457683 | 2 | 2 |
| 203 | 0x457964 | 0x457964 | 2 | 1 |
| 204 | 0x457969 | 0x45797e | 9 | 2 |
| 205 | 0x457980 | 0x457980 | 1 | 1 |
| 206 | 0x457985 | 0x457997 | 2 | 2 |
| 207 | 0x457999 | 0x4579a8 | 1 | 2 |
| 208 | 0x4579aa | 0x4579b0 | 1 | 2 |
| 209 | 0x4579b6 | 0x4579bc | 3 | 2 |
| 210 | 0x4579c2 | 0x4579cb | 1 | 2 |
| 211 | 0x4579d1 | 0x4579d3 | 1 | 2 |
| 212 | 0x4579d9 | 0x4579db | 1 | 2 |
| 213 | 0x4579e1 | 0x4579e3 | 1 | 2 |
| 214 | 0x4579e9 | 0x4579eb | 1 | 2 |
| 215 | 0x4579f1 | 0x4579f3 | 1 | 2 |
| 216 | 0x4579f9 | 0x4579fb | 1 | 2 |
| 217 | 0x457a01 | 0x457a03 | 1 | 2 |
| 218 | 0x457a09 | 0x457a0b | 1 | 2 |
| 219 | 0x457a11 | 0x457a13 | 1 | 2 |
| 220 | 0x457a19 | 0x457a1b | 1 | 2 |
| 221 | 0x457a21 | 0x457a35 | 1 | 2 |
| 222 | 0x457a3b | 0x457a3e | 1 | 2 |
| 223 | 0x457a44 | 0x457a4b | 1 | 2 |
| 224 | 0x457a4d | 0x457a51 | 1 | 1 |
| 225 | 0x457a56 | 0x457a58 | 1 | 2 |
| 226 | 0x457a5e | 0x457a86 | 1 | 2 |
| 227 | 0x457a8c | 0x457aa4 | 1 | 2 |
| 228 | 0x457aaa | 0x457aac | 1 | 2 |
| 229 | 0x457ab2 | 0x457aba | 1 | 2 |
| 230 | 0x457abc | 0x457ac7 | 1 | 2 |
| 231 | 0x457c99 | 0x457cb0 | 2 | 2 |
| 232 | 0x457cb2 | 0x457cbd | 1 | 2 |
| 233 | 0x457cc3 | 0x457ccd | 2 | 1 |
| 234 | 0x457acd | 0x457ae6 | 2 | 2 |
| 235 | 0x457ae8 | 0x457aed | 1 | 2 |
| 236 | 0x457aef | 0x457af1 | 1 | 2 |
| 237 | 0x457af3 | 0x457af5 | 1 | 2 |
| 238 | 0x457af7 | 0x457af9 | 1 | 2 |
| 239 | 0x457afb | 0x457b0b | 4 | 1 |
| 240 | 0x457b10 | 0x457b1b | 3 | 2 |
| 241 | 0x457b26 | 0x457b39 | 1 | 2 |
| 242 | 0x457b3b | 0x457b42 | 1 | 2 |
| 243 | 0x457b44 | 0x457b48 | 1 | 2 |
| 244 | 0x457b4a | 0x457b60 | 1 | 4 |
| 245 | 0x457b81 | 0x457b87 | 1 | 1 |
| 246 | 0x457b74 | 0x457b7f | 1 | 1 |
| 247 | 0x457b67 | 0x457b72 | 1 | 1 |
| 248 | 0x457b8c | 0x457b9c | 3 | 1 |
| 249 | 0x457b9f | 0x457ba6 | 2 | 2 |
| 250 | 0x457ba8 | 0x457baa | 1 | 1 |
| 251 | 0x457baf | 0x457baf | 2 | 1 |
| 252 | 0x457bb3 | 0x457bba | 5 | 2 |
| 253 | 0x457bbc | 0x457bbc | 1 | 1 |
| 254 | 0x457bc1 | 0x457bd8 | 2 | 2 |
| 255 | 0x457bde | 0x457be4 | 17 | 2 |
| 256 | 0x457bea | 0x457c05 | 1 | 2 |
| 257 | 0x457c07 | 0x457c33 | 1 | 2 |
| 258 | 0x457c39 | 0x457c42 | 2 | 2 |
| 259 | 0x457c44 | 0x457c70 | 1 | 2 |
| 260 | 0x457c76 | 0x457c7f | 2 | 2 |
| 261 | 0x457c81 | 0x457c93 | 1 | 2 |
| 262 | 0x457cd2 | 0x457cd2 | 1 | 1 |
| 263 | 0x457c95 | 0x457c97 | 1 | 1 |
| 264 | 0x457cd4 | 0x457cd9 | 2 | 2 |
| 265 | 0x457cdf | 0x457cf5 | 2 | 2 |
| 266 | 0x457cf7 | 0x457cfe | 1 | 2 |
| 267 | 0x457d04 | 0x457d0b | 1 | 2 |
| 268 | 0x457d11 | 0x457d18 | 1 | 2 |
| 269 | 0x457d1e | 0x457d2b | 2 | 2 |
| 270 | 0x457d2d | 0x457d3e | 1 | 2 |
| 271 | 0x457d44 | 0x457d4e | 2 | 2 |
| 272 | 0x457d50 | 0x457d5d | 1 | 2 |
| 273 | 0x457d63 | 0x457d66 | 2 | 2 |
| 274 | 0x457d68 | 0x457d6f | 1 | 2 |
| 275 | 0x457d75 | 0x457d89 | 2 | 2 |
| 276 | 0x457d8b | 0x457d94 | 1 | 2 |
| 277 | 0x457d96 | 0x457d9a | 1 | 2 |
| 278 | 0x457d9c | 0x457dae | 1 | 1 |
| 279 | 0x457db3 | 0x457ddc | 4 | 8 |
| 280 | 0x458204 | 0x45821a | 1 | 2 |
| 281 | 0x458292 | 0x45829b | 1 | 2 |
| 282 | 0x4582a1 | 0x4582b3 | 1 | 1 |
| 283 | 0x45821c | 0x45828d | 1 | 1 |
| 284 | 0x458105 | 0x458121 | 1 | 1 |
| 285 | 0x458123 | 0x45812b | 2 | 2 |
| 286 | 0x45812d | 0x45816c | 1 | 2 |
| 287 | 0x45816e | 0x45817e | 1 | 1 |
| 288 | 0x458181 | 0x458188 | 2 | 2 |
| 289 | 0x45818e | 0x45819b | 1 | 2 |
| 290 | 0x4581ba | 0x4581dc | 1 | 2 |
| 291 | 0x4581de | 0x4581f8 | 1 | 1 |
| 292 | 0x4581fd | 0x458202 | 1 | 1 |
| 293 | 0x45819d | 0x45819d | 1 | 1 |
| 294 | 0x4580d1 | 0x4580db | 1 | 2 |
| 295 | 0x4580e1 | 0x458100 | 1 | 1 |
| 296 | 0x4581a2 | 0x4581b5 | 4 | 1 |
| 297 | 0x45809e | 0x4580cc | 1 | 1 |
| 298 | 0x4586f3 | 0x4586f8 | 2 | 1 |
| 299 | 0x458054 | 0x458099 | 1 | 1 |
| 300 | 0x457f82 | 0x457f9b | 1 | 2 |
| 301 | 0x457fa1 | 0x457fb1 | 1 | 2 |
| 302 | 0x457fb3 | 0x457fbb | 1 | 1 |
| 303 | 0x457fc0 | 0x457fc2 | 1 | 2 |
| 304 | 0x457fc4 | 0x457fc9 | 1 | 2 |
| 305 | 0x457fcb | 0x457fcf | 1 | 2 |
| 306 | 0x457fd5 | 0x457fd5 | 1 | 1 |
| 307 | 0x457fd1 | 0x457fd3 | 1 | 1 |
| 308 | 0x457fde | 0x457ffb | 3 | 2 |
| 309 | 0x457ffd | 0x45800b | 1 | 1 |
| 310 | 0x45800e | 0x45801e | 3 | 2 |
| 311 | 0x458020 | 0x45803e | 1 | 1 |
| 312 | 0x458043 | 0x45804f | 3 | 1 |
| 313 | 0x457de3 | 0x457dfc | 1 | 2 |
| 314 | 0x457e02 | 0x457e10 | 1 | 2 |
| 315 | 0x457e16 | 0x457e18 | 1 | 2 |
| 316 | 0x457eda | 0x457eea | 1 | 2 |
| 317 | 0x457eec | 0x457ef2 | 1 | 2 |
| 318 | 0x457ef4 | 0x457f27 | 1 | 2 |
| 319 | 0x457f2e | 0x457f2e | 1 | 1 |
| 320 | 0x457f29 | 0x457f2c | 1 | 1 |
| 321 | 0x457f31 | 0x457f57 | 2 | 1 |
| 322 | 0x457e1e | 0x457e29 | 1 | 2 |
| 323 | 0x457e49 | 0x457e4d | 1 | 2 |
| 324 | 0x457e5a | 0x457e5a | 1 | 1 |
| 325 | 0x457e4f | 0x457e58 | 1 | 1 |
| 326 | 0x457e5c | 0x457e75 | 2 | 1 |
| 327 | 0x457e2b | 0x457e47 | 1 | 1 |
| 328 | 0x457e77 | 0x457e77 | 2 | 2 |
| 329 | 0x457e79 | 0x457e87 | 1 | 1 |
| 330 | 0x457e8a | 0x457e98 | 2 | 1 |
| 331 | 0x457ea3 | 0x457eaa | 5 | 2 |
| 332 | 0x457f64 | 0x457f64 | 1 | 1 |
| 333 | 0x457eb0 | 0x457eb3 | 1 | 2 |
| 334 | 0x457eb9 | 0x457ec9 | 1 | 2 |
| 335 | 0x457f5c | 0x457f62 | 1 | 1 |
| 336 | 0x457ecf | 0x457ed5 | 1 | 1 |
| 337 | 0x457f6a | 0x457f6a | 3 | 1 |
| 338 | 0x457f6d | 0x457f7d | 2 | 1 |
| 339 | 0x4586fd | 0x458705 | 42 | 2 |
| 340 | 0x45870b | 0x458710 | 1 | 2 |
| 341 | 0x458712 | 0x458714 | 1 | 2 |
| 342 | 0x458716 | 0x458718 | 1 | 2 |
| 343 | 0x45871f | 0x45871f | 3 | 0 |
| 344 | 0x45883b | 0x458846 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apfStack_3c` | local | 155 |
| `bVar1` | local | 2 |
| `bVar18` | local | 21 |
| `cVar6` | local | 31 |
| `extraout_ST0` | local | 1 |
| `fStack_28` | local | 147 |
| `fStack_2c` | local | 147 |
| `fStack_30` | local | 145 |
| `fStack_48` | local | 16 |
| `fVar23` | local | 25 |
| `fVar3` | local | 13 |
| `fVar4` | local | 3 |
| `iVar12` | local | 22 |
| `iVar13` | local | 23 |
| `iVar14` | local | 30 |
| `iVar16` | local | 56 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar19` | local | 12 |
| `pfStack_40` | local | 142 |
| `pfStack_44` | local | 142 |
| `pfVar15` | local | 1 |
| `pfVar17` | local | 7 |
| `pfVar9` | local | 5 |
| `piVar5` | local | 2 |
| `puVar11` | local | 22 |
| `sVar2` | local | 1 |
| `uStack_4c` | local | 3 |
| `uStack_4d` | local | 7 |
| `uVar10` | local | 3 |
| `uVar20` | local | 16 |
| `uVar21` | local | 7 |
| `uVar22` | local | 7 |
| `uVar7` | local | 3 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e010, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4567e0, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d84d0, 8) |
| call_arg | callee: (ram, 0x609590, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x454ae0, 8) |
| call_arg | callee: (ram, 0x43d1f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x454920, 8) |
| call_arg | callee: (ram, 0x454920, 8) |
| call_arg | callee: (ram, 0x454be0, 8) |
| call_arg | callee: (ram, 0x73aeb0, 8) |
| call_arg | callee: (ram, 0x4554c0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00457410["FUN_00457410"]
    FUN_00458de0_caller["FUN_00458de0"]
    FUN_00458de0_caller --> FUN_00457410
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00457410 -->|"call"| FUN_0056e010_callee
    FUN_004567e0_callee["FUN_004567e0"]
    FUN_00457410 -->|"call"| FUN_004567e0_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_00457410 -->|"call"| FUN_00563220_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00457410 -->|"call"| FUN_00821b40_callee
    FUN_006d84d0_callee["FUN_006d84d0"]
    FUN_00457410 -->|"call"| FUN_006d84d0_callee
    FUN_00609590_callee["FUN_00609590"]
    FUN_00457410 -->|"call"| FUN_00609590_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00457410 -->|"call"| FUN_005e0170_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_00457410 -->|"call"| FUN_00609560_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_00457410 -->|"call"| FUN_00609560_callee
    thunk_FUN_00401527_callee["thunk_FUN_00401527"]
    FUN_00457410 -->|"call"| thunk_FUN_00401527_callee
    thunk_FUN_015635c0_callee["thunk_FUN_015635c0"]
    FUN_00457410 -->|"call"| thunk_FUN_015635c0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00457410 -->|"call"| FUN_00743c60_callee
    thunk_FUN_0156f730_callee["thunk_FUN_0156f730"]
    FUN_00457410 -->|"call"| thunk_FUN_0156f730_callee
    thunk_FUN_0156f730_callee["thunk_FUN_0156f730"]
    FUN_00457410 -->|"call"| thunk_FUN_0156f730_callee
    thunk_FUN_0156db40_callee["thunk_FUN_0156db40"]
    FUN_00457410 -->|"call"| thunk_FUN_0156db40_callee
    FUN_0073aeb0_callee["FUN_0073aeb0"]
    FUN_00457410 -->|"call"| FUN_0073aeb0_callee
    thunk_FUN_0156a950_callee["thunk_FUN_0156a950"]
    FUN_00457410 -->|"call"| thunk_FUN_0156a950_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00458de0` | `—` | `0x458de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x4574fd` | No | No |  |
| `FUN_004567e0` | `—` | `0x4567e0` | `0x4575b3` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x4575c0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x457656` | No | No |  |
| `FUN_006d84d0` | `—` | `0x6d84d0` | `0x45767c` | No | No |  |
| `FUN_00609590` | `—` | `0x609590` | `0x4577e6` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x457803` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x45798b` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x45799b` | No | No |  |
| `thunk_FUN_00401527` | `—` | `0x454ae0` | `0x457a29` | No | Yes | FUN_00401527 |
| `thunk_FUN_015635c0` | `—` | `0x43d1f0` | `0x457a44` | No | Yes | FUN_015635c0 |
| `FUN_00743c60` | `—` | `0x743c60` | `0x457a61` | No | No |  |
| `thunk_FUN_0156f730` | `—` | `0x454920` | `0x457abd` | No | Yes | FUN_0156f730 |
| `thunk_FUN_0156f730` | `—` | `0x454920` | `0x457ad8` | No | Yes | FUN_0156f730 |
| `thunk_FUN_0156db40` | `—` | `0x454be0` | `0x457b02` | No | Yes | FUN_0156db40 |
| `FUN_0073aeb0` | `—` | `0x73aeb0` | `0x457b0b` | No | No |  |
| `thunk_FUN_0156a950` | `—` | `0x4554c0` | `0x457b11` | No | Yes | FUN_0156a950 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x457b28` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x457b32` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x457b4c` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x457b91` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x457b97` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x457c83` | No | No |  |
| `thunk_FUN_0156a950` | `—` | `0x4554c0` | `0x457cb3` | No | Yes | FUN_0156a950 |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x457cf7` | No | Yes | FUN_0156aa10 |
| `thunk_FUN_015635c0` | `—` | `0x43d1f0` | `0x457d04` | No | Yes | FUN_015635c0 |
| `FUN_0056d2a0` | `—` | `0x56d2a0` | `0x457d11` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x457d37` | No | No |  |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x457d68` | No | Yes | FUN_0156aa10 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x457da4` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x457dae` | No | Yes | FUN_0053f925 |
| `thunk_FUN_00401527` | `—` | `0x454ae0` | `0x457dbb` | No | Yes | FUN_00401527 |
| `thunk_FUN_00401f0f` | `—` | `0x4564f0` | `0x457df2` | No | Yes | FUN_00401f0f |
| `FUN_00609710` | `—` | `0x609710` | `0x457e09` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x457e2d` | No | No |  |
| `FUN_005df200` | `—` | `0x5df200` | `0x457e3c` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x457e5d` | No | No |  |
| `FUN_005df200` | `—` | `0x5df200` | `0x457e6c` | No | No |  |
| `FUN_005df200` | `—` | `0x5df200` | `0x457e82` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x457e98` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x457f02` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x457f12` | No | No |  |
| `FUN_00454cf0` | `—` | `0x454cf0` | `0x457f74` | No | No |  |
| `thunk_FUN_00401f0f` | `—` | `0x4564f0` | `0x457f91` | No | Yes | FUN_00401f0f |
| `FUN_00609710` | `—` | `0x609710` | `0x457faa` | No | No |  |
| `thunk_FUN_0156db40` | `—` | `0x454be0` | `0x457fb6` | No | Yes | FUN_0156db40 |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x457fe1` | No | No |  |
| `FUN_005df200` | `—` | `0x5df200` | `0x457ff0` | No | No |  |
| `FUN_005df200` | `—` | `0x5df200` | `0x458006` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x458028` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x45803e` | No | No |  |
| `FUN_004556c0` | `—` | `0x4556c0` | `0x45804a` | No | No |  |
| `FUN_004556c0` | `—` | `0x4556c0` | `0x458066` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x458079` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x458094` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4580b6` | No | No |  |
| `thunk_FUN_01565750` | `—` | `0x455540` | `0x4580f7` | No | Yes | FUN_01565750 |
| `thunk_FUN_01565750` | `—` | `0x455540` | `0x458115` | No | Yes | FUN_01565750 |
| `FUN_00454b70` | `—` | `0x454b70` | `0x458132` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x458157` | No | No |  |
| `FUN_0069de90` | `—` | `0x69de90` | `0x45815d` | No | No |  |
| `FUN_00588b50` | `—` | `0x588b50` | `0x458165` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x458179` | No | No |  |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x45818e` | No | Yes | FUN_0156aa10 |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x4581a7` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x4581ad` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x4581e4` | No | No |  |
| `FUN_004556c0` | `—` | `0x4556c0` | `0x4581f3` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x458206` | No | No |  |
| `FUN_0053f210` | `—` | `0x53f210` | `0x458210` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x458231` | No | No |  |
| `FUN_004556c0` | `—` | `0x4556c0` | `0x45823f` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x45824c` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x458258` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x458278` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x458282` | No | No |  |
| `FUN_006d84d0` | `—` | `0x6d84d0` | `0x458313` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x458359` | No | No |  |
| `thunk_FUN_01569bf0` | `—` | `0x446f90` | `0x45837b` | No | Yes | FUN_01569bf0 |
| `FUN_00532b00` | `—` | `0x532b00` | `0x458383` | No | No |  |
| `FUN_006d84d0` | `—` | `0x6d84d0` | `0x45841f` | No | No |  |
| `FUN_00736a50` | `—` | `0x736a50` | `0x458475` | No | No |  |
| `FUN_004556c0` | `—` | `0x4556c0` | `0x45847f` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x4584aa` | No | No |  |
| `thunk_FUN_01569bf0` | `—` | `0x446f90` | `0x4584cc` | No | Yes | FUN_01569bf0 |
| `FUN_00532b00` | `—` | `0x532b00` | `0x4584d4` | No | No |  |
| `FUN_006d84d0` | `—` | `0x6d84d0` | `0x458556` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x4585c6` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x4585d2` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x4585dd` | No | No |  |
| `thunk_FUN_01569bf0` | `—` | `0x446f90` | `0x4585e5` | No | Yes | FUN_01569bf0 |
| `FUN_00532b00` | `—` | `0x532b00` | `0x4585ed` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x458616` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x458668` | No | No |  |
| `thunk_FUN_01569bf0` | `—` | `0x446f90` | `0x458684` | No | Yes | FUN_01569bf0 |
| `FUN_00532b00` | `—` | `0x532b00` | `0x45868c` | No | No |  |
| `FUN_006d84d0` | `—` | `0x6d84d0` | `0x4586d5` | No | No |  |
| `FUN_004556c0` | `—` | `0x4556c0` | `0x4586e0` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4586f8` | No | No |  |
| `FUN_00406a5b` | `—` | `0x406a5b` | `0x45871f` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x458789` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x458797` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x4587a5` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x4587bf` | No | No |  |
| `FUN_004567e0` | `—` | `0x4567e0` | `0x45880e` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x45881b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45902e` | FUN_00458de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459095` | FUN_00458de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
