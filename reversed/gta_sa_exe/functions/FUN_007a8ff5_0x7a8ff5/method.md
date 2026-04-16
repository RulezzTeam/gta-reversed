# Function: `FUN_007a8ff5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8ff5` |
| **Signature** | `undefined FUN_007a8ff5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 247 | **Edges:** 380

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8ff5\n0x7a9017"]
    BB1["Block 1\n0x7a901d\n0x7a9033"]
    BB2["Block 2\n0x7a9035\n0x7a904c"]
    BB3["Block 3\n0x7a904e\n0x7a9065"]
    BB4["Block 4\n0x7a906b\n0x7a907e"]
    BB5["Block 5\n0x7a9084\n0x7a9092"]
    BB6["Block 6\n0x7a9094\n0x7a909f"]
    BB7["Block 7\n0x7a90a2\n0x7a90a7"]
    BB8["Block 8\n0x7a90a9\n0x7a90b6"]
    BB9["Block 9\n0x7a90b8\n0x7a90b8"]
    BB10["Block 10\n0x7a90bc\n0x7a90c2"]
    BB11["Block 11\n0x7a90c4\n0x7a90c8"]
    BB12["Block 12\n0x7a90ce\n0x7a90d8"]
    BB13["Block 13\n0x7a90e6\n0x7a90e6"]
    BB14["Block 14\n0x7a90da\n0x7a90e4"]
    BB15["Block 15\n0x7a90ea\n0x7a90ee"]
    BB16["Block 16\n0x7a99e5\n0x7a9adc"]
    BB17["Block 17\n0x7a90f4\n0x7a9118"]
    BB18["Block 18\n0x7a911a\n0x7a9127"]
    BB19["Block 19\n0x7a9197\n0x7a9adc"]
    BB20["Block 20\n0x7a9129\n0x7a913d"]
    BB21["Block 21\n0x7a9140\n0x7a9140"]
    BB22["Block 22\n0x7a9140\n0x7a9140"]
    BB23["Block 23\n0x7a9142\n0x7a9147"]
    BB24["Block 24\n0x7a914a\n0x7a914a"]
    BB25["Block 25\n0x7a914a\n0x7a914a"]
    BB26["Block 26\n0x7a914c\n0x7a915a"]
    BB27["Block 27\n0x7a915d\n0x7a915d"]
    BB28["Block 28\n0x7a915d\n0x7a915d"]
    BB29["Block 29\n0x7a915f\n0x7a9161"]
    BB30["Block 30\n0x7a9164\n0x7a9164"]
    BB31["Block 31\n0x7a9164\n0x7a9164"]
    BB32["Block 32\n0x7a9166\n0x7a9174"]
    BB33["Block 33\n0x7a9176\n0x7a917d"]
    BB34["Block 34\n0x7a9180\n0x7a9adc"]
    BB35["Block 35\n0x7a91a8\n0x7a91ab"]
    BB36["Block 36\n0x7a91b1\n0x7a91be"]
    BB37["Block 37\n0x7a91c4\n0x7a91d6"]
    BB38["Block 38\n0x7a91d8\n0x7a91d8"]
    BB39["Block 39\n0x7a91d8\n0x7a91d8"]
    BB40["Block 40\n0x7a91da\n0x7a91da"]
    BB41["Block 41\n0x7a91e0\n0x7a91f9"]
    BB42["Block 42\n0x7a91ff\n0x7a9217"]
    BB43["Block 43\n0x7a921d\n0x7a9239"]
    BB44["Block 44\n0x7a923b\n0x7a9257"]
    BB45["Block 45\n0x7a925d\n0x7a9294"]
    BB46["Block 46\n0x7a9296\n0x7a9296"]
    BB47["Block 47\n0x7a9296\n0x7a9296"]
    BB48["Block 48\n0x7a9298\n0x7a9298"]
    BB49["Block 49\n0x7a929e\n0x7a92a5"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB35
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB35
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB35
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB22
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB28
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 197 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8ff5 | 0x7a9017 | 0 | 2 |
| 1 | 0x7a901d | 0x7a9033 | 1 | 2 |
| 2 | 0x7a9035 | 0x7a904c | 1 | 2 |
| 3 | 0x7a904e | 0x7a9065 | 1 | 2 |
| 4 | 0x7a906b | 0x7a907e | 3 | 2 |
| 5 | 0x7a9084 | 0x7a9092 | 1 | 2 |
| 6 | 0x7a9094 | 0x7a909f | 1 | 1 |
| 7 | 0x7a90a2 | 0x7a90a7 | 2 | 2 |
| 8 | 0x7a90a9 | 0x7a90b6 | 1 | 2 |
| 9 | 0x7a90b8 | 0x7a90b8 | 2 | 1 |
| 10 | 0x7a90bc | 0x7a90c2 | 2 | 2 |
| 11 | 0x7a90c4 | 0x7a90c8 | 1 | 2 |
| 12 | 0x7a90ce | 0x7a90d8 | 2 | 2 |
| 13 | 0x7a90e6 | 0x7a90e6 | 1 | 1 |
| 14 | 0x7a90da | 0x7a90e4 | 1 | 1 |
| 15 | 0x7a90ea | 0x7a90ee | 2 | 2 |
| 16 | 0x7a99e5 | 0x7a9adc | 1 | 0 |
| 17 | 0x7a90f4 | 0x7a9118 | 1 | 2 |
| 18 | 0x7a911a | 0x7a9127 | 1 | 2 |
| 19 | 0x7a9197 | 0x7a9adc | 2 | 0 |
| 20 | 0x7a9129 | 0x7a913d | 1 | 1 |
| 21 | 0x7a9140 | 0x7a9140 | 2 | 2 |
| 22 | 0x7a9140 | 0x7a9140 | 1 | 1 |
| 23 | 0x7a9142 | 0x7a9147 | 1 | 1 |
| 24 | 0x7a914a | 0x7a914a | 2 | 2 |
| 25 | 0x7a914a | 0x7a914a | 1 | 1 |
| 26 | 0x7a914c | 0x7a915a | 1 | 1 |
| 27 | 0x7a915d | 0x7a915d | 2 | 2 |
| 28 | 0x7a915d | 0x7a915d | 1 | 1 |
| 29 | 0x7a915f | 0x7a9161 | 1 | 1 |
| 30 | 0x7a9164 | 0x7a9164 | 2 | 2 |
| 31 | 0x7a9164 | 0x7a9164 | 1 | 1 |
| 32 | 0x7a9166 | 0x7a9174 | 1 | 2 |
| 33 | 0x7a9176 | 0x7a917d | 1 | 1 |
| 34 | 0x7a9180 | 0x7a9adc | 2 | 0 |
| 35 | 0x7a91a8 | 0x7a91ab | 3 | 2 |
| 36 | 0x7a91b1 | 0x7a91be | 1 | 2 |
| 37 | 0x7a91c4 | 0x7a91d6 | 1 | 1 |
| 38 | 0x7a91d8 | 0x7a91d8 | 2 | 2 |
| 39 | 0x7a91d8 | 0x7a91d8 | 1 | 2 |
| 40 | 0x7a91da | 0x7a91da | 2 | 2 |
| 41 | 0x7a91e0 | 0x7a91f9 | 1 | 2 |
| 42 | 0x7a91ff | 0x7a9217 | 1 | 2 |
| 43 | 0x7a921d | 0x7a9239 | 1 | 2 |
| 44 | 0x7a923b | 0x7a9257 | 1 | 2 |
| 45 | 0x7a925d | 0x7a9294 | 2 | 1 |
| 46 | 0x7a9296 | 0x7a9296 | 2 | 2 |
| 47 | 0x7a9296 | 0x7a9296 | 1 | 2 |
| 48 | 0x7a9298 | 0x7a9298 | 2 | 2 |
| 49 | 0x7a929e | 0x7a92a5 | 1 | 2 |
| 50 | 0x7a92a7 | 0x7a92ad | 1 | 2 |
| 51 | 0x7a92b3 | 0x7a92bf | 2 | 2 |
| 52 | 0x7a92cd | 0x7a92cd | 1 | 1 |
| 53 | 0x7a92c1 | 0x7a92cb | 1 | 1 |
| 54 | 0x7a92d0 | 0x7a92d3 | 2 | 2 |
| 55 | 0x7a99e5 | 0x7a9adc | 1 | 0 |
| 56 | 0x7a92d9 | 0x7a92fb | 1 | 2 |
| 57 | 0x7a9ad8 | 0x7a9adc | 1 | 0 |
| 58 | 0x7a9301 | 0x7a930e | 1 | 2 |
| 59 | 0x7a9ad8 | 0x7a9adc | 1 | 0 |
| 60 | 0x7a9314 | 0x7a9325 | 1 | 1 |
| 61 | 0x7a9328 | 0x7a9328 | 2 | 2 |
| 62 | 0x7a9328 | 0x7a9328 | 1 | 1 |
| 63 | 0x7a932a | 0x7a932c | 1 | 1 |
| 64 | 0x7a932f | 0x7a932f | 2 | 2 |
| 65 | 0x7a932f | 0x7a932f | 1 | 1 |
| 66 | 0x7a9331 | 0x7a9340 | 1 | 1 |
| 67 | 0x7a9343 | 0x7a9343 | 2 | 2 |
| 68 | 0x7a9343 | 0x7a9343 | 1 | 1 |
| 69 | 0x7a9345 | 0x7a9347 | 1 | 1 |
| 70 | 0x7a934a | 0x7a934a | 2 | 2 |
| 71 | 0x7a934a | 0x7a934a | 1 | 1 |
| 72 | 0x7a934c | 0x7a9358 | 1 | 2 |
| 73 | 0x7a935a | 0x7a937d | 1 | 2 |
| 74 | 0x7a937f | 0x7a938a | 1 | 2 |
| 75 | 0x7a938c | 0x7a938e | 1 | 1 |
| 76 | 0x7a9393 | 0x7a9adc | 2 | 0 |
| 77 | 0x7a93a4 | 0x7a93c4 | 1 | 1 |
| 78 | 0x7a93c6 | 0x7a93cb | 2 | 1 |
| 79 | 0x7a93d0 | 0x7a946f | 10 | 2 |
| 80 | 0x7a9476 | 0x7a9476 | 1 | 1 |
| 81 | 0x7a9471 | 0x7a9474 | 1 | 1 |
| 82 | 0x7a9479 | 0x7a9486 | 2 | 2 |
| 83 | 0x7a9488 | 0x7a948e | 1 | 1 |
| 84 | 0x7a9491 | 0x7a949b | 2 | 2 |
| 85 | 0x7a949d | 0x7a94a3 | 1 | 2 |
| 86 | 0x7a94a5 | 0x7a94a5 | 1 | 1 |
| 87 | 0x7a94a8 | 0x7a94ad | 2 | 2 |
| 88 | 0x7a94af | 0x7a94af | 1 | 1 |
| 89 | 0x7a94b2 | 0x7a94b8 | 3 | 2 |
| 90 | 0x7a94bd | 0x7a94d9 | 2 | 1 |
| 91 | 0x7a9752 | 0x7a9755 | 2 | 2 |
| 92 | 0x7a94de | 0x7a94f1 | 1 | 2 |
| 93 | 0x7a94f7 | 0x7a94fb | 1 | 2 |
| 94 | 0x7a9501 | 0x7a9513 | 1 | 2 |
| 95 | 0x7a9519 | 0x7a951f | 1 | 2 |
| 96 | 0x7a9525 | 0x7a952b | 1 | 2 |
| 97 | 0x7a9531 | 0x7a953d | 1 | 2 |
| 98 | 0x7a953f | 0x7a9543 | 1 | 2 |
| 99 | 0x7a9549 | 0x7a9551 | 2 | 2 |
| 100 | 0x7a9558 | 0x7a9558 | 1 | 1 |
| 101 | 0x7a9553 | 0x7a9556 | 1 | 1 |
| 102 | 0x7a955b | 0x7a9563 | 2 | 2 |
| 103 | 0x7a9565 | 0x7a956b | 1 | 1 |
| 104 | 0x7a956e | 0x7a957b | 2 | 2 |
| 105 | 0x7a957d | 0x7a9583 | 1 | 2 |
| 106 | 0x7a9585 | 0x7a9585 | 1 | 1 |
| 107 | 0x7a9588 | 0x7a958e | 2 | 2 |
| 108 | 0x7a9590 | 0x7a9591 | 1 | 1 |
| 109 | 0x7a9594 | 0x7a959b | 3 | 2 |
| 110 | 0x7a959d | 0x7a95eb | 2 | 2 |
| 111 | 0x7a95f1 | 0x7a95f7 | 1 | 2 |
| 112 | 0x7a95fd | 0x7a9603 | 1 | 2 |
| 113 | 0x7a9609 | 0x7a960f | 1 | 2 |
| 114 | 0x7a9615 | 0x7a961f | 1 | 2 |
| 115 | 0x7a9621 | 0x7a962a | 1 | 2 |
| 116 | 0x7a962c | 0x7a9635 | 1 | 2 |
| 117 | 0x7a9637 | 0x7a9640 | 1 | 2 |
| 118 | 0x7a9642 | 0x7a9649 | 1 | 2 |
| 119 | 0x7a964b | 0x7a9655 | 1 | 2 |
| 120 | 0x7a9657 | 0x7a9660 | 1 | 2 |
| 121 | 0x7a9662 | 0x7a966b | 1 | 2 |
| 122 | 0x7a966d | 0x7a9675 | 1 | 2 |
| 123 | 0x7a9677 | 0x7a9677 | 1 | 1 |
| 124 | 0x7a967a | 0x7a9680 | 2 | 2 |
| 125 | 0x7a9682 | 0x7a9682 | 1 | 1 |
| 126 | 0x7a9685 | 0x7a968b | 2 | 2 |
| 127 | 0x7a968d | 0x7a9690 | 1 | 2 |
| 128 | 0x7a9692 | 0x7a9692 | 1 | 1 |
| 129 | 0x7a9695 | 0x7a969c | 15 | 2 |
| 130 | 0x7a96a2 | 0x7a96a8 | 1 | 2 |
| 131 | 0x7a96ae | 0x7a96b4 | 1 | 2 |
| 132 | 0x7a96ba | 0x7a96c0 | 1 | 2 |
| 133 | 0x7a96c6 | 0x7a96d0 | 1 | 2 |
| 134 | 0x7a96d2 | 0x7a96db | 1 | 2 |
| 135 | 0x7a96dd | 0x7a96e6 | 1 | 2 |
| 136 | 0x7a96e8 | 0x7a96ef | 1 | 2 |
| 137 | 0x7a96f1 | 0x7a96fb | 1 | 2 |
| 138 | 0x7a96fd | 0x7a9706 | 1 | 2 |
| 139 | 0x7a9708 | 0x7a9711 | 1 | 2 |
| 140 | 0x7a9713 | 0x7a971c | 1 | 2 |
| 141 | 0x7a971e | 0x7a9726 | 1 | 2 |
| 142 | 0x7a9728 | 0x7a9728 | 1 | 1 |
| 143 | 0x7a972b | 0x7a9731 | 2 | 2 |
| 144 | 0x7a9733 | 0x7a9733 | 1 | 1 |
| 145 | 0x7a9736 | 0x7a973c | 2 | 2 |
| 146 | 0x7a973e | 0x7a9744 | 1 | 2 |
| 147 | 0x7a9746 | 0x7a9749 | 1 | 1 |
| 148 | 0x7a974c | 0x7a974f | 21 | 1 |
| 149 | 0x7a975b | 0x7a9761 | 1 | 1 |
| 150 | 0x7a9762 | 0x7a9767 | 2 | 2 |
| 151 | 0x7a9769 | 0x7a976c | 1 | 2 |
| 152 | 0x7a976e | 0x7a9773 | 3 | 2 |
| 153 | 0x7a9775 | 0x7a9778 | 1 | 2 |
| 154 | 0x7a977a | 0x7a9783 | 2 | 2 |
| 155 | 0x7a9791 | 0x7a9791 | 1 | 1 |
| 156 | 0x7a9794 | 0x7a9799 | 2 | 2 |
| 157 | 0x7a979b | 0x7a97a0 | 1 | 1 |
| 158 | 0x7a97a2 | 0x7a97a2 | 2 | 2 |
| 159 | 0x7a97a2 | 0x7a97a2 | 1 | 1 |
| 160 | 0x7a97a4 | 0x7a97aa | 2 | 2 |
| 161 | 0x7a97d1 | 0x7a97d3 | 1 | 2 |
| 162 | 0x7a97f1 | 0x7a97f1 | 1 | 1 |
| 163 | 0x7a97d5 | 0x7a97d6 | 1 | 2 |
| 164 | 0x7a97e8 | 0x7a97ef | 1 | 1 |
| 165 | 0x7a97d8 | 0x7a97d9 | 1 | 2 |
| 166 | 0x7a99d5 | 0x7a9adc | 1 | 0 |
| 167 | 0x7a97df | 0x7a97e6 | 1 | 1 |
| 168 | 0x7a97ac | 0x7a97ad | 1 | 2 |
| 169 | 0x7a99d5 | 0x7a9adc | 1 | 0 |
| 170 | 0x7a97b3 | 0x7a97b6 | 1 | 2 |
| 171 | 0x7a97c8 | 0x7a97cf | 1 | 1 |
| 172 | 0x7a97b8 | 0x7a97b9 | 1 | 2 |
| 173 | 0x7a99d5 | 0x7a9adc | 1 | 0 |
| 174 | 0x7a97bf | 0x7a97c6 | 1 | 1 |
| 175 | 0x7a97f8 | 0x7a9833 | 5 | 2 |
| 176 | 0x7a9837 | 0x7a9842 | 2 | 2 |
| 177 | 0x7a99d5 | 0x7a9adc | 1 | 0 |
| 178 | 0x7a9848 | 0x7a984f | 1 | 2 |
| 179 | 0x7a9851 | 0x7a9859 | 2 | 2 |
| 180 | 0x7a985b | 0x7a9863 | 2 | 2 |
| 181 | 0x7a9865 | 0x7a987a | 1 | 2 |
| 182 | 0x7a99d5 | 0x7a9adc | 1 | 0 |
| 183 | 0x7a9880 | 0x7a9884 | 2 | 2 |
| 184 | 0x7a9886 | 0x7a9892 | 2 | 1 |
| 185 | 0x7a9894 | 0x7a989c | 2 | 2 |
| 186 | 0x7a989e | 0x7a98b0 | 1 | 2 |
| 187 | 0x7a98b2 | 0x7a98b2 | 1 | 1 |
| 188 | 0x7a98b5 | 0x7a98b8 | 2 | 2 |
| 189 | 0x7a98ba | 0x7a98ba | 1 | 1 |
| 190 | 0x7a98bd | 0x7a98c1 | 3 | 2 |
| 191 | 0x7a98c3 | 0x7a98c6 | 1 | 1 |
| 192 | 0x7a98c8 | 0x7a98d0 | 2 | 2 |
| 193 | 0x7a98d2 | 0x7a98e4 | 1 | 2 |
| 194 | 0x7a98ed | 0x7a98f1 | 1 | 2 |
| 195 | 0x7a98e6 | 0x7a98eb | 1 | 1 |
| 196 | 0x7a98f3 | 0x7a98f7 | 3 | 2 |
| 197 | 0x7a98f9 | 0x7a98fc | 2 | 2 |
| 198 | 0x7a98fe | 0x7a9906 | 1 | 1 |
| 199 | 0x7a9909 | 0x7a9911 | 2 | 2 |
| 200 | 0x7a9913 | 0x7a9924 | 1 | 2 |
| 201 | 0x7a9926 | 0x7a992a | 1 | 2 |
| 202 | 0x7a99d5 | 0x7a9adc | 1 | 0 |
| 203 | 0x7a9930 | 0x7a9934 | 3 | 2 |
| 204 | 0x7a9936 | 0x7a9936 | 1 | 1 |
| 205 | 0x7a9938 | 0x7a9940 | 2 | 2 |
| 206 | 0x7a9942 | 0x7a9965 | 1 | 2 |
| 207 | 0x7a99d5 | 0x7a9adc | 1 | 0 |
| 208 | 0x7a9967 | 0x7a996b | 2 | 2 |
| 209 | 0x7a996d | 0x7a996d | 2 | 1 |
| 210 | 0x7a9971 | 0x7a997c | 2 | 2 |
| 211 | 0x7a997e | 0x7a9994 | 1 | 2 |
| 212 | 0x7a9996 | 0x7a999e | 2 | 2 |
| 213 | 0x7a99a0 | 0x7a99a3 | 1 | 2 |
| 214 | 0x7a99a5 | 0x7a99a5 | 1 | 1 |
| 215 | 0x7a99ac | 0x7a99b0 | 3 | 2 |
| 216 | 0x7a99b2 | 0x7a99b9 | 3 | 2 |
| 217 | 0x7a99bb | 0x7a99c7 | 1 | 2 |
| 218 | 0x7a99dd | 0x7a99dd | 1 | 1 |
| 219 | 0x7a99c9 | 0x7a99d3 | 1 | 1 |
| 220 | 0x7a99e0 | 0x7a99e3 | 2 | 2 |
| 221 | 0x7a99e5 | 0x7a9adc | 1 | 0 |
| 222 | 0x7a99ef | 0x7a9a07 | 1 | 2 |
| 223 | 0x7a9ad8 | 0x7a9adc | 1 | 0 |
| 224 | 0x7a9a0d | 0x7a9a1d | 1 | 2 |
| 225 | 0x7a9ad8 | 0x7a9adc | 1 | 0 |
| 226 | 0x7a9a23 | 0x7a9a41 | 1 | 1 |
| 227 | 0x7a9a44 | 0x7a9a44 | 2 | 2 |
| 228 | 0x7a9a44 | 0x7a9a44 | 1 | 1 |
| 229 | 0x7a9a46 | 0x7a9a4b | 1 | 1 |
| 230 | 0x7a9a4f | 0x7a9a4f | 2 | 2 |
| 231 | 0x7a9a4f | 0x7a9a4f | 1 | 1 |
| 232 | 0x7a9a51 | 0x7a9a51 | 1 | 1 |
| 233 | 0x7a9a54 | 0x7a9a5f | 2 | 2 |
| 234 | 0x7a9a61 | 0x7a9a84 | 1 | 1 |
| 235 | 0x7a9a87 | 0x7a9a87 | 2 | 2 |
| 236 | 0x7a9a87 | 0x7a9a87 | 1 | 1 |
| 237 | 0x7a9a89 | 0x7a9a8b | 1 | 1 |
| 238 | 0x7a9a8e | 0x7a9a8e | 2 | 2 |
| 239 | 0x7a9a8e | 0x7a9a8e | 1 | 1 |
| 240 | 0x7a9a90 | 0x7a9a98 | 1 | 1 |
| 241 | 0x7a9a9b | 0x7a9aa2 | 2 | 2 |
| 242 | 0x7a9aa4 | 0x7a9aab | 1 | 2 |
| 243 | 0x7a9aad | 0x7a9aad | 1 | 1 |
| 244 | 0x7a9ab0 | 0x7a9abd | 2 | 2 |
| 245 | 0x7a9abf | 0x7a9ac1 | 1 | 1 |
| 246 | 0x7a9ac6 | 0x7a9adc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_78` | local | 25 |
| `bVar16` | local | 8 |
| `iStack_28` | local | 25 |
| `iVar14` | local | 3 |
| `iVar3` | local | 3 |
| `iVar6` | local | 31 |
| `in_ECX` | local | 1 |
| `piStack_14` | local | 51 |
| `piStack_34` | local | 40 |
| `piStack_50` | local | 61 |
| `piStack_54` | local | 23 |
| `piStack_8` | local | 41 |
| `piVar10` | local | 9 |
| `piVar13` | local | 5 |
| `piVar7` | local | 20 |
| `puStack_18` | local | 63 |
| `puStack_1c` | local | 59 |
| `puStack_24` | local | 50 |
| `puStack_38` | local | 70 |
| `puStack_40` | local | 32 |
| `puStack_44` | local | 47 |
| `puStack_48` | local | 50 |
| `puVar1` | local | 2 |
| `puVar12` | local | 36 |
| `puVar15` | local | 6 |
| `puVar2` | local | 1 |
| `puVar8` | local | 35 |
| `pvVar5` | local | 3 |
| `uStack_10` | local | 67 |
| `uStack_20` | local | 28 |
| `uStack_2c` | local | 30 |
| `uStack_30` | local | 52 |
| `uStack_3c` | local | 74 |
| `uStack_4c` | local | 24 |
| `uStack_c` | local | 56 |
| `uVar11` | local | 7 |
| `uVar4` | local | 1 |
| `uVar9` | local | 59 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000a17, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000a3b, 4) |
| global_write | addr: (stack, 0xffffffffffffffe4, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000a93, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000ab3, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0xffffffffffffffe8, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a8ff5["FUN_007a8ff5"]
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007a8ff5 -->|"call"| FUN_007aeeca_callee
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007a8ff5 -->|"call"| FUN_007aeeca_callee
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007a8ff5 -->|"call"| FUN_007aeeca_callee
    operator_new_callee["operator_new"]
    FUN_007a8ff5 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a8ff5 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a8ff5 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007a8ff5 -->|"call"| FUN_007854e4_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a8ff5 -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a8ff5 -->|"call"| FUN_00784bd1_callee
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007a8ff5 -->|"call"| FUN_007aeeca_callee
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007a8ff5 -->|"call"| FUN_007aeeca_callee
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007a8ff5 -->|"call"| FUN_007aeeca_callee
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007a8ff5 -->|"call"| FUN_007aeeca_callee
    operator_new_callee["operator_new"]
    FUN_007a8ff5 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a8ff5 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a8ff5 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007a8ff5 -->|"call"| FUN_007854e4_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7a9029` | No | No |  |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7a9042` | No | No |  |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7a905b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a90d0` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a90dc` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a910f` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a911e` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a9178` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a919c` | No | No |  |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7a91ef` | No | No |  |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7a920d` | No | No |  |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7a922f` | No | No |  |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7a924d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a92b5` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a92c3` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a92f4` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a9307` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a9353` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a9378` | Yes | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a938e` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a93cb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a9447` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a9465` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a95c3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a95db` | Yes | No |  |
| `FUN_007aee3b` | `—` | `0x7aee3b` | `0x7a995e` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a99bd` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a99cb` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a9a00` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a9a16` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a9ac1` | No | No |  |
| `FUN_007b00be` | `—` | `0x7b00be` | `0x7a9ad1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ab678` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
