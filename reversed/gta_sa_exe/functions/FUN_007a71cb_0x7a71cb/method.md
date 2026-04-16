# Function: `FUN_007a71cb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a71cb` |
| **Signature** | `undefined FUN_007a71cb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 176 | **Edges:** 281

```mermaid
flowchart TD
    BB0["Block 0\n0x7a71cb\n0x7a71f5"]
    BB1["Block 1\n0x7a71f7\n0x7a7bf0"]
    BB2["Block 2\n0x7a71fe\n0x7a7228"]
    BB3["Block 3\n0x7a722a\n0x7a722c"]
    BB4["Block 4\n0x7a722e\n0x7a7230"]
    BB5["Block 5\n0x7a7236\n0x7a7238"]
    BB6["Block 6\n0x7a7232\n0x7a7234"]
    BB7["Block 7\n0x7a7239\n0x7a723f"]
    BB8["Block 8\n0x7a7245\n0x7a724b"]
    BB9["Block 9\n0x7a7251\n0x7a7257"]
    BB10["Block 10\n0x7a725d\n0x7a7263"]
    BB11["Block 11\n0x7a7bb2\n0x7a7bbe"]
    BB12["Block 12\n0x7a7bea\n0x7a7bf0"]
    BB13["Block 13\n0x7a7bc0\n0x7a7bc6"]
    BB14["Block 14\n0x7a7269\n0x7a726b"]
    BB15["Block 15\n0x7a78e9\n0x7a78eb"]
    BB16["Block 16\n0x7a78f1\n0x7a78f3"]
    BB17["Block 17\n0x7a7b99\n0x7a7ba5"]
    BB18["Block 18\n0x7a7bea\n0x7a7bf0"]
    BB19["Block 19\n0x7a7ba7\n0x7a7bf0"]
    BB20["Block 20\n0x7a78f9\n0x7a7909"]
    BB21["Block 21\n0x7a792b\n0x7a7933"]
    BB22["Block 22\n0x7a7939\n0x7a793f"]
    BB23["Block 23\n0x7a7942\n0x7a7953"]
    BB24["Block 24\n0x7a7955\n0x7a795b"]
    BB25["Block 25\n0x7a795e\n0x7a7974"]
    BB26["Block 26\n0x7a7976\n0x7a797a"]
    BB27["Block 27\n0x7a797f\n0x7a798c"]
    BB28["Block 28\n0x7a798e\n0x7a799c"]
    BB29["Block 29\n0x7a799e\n0x7a79b3"]
    BB30["Block 30\n0x7a79b9\n0x7a79bd"]
    BB31["Block 31\n0x7a79bf\n0x7a79cd"]
    BB32["Block 32\n0x7a79d3\n0x7a79d3"]
    BB33["Block 33\n0x7a79d7\n0x7a79e1"]
    BB34["Block 34\n0x7a7a2c\n0x7a7a2c"]
    BB35["Block 35\n0x7a79e3\n0x7a79ec"]
    BB36["Block 36\n0x7a7a2e\n0x7a7a30"]
    BB37["Block 37\n0x7a7a36\n0x7a7a4c"]
    BB38["Block 38\n0x7a7a52\n0x7a7a63"]
    BB39["Block 39\n0x7a7a69\n0x7a7ab0"]
    BB40["Block 40\n0x7a7ab6\n0x7a7abf"]
    BB41["Block 41\n0x7a7ac5\n0x7a7acb"]
    BB42["Block 42\n0x7a7ace\n0x7a7ad8"]
    BB43["Block 43\n0x7a7ae5\n0x7a7ae5"]
    BB44["Block 44\n0x7a7ada\n0x7a7ae3"]
    BB45["Block 45\n0x7a7ae7\n0x7a7ae9"]
    BB46["Block 46\n0x7a7b92\n0x7a7b97"]
    BB47["Block 47\n0x7a7aef\n0x7a7b05"]
    BB48["Block 48\n0x7a7b0b\n0x7a7b1c"]
    BB49["Block 49\n0x7a7b22\n0x7a7b78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB27
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB46
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 126 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a71cb | 0x7a71f5 | 0 | 2 |
| 1 | 0x7a71f7 | 0x7a7bf0 | 1 | 0 |
| 2 | 0x7a71fe | 0x7a7228 | 1 | 2 |
| 3 | 0x7a722a | 0x7a722c | 1 | 2 |
| 4 | 0x7a722e | 0x7a7230 | 1 | 2 |
| 5 | 0x7a7236 | 0x7a7238 | 3 | 1 |
| 6 | 0x7a7232 | 0x7a7234 | 1 | 1 |
| 7 | 0x7a7239 | 0x7a723f | 2 | 2 |
| 8 | 0x7a7245 | 0x7a724b | 1 | 2 |
| 9 | 0x7a7251 | 0x7a7257 | 1 | 2 |
| 10 | 0x7a725d | 0x7a7263 | 1 | 2 |
| 11 | 0x7a7bb2 | 0x7a7bbe | 4 | 2 |
| 12 | 0x7a7bea | 0x7a7bf0 | 1 | 0 |
| 13 | 0x7a7bc0 | 0x7a7bc6 | 1 | 1 |
| 14 | 0x7a7269 | 0x7a726b | 1 | 2 |
| 15 | 0x7a78e9 | 0x7a78eb | 1 | 2 |
| 16 | 0x7a78f1 | 0x7a78f3 | 1 | 2 |
| 17 | 0x7a7b99 | 0x7a7ba5 | 2 | 2 |
| 18 | 0x7a7bea | 0x7a7bf0 | 1 | 0 |
| 19 | 0x7a7ba7 | 0x7a7bf0 | 1 | 0 |
| 20 | 0x7a78f9 | 0x7a7909 | 1 | 2 |
| 21 | 0x7a792b | 0x7a7933 | 1 | 2 |
| 22 | 0x7a7939 | 0x7a793f | 1 | 1 |
| 23 | 0x7a7942 | 0x7a7953 | 2 | 2 |
| 24 | 0x7a7955 | 0x7a795b | 1 | 1 |
| 25 | 0x7a795e | 0x7a7974 | 2 | 2 |
| 26 | 0x7a7976 | 0x7a797a | 2 | 1 |
| 27 | 0x7a797f | 0x7a798c | 2 | 2 |
| 28 | 0x7a798e | 0x7a799c | 1 | 2 |
| 29 | 0x7a799e | 0x7a79b3 | 1 | 2 |
| 30 | 0x7a79b9 | 0x7a79bd | 1 | 2 |
| 31 | 0x7a79bf | 0x7a79cd | 1 | 2 |
| 32 | 0x7a79d3 | 0x7a79d3 | 1 | 1 |
| 33 | 0x7a79d7 | 0x7a79e1 | 2 | 2 |
| 34 | 0x7a7a2c | 0x7a7a2c | 1 | 1 |
| 35 | 0x7a79e3 | 0x7a79ec | 1 | 1 |
| 36 | 0x7a7a2e | 0x7a7a30 | 2 | 2 |
| 37 | 0x7a7a36 | 0x7a7a4c | 1 | 2 |
| 38 | 0x7a7a52 | 0x7a7a63 | 1 | 2 |
| 39 | 0x7a7a69 | 0x7a7ab0 | 1 | 2 |
| 40 | 0x7a7ab6 | 0x7a7abf | 1 | 2 |
| 41 | 0x7a7ac5 | 0x7a7acb | 1 | 1 |
| 42 | 0x7a7ace | 0x7a7ad8 | 2 | 2 |
| 43 | 0x7a7ae5 | 0x7a7ae5 | 1 | 1 |
| 44 | 0x7a7ada | 0x7a7ae3 | 1 | 1 |
| 45 | 0x7a7ae7 | 0x7a7ae9 | 2 | 2 |
| 46 | 0x7a7b92 | 0x7a7b97 | 2 | 1 |
| 47 | 0x7a7aef | 0x7a7b05 | 1 | 2 |
| 48 | 0x7a7b0b | 0x7a7b1c | 1 | 2 |
| 49 | 0x7a7b22 | 0x7a7b78 | 1 | 2 |
| 50 | 0x7a7b7a | 0x7a7b87 | 1 | 2 |
| 51 | 0x7a79ee | 0x7a7a04 | 1 | 2 |
| 52 | 0x7a7a0a | 0x7a7a16 | 2 | 2 |
| 53 | 0x7a7bea | 0x7a7bf0 | 1 | 0 |
| 54 | 0x7a7271 | 0x7a7277 | 1 | 2 |
| 55 | 0x7a7279 | 0x7a7288 | 1 | 1 |
| 56 | 0x7a728b | 0x7a729a | 2 | 2 |
| 57 | 0x7a729c | 0x7a72a8 | 1 | 1 |
| 58 | 0x7a72ab | 0x7a72d7 | 2 | 2 |
| 59 | 0x7a72dc | 0x7a72ef | 2 | 2 |
| 60 | 0x7a72f1 | 0x7a7301 | 2 | 2 |
| 61 | 0x7a744f | 0x7a7457 | 1 | 2 |
| 62 | 0x7a745d | 0x7a7460 | 1 | 1 |
| 63 | 0x7a7463 | 0x7a7468 | 2 | 1 |
| 64 | 0x7a746a | 0x7a7477 | 2 | 2 |
| 65 | 0x7a747d | 0x7a7489 | 1 | 2 |
| 66 | 0x7a748b | 0x7a748b | 1 | 1 |
| 67 | 0x7a75ed | 0x7a75fa | 1 | 2 |
| 68 | 0x7a7307 | 0x7a730d | 1 | 2 |
| 69 | 0x7a7915 | 0x7a7bf0 | 2 | 0 |
| 70 | 0x7a731e | 0x7a7337 | 1 | 2 |
| 71 | 0x7a7378 | 0x7a737b | 1 | 2 |
| 72 | 0x7a7354 | 0x7a7bf0 | 1 | 0 |
| 73 | 0x7a737d | 0x7a7382 | 1 | 1 |
| 74 | 0x7a7387 | 0x7a7395 | 2 | 2 |
| 75 | 0x7a73a4 | 0x7a73a4 | 1 | 1 |
| 76 | 0x7a7397 | 0x7a73a0 | 1 | 2 |
| 77 | 0x7a7339 | 0x7a733d | 1 | 2 |
| 78 | 0x7a733f | 0x7a7bf0 | 1 | 0 |
| 79 | 0x7a735e | 0x7a7376 | 1 | 1 |
| 80 | 0x7a73b6 | 0x7a73b8 | 3 | 2 |
| 81 | 0x7a73ba | 0x7a73c1 | 1 | 2 |
| 82 | 0x7a73c3 | 0x7a73d5 | 2 | 2 |
| 83 | 0x7a73db | 0x7a73f3 | 2 | 2 |
| 84 | 0x7a73f5 | 0x7a73f9 | 1 | 2 |
| 85 | 0x7a73ff | 0x7a7402 | 1 | 2 |
| 86 | 0x7a7408 | 0x7a741d | 2 | 2 |
| 87 | 0x7a7423 | 0x7a7430 | 1 | 2 |
| 88 | 0x7a7bea | 0x7a7bf0 | 1 | 0 |
| 89 | 0x7a7436 | 0x7a7444 | 1 | 2 |
| 90 | 0x7a7bea | 0x7a7bf0 | 1 | 0 |
| 91 | 0x7a7492 | 0x7a7496 | 3 | 2 |
| 92 | 0x7a7600 | 0x7a7611 | 3 | 2 |
| 93 | 0x7a7a1c | 0x7a7a22 | 4 | 1 |
| 94 | 0x7a749c | 0x7a74b3 | 1 | 2 |
| 95 | 0x7a74b9 | 0x7a74bc | 1 | 2 |
| 96 | 0x7a74be | 0x7a74cc | 1 | 2 |
| 97 | 0x7a74d2 | 0x7a74d2 | 1 | 1 |
| 98 | 0x7a74d5 | 0x7a74df | 2 | 2 |
| 99 | 0x7a7746 | 0x7a774a | 1 | 2 |
| 100 | 0x7a7750 | 0x7a7754 | 1 | 1 |
| 101 | 0x7a7756 | 0x7a775b | 2 | 2 |
| 102 | 0x7a775d | 0x7a775d | 1 | 1 |
| 103 | 0x7a7760 | 0x7a7764 | 2 | 2 |
| 104 | 0x7a7766 | 0x7a7766 | 1 | 1 |
| 105 | 0x7a7769 | 0x7a776c | 2 | 2 |
| 106 | 0x7a7772 | 0x7a7772 | 1 | 1 |
| 107 | 0x7a7774 | 0x7a7778 | 2 | 2 |
| 108 | 0x7a777e | 0x7a7781 | 1 | 2 |
| 109 | 0x7a7787 | 0x7a778c | 1 | 2 |
| 110 | 0x7a7792 | 0x7a7795 | 1 | 2 |
| 111 | 0x7a7797 | 0x7a77d6 | 1 | 2 |
| 112 | 0x7a77d8 | 0x7a77db | 1 | 1 |
| 113 | 0x7a77de | 0x7a77e2 | 2 | 2 |
| 114 | 0x7a77e4 | 0x7a77f2 | 1 | 2 |
| 115 | 0x7a77f4 | 0x7a77f4 | 1 | 1 |
| 116 | 0x7a77fb | 0x7a7803 | 2 | 2 |
| 117 | 0x7a7805 | 0x7a7809 | 1 | 2 |
| 118 | 0x7a780b | 0x7a780b | 2 | 1 |
| 119 | 0x7a7812 | 0x7a7816 | 6 | 2 |
| 120 | 0x7a781c | 0x7a7825 | 2 | 2 |
| 121 | 0x7a782b | 0x7a782e | 1 | 2 |
| 122 | 0x7a7830 | 0x7a7844 | 2 | 2 |
| 123 | 0x7a784a | 0x7a784a | 1 | 1 |
| 124 | 0x7a74e5 | 0x7a74ec | 1 | 1 |
| 125 | 0x7a74ee | 0x7a74f2 | 2 | 2 |
| 126 | 0x7a74f4 | 0x7a751a | 1 | 2 |
| 127 | 0x7a7520 | 0x7a7523 | 1 | 1 |
| 128 | 0x7a7526 | 0x7a7532 | 2 | 2 |
| 129 | 0x7a7534 | 0x7a7540 | 1 | 2 |
| 130 | 0x7a7542 | 0x7a7542 | 2 | 1 |
| 131 | 0x7a7549 | 0x7a754f | 2 | 2 |
| 132 | 0x7a7551 | 0x7a7555 | 1 | 2 |
| 133 | 0x7a761c | 0x7a7630 | 2 | 2 |
| 134 | 0x7a7636 | 0x7a764a | 1 | 2 |
| 135 | 0x7a755b | 0x7a755f | 1 | 2 |
| 136 | 0x7a7561 | 0x7a756a | 2 | 1 |
| 137 | 0x7a756d | 0x7a7570 | 2 | 2 |
| 138 | 0x7a7576 | 0x7a7576 | 1 | 1 |
| 139 | 0x7a7579 | 0x7a757f | 2 | 2 |
| 140 | 0x7a7585 | 0x7a75be | 1 | 2 |
| 141 | 0x7a75c4 | 0x7a75c7 | 1 | 1 |
| 142 | 0x7a75ca | 0x7a75e2 | 2 | 2 |
| 143 | 0x7a7655 | 0x7a7657 | 1 | 2 |
| 144 | 0x7a75e4 | 0x7a75eb | 1 | 1 |
| 145 | 0x7a7659 | 0x7a7659 | 2 | 1 |
| 146 | 0x7a7660 | 0x7a7666 | 2 | 2 |
| 147 | 0x7a766c | 0x7a7670 | 1 | 2 |
| 148 | 0x7a7672 | 0x7a7676 | 1 | 2 |
| 149 | 0x7a7678 | 0x7a76a6 | 1 | 1 |
| 150 | 0x7a76bc | 0x7a76bc | 2 | 1 |
| 151 | 0x7a76ad | 0x7a76b4 | 3 | 2 |
| 152 | 0x7a76c3 | 0x7a76cc | 2 | 2 |
| 153 | 0x7a76d2 | 0x7a76d5 | 2 | 2 |
| 154 | 0x7a76f8 | 0x7a76fb | 1 | 2 |
| 155 | 0x7a7701 | 0x7a771c | 1 | 2 |
| 156 | 0x7a7722 | 0x7a7736 | 1 | 2 |
| 157 | 0x7a773c | 0x7a7741 | 1 | 1 |
| 158 | 0x7a76d7 | 0x7a76eb | 1 | 2 |
| 159 | 0x7a76f1 | 0x7a76f3 | 1 | 1 |
| 160 | 0x7a784c | 0x7a784c | 2 | 1 |
| 161 | 0x7a784f | 0x7a785e | 2 | 2 |
| 162 | 0x7a7864 | 0x7a7867 | 1 | 2 |
| 163 | 0x7a7869 | 0x7a786f | 4 | 2 |
| 164 | 0x7a7871 | 0x7a78ad | 2 | 2 |
| 165 | 0x7a78b3 | 0x7a78bc | 1 | 2 |
| 166 | 0x7a78be | 0x7a78c3 | 4 | 2 |
| 167 | 0x7a78c5 | 0x7a78d3 | 1 | 2 |
| 168 | 0x7a78d9 | 0x7a78d9 | 1 | 1 |
| 169 | 0x7a78dc | 0x7a78e4 | 2 | 1 |
| 170 | 0x7a7a25 | 0x7a7a27 | 2 | 1 |
| 171 | 0x7a7bc9 | 0x7a7bcd | 17 | 2 |
| 172 | 0x7a7bcf | 0x7a7bd4 | 1 | 1 |
| 173 | 0x7a7bd9 | 0x7a7bde | 11 | 2 |
| 174 | 0x7a7be0 | 0x7a7be2 | 1 | 1 |
| 175 | 0x7a7bea | 0x7a7bf0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_b4` | local | 14 |
| `auStack_54` | local | 114 |
| `auStack_84` | local | 110 |
| `bVar12` | local | 6 |
| `iStack_14` | local | 119 |
| `iStack_28` | local | 115 |
| `iStack_2c` | local | 114 |
| `iVar4` | local | 39 |
| `iVar5` | local | 8 |
| `in_ECX` | local | 1 |
| `piStack_10` | local | 113 |
| `piStack_18` | local | 113 |
| `piStack_1c` | local | 112 |
| `piStack_20` | local | 122 |
| `piStack_24` | local | 121 |
| `piStack_8` | local | 124 |
| `piStack_c` | local | 125 |
| `piVar11` | local | 3 |
| `piVar2` | local | 2 |
| `piVar3` | local | 9 |
| `piVar7` | local | 29 |
| `piVar8` | local | 5 |
| `puVar1` | local | 4 |
| `puVar9` | local | 9 |
| `pvVar6` | local | 2 |
| `uStack_30` | local | 117 |
| `uStack_58` | local | 108 |
| `uStack_5c` | local | 108 |
| `uStack_60` | local | 108 |
| `uVar10` | local | 10 |
| `uVar13` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xffffffffffffffe4, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x7a6ed9, 8) |
| call_arg | callee: (ram, 0x7a6ed9, 8) |
| call_arg | callee: (ram, 0x7a70d4, 8) |
| call_arg | callee: (ram, 0x7a6f06, 8) |
| call_arg | callee: (ram, 0x7af2f0, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x784e17, 8) |
| call_arg | callee: (ram, 0x7a6ed9, 8) |
| call_arg | callee: (ram, 0x7a6f5a, 8) |
| call_arg | callee: (ram, 0x784e17, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7a6f06, 8) |
| call_arg | callee: (ram, 0x7a6f06, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7a6f06, 8) |
| call_arg | callee: (ram, 0x7a6f06, 8) |
| call_arg | callee: (ram, 0x78506d, 8) |
| call_arg | callee: (ram, 0x7af2f0, 8) |
| call_arg | callee: (ram, 0x7af2f0, 8) |
| global_write | addr: (unique, 0x7400, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a71cb["FUN_007a71cb"]
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007a71cb
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a71cb -->|"call"| FUN_007899a1_callee
    FUN_007a6ed9_callee["FUN_007a6ed9"]
    FUN_007a71cb -->|"call"| FUN_007a6ed9_callee
    FUN_007a6ed9_callee["FUN_007a6ed9"]
    FUN_007a71cb -->|"call"| FUN_007a6ed9_callee
    FUN_007a70d4_callee["FUN_007a70d4"]
    FUN_007a71cb -->|"call"| FUN_007a70d4_callee
    FUN_007a6f06_callee["FUN_007a6f06"]
    FUN_007a71cb -->|"call"| FUN_007a6f06_callee
    FUN_007af2f0_callee["FUN_007af2f0"]
    FUN_007a71cb -->|"call"| FUN_007af2f0_callee
    FUN_00784e17_callee["FUN_00784e17"]
    FUN_007a71cb -->|"call"| FUN_00784e17_callee
    FUN_007a6ed9_callee["FUN_007a6ed9"]
    FUN_007a71cb -->|"call"| FUN_007a6ed9_callee
    FUN_007a6f5a_callee["FUN_007a6f5a"]
    FUN_007a71cb -->|"call"| FUN_007a6f5a_callee
    FUN_00784e17_callee["FUN_00784e17"]
    FUN_007a71cb -->|"call"| FUN_00784e17_callee
    FUN_007a6f06_callee["FUN_007a6f06"]
    FUN_007a71cb -->|"call"| FUN_007a6f06_callee
    FUN_007a6f06_callee["FUN_007a6f06"]
    FUN_007a71cb -->|"call"| FUN_007a6f06_callee
    FUN_007a6f06_callee["FUN_007a6f06"]
    FUN_007a71cb -->|"call"| FUN_007a6f06_callee
    FUN_007a6f06_callee["FUN_007a6f06"]
    FUN_007a71cb -->|"call"| FUN_007a6f06_callee
    FUN_0078506d_callee["FUN_0078506d"]
    FUN_007a71cb -->|"call"| FUN_0078506d_callee
    FUN_007af2f0_callee["FUN_007af2f0"]
    FUN_007a71cb -->|"call"| FUN_007af2f0_callee
    FUN_007af2f0_callee["FUN_007af2f0"]
    FUN_007a71cb -->|"call"| FUN_007af2f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a832d` | `—` | `0x7a832d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a734c` | No | No |  |
| `FUN_007a6ed9` | `—` | `0x7a6ed9` | `0x7a7369` | No | No |  |
| `FUN_007a6ed9` | `—` | `0x7a6ed9` | `0x7a738e` | No | No |  |
| `FUN_007a70d4` | `—` | `0x7a70d4` | `0x7a73cc` | No | No |  |
| `FUN_007a6f06` | `—` | `0x7a6f06` | `0x7a73ec` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x7a7414` | No | No |  |
| `FUN_00784e17` | `—` | `0x784e17` | `0x7a743b` | No | No |  |
| `FUN_007a6ed9` | `—` | `0x7a6ed9` | `0x7a7470` | No | No |  |
| `FUN_007a6f5a` | `—` | `0x7a6f5a` | `0x7a74a8` | No | No |  |
| `FUN_00784e17` | `—` | `0x784e17` | `0x7a74c3` | No | No |  |
| `FUN_007a6f06` | `—` | `0x7a6f06` | `0x7a752b` | No | No |  |
| `FUN_007a6f06` | `—` | `0x7a6f06` | `0x7a7539` | No | No |  |
| `FUN_007a6f06` | `—` | `0x7a6f06` | `0x7a75cf` | No | No |  |
| `FUN_007a6f06` | `—` | `0x7a6f06` | `0x7a75db` | No | No |  |
| `FUN_0078506d` | `—` | `0x78506d` | `0x7a7608` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x7a7627` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x7a7641` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x7a76e2` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x7a7713` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x7a772d` | No | No |  |
| `FUN_007a6f06` | `—` | `0x7a6f06` | `0x7a77eb` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x7a783b` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x7a7855` | No | No |  |
| `FUN_007af2f0` | `—` | `0x7af2f0` | `0x7a78a4` | No | No |  |
| `FUN_00784e17` | `—` | `0x784e17` | `0x7a78ca` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a7919` | No | No |  |
| `FUN_007a6ed9` | `—` | `0x7a6ed9` | `0x7a7985` | No | No |  |
| `FUN_007a6f5a` | `—` | `0x7a6f5a` | `0x7a79aa` | No | No |  |
| `FUN_00784e17` | `—` | `0x784e17` | `0x7a79c4` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a79d9` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a79e5` | No | No |  |
| `FUN_0078506d` | `—` | `0x78506d` | `0x7a7a0d` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a7a43` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a7a5a` | No | No |  |
| `FUN_00784e17` | `—` | `0x784e17` | `0x7a7aa7` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a7ad0` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a7adc` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a7afc` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a7b13` | No | No |  |
| `FUN_00784e17` | `—` | `0x784e17` | `0x7a7b6f` | No | No |  |
| `FUN_0078506d` | `—` | `0x78506d` | `0x7a7b9c` | No | No |  |
| `FUN_0078506d` | `—` | `0x78506d` | `0x7a7bb5` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a7bd4` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a7be2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a8718` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
