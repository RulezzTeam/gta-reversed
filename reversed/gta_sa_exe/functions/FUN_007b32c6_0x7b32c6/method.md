# Function: `FUN_007b32c6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b32c6` |
| **Signature** | `undefined FUN_007b32c6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 199 | **Edges:** 340

```mermaid
flowchart TD
    BB0["Block 0\n0x7b32c6\n0x7b3309"]
    BB1["Block 1\n0x7b330f\n0x7b3314"]
    BB2["Block 2\n0x7b3316\n0x7b3329"]
    BB3["Block 3\n0x7b332b\n0x7b332e"]
    BB4["Block 4\n0x7b3330\n0x7b3332"]
    BB5["Block 5\n0x7b3334\n0x7b333f"]
    BB6["Block 6\n0x7b3347\n0x7b334b"]
    BB7["Block 7\n0x7b334d\n0x7b3373"]
    BB8["Block 8\n0x7b3375\n0x7b337b"]
    BB9["Block 9\n0x7b3381\n0x7b3385"]
    BB10["Block 10\n0x7b3387\n0x7b3395"]
    BB11["Block 11\n0x7b3397\n0x7b33a0"]
    BB12["Block 12\n0x7b33a2\n0x7b33b0"]
    BB13["Block 13\n0x7b33b2\n0x7b33bc"]
    BB14["Block 14\n0x7b33be\n0x7b33d0"]
    BB15["Block 15\n0x7b33d6\n0x7b33da"]
    BB16["Block 16\n0x7b33dc\n0x7b33f4"]
    BB17["Block 17\n0x7b33fa\n0x7b3405"]
    BB18["Block 18\n0x7b340b\n0x7b341d"]
    BB19["Block 19\n0x7b341f\n0x7b3435"]
    BB20["Block 20\n0x7b3437\n0x7b3440"]
    BB21["Block 21\n0x7b3442\n0x7b3459"]
    BB22["Block 22\n0x7b345b\n0x7b345e"]
    BB23["Block 23\n0x7b3460\n0x7b3463"]
    BB24["Block 24\n0x7b3465\n0x7b346b"]
    BB25["Block 25\n0x7b346e\n0x7b3472"]
    BB26["Block 26\n0x7b3474\n0x7b3474"]
    BB27["Block 27\n0x7b3477\n0x7b3480"]
    BB28["Block 28\n0x7b3482\n0x7b348b"]
    BB29["Block 29\n0x7b348d\n0x7b349c"]
    BB30["Block 30\n0x7b34a2\n0x7b34aa"]
    BB31["Block 31\n0x7b34ca\n0x7b34e2"]
    BB32["Block 32\n0x7b34ac\n0x7b34c5"]
    BB33["Block 33\n0x7b34e7\n0x7b34f7"]
    BB34["Block 34\n0x7b34f9\n0x7b3513"]
    BB35["Block 35\n0x7b351e\n0x7b3525"]
    BB36["Block 36\n0x7b3527\n0x7b353f"]
    BB37["Block 37\n0x7b3545\n0x7b3548"]
    BB38["Block 38\n0x7b354a\n0x7b3550"]
    BB39["Block 39\n0x7b3553\n0x7b355a"]
    BB40["Block 40\n0x7b355c\n0x7b3563"]
    BB41["Block 41\n0x7b356a\n0x7b356d"]
    BB42["Block 42\n0x7b356f\n0x7b3576"]
    BB43["Block 43\n0x7b357d\n0x7b3580"]
    BB44["Block 44\n0x7b3582\n0x7b3589"]
    BB45["Block 45\n0x7b3590\n0x7b359a"]
    BB46["Block 46\n0x7b359c\n0x7b35a3"]
    BB47["Block 47\n0x7b35a5\n0x7b35a5"]
    BB48["Block 48\n0x7b35a8\n0x7b35ae"]
    BB49["Block 49\n0x7b35b0\n0x7b35c5"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB21
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB49
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB39
    MORE["... 149 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b32c6 | 0x7b3309 | 0 | 2 |
| 1 | 0x7b330f | 0x7b3314 | 1 | 2 |
| 2 | 0x7b3316 | 0x7b3329 | 2 | 2 |
| 3 | 0x7b332b | 0x7b332e | 1 | 2 |
| 4 | 0x7b3330 | 0x7b3332 | 2 | 2 |
| 5 | 0x7b3334 | 0x7b333f | 2 | 2 |
| 6 | 0x7b3347 | 0x7b334b | 2 | 2 |
| 7 | 0x7b334d | 0x7b3373 | 2 | 2 |
| 8 | 0x7b3375 | 0x7b337b | 1 | 1 |
| 9 | 0x7b3381 | 0x7b3385 | 2 | 2 |
| 10 | 0x7b3387 | 0x7b3395 | 1 | 2 |
| 11 | 0x7b3397 | 0x7b33a0 | 1 | 2 |
| 12 | 0x7b33a2 | 0x7b33b0 | 2 | 2 |
| 13 | 0x7b33b2 | 0x7b33bc | 1 | 2 |
| 14 | 0x7b33be | 0x7b33d0 | 1 | 2 |
| 15 | 0x7b33d6 | 0x7b33da | 5 | 2 |
| 16 | 0x7b33dc | 0x7b33f4 | 1 | 2 |
| 17 | 0x7b33fa | 0x7b3405 | 1 | 1 |
| 18 | 0x7b340b | 0x7b341d | 2 | 2 |
| 19 | 0x7b341f | 0x7b3435 | 2 | 2 |
| 20 | 0x7b3437 | 0x7b3440 | 2 | 2 |
| 21 | 0x7b3442 | 0x7b3459 | 2 | 2 |
| 22 | 0x7b345b | 0x7b345e | 1 | 2 |
| 23 | 0x7b3460 | 0x7b3463 | 2 | 2 |
| 24 | 0x7b3465 | 0x7b346b | 2 | 1 |
| 25 | 0x7b346e | 0x7b3472 | 2 | 2 |
| 26 | 0x7b3474 | 0x7b3474 | 1 | 1 |
| 27 | 0x7b3477 | 0x7b3480 | 2 | 2 |
| 28 | 0x7b3482 | 0x7b348b | 2 | 2 |
| 29 | 0x7b348d | 0x7b349c | 1 | 2 |
| 30 | 0x7b34a2 | 0x7b34aa | 1 | 2 |
| 31 | 0x7b34ca | 0x7b34e2 | 1 | 1 |
| 32 | 0x7b34ac | 0x7b34c5 | 1 | 1 |
| 33 | 0x7b34e7 | 0x7b34f7 | 1 | 2 |
| 34 | 0x7b34f9 | 0x7b3513 | 1 | 2 |
| 35 | 0x7b351e | 0x7b3525 | 2 | 2 |
| 36 | 0x7b3527 | 0x7b353f | 1 | 2 |
| 37 | 0x7b3545 | 0x7b3548 | 2 | 2 |
| 38 | 0x7b354a | 0x7b3550 | 1 | 1 |
| 39 | 0x7b3553 | 0x7b355a | 2 | 2 |
| 40 | 0x7b355c | 0x7b3563 | 1 | 2 |
| 41 | 0x7b356a | 0x7b356d | 2 | 2 |
| 42 | 0x7b356f | 0x7b3576 | 1 | 2 |
| 43 | 0x7b357d | 0x7b3580 | 2 | 2 |
| 44 | 0x7b3582 | 0x7b3589 | 1 | 2 |
| 45 | 0x7b3590 | 0x7b359a | 2 | 2 |
| 46 | 0x7b359c | 0x7b35a3 | 1 | 2 |
| 47 | 0x7b35a5 | 0x7b35a5 | 1 | 1 |
| 48 | 0x7b35a8 | 0x7b35ae | 6 | 2 |
| 49 | 0x7b35b0 | 0x7b35c5 | 2 | 2 |
| 50 | 0x7b35cb | 0x7b35e0 | 1 | 2 |
| 51 | 0x7b35e6 | 0x7b35fb | 1 | 2 |
| 52 | 0x7b3601 | 0x7b360f | 1 | 2 |
| 53 | 0x7b3615 | 0x7b3621 | 1 | 2 |
| 54 | 0x7b3627 | 0x7b3632 | 1 | 1 |
| 55 | 0x7b3634 | 0x7b3634 | 2 | 2 |
| 56 | 0x7b3634 | 0x7b3634 | 1 | 1 |
| 57 | 0x7b3636 | 0x7b3638 | 1 | 1 |
| 58 | 0x7b363b | 0x7b363b | 2 | 2 |
| 59 | 0x7b363b | 0x7b363b | 1 | 1 |
| 60 | 0x7b363d | 0x7b3648 | 1 | 1 |
| 61 | 0x7b364a | 0x7b364a | 2 | 2 |
| 62 | 0x7b364a | 0x7b364a | 1 | 1 |
| 63 | 0x7b364c | 0x7b364e | 1 | 1 |
| 64 | 0x7b3651 | 0x7b3651 | 2 | 2 |
| 65 | 0x7b3651 | 0x7b3651 | 1 | 1 |
| 66 | 0x7b3653 | 0x7b365e | 1 | 1 |
| 67 | 0x7b3660 | 0x7b3660 | 2 | 2 |
| 68 | 0x7b3660 | 0x7b3660 | 1 | 1 |
| 69 | 0x7b3662 | 0x7b3664 | 1 | 1 |
| 70 | 0x7b3667 | 0x7b3667 | 2 | 2 |
| 71 | 0x7b3667 | 0x7b3667 | 1 | 1 |
| 72 | 0x7b3669 | 0x7b366e | 1 | 2 |
| 73 | 0x7b3670 | 0x7b367b | 2 | 2 |
| 74 | 0x7b368c | 0x7b368f | 1 | 2 |
| 75 | 0x7b3691 | 0x7b3695 | 1 | 2 |
| 76 | 0x7b36a0 | 0x7b36aa | 1 | 2 |
| 77 | 0x7b367d | 0x7b3681 | 1 | 2 |
| 78 | 0x7b36af | 0x7b36b2 | 3 | 1 |
| 79 | 0x7b36b5 | 0x7b36b9 | 2 | 2 |
| 80 | 0x7b36bb | 0x7b36c1 | 2 | 2 |
| 81 | 0x7b36c3 | 0x7b36d1 | 2 | 2 |
| 82 | 0x7b36d3 | 0x7b36d8 | 1 | 2 |
| 83 | 0x7b36da | 0x7b36e2 | 2 | 2 |
| 84 | 0x7b36e4 | 0x7b36ea | 1 | 2 |
| 85 | 0x7b36ec | 0x7b36ec | 1 | 1 |
| 86 | 0x7b36ef | 0x7b36f3 | 3 | 2 |
| 87 | 0x7b36f5 | 0x7b36fe | 3 | 2 |
| 88 | 0x7b3700 | 0x7b370d | 2 | 1 |
| 89 | 0x7b370f | 0x7b370f | 2 | 2 |
| 90 | 0x7b370f | 0x7b370f | 1 | 1 |
| 91 | 0x7b3711 | 0x7b3716 | 1 | 1 |
| 92 | 0x7b3718 | 0x7b3718 | 2 | 2 |
| 93 | 0x7b3718 | 0x7b3718 | 1 | 1 |
| 94 | 0x7b371a | 0x7b371d | 1 | 2 |
| 95 | 0x7b371f | 0x7b3733 | 2 | 2 |
| 96 | 0x7b3735 | 0x7b3738 | 1 | 2 |
| 97 | 0x7b373a | 0x7b373d | 1 | 1 |
| 98 | 0x7b3740 | 0x7b3744 | 3 | 2 |
| 99 | 0x7b3746 | 0x7b3750 | 2 | 2 |
| 100 | 0x7b3752 | 0x7b3755 | 2 | 2 |
| 101 | 0x7b3757 | 0x7b3757 | 1 | 1 |
| 102 | 0x7b375a | 0x7b375e | 2 | 2 |
| 103 | 0x7b3760 | 0x7b376d | 2 | 2 |
| 104 | 0x7b3773 | 0x7b377e | 1 | 2 |
| 105 | 0x7b3784 | 0x7b3788 | 1 | 2 |
| 106 | 0x7b378a | 0x7b3791 | 1 | 2 |
| 107 | 0x7b3793 | 0x7b379e | 2 | 2 |
| 108 | 0x7b37a4 | 0x7b37af | 1 | 2 |
| 109 | 0x7b37b5 | 0x7b37cf | 2 | 2 |
| 110 | 0x7b37d5 | 0x7b37de | 1 | 2 |
| 111 | 0x7b37fa | 0x7b37fa | 1 | 1 |
| 112 | 0x7b37e0 | 0x7b37e5 | 1 | 1 |
| 113 | 0x7b37fc | 0x7b3813 | 2 | 2 |
| 114 | 0x7b3819 | 0x7b3821 | 1 | 2 |
| 115 | 0x7b3823 | 0x7b382c | 1 | 1 |
| 116 | 0x7b382f | 0x7b383a | 2 | 2 |
| 117 | 0x7b383c | 0x7b3840 | 1 | 2 |
| 118 | 0x7b3842 | 0x7b3842 | 1 | 1 |
| 119 | 0x7b3843 | 0x7b3849 | 3 | 2 |
| 120 | 0x7b384b | 0x7b385c | 2 | 2 |
| 121 | 0x7b3868 | 0x7b3877 | 1 | 2 |
| 122 | 0x7b387d | 0x7b3887 | 1 | 1 |
| 123 | 0x7b3889 | 0x7b3889 | 2 | 2 |
| 124 | 0x7b3889 | 0x7b3889 | 1 | 1 |
| 125 | 0x7b388b | 0x7b388d | 1 | 1 |
| 126 | 0x7b3890 | 0x7b3890 | 2 | 2 |
| 127 | 0x7b3890 | 0x7b3890 | 1 | 1 |
| 128 | 0x7b3892 | 0x7b389e | 1 | 1 |
| 129 | 0x7b38a0 | 0x7b38a0 | 2 | 2 |
| 130 | 0x7b38a0 | 0x7b38a0 | 1 | 1 |
| 131 | 0x7b38a2 | 0x7b38a4 | 1 | 1 |
| 132 | 0x7b38a7 | 0x7b38a7 | 2 | 2 |
| 133 | 0x7b38a7 | 0x7b38a7 | 1 | 1 |
| 134 | 0x7b38a9 | 0x7b38ae | 1 | 2 |
| 135 | 0x7b38b0 | 0x7b38c2 | 2 | 2 |
| 136 | 0x7b38c4 | 0x7b38c8 | 1 | 2 |
| 137 | 0x7b38ca | 0x7b38ce | 1 | 2 |
| 138 | 0x7b38d0 | 0x7b38d5 | 1 | 2 |
| 139 | 0x7b38d7 | 0x7b38d7 | 1 | 1 |
| 140 | 0x7b38da | 0x7b38dd | 2 | 2 |
| 141 | 0x7b38df | 0x7b38e3 | 1 | 2 |
| 142 | 0x7b38e5 | 0x7b38e8 | 3 | 2 |
| 143 | 0x7b38ea | 0x7b38f0 | 1 | 1 |
| 144 | 0x7b38f3 | 0x7b3904 | 2 | 1 |
| 145 | 0x7b3906 | 0x7b390a | 4 | 2 |
| 146 | 0x7b390c | 0x7b3911 | 2 | 2 |
| 147 | 0x7b3913 | 0x7b3916 | 1 | 1 |
| 148 | 0x7b3919 | 0x7b392d | 2 | 2 |
| 149 | 0x7b3933 | 0x7b393b | 1 | 2 |
| 150 | 0x7b393d | 0x7b3946 | 2 | 2 |
| 151 | 0x7b3959 | 0x7b3962 | 1 | 2 |
| 152 | 0x7b3964 | 0x7b396c | 1 | 1 |
| 153 | 0x7b396f | 0x7b3973 | 2 | 2 |
| 154 | 0x7b3975 | 0x7b3983 | 1 | 2 |
| 155 | 0x7b3985 | 0x7b3985 | 1 | 1 |
| 156 | 0x7b398c | 0x7b3992 | 3 | 2 |
| 157 | 0x7b3994 | 0x7b39a1 | 2 | 2 |
| 158 | 0x7b39a7 | 0x7b39aa | 1 | 2 |
| 159 | 0x7b39ac | 0x7b39b4 | 2 | 2 |
| 160 | 0x7b39b6 | 0x7b39c0 | 1 | 2 |
| 161 | 0x7b39c2 | 0x7b39c2 | 1 | 1 |
| 162 | 0x7b39c9 | 0x7b39cd | 3 | 2 |
| 163 | 0x7b39cf | 0x7b39d3 | 2 | 2 |
| 164 | 0x7b39d5 | 0x7b39e0 | 1 | 1 |
| 165 | 0x7b39e3 | 0x7b39e7 | 2 | 2 |
| 166 | 0x7b39e9 | 0x7b39f9 | 1 | 2 |
| 167 | 0x7b39fb | 0x7b39fb | 1 | 1 |
| 168 | 0x7b3a02 | 0x7b3a08 | 3 | 2 |
| 169 | 0x7b3a0a | 0x7b3a0f | 2 | 2 |
| 170 | 0x7b3a1b | 0x7b3a20 | 1 | 2 |
| 171 | 0x7b3a22 | 0x7b3a29 | 2 | 2 |
| 172 | 0x7b3a2b | 0x7b3a31 | 1 | 2 |
| 173 | 0x7b3a33 | 0x7b3a36 | 1 | 1 |
| 174 | 0x7b3a38 | 0x7b3a3c | 2 | 2 |
| 175 | 0x7b3a3e | 0x7b3a46 | 1 | 2 |
| 176 | 0x7b3a4c | 0x7b3a55 | 2 | 2 |
| 177 | 0x7b3a57 | 0x7b3a5e | 3 | 2 |
| 178 | 0x7b3a60 | 0x7b3a6b | 2 | 2 |
| 179 | 0x7b3a71 | 0x7b3a7c | 1 | 2 |
| 180 | 0x7b3a82 | 0x7b3a8d | 1 | 2 |
| 181 | 0x7b3a93 | 0x7b3a97 | 1 | 2 |
| 182 | 0x7b3a99 | 0x7b3aa4 | 1 | 2 |
| 183 | 0x7b3aaa | 0x7b3aba | 2 | 2 |
| 184 | 0x7b3ac0 | 0x7b3acb | 1 | 2 |
| 185 | 0x7b3acd | 0x7b3ad5 | 1 | 2 |
| 186 | 0x7b3ad7 | 0x7b3adb | 1 | 2 |
| 187 | 0x7b3add | 0x7b3ae7 | 1 | 2 |
| 188 | 0x7b3ae9 | 0x7b3aed | 3 | 2 |
| 189 | 0x7b3aef | 0x7b3b06 | 1 | 2 |
| 190 | 0x7b3b08 | 0x7b3b2a | 1 | 1 |
| 191 | 0x7b3b2d | 0x7b3b2d | 2 | 2 |
| 192 | 0x7b3b2d | 0x7b3b2d | 1 | 1 |
| 193 | 0x7b3b2f | 0x7b3b31 | 1 | 1 |
| 194 | 0x7b3b34 | 0x7b3b34 | 2 | 2 |
| 195 | 0x7b3b34 | 0x7b3b34 | 1 | 1 |
| 196 | 0x7b3b36 | 0x7b3b3c | 1 | 1 |
| 197 | 0x7b3bd3 | 0x7b3bdc | 4 | 1 |
| 198 | 0x7b3b40 | 0x7b3b43 | 36 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `hModule` | local | 3 |
| `iVar4` | local | 41 |
| `iVar9` | local | 2 |
| `in_ECX` | local | 1 |
| `pFVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 99 |
| `piStack_10` | local | 74 |
| `piStack_14` | local | 74 |
| `piStack_18` | local | 74 |
| `piStack_24` | local | 74 |
| `piStack_30` | local | 87 |
| `piStack_8` | local | 76 |
| `piStack_c` | local | 76 |
| `piVar1` | local | 3 |
| `piVar2` | local | 6 |
| `piVar3` | local | 7 |
| `piVar6` | local | 55 |
| `piVar8` | local | 15 |
| `puStack_20` | local | 74 |
| `puStack_28` | local | 74 |
| `puStack_2c` | local | 81 |
| `puVar10` | local | 7 |
| `puVar12` | local | 19 |
| `pvStack_34` | local | 74 |
| `pvVar7` | local | 1 |
| `uStack_1c` | local | 79 |
| `uVar11` | local | 7 |
| `uVar13` | local | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x79092d, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x858068, 8) |
| call_arg | callee: (ram, 0x858070, 8) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x766124, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x7ad6b6, 8) |
| call_arg | callee: (ram, 0x7ad6b6, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007b32c6["FUN_007b32c6"]
    FUN_0079092d_callee["FUN_0079092d"]
    FUN_007b32c6 -->|"call"| FUN_0079092d_callee
    None_callee[""]
    FUN_007b32c6 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b32c6 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b32c6 -->|"call"| None_callee
    None_callee[""]
    FUN_007b32c6 -->|"call"| None_callee
    None_callee[""]
    FUN_007b32c6 -->|"call"| None_callee
    None_callee[""]
    FUN_007b32c6 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b32c6 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_007b32c6 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_007b32c6 --->|"indirect"| None_callee
    FUN_00766124_callee["FUN_00766124"]
    FUN_007b32c6 -->|"call"| FUN_00766124_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007b32c6 -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007b32c6 -->|"call"| FUN_007899a1_callee
    FUN_007ad6b6_callee["FUN_007ad6b6"]
    FUN_007b32c6 -->|"call"| FUN_007ad6b6_callee
    FUN_007ad6b6_callee["FUN_007ad6b6"]
    FUN_007b32c6 -->|"call"| FUN_007ad6b6_callee
    operator_new_callee["operator_new"]
    FUN_007b32c6 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_007b32c6 -->|"call"| operator_new_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079092d` | `—` | `0x79092d` | `0x7b3300` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b333a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3378` | Yes | No |  |
| `0x858068` | `—` | `0x858068` | `0x7b338d` | No | No |  |
| `0x858070` | `—` | `0x858070` | `0x7b3398` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x7b33a8` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x7b33b2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b33c9` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b33e6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b346b` | Yes | No |  |
| `FUN_00766124` | `—` | `0x766124` | `0x7b3495` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7b34bd` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7b34da` | No | No |  |
| `FUN_007ad6b6` | `—` | `0x7ad6b6` | `0x7b350a` | No | No |  |
| `FUN_007ad6b6` | `—` | `0x7ad6b6` | `0x7b3536` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b35ba` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b35d5` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b35f0` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b3604` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b3616` | No | No |  |
| `FUN_007b00fc` | `—` | `0x7b00fc` | `0x7b3762` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3777` | Yes | No |  |
| `FUN_007b00be` | `—` | `0x7b00be` | `0x7b3795` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b37a8` | Yes | No |  |
| `FUN_007ad6b6` | `—` | `0x7ad6b6` | `0x7b37c6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b380c` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b3851` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b386c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3926` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b397e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3998` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b39bb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b39f4` | Yes | No |  |
| `FUN_007b00be` | `—` | `0x7b00be` | `0x7b3a62` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3a75` | Yes | No |  |
| `FUN_007b25d6` | `—` | `0x7b25d6` | `0x7b3a84` | No | No |  |
| `FUN_007b2c7b` | `—` | `0x7b2c7b` | `0x7b3a9b` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7b3ab1` | No | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7b3ac2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3ae0` | Yes | No |  |
| `FUN_00780e8c` | `—` | `0x780e8c` | `0x7b3afd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3b20` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x7b3b43` | No | Yes | _free |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7b3bd4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x882224` | — | — | DATA | No | Yes |
| `0x7a5e8e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8fc1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
